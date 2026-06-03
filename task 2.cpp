//#include <iostream>
//using namespace std;
//
//class Node {
//public:
//    int data;
//    Node* left;
//    Node* right;
//
//    Node(int value) {
//        data = value;
//        left = NULL;
//        right = NULL;
//    }
//};
//
//Node* insert(Node* root, int value) {
//    if (root == NULL)
//        return new Node(value);
//
//    if (value < root->data)
//        root->left = insert(root->left, value);
//    else if (value > root->data)
//        root->right = insert(root->right, value);
//
//    return root;
//}
//
//Node* findMin(Node* root) {
//    while (root->left != NULL)
//        root = root->left;
//    return root;
//}
//
//Node* deleteNode(Node* root, int key) {
//    if (root == NULL)
//        return root;
//
//    if (key < root->data) {
//        root->left = deleteNode(root->left, key);
//    }
//    else if (key > root->data) {
//        root->right = deleteNode(root->right, key);
//    }
//    else {
//        if (root->left == NULL && root->right == NULL) {
//            delete root;
//            return NULL;
//        }
//
//        if (root->left == NULL) {
//            Node* temp = root->right;
//            delete root;
//            return temp;
//        }
//
//        if (root->right == NULL) {
//            Node* temp = root->left;
//            delete root;
//            return temp;
//        }
//
//        Node* temp = findMin(root->right);
//        root->data = temp->data;
//        root->right = deleteNode(root->right, temp->data);
//    }
//
//    return root;
//}
//
//void inorder(Node* root) {
//    if (root != NULL) {
//        inorder(root->left);
//        cout << root->data << " ";
//        inorder(root->right);
//    }
//}
//
//bool search(Node* root, int key) {
//    if (root == NULL)
//        return false;
//
//    if (root->data == key)
//        return true;
//
//    if (key < root->data)
//        return search(root->left, key);
//
//    return search(root->right, key);
//}
//
//int main() {
//    Node* root = NULL;
//    int n, value, key, delKey;
//
//    cin >> n;
//
//    for (int i = 0; i < n; i++) {
//        cin >> value;
//        root = insert(root, value);
//    }
//
//    cout << "Inorder Traversal: ";
//    inorder(root);
//
//    cout << "\nEnter key to search: ";
//    cin >> key;
//
//    if (search(root, key))
//        cout << "Key found in BST";
//    else
//        cout << "Key not found in BST";
//
//    cout << "\nEnter key to delete: ";
//    cin >> delKey;
//
//    root = deleteNode(root, delKey);
//
//    cout << "BST after deletion: ";
//    inorder(root);
//
//    return 0;
//}