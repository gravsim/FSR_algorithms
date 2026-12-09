#pragma once
#include "avl_tree.hpp"



template <class Key, class Value>
AVL_tree<Key, Value>::AVL_tree() {
    this->root = nullptr;
}


template <class Key, class Value>
void AVL_tree<Key, Value>::delete_(Node<Key, Value>* node) {
    delete_(node->left);
    delete_(node->right);
    delete node;
}


template <class Key, class Value>
AVL_tree<Key, Value>::~AVL_tree() {
    delete_(root);
}


template <class Key, class Value>
Node<Key, Value>* AVL_tree<Key, Value>::left_rotate(Node<Key, Value>* a) {
    Node<Key, Value>* b = a->right;
    Node<Key, Value>* c = b->left;

    b->left = a;
    a->right = c;

    a->update_height();
    b->update_height();
    return b;
}


template <class Key, class Value>
Node<Key, Value>* AVL_tree<Key, Value>::right_rotate(Node<Key, Value>* a) {
    Node<Key, Value>* b = a->left;
    Node<Key, Value>* c = b->right;

    b->right = a;
    a->left = c;

    a->update_height();
    b->update_height();
    return b;
}


template <class Key, class Value>
Node<Key, Value>* AVL_tree<Key, Value>::insert(Node<Key, Value>* node, Key key, Value value) {
    if (node == nullptr) {
        return new Node<Key, Value>(key, value);
    }
    if (key < node->key) {
        node->left = insert(node->left, key, value);
    } else if (key > node->key) {
        node->right = insert(node->right, key, value);
    } else {
        return node;
    }
    node->update_height();

    if (node->get_balance() > 1 && key < node->left->key) {
        return right_rotate(node);
    }
    if (node->get_balance() < -1 && key > node->right->key) {
        return left_rotate(node);
    }
    if (node->get_balance() > 1 && key > node->left->key) {
        node->left = left_rotate(node->left);
        return right_rotate(node);
    }
    if (node->get_balance() < -1 && key > node->right->key) {
        node->right = left_rotate(node->right);
        return left_rotate(node);
    }
    return node;
}


template<class Key, class Value>
void AVL_tree<Key, Value>::print() {
    std::cout << "(" << root->key << "," << root->value << ") ";
    print(root->left);
    print(root->right);
}

template<class Key, class Value>
Node<Key, Value>* find_min(Node<Key, Value>* node) {
    if (!node) {
        return nullptr;
    }
    while (node->left) {
        node = node->left;
    }
    return node;
}


template<class Key, class Value>
Node<Key, Value>* delete_node(Node<Key, Value>* root, Key key) {
    if (root == nullptr) {
        return nullptr;
    }
    if (root->key > key) {
        root->left = delete_node(root->left, key);
    } else if (key > root->value) {
        root->right = delete_node(root->right, key);
    } else {
        if (root->right == nullptr && root->left == nullptr) {
            delete root;
            return nullptr;
        }
        if (root->right == nullptr) {
            Node<Key, Value>* tmp = root->left;
            delete root;
            return tmp;
        }
        if (root->left == nullptr) {
            Node<Key, Value>* tmp = root->right;
            delete root;
            return tmp;
        }
        Node<Key, Value>* minimum = find_min(root->right);
        root->value = minimum->value;
        root->right = delete_node(root->right, minimum->value);
    }
    root->update_height();
    if (root->get_balance() > 1 && root->left->get_balance() >= 0) {
        return right_rotate(root);
    }
    if (root->get_balance() < -1 && root->right->get_balance() <= 0) {
        return left_rotate(root);
    }
    if (root->get_balance() > 1 && root->left->get_balance() > 0) {
        root->left = left_rotate(root->left);
        return right_rotate(root);
    }
    if (root->get_balance() < -1 && root->right->get_balance() < 0) {
        root->right = left_rotate(root->right);
        return left_rotate(root);
    }
    return root;
}
