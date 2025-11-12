#include <iostream>
using namespace std;

// Node structure
struct Node {
    int data;
    Node* left;
    Node* right;
};

// Create a new node
Node* createNode(int value) {
    Node* n = new Node;
    n->data = value;
    n->left = n->right = NULL;
    return n;
}

// Insert in BST
Node* insert(Node* root, int value) {
    if(root == NULL) return createNode(value);
    if(value < root->data) root->left = insert(root->left, value);
    else root->right = insert(root->right, value);
    return root;
}

// Find height of tree (longest path)
int height(Node* root) {
    if(root == NULL) return 0;
    int l = height(root->left);
    int r = height(root->right);
    return max(l, r) + 1;
}

// Search for a value
bool search(Node* root, int value) {
    if(root == NULL) return false;
    if(root->data == value) return true;
    if(value < root->data) return search(root->left, value);
    return search(root->right, value);
}

// Inorder traversal (for checking tree)
void inorder(Node* root) {
    if(root == NULL) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main() {
    Node* root = NULL;
    int values[] = {50, 30, 70, 20, 40, 60, 80};
    
    // Construct BST
    for(int i = 0; i < 7; i++)
        root = insert(root, values[i]);

    cout << "Inorder Traversal of BST: ";
    inorder(root);
    cout << endl;

    cout << "Height (longest path) of BST: " << height(root) << endl;

    int key;
    cout << "Enter value to search: ";
    cin >> key;
    if(search(root, key)) cout << key << " found in BST.\n";
    else cout << key << " not found in BST.\n";

    return 0;
}

