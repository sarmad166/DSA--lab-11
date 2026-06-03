#include <iostream>
#include <string>
using namespace std;

class BSTNode {
public:
    int isbn;
    string title;
    BSTNode* left;
    BSTNode* right;

    BSTNode(int i, string t) {
        isbn = i;
        title = t;
        left = NULL;
        right = NULL;
    }
};

class ListNode {
public:
    int isbn;
    string title;
    ListNode* next;

    ListNode(int i, string t) {
        isbn = i;
        title = t;
        next = NULL;
    }
};

BSTNode* insert(BSTNode* root, int isbn, string title) {
    if (root == NULL)
        return new BSTNode(isbn, title);

    if (isbn < root->isbn)
        root->left = insert(root->left, isbn, title);
    else if (isbn > root->isbn)
        root->right = insert(root->right, isbn, title);

    return root;
}

void convertToList(BSTNode* root, ListNode*& head, ListNode*& tail) {
    if (root == NULL)
        return;

    convertToList(root->left, head, tail);

    ListNode* newNode = new ListNode(root->isbn, root->title);

    if (head == NULL) {
        head = newNode;
        tail = newNode;
    }
    else {
        tail->next = newNode;
        tail = newNode;
    }

    convertToList(root->right, head, tail);
}

void printList(ListNode* head) {
    while (head != NULL) {
        cout << "ISBN: " << head->isbn
            << ", Title: " << head->title << endl;
        head = head->next;
    }
}

int main() {
    BSTNode* root = NULL;
    ListNode* head = NULL;
    ListNode* tail = NULL;

    int n, isbn;
    string title;

    cout << "Enter number of books: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "Enter ISBN: ";
        cin >> isbn;

        cin.ignore();
        cout << "Enter Title: ";
        getline(cin, title);

        root = insert(root, isbn, title);
    }

    convertToList(root, head, tail);

    cout << "\nSorted Book Catalog:\n";
    printList(head);

    return 0;
}