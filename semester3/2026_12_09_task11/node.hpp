#pragma once
#include <iostream>


template <class Key, class Value>
class Node {
private:
protected:
    Key key;
    Value value;
    Node* left;
    Node* right;
    int height;
public:
    Node(Value value);
    int get_balance();
    void update_height();
};
