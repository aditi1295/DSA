#include <iostream>
#include <vector>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int value) {
        data = value;
        left = nullptr;
        right = nullptr;
    }
};

Node* insertBST(Node* root, int value) {
    if (root == nullptr) {
        return new Node(value);
    }
    if (value < root->data) {
        root->left = insertBST(root->left, value);
    } else if (value > root->data) {
        root->right = insertBST(root->right, value);
    }
    return root;
}

void storeInorder(Node* root, vector<int>& arr) {
    if (root == nullptr) {
        return;
    }
    storeInorder(root->left, arr);
    arr.push_back(root->data);
    storeInorder(root->right, arr);
}

vector<int> mergeSortedArrays(const vector<int>& a, const vector<int>& b) {
    vector<int> merged;
    merged.reserve(a.size() + b.size());

    size_t i = 0;
    size_t j = 0;
    while (i < a.size() && j < b.size()) {
        if (a[i] <= b[j]) {
            merged.push_back(a[i++]);
        } else {
            merged.push_back(b[j++]);
        }
    }

    while (i < a.size()) {
        merged.push_back(a[i++]);
    }
    while (j < b.size()) {
        merged.push_back(b[j++]);
    }

    return merged;
}

Node* sortedArrayToBST(const vector<int>& arr, int left, int right) {
    if (left > right) {
        return nullptr;
    }

    int mid = left + (right - left) / 2;
    Node* root = new Node(arr[mid]);
    root->left = sortedArrayToBST(arr, left, mid - 1);
    root->right = sortedArrayToBST(arr, mid + 1, right);
    return root;
}

Node* mergeTwoBSTs(Node* root1, Node* root2) {
    vector<int> arr1;
    vector<int> arr2;
    storeInorder(root1, arr1);
    storeInorder(root2, arr2);

    vector<int> merged = mergeSortedArrays(arr1, arr2);
    return sortedArrayToBST(merged, 0, static_cast<int>(merged.size()) - 1);
}

void printInorder(Node* root) {
    if (root == nullptr) {
        return;
    }
    printInorder(root->left);
    cout << root->data << " ";
    printInorder(root->right);
}

int main() {
    Node* root1 = nullptr;
    for (int val : {10, 5, 15, 2, 7}) {
        root1 = insertBST(root1, val);
    }

    Node* root2 = nullptr;
    for (int val : {20, 12, 25, 3, 18}) {
        root2 = insertBST(root2, val);
    }

    Node* mergedRoot = mergeTwoBSTs(root1, root2);

    cout << "Inorder traversal of merged BST: ";
    printInorder(mergedRoot);
    cout << endl;

    return 0;
}
