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
void levelorder(Node* root) {
    if (root == NULL)
        return;
    queue<Node*> q;
    q.push(root);
    while (!q.empty()) {
        Node* current = q.front();
        q.pop();
        cout << current->info << " ";
        if (current->left != NULL)
            q.push(current->left);
        if (current->right != NULL)
            q.push(current->right);
    }
}
void top 

void postorder(Node* root) {
    if (root == NULL)
        return;
    postorder(root->left);
    postorder(root->right);
    cout << root->info << " ";
}

int leafnode_count(Node* root) {
    if (root == NULL)
        return 0;
    if (root->left == NULL && root->right == NULL)
        return 1;
    return leafnode_count(root->left) + leafnode_count(root->right);
}

int internalnode_count(Node* root) {
    if (root == NULL || (root->left == NULL && root->right == NULL))
        return 0;
    return 1 + internalnode_count(root->left) + internalnode_count(root->right);
}

int totalcount(Node *p) {
    if (p == NULL) return 0;
    return 1 + totalcount(p->left) + totalcount(p->right);
}

int onechild_count(Node *p) {
    if (p == NULL) 
    return 0;
    int count = 0;
    if ((p->left == NULL && p->right != NULL) || (p->left != NULL && p->right == NULL))
        count++;
    return count + onechild_count(p->left) + onechild_count(p->right);
}


int twochild_count(Node *p) {
    if (p == NULL) return 0;
    int count = 0;
    if (p->left != NULL && p->right != NULL)
        count++;
    return count + twochild_count(p->left) + twochild_count(p->right);
}


int height(Node *p) {
    if (p == NULL) return -1;
    return 1 + max(height(p->left), height(p->right));
}

int main() {
    Node* root = create();

    cout << "\nPreorder: ";
    preorder(root);

    cout << "\nInorder: ";
    inorder(root);

    cout << "\nPostorder: ";
    postorder(root);

    cout << "\nLeaf nodes: " << leafnode_count(root);
    cout << "\nInternal nodes: " << internalnode_count(root);

    cout << "\nNumber of nodes with one child: " << onechild_count(root);
    cout << "\nNumber of nodes with two child: " << twochild_count(root);
    cout << "\nHeight of tree: " << height(root);
    cout << "\nTotal nodes: " << totalcount(root);
    cout << "\nLevel order: ";
    levelorder(root);
    

    return 0;
}