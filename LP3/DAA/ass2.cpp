#include <iostream>
#include <queue>
#include <unordered_map>
using namespace std;

struct Node
{
    char ch;
    int freq;
    Node *left, *right;
    Node(char c, int f)
    {
        ch = c;
        freq = f;
        left = right = nullptr;
    }
};

struct compare
{
    bool operator()(Node *a, Node *b)
    {
        return a->freq > b->freq;
    }
};

void printCodes(Node *root, string str)
{
    if (!root)
        return;
    if (!root->left && !root->right)
        cout << root->ch << " : " << str << endl;
    printCodes(root->left, str + "0");
    printCodes(root->right, str + "1");
}

void HuffmanEncoding(string text)
{
    unordered_map<char, int> freq;
    for (char ch : text)
        freq[ch]++;

    priority_queue<Node *, vector<Node *>, compare> pq;
    for (auto pair : freq)
        pq.push(new Node(pair.first, pair.second));

    while (pq.size() != 1)
    {
        Node *left = pq.top();
        pq.pop();
        Node *right = pq.top();
        pq.pop();
        Node *newNode = new Node('$', left->freq + right->freq);
        newNode->left = left;
        newNode->right = right;
        pq.push(newNode);
    }

    Node *root = pq.top();
    cout << "Character Encoding:\n";
    printCodes(root, "");
}

int main()
{
    string text;
    cout << "Enter text: ";
    getline(cin, text);
    HuffmanEncoding(text);
    return 0;
}
