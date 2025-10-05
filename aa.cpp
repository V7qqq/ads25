#include <iostream>
#include <string>
using namespace std;

struct Node{
    int val;
    Node* right;
    Node* left;
    Node(int x){
        val = x;
        right = nullptr;
        left = nullptr;
    }
};

class BST{
    private:
    Node* root;
    public:
    BST(){
        root = nullptr;
    }

    Node* insert(int x,Node* cur){
        if (cur == nullptr){
            if (cur == root){
                Node* pushed = new Node(x);
                root = cur = pushed;
                return root;
            }
            Node* pushed = new Node(x);
            cur = pushed;
            return cur;
        }

        if (cur -> val > x){
            if (cur -> left == nullptr){
                cur -> left = new Node(x);
                return cur;
            }
            cur = cur -> left;
            return insert(x,cur);
        }
        if (cur -> val < x){
            if (cur -> right == nullptr){
                cur -> right = new Node(x);
                return cur;
            }
            cur = cur -> right;
            return insert(x,cur);
        }
        return cur;
    }

    Node* find(int x, Node* cur){
        if (cur == nullptr){
            return nullptr;
        }
        if (cur -> val == x){
            return cur;
        }
        if (cur -> val > x){
            if (cur -> left == nullptr){
                return cur;
            }
            return find(x, cur -> left);
        }
        if (cur -> val < x){
            if (cur -> right == nullptr){
                return cur;
            }
            return find (x, cur -> right);
        }
    }

    int subtreeSize(Node* cur) {
        if (cur == nullptr){
            return 0;
        }
        return 1 + subtreeSize(cur->left) + subtreeSize(cur->right);
    }

    Node* getnode(){
        return root;
    }

    void preorder(Node* cur){
        if (cur == nullptr){
            return;
        }
        cout << cur -> val << " ";
        preorder(cur -> left);
        preorder(cur -> right);

    }

    void size(Node* cur){
        if (cur == nullptr){
            return;
        }
        int a,b;
        a = cur ->right->val;
        b = cur ->left->val;
        int c;
        c = a+b;
        cout << c << " ";
        size(cur -> left);
        size(cur -> right);
    }

    void reverse_postorder(Node* cur, int &x){
        if (cur == nullptr){
            return;
        }
        reverse_postorder(cur->right,x);
        x = cur -> val + x;
        cout << x << " ";
        reverse_postorder(cur->left,x);
    }

    string check(string x, Node* cur){
        if (cur == nullptr){
            return "NO";
        }
        for (char c : x){
            if (c == 'L'){
                cur = cur -> left;
                if (cur == nullptr){
                    return "NO";
                }
            } else {
                cur = cur -> right;
                if (cur == nullptr){
                    return "NO";
                }
            }
        }
        return "YES";
    }
};

int main(){
    int a;
    cin >> a;
    BST arr;
    for (int i = 0; i<a; i++){
        int x;
        cin >> x;
        arr.insert(x, arr.getnode());
    }
    int x = 0;
    arr.reverse_postorder(arr.getnode(),x);



}