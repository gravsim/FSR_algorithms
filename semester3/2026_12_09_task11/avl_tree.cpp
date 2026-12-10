#pragma once
#include "avl_tree.hpp"



template <class Key>
AVL_tree<Key>::AVL_tree() {
    this->_root = nullptr;
}


template <class Key>
void AVL_tree<Key>::_delete(Node<Key>* node) {
    if (node == nullptr) {
        return;
    }
    _delete(node->left);
    _delete(node->right);
    delete node;
}

template <class Key>
void AVL_tree<Key>::clear() {
    _delete(_root);
}


template <class Key>
AVL_tree<Key>::~AVL_tree() {
    clear();
}


template <class Key>
Node<Key>* AVL_tree<Key>::left_rotate(Node<Key>* a) {
    Node<Key>* b = a->right;
    Node<Key>* c = b->left;

    b->left = a;
    a->right = c;

    a->update_height();
    b->update_height();
    return b;
}


template <class Key>
Node<Key>* AVL_tree<Key>::right_rotate(Node<Key>* a) {
    Node<Key>* b = a->left;
    Node<Key>* c = b->right;

    b->right = a;
    a->left = c;

    a->update_height();
    b->update_height();
    return b;
}


template <class Key>
Node<Key>* AVL_tree<Key>::_insert(Node<Key>* node, Key key) {
    if (node == nullptr) {
        return new Node<Key>(key);
    }
    if (key < node->key) {
        node->left = _insert(node->left, key);
    } else if (key > node->key) {
        node->right = _insert(node->right, key);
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
    if (node->get_balance() < -1 && key < node->right->key) {
        node->right = left_rotate(node->right);
        return left_rotate(node);
    }
    return node;
}


template <class Key>
void AVL_tree<Key>::insert(Key key) {
    _root = _insert(_root, key);
}


template<class Key>
Node<Key>* AVL_tree<Key>::_find_min(Node<Key>* node) const {
    if (!node) {
        return nullptr;
    }
    while (node->left) {
        node = node->left;
    }
    return node;
}


template<class Key>
Node<Key>* AVL_tree<Key>::_delete_node(Node<Key>* root, Key key) {
    if (root == nullptr) {
        return nullptr;
    }
    if (root->key > key) {
        root->left = _delete_node(root->left, key);
    } else if (key > root->key) {
        root->right = _delete_node(root->right, key);
    } else {
        if (root->right == nullptr && root->left == nullptr) {
            delete root;
            return nullptr;
        }
        if (root->right == nullptr) {
            Node<Key>* tmp = root->left;
            delete root;
            return tmp;
        }
        if (root->left == nullptr) {
            Node<Key>* tmp = root->right;
            delete root;
            return tmp;
        }
        Node<Key>* minimum = _find_min(root->right);
        root->key = minimum->key;
        root->right = _delete_node(root->right, minimum->key);
    }
    root->update_height();
    if (root->get_balance() > 1 && root->left->get_balance() >= 0) {
        return right_rotate(root);
    }
    if (root->get_balance() < -1 && root->right->get_balance() <= 0) {
        return left_rotate(root);
    }
    if (root->get_balance() > 1 && root->left->get_balance() < 0) {
        root->left = left_rotate(root->left);
        return right_rotate(root);
    }
    if (root->get_balance() < -1 && root->right->get_balance() > 0) {
        root->right = right_rotate(root->right);
        return left_rotate(root);
    }
    return root;
}


template<class Key>
void AVL_tree<Key>::delete_node(Key key) {
    _root = _delete_node(_root, key);
}



template<class Key>
void AVL_tree<Key>::_print(Node<Key>* root) const {
    if (root == nullptr) {
        return;
    }
    _print(root->left);
    std::cout << root->key << " ";
    _print(root->right);
}


template<class Key>
void AVL_tree<Key>::print() const {
    _print(_root);
}


template<class Key>
std::ostream& operator<<(std::ostream& out, const AVL_tree<Key>& tree) {
    tree.print();
    return out;
}
