#include "BinarySearchTree.h"

// Section 1
/**
 * Constructor for the BinarySearchTree class.
 * Initializes the root pointer to nullptr and the length to 0.
 */
template <class DataType>
BinarySearchTree<DataType>::BinarySearchTree() {
    root = nullptr;
    length = 0;
}

/**
 * Destructor for the BinarySearchTree class.
 * Deletes all nodes in the tree, ensuring proper memory management.
 */
template <class DataType>
BinarySearchTree<DataType>::~BinarySearchTree() {
    deleteAll(root);
}

/**
 * Gets the length of the binary search tree.
 * @return The number of nodes in the tree.
 */
template <class DataType>
int BinarySearchTree<DataType>::getLength() {
    return length;
}

/**
 * Inserts an item into the binary search tree.
 * @param item The item to be inserted.
 * @return True if the item was inserted, false if the item was already in the tree.
 */
template <class DataType>
bool BinarySearchTree<DataType>::putItem(const DataType &item) {
    Node<DataType>* temp = new Node<DataType>();
    temp->value = item;
    temp->right = nullptr;
    temp->left = nullptr;
    if (length == 0) {
        root = temp;
        length++;
        return true;
    }
    Node<DataType>* curr = root;
    while (curr != nullptr) {
        if (item < curr->value) {
            if (curr->left == nullptr) {
                curr->left = temp;
                length++;
                return true;
            }
            curr = curr->left;
            continue;
        }
        else if(item > curr->value) {
            if(curr->right == nullptr) {
                curr->right = temp;
                length++;
                return true;
            }
            curr = curr->right;
            continue;
        }
        else {
            break;
        }
    }
    return false;
}

/**
 * Searches the binary search tree for an item.
 * @param item The item to be searched for.
 * @param found_item A reference parameter for passing back the found item.
 * @return True if the item is found, false otherwise.
 */
template <class DataType>
bool BinarySearchTree<DataType>::getItem(const DataType &item, DataType &found_item) {
    Node<DataType>* curr = root;
    if(curr == nullptr) {
        return false;
    }
    while (curr != nullptr) {
        if (item == curr->value) {
            found_item = curr->value;
            return true;
        }
        else if (item < curr->value) {
            curr = curr->left;
        }
        else {
            curr = curr->right;
        }
    }
    return false;
}

/**
 * Checks if the binary search tree is full.
 * @return Always returns false.
 */
template <class DataType>
bool BinarySearchTree<DataType>::isFull() {
    return false;
}

/**
 * Empties the binary search tree by deleting all nodes.
 * Sets the length of the tree to 0 and the root pointer to nullptr.
 */
template <class DataType>
void BinarySearchTree<DataType>::makeEmpty() {
    deleteAll(root);
    length = 0;
    root = nullptr;
}

/**
 * Resets the internal ordered queue used for traversing the tree in order.
 * Empties the queue and then refills it by the tree in order using the "loadQueueInOrder" helper method.
 */
template <class DataType>
void BinarySearchTree<DataType>::resetList() {
    while(!orderedQueue.empty()) {
        orderedQueue.pop();
    }
    loadQueueInOrder(root, orderedQueue);
}

/**
 * Retrieves the next item in the binary search tree in order.
 * @param item A reference parameter for passing back the next item.
 * @return True if there is an item to retrieve, false otherwise.
 */
template <class DataType>
bool BinarySearchTree<DataType>::getNextItem(DataType &item) {
    if(orderedQueue.empty()) {
        return false;
    }
    item = orderedQueue.front();
    orderedQueue.pop();
    return true;
}

/**
 * Deletes all nodes in the binary search tree.
 * @param node The root node of the subtree to delete.
 */
template <class DataType>
void BinarySearchTree<DataType>::deleteAll(Node<DataType>* node) {
    if(node == nullptr) {
        return;
    }
    deleteAll(node->left);
    deleteAll(node->right);
    delete node;
}

/**
 * Searches the binary search tree for an item.
 * @param item The item to be searched for.
 * @param found_item A reference parameter for passing back the found item.
 * @param node The current node in the recursive search.
 * @return True if the item is found, false otherwise.
 */
template <class DataType>
bool BinarySearchTree<DataType>::find(DataType item, DataType &found_item, Node<DataType>* node) {
    if (node == nullptr) {
        return false;
    }
    if (item == node->value) {
        found_item = node->value;
        return true;
    }
    if (item < node->value) {
        find(item, found_item, node->left);
    } else {
        find(item, found_item, node->right);
    }
}

/**
 * The binary search tree in order and adds each item to the queue.
 * @param node The current node in the recursive traversal.
 * @param q The queue to which the items will be added.
 */
