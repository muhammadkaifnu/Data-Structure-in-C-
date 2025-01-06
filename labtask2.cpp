#include <iostream>
#include <string>
using namespace std;

struct Trunk
{
    Trunk *prev;
    string str;

    Trunk(Trunk *prev, string str)
    {
        this->prev = prev;
        this->str = str;
    }
};

void showTrunks(Trunk *p)
{
    if (p == NULL)
        return;

    showTrunks(p->prev);

    cout << p->str;
}

class node
{
public:
    string val;
    int frequency;
    node *left;
    node *right;
    int height;
    node(string val, int frequency)
    {
        this->val = val;
        this->frequency = frequency;
        left = right = NULL;
        height = 1;
    }
};

class AVL
{
public:
    node *root;
    AVL()
    {
        root = NULL;
    }
    node *insert(node *root, string data, int frequency)
    {
        if (root == NULL)
        {
            return new node(data, frequency);
        }
        if (frequency < root->frequency || (frequency == root->frequency && data < root->val))
        {
            root->left = insert(root->left, data, frequency);
        }
        else
        {
            root->right = insert(root->right, data, frequency);
        }
        root->height = updateHeight(root);
        int balance = getBal(root);
        if (balance > 1)
        {
            if (frequency < root->left->frequency || (frequency == root->left->frequency && data < root->left->val))
            {
                return LL(root);
            }
            else
            {
                return LR(root);
            }
        }
        else if (balance < -1)
        {
            if (frequency > root->right->frequency || (frequency == root->right->frequency && data > root->right->val))
            {
                return RR(root);
            }
            else
            {
                return RL(root);
            }
        }
        return root;
    }
    int getheight(node *root)
    {
        if (root == NULL)
        {
            return 0;
        }
        else
            return root->height;
    }

    int updateHeight(node *root)
    {
        if (root == NULL)
        {
            return 0;
        }

        int left = getheight(root->left);
        int right = getheight(root->right);
        return 1 + ((left > right) ? left : right);
    }

    int getBal(node *root)
    {
        if (root == NULL)
        {
            return 0;
        }
        int left = getheight(root->left);
        int right = getheight(root->right);
        return left - right;
    }

    bool chkAVL(node *root)
    {
        if (root == NULL)
        {
            return true;
        }
        int bal = getBal(root);
        if (bal == 0 || bal == -1 || bal == 1)
        {
            return chkAVL(root->left) && chkAVL(root->right);
        }
        else
            return false;
    }

    node *LL(node *root)
    {
        root = rightrotate(root);
        return root;
    }

    node *RR(node *root)
    {
        root = leftrotate(root);
        return root;
    }

    node *LR(node *root)
    {
        root->left = leftrotate(root->left);
        root = rightrotate(root);
        return root;
    }

    node *RL(node *root)
    {
        root->left = rightrotate(root->left);
        root = leftrotate(root);
        return root;
    }

    node *rightrotate(node *root)
    {
        node *temp = root->left;
        root->left = temp->right;
        temp->right = root;
        root->height = this->updateHeight(root);
        temp->height = this->updateHeight(temp);
        return temp;
    }

    node *leftrotate(node *root)
    {
        node *temp = root->right;
        root->right = temp->left;
        temp->left = root;
        root->height = this->updateHeight(root);
        temp->height = this->updateHeight(temp);
        return temp;
    }

    void autoComplete(node *root, string prefix)
    {
        if (root == NULL)
            return;
        autoComplete(root->right, prefix);
        if (root->val.find(prefix) == 0)
            cout << root->val << endl;
        autoComplete(root->left, prefix);
    }

    // Function to print the tree (inorder traversal)
    void printTree(node *root, Trunk *prev, bool isRight)
    {
        if (root == NULL)
            return;

        string prev_str = "    ";
        Trunk *trunk = new Trunk(prev, prev_str);

        printTree(root->right, trunk, true);

        if (!prev)
            trunk->str = "---";
        else if (isRight)
        {
            trunk->str = ".---";
            prev_str = "   |";
        }
        else
        {
            trunk->str = "`---";
            prev->str = prev_str;
        }

        showTrunks(trunk);
        cout << root->val << endl;

        if (prev)
            prev->str = prev_str;
        trunk->str = "   |";

        printTree(root->left, trunk, false);

        // Memory cleanup
        delete trunk;
    }
};

int main(int argc, char const *argv[])
{
    AVL avl1;
    // Inserting some words along with their frequencies
    avl1.root = avl1.insert(avl1.root, "car", 90);
    avl1.root = avl1.insert(avl1.root, "calendar", 70);
    avl1.root = avl1.insert(avl1.root, "cat", 70);
    avl1.root = avl1.insert(avl1.root, "crash", 20);

    string prefix;
    cout << "Enter prefix: ";
    cin >> prefix;
    avl1.autoComplete(avl1.root, prefix);
    avl1.printTree(avl1.root, NULL, false);
    return 0;
}
