#include <iostream>
using namespace std;
struct Node {
    int info;
    Node* left;
    Node* right;
};
Node* create() {
    int x;
    cout << "Enter -1 for no data: ";
    cin >> x;
    if (x == -1)
        return NULL;
    else {
        Node* p = new Node();
        p->info = x;
        cout << "Enter left child of " << x << endl;
        p->left = create();
        cout << "Enter right child of " << x << endl;
        p->right = create();
        return p;
    }
}
void preorder(Node* root) {
    if (root == NULL)
        return;
    cout << root->info << " ";
    preorder(root->left);
    preorder(root->right);
}
void inorder(Node* root) {
    if (root == NULL)
        return;
    inorder(root->left);
    cout << root->info << " ";
    inorder(root->right);
}
void postorder(Node* root) {
    if (root == NULL)
        return;
    postorder(root->left);
    postorder(root->right);
    cout << root->info << " ";
}
int main() {
    Node* root = create();
    cout << "Preorder: ";
    preorder(root);
    cout<<endl;
    cout << "Inorder: ";
    inorder(root);
    cout<<endl;
    cout << "Postorder: ";
    postorder(root);
    return 0;
}   