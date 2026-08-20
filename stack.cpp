#include <bits/stdc++.h>
using namespace std;

coid Push(Node* &top, int item)
{
    Node* temp = new Node (item);
    temp->next = top;
    top= temp;
    cout<< item <<" pushed "
}