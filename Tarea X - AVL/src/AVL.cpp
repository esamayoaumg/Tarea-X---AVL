#include "AVL.h"
#include <iostream>
#include <algorithm>

using namespace std;

AVLTree::AVLTree() : root(nullptr), nodeCount(0) {}

int AVLTree::getHeight(Node* n) { return n ? n->height : 0; }
int AVLTree::getBalance(Node* n) { return n ? getHeight(n->left) - getHeight(n->right) : 0; }

Node* AVLTree::rotateRight(Node* y) {
    Node* x = y->left;
    Node* T2 = x->right;
    x->right = y;
    y->left = T2;
    y->height = max(getHeight(y->left), getHeight(y->right)) + 1;
    x->height = max(getHeight(x->left), getHeight(x->right)) + 1;
    return x;
}

Node* AVLTree::rotateLeft(Node* x) {
    Node* y = x->right;
    Node* T2 = y->left;
    y->left = x;
    x->right = T2;
    x->height = max(getHeight(x->left), getHeight(x->right)) + 1;
    y->height = max(getHeight(y->left), getHeight(y->right)) + 1;
    return y;
}

Node* AVLTree::insert(Node* node, Student s) {
    if (!node) { nodeCount++; return new Node(s); }
    if (s.isGreaterThan(node->data)) node->right = insert(node->right, s);
    else node->left = insert(node->left, s);

    node->height = 1 + max(getHeight(node->left), getHeight(node->right));
    int balance = getBalance(node);

    if (balance > 1 && !s.isGreaterThan(node->left->data)) return rotateRight(node);
    if (balance < -1 && s.isGreaterThan(node->right->data)) return rotateLeft(node);
    if (balance > 1 && s.isGreaterThan(node->left->data)) {
        node->left = rotateLeft(node->left);
        return rotateRight(node);
    }
    if (balance < -1 && !s.isGreaterThan(node->right->data)) {
        node->right = rotateRight(node->right);
        return rotateLeft(node);
    }
    return node;
}

void AVLTree::insert(Student s) { root = insert(root, s); }

void AVLTree::inOrder(Node* n, int& rank) {
    if (!n) return;
    inOrder(n->right, rank);
    // Formato solicitado: Nombre arriba, carrera abajo
    cout << ++rank << ". " << n->data.full_name << endl;
    cout << "   Carrera: " << n->data.career << " - Score: " << n->data.skill_score << endl;
    cout << "   --------------------------------" << endl;
    inOrder(n->left, rank);
}

void AVLTree::showRanking() { int r = 0; if(!root) cout << "Arbol vacio"; else inOrder(root, r); }

void AVLTree::searchByScore(Node* n, int score) {
    if (!n) return;
    if (n->data.skill_score == score) {
        cout << "\nEstudiante encontrado:" << endl;
        cout << "Nombre: " << n->data.full_name << endl;
        cout << "Carrera: " << n->data.career << endl;
    }
    searchByScore(n->left, score);
    searchByScore(n->right, score);
}

Node* AVLTree::getRoot() { return root; }
int AVLTree::getTreeHeight() { return getHeight(root); }
int AVLTree::getRootBalance() { return getBalance(root); }
int AVLTree::getCount() { return nodeCount; }