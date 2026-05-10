#ifndef AVL_H
#define AVL_H
#include "Student.h"

struct Node {
    Student data;
    Node *left, *right;
    int height;
    Node(Student s) : data(s), left(nullptr), right(nullptr), height(1) {}
};

class AVLTree {
private:
    Node* root;
    int nodeCount;
    int getHeight(Node* n);
    int getBalance(Node* n);
    Node* rotateRight(Node* y);
    Node* rotateLeft(Node* x);
    Node* insert(Node* node, Student s);
    void inOrder(Node* root, int& rank);

public:
    AVLTree();
    void insert(Student s);
    void showRanking();
    void searchByScore(Node* n, int score);
    int getRootBalance();
    int getTreeHeight();
    int getCount();
    Node* getRoot();
};
#endif