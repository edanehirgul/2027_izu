#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *left;
    Node *right;

    // Constructor
    Node(int x)
    {
        data = x;
        left = right = nullptr;
    }
};

class Queue
{
    Node *arr[100];
    int f = 0;
    int r = -1;

public:
    bool empty()
    {
        return f > r;
    }
    bool full()
    {
        return r == 99;
    }

    void enqueue(Node *n)
    {
        if (full())
        {
            cout << "Queue Overflow!" << endl;
            return ;
        }
        arr[++r] = n;
    }
    Node *dequeue()
    { // Döndürdüğü şey Node* (pointer) tipinde
        if (empty())
        {
            cout << "Queue Underflow!" << endl;
            return nullptr;
        }
        return arr[f++];
    }
};

class BinaryTree
{
public:
    Node *root = nullptr;

    void insert(int x)
    { // Write your code here
        // Insert için önce gezmemiz gerekiyor  uygun yeri bul => insert
        Node *newNode = new Node(x);
        if (root == nullptr)
        {
            root = newNode;
            return;
        }
        Queue q;
        q.enqueue(root);

        while (!q.empty())
        {
            Node *temp = q.dequeue();

            if (temp->left == nullptr)
            {
                temp->left = newNode;
                return;
            }
            else
            {
                q.enqueue(temp->left);
            }
            if (temp->right == nullptr)
            {
                temp->right = newNode;
                return;
            }
            else
            {
                q.enqueue(temp->right);
                
            }
        }
    }

    void BFS() // Yeni eleman ekleme yok sadece dolanıyoruz
    {          // Write your code here
        if (root == nullptr)
            return;
        // Önce bir q nu oluştur içine root koy ona göre geziceksin
        Queue q;
        q.enqueue(root);

        while (!q.empty())
        { // Boş değilse içerdekileri temp e al
            Node *temp = q.dequeue();
            cout << temp->data << " ";

            if (temp->left != nullptr)
            {
                q.enqueue(temp->left);
            }
            if (temp->right != nullptr)
            {
                q.enqueue(temp->right);
            }
        }
    }
};

int main(){

    BinaryTree t;
    t.insert(10);
    t.insert(20);
    t.insert(30);
    t.BFS();
    return 0;
}

