#include <iostream>

using namespace std;

struct Node{
    int data;
    Node* first_child;
    Node*next_sibling;
};
// two pointer as first and the next => we can count how many sibling 