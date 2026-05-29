#define CATCH_CONFIG_MAIN
#include "catch.hpp"
#include "../BinarySearchTree.h"


BinarySearchTree<int> buildBalancedTree() {
    BinarySearchTree<int> list;
    int items[] = { 50, 25, 75, 12, 37, 63, 82, 6, 18, 31, 43, 57, 69, 76, 88};
    for (int i = 0; i < 15; ++i) {
        list.putItem(items[i]);
    }
    return list;
}

TEST_CASE("Should be able to build a balanced tree") {
    BinarySearchTree<int> list = buildBalancedTree();
    int item;
    bool result = list.getItem(50, item);
    REQUIRE(result);
    REQUIRE(item == 50);
}

TEST_CASE("List should be shorter after deleting and item") {
    BinarySearchTree<int> list;
    list.putItem(4);
    list.putItem(5);
    list.putItem(6);
    bool result = list.deleteItem(4);
    REQUIRE(result);
    int length = list.getLength();
    REQUIRE(length == 2);
}



TEST_CASE("Should return false when getting the max value of an empty tree"){
    BinarySearchTree<int> list;
    int item;
    bool result = list.max(item);
    REQUIRE_FALSE(result);
}


TEST_CASE("Should be able to get the max value"){
    BinarySearchTree<int> list = buildBalancedTree();
    int item;
    bool result = list.max(item);
    REQUIRE(result);
    REQUIRE(item == 88);
}

TEST_CASE("Should return false when getting the min value of an empty tree"){
    BinarySearchTree<int> list;
    int item;
    bool result = list.min(item);
    REQUIRE_FALSE(result);
}

TEST_CASE("Should be able to get the min value"){
    BinarySearchTree<int> list = buildBalancedTree();
    int item;
    bool result = list.min(item);
    REQUIRE(result);
    REQUIRE(item == 6);
}


TEST_CASE("Should be able to delete a node with no children") {
    BinarySearchTree<int> list = buildBalancedTree();
    bool result = list.deleteItem(88);
    REQUIRE(result);
    int item;
    result = list.getItem(88, item);
    REQUIRE_FALSE(result);
}


TEST_CASE("Should be able to delete a node with a left child") {
    BinarySearchTree<int> list = buildBalancedTree();
    bool result = list.deleteItem(88);
    result = list.deleteItem(82);
    REQUIRE(result);
    int item;
    result = list.getItem(82, item);
    REQUIRE_FALSE(result);
    result = list.getItem(76, item);
    REQUIRE(result);
}

TEST_CASE("Should be able to delete a node with a right child") {
    BinarySearchTree<int> list = buildBalancedTree();
    bool result = list.deleteItem(76);
    result = list.deleteItem(82);
    REQUIRE(result);
    int item;
    result = list.getItem(82, item);
    REQUIRE_FALSE(result);
    result = list.getItem(88, item);
    REQUIRE(result);
}

TEST_CASE("Should be able to delete a node with 2 children") {
    BinarySearchTree<int> list = buildBalancedTree();
    bool result = list.deleteItem(75);
    REQUIRE(result);
    int item;
    result = list.getItem(75, item);
    REQUIRE_FALSE(result);
    result = list.getItem(63, item);
    REQUIRE(result);
    result = list.getItem(82, item);
    REQUIRE(result);
    result = list.getItem(69, item);
    REQUIRE(result);
    result = list.getItem(76, item);
    REQUIRE(result);
}


TEST_CASE("Should be able to delete the root node") {
    BinarySearchTree<int> list = buildBalancedTree();
    bool result = list.deleteItem(50);
    REQUIRE(result);
    int item;
    result = list.getItem(50, item);
    REQUIRE_FALSE(result);
    result = list.getItem(75, item);
    REQUIRE(result);
    result = list.getItem(63, item);
    REQUIRE(result);
    result = list.getItem(82, item);
    REQUIRE(result);
    result = list.getItem(12, item);
    REQUIRE(result);
    result = list.getItem(18, item);
    REQUIRE(result);
}

TEST_CASE("Deleting from an empty list should return false") {
    BinarySearchTree<int> list;
    bool result = list.deleteItem(9);
    REQUIRE_FALSE(result);
}

TEST_CASE("Deleting an item that is not there should return a false") {
    BinarySearchTree<int> list;
    for (int i = 0; i < 10; ++i) {
        list.putItem(i);
    }
    bool result = list.deleteItem(11);
    REQUIRE_FALSE(result);
}

TEST_CASE("Delete should return false when the item is not in the list") {
    BinarySearchTree<int> list;
    list.putItem(4);
    list.putItem(5);
    list.putItem(6);
    bool result = list.deleteItem(1);
    REQUIRE_FALSE(result);
}

TEST_CASE("Should not be able to get an item after deleting it") {
    BinarySearchTree<int> list;
    list.putItem(4);
    list.putItem(5);
    list.putItem(6);
    bool result = list.deleteItem(5);
    REQUIRE(result);
    bool test = list.getLength() == 2;
    REQUIRE(test);
    int item;
    test = list.getItem(5, item);
    REQUIRE_FALSE(test);
}

TEST_CASE("Should be able to get other items after an item has been deleted") {
    BinarySearchTree<int> list;
    list.putItem(4);
    list.putItem(5);
    list.putItem(6);
    bool result = list.deleteItem(5);
    REQUIRE(result);
    int length = list.getLength();
    REQUIRE(length == 2);
    int item;
    result = list.getItem(4, item);
    REQUIRE(result);
    result = list.getItem(6, item);
    REQUIRE(result);
}


TEST_CASE("Deleted Items should not show up in iterations"){
    BinarySearchTree<int> list;

    bool stale_items[10];
    for (int i = 0; i < 10; ++i) {
        stale_items[i] = true;
        list.putItem(i);
    }

    list.deleteItem(4);
    stale_items[4] = false;

    list.deleteItem(7);
    stale_items[7] = false;

    list.resetList();

    int item;
    while(list.getNextItem(item)) {
        stale_items[item] = false;
    }

    for (int i = 0; i < 10; ++i) {
        REQUIRE_FALSE(stale_items[i]);
    }
}