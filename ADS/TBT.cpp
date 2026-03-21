#include <iostream>
using namespace std;
struct Node {
    int data;
    Node *left, *right;
    bool isThread;   
    Node(int val) {
        data = val;
        left = right = nullptr;
        isThread = false;
    }
};
Node* insert(Node* root, int key) {
    Node* ptr = root;
    Node* parent = nullptr;
    while (ptr != nullptr) {
        if (key == ptr->data) {
            cout << "Duplicate key not allowed\n";
            return root;
        }
        parent = ptr;

        if (key < ptr->data) {
            if (ptr->left == nullptr)
                break;
            ptr = ptr->left;
        } else {
            if (ptr->isThread == false)
                ptr = ptr->right;
            else
                break; }
    }
    Node* newNode = new Node(key);
    if (parent == nullptr) {  
        return newNode;
    }
    else if (key < parent->data) {
        parent->left = newNode;
        newNode->right = parent;
        newNode->isThread = true;
    }
    else {
        newNode->right = parent->right;
        newNode->isThread = true;
        parent->right = newNode;
        parent->isThread = false;  
    }
    return root;
}
void inorder(Node* root) {
    Node* cur = root;
    while (cur != nullptr && cur->left != nullptr)
        cur = cur->left;
    while (cur != nullptr) {
        cout << cur->data << " ";
        if (cur->isThread)
            cur = cur->right;
        else  {           cur = cur->right;
            while (cur != nullptr && cur->left != nullptr)
                cur = cur->left; }}}
int main() {
    Node* root = nullptr;
    int n, val;
    cout << "Enter number of nodes: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cout << "Enter node value: ";
        cin >> val;
        root = insert(root, val);
    }
    cout << "\nInorder Traversal of Threaded Binary Tree:\n";
    inorder(root);
    cout << endl;
    return 0;
}
