#include <iostream>
using namespace std;

struct Node {
    int key; // Kode voucher
    Node* left;
    Node* right;};

Node* newNode(int key) {
    Node* temp = new Node;
    temp->key = key;
    temp->left = temp->right = nullptr;
    return temp; }

Node* insert(Node* root, int key) {
    if (root == nullptr) {
        return newNode(key);}
    if (key < root->key) {
        root->left = insert(root->left, key);
    } else if (key > root->key) {
        root->right = insert(root->right, key);}
    return root; }

bool search(Node* root, int key) {
    if (root == nullptr) {
        return false; }
    if (root->key == key) {
        return true;}
    if (key < root->key) {
        return search(root->left, key);
    } else {
        return search(root->right, key);}
}
void inorder(Node* root) {
    if (root != nullptr) {
        inorder(root->left);
        cout << root->key << " ";
        inorder(root->right);}
}
int main() {
    Node* voucher_tree = nullptr;
    int redeem_code;

    cout << "== Sistem Manajemen Kode Voucher (BST) ==" << endl;
    voucher_tree = insert(voucher_tree, 550); 
    voucher_tree = insert(voucher_tree, 320);
    voucher_tree = insert(voucher_tree, 780);
    voucher_tree = insert(voucher_tree, 210);
    voucher_tree = insert(voucher_tree, 450);
    voucher_tree = insert(voucher_tree, 600);

    cout << "Daftar Kode Voucher Tersedia (Inorder): ";
    inorder(voucher_tree);
    cout << "\n" << endl;
    cout << "== Proses Redeem Voucher ==" << endl;
    cout << "Masukkan Kode Voucher yang ingin di-Redeem: ";
    cin >> redeem_code;
    
    if (search(voucher_tree, redeem_code)) {
        cout << "Kode Voucher " << redeem_code << " Ditemukan. Redeem Berhasil! 🎉" << endl;
    } else {
        cout << "Kode Voucher " << redeem_code << " Tidak Ditemukan. Redeem Gagal. ❌" << endl;
    }

    return 0;
}