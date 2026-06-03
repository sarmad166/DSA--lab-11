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
//        left = right = NULL;
//    }
//};
//
//Node* insert(Node* root, int value) {
//    Node* newNode = new Node(value);
//
//    if (root == NULL)
//        return newNode;
//
//    Node* current = root;
//    Node* parent = NULL;
//
//    while (current != NULL) {
//        parent = current;
//
//        if (value < current->data)
//            current = current->left;
//        else if (value > current->data)
//            current = current->right;
//        else {
//            delete newNode;
//            return root;
//        }
//    }
//
//    if (value < parent->data)
//        parent->left = newNode;
//    else
//        parent->right = newNode;
//
//    return root;
//}
//
//void inorder(Node* root) {
//    Node* current = root;
//
//    while (current != NULL) {
//        if (current->left == NULL) {
//            cout << current->data << " ";
//            current = current->right;
//        }
//        else {
//            Node* pre = current->left;
//
//            while (pre->right != NULL && pre->right != current)
//                pre = pre->right;
//
//            if (pre->right == NULL) {
//                pre->right = current;
//                current = current->left;
//            }
//            else {
//                pre->right = NULL;
//                cout << current->data << " ";
//                current = current->right;
//            }
//        }
//    }
//}
//
//void preorder(Node* root) {
//    Node* current = root;
//
//    while (current != NULL) {
//        if (current->left == NULL) {
//            cout << current->data << " ";
//            current = current->right;
//        }
//        else {
//            Node* pre = current->left;
//
//            while (pre->right != NULL && pre->right != current)
//                pre = pre->right;
//
//            if (pre->right == NULL) {
//                cout << current->data << " ";
//                pre->right = current;
//                current = current->left;
//            }
//            else {
//                pre->right = NULL;
//                current = current->right;
//            }
//        }
//    }
//}
//
//bool search(Node* root, int key) {
//    Node* current = root;
//
//    while (current != NULL) {
//        if (key == current->data)
//            return true;
//        else if (key < current->data)
//            current = current->left;
//        else
//            current = current->right;
//    }
//
//    return false;
//}
//
//int main() {
//    Node* root = NULL;
//    int n, value, key;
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
//    cout << "\nPreorder Traversal: ";
//    preorder(root);
//
//    cout << "\nEnter key to search: ";
//    cin >> key;
//
//    if (search(root, key))
//        cout << "Key found in BST";
//    else
//        cout << "Key not found in BST";
//
//    return 0;
//}