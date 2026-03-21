#include <iostream>
#include <stack>
using namespace std;
struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) {
        data = val;
        left = right = nullptr;  }
};
void inorder(Node* root) {
    stack<Node*> st;
    Node* curr = root;
    while (curr != nullptr || !st.empty()) {
        while (curr != nullptr) {
            st.push(curr);
            curr = curr->left;}
        curr = st.top();
        st.pop();
        cout << curr->data << " ";
        curr = curr->right; }}
void preorder(Node* root) {
    if (root == nullptr) return;
    stack<Node*> st;
    st.push(root);
    while (!st.empty()) {
        Node* node = st.top();
        st.pop();
        cout << node->data << " ";
        if (node->right)
            st.push(node->right);
        if (node->left)
            st.push(node->left);
    }}
void postorder(Node* root) {
    if (root == nullptr) return;
    stack<Node*> s1, s2;
    s1.push(root);
    while (!s1.empty()) {
        Node* node = s1.top();
        s1.pop();
        s2.push(node);
        if (node->left)
            s1.push(node->left);
        if (node->right)
            s1.push(node->right);}
    while (!s2.empty()) {
        cout << s2.top()->data << " ";
        s2.pop();   }
}
int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    cout << "Non-Recursive Inorder Traversal: ";
    inorder(root);
    cout << endl;
    cout << "Non-Recursive Preorder Traversal: ";
    preorder(root);
    cout << endl;
    cout << "Non-Recursive Postorder Traversal: ";
    postorder(root);
    cout << endl;
    return 0;
}