template <class DataType>
void BinarySearchTree<DataType>::loadQueueInOrder(Node<DataType>* node, queue<DataType> &q) {
    if (node == nullptr) {
        return;
    }
    loadQueueInOrder(node->left, q);
    q.push(node->value);
    loadQueueInOrder(node->right,q);
}

/**
 * Creates a deep copy of the binary search tree.
 * @param node The root node of the subtree to copy.
 * @param newNode A reference parameter for passing back the root node of the new tree.
 */
template <class DataType>
void BinarySearchTree<DataType>::deepCopy(Node<DataType>* node, Node<DataType>* &newNode) {
    if (node == nullptr) {
        newNode = nullptr;
        return;
    }
    newNode = new Node<DataType>();
    newNode->value = node->value;
    deepCopy(node->left, newNode->left);
    deepCopy(node->right, newNode->right);
}

// Section 2
/**
 * Finds the maximum value in the binary search tree.
 * @param found_item A reference parameter for passing back the maximum value.
 * @return True if the tree is not empty, false otherwise.
 */
template <class DataType>
bool BinarySearchTree<DataType>::max(DataType &found_item) {
    if (root == nullptr) {
        return false;
    }
    found_item = find_max(root);
    return true;
}

/**
 * Finds the maximum value in the binary search tree.
 * @param node The current node in the recursive search.
 * @return The maximum value in the subtree rooted at the current node.
 */
template <class DataType>
DataType BinarySearchTree<DataType>::find_max(Node<DataType>* tree) {
    // base case
    if(tree->right == nullptr) {
        return tree->value;
    }
    // recursive case
    return find_max(tree->right);
}

/**
 * Finds the minimum value in the binary search tree.
 * @param found_item A reference parameter for passing back the minimum value.
 * @return True if the tree is not empty, false otherwise.
 */
template <class DataType>
bool BinarySearchTree<DataType>::min(DataType &found_item) {
    if (root == nullptr) {
        return false;
    }
    found_item = find_min(root);
    return true;
}

/**
 * Finds the minimum value in the binary search tree.
 * @param node The current node in the recursive search.
 * @return The minimum value in the subtree rooted at the current node.
 */
template <class DataType>
DataType BinarySearchTree<DataType>::find_min(Node<DataType> *tree) {
    // base case
    if(tree->left == nullptr) {
        return tree->value;
    }
    // recursive case
    return find_min(tree->left);
}

/**
 * Deletes an item from the binary search tree.
 * @param item The item to be deleted.
 * @return True if the item was deleted, false otherwise.
 */
template <class DataType>
bool BinarySearchTree<DataType>::deleteItem(const DataType &item) {
    Node<DataType>* curr = root;
    Node<DataType>* parent = nullptr;
    while(curr != nullptr && curr->value != item) {
        parent = curr;
        if(item < curr->value) {
            curr = curr->left;
        } else {
            curr = curr->right;
        }
    }

    if(curr == nullptr) { // not found
        return false;
    }

    // Case 1 (no children)
    if (curr->left == nullptr && curr->right == nullptr) {
        if(parent == nullptr) { // root node
            delete root;
            root = nullptr;
            length = 0;
        } else { // not the root
            delete curr;
        }
        if (item < parent->value) {
            parent->left = nullptr;
        } else {
            parent->right = nullptr;
        }
        length--;
    }
    else if (curr->left == nullptr || curr->right == nullptr) {
        // Case 2 (one child)
        Node<DataType>* child = nullptr;
        if(curr->left != nullptr) {
            child = curr->left;
        } else {
            child = curr->right;
        }
        // Deleting the root node with one child
        if(parent == nullptr) {
            delete curr;
            root = child;
        } else {
            if (item < parent->value) {
                parent->left = child;
            } else {
                parent->right = child;
            }
            delete curr;
        }
        length--;
    }
    else {
        // Case 3 (two children)
        Node<DataType>* parent = curr;
        Node<DataType>* successor = curr->right;
        while(successor->left != nullptr) {
            parent = successor;
            successor = successor->left;
        }

        curr->value = successor->value;

        // delete the inorder successor
        if(parent->left == successor) {
            parent->left = successor->right;
        }
        else {
            parent->right = successor->right;
        }
        delete successor;
    }
    return true;
}

// Section 3
/**
 * Assigns the values of another binary search tree to the current binary search tree.
 * @param rhs The source binary search tree.
 */
template <class DataType>
void BinarySearchTree<DataType>::operator=(const BinarySearchTree &rhs) {
    if (this == &rhs) {
        return;
    }

    deleteAll(root);

    deepCopy(rhs.root, root);
}

/**
 * Creates a deep copy of another binary search tree.
 * @param rhs The source binary search tree.
 */
template <class DataType>
BinarySearchTree<DataType>::BinarySearchTree(const BinarySearchTree &rhs) {
    length = 0;
    root = nullptr;
    deepCopy(rhs.root,root);
}