#include <iostream>
#include <string>
using namespace std;
struct Node {
    string word;
    string meaning;
    Node* left;
    Node* right;
    Node(string w, string m) {
        word = w;
        meaning = m;
        left = right = nullptr;   }
};
Node* insert(Node* root, string word, string meaning) {
    if (root == nullptr)
        return new Node(word, meaning);
    if (word < root->word)
        root->left = insert(root->left, word, meaning);
    else if (word > root->word)
        root->right = insert(root->right, word, meaning);
    else
        cout << "Word already exists in dictionary!\n";
    return root;
}
Node* search(Node* root, string key) {
    if (root == nullptr || root->word == key)
        return root;
    if (key < root->word)
        return search(root->left, key);
    return search(root->right, key);
}
Node* findMin(Node* node) {
    while (node->left != nullptr)
        node = node->left;
    return node;
}
Node* deleteNode(Node* root, string key) {
    if (root == nullptr) return root;
    if (key < root->word)
        root->left = deleteNode(root->left, key);
    else if (key > root->word)
        root->right = deleteNode(root->right, key);
    else {
        if (root->left == nullptr) {
            Node* temp = root->right;
            delete root;
            return temp;
        } 
        else if (root->right == nullptr) {
            Node* temp = root->left;
            delete root;
            return temp;
        }
        Node* temp = findMin(root->right);
        root->word = temp->word;
        root->meaning = temp->meaning;
        root->right = deleteNode(root->right, temp->word); }
    return root;
}
void inorder(Node* root) {
    if (root == nullptr) return;
    inorder(root->left);
    cout << root->word << " : " << root->meaning << endl;
    inorder(root->right);
}
int main() {
    Node* root = nullptr;
    int choice;
    string word, meaning;
    do {
        cout << "\n--- DICTIONARY MENU ---\n";
        cout << "1. Insert Word\n";
        cout << "2. Delete Word\n";
        cout << "3. Search Word\n";
        cout << "4. Display Dictionary\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice) {
        case 1:
            cout << "Enter word: ";
            cin >> word;
            cout << "Enter meaning: ";
            cin.ignore();
            getline(cin, meaning);
            root = insert(root, word, meaning);
            break;
        case 2:
            cout << "Enter word to delete: ";
            cin >> word;
            root = deleteNode(root, word);
            break;
        case 3:
            cout << "Enter word to search: ";
            cin >> word;
            {
                Node* result = search(root, word);
                if (result)
                    cout << "Meaning: " << result->meaning << endl;
                else
                    cout << "Word not found!\n";
            }
            break;
        case 4:
            cout << "\nDictionary (Sorted):\n";
            inorder(root);
            break;
        case 5:
            cout << "Exiting...\n";
            break;
        default:
            cout << "Invalid choice!\n";
        }
    } while (choice != 5);
    return 0;
}
