
// İkinci kez yazıyorum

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
        left = nullptr;
        right = nullptr;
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
    Node *dequeue()
    {
        if (empty())
        {
            cout << "Queue Underflow!" << endl;
            return nullptr;
        }
        return arr[f++];
    }

    void enqueue(Node *n)
    { // int x diyemezsin çünkü node ekliyoruz data değil
        if (full())
        {
            cout << "Queue Oerflow!";
            return;
        }

        arr[++r] = n; // node u queue ya koyduk
    }
};

// Bu kısım zaten soruluyo

class BinaryTree
{
public:
    Node *root = nullptr;

    void insert(int x)
    { // WRITE YOUR CODE HERE...
        // Önce bi gezmen lazım nereye insert ediceğini bulman lzm

        Node *newNode = new Node(x);
        if (root == nullptr)
        {
            root = newNode;
            return;
        }

        Queue q; // BT koymak için q objesi oluştu boş şu an
        q.enqueue(root);

        while (!q.empty())
        {
            Node *temp = q.dequeue(); // boş bi tempe eldeki node u koyuyoruz

            if (temp->left == nullptr)
            {
                // boşa yerleştiriyoruz unutma
                temp->left = newNode;
                return;
            }

            else
            {
                q.enqueue(temp->left);
                // sol doluysa sağa bakmak lazım iş bitmedi daha
            }

            if (temp->right == nullptr)
            {
                // boş => boşa node'u yerleştir
                temp->right = newNode;
                return;
            }

            else
            {
                q.enqueue(temp->right);
                // q ya ekliyosun dolu ise o node'u traverse de kullanmak için
            }
        }
    }

    void BFS()
    { // traverse yap + yazdır
        // WRITE YOUR CODE HERE...
        if (root == nullptr)
        {
            cout << "Tree is empty!" << endl;
            return;
            // Önce bi q nu oluştur ona göre gez.
        }
        Queue q;
        q.enqueue(root);

        while (!q.empty())
        {
            // Boş değilse içerdekileri temp e al
            Node *temp = q.dequeue();
            cout << temp->data << " " << endl;
            // Bu saatten sonra boş değilse al onu q'ya koy
            if (temp->left != nullptr)
            {
                q.enqueue(temp->left);
            }

            if (temp->right)
            {
                q.enqueue(temp->right);
            }
        }
    }

   
};

int main()
{

    BinaryTree t;
    t.insert(10);
    t.insert(20);
    t.insert(30);
    t.BFS();
    return 0;
}
