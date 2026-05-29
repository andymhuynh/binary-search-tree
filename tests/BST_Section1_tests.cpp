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


TEST_CASE("Should create a BST List") {
    BinarySearchTree<int> list;
}


TEST_CASE("New List should be empty") {
    BinarySearchTree<int> list;
    int length = list.getLength();
    REQUIRE(length == 0);
}

TEST_CASE("Length should be 1 after adding an item") {
    BinarySearchTree<int> list;
    bool result = list.putItem(4);
    REQUIRE(result);
    int length = list.getLength();
    REQUIRE(length == 1);
}

TEST_CASE("Length should be 3 after adding 3 items") {
    BinarySearchTree<int> list;
    bool result;
    result = list.putItem(4);
    REQUIRE(result);
    result = list.putItem(5);
    REQUIRE(result);
    result = list.putItem(6);
    REQUIRE(result);
    int length = list.getLength();
    REQUIRE(length == 3);
}


TEST_CASE("Call make empty on a list should not fail") {
    BinarySearchTree<int> list;
    list.makeEmpty();
}

TEST_CASE("MakeEmpty should make the list empty") {
    BinarySearchTree<int> list;
    list.putItem(4);
    list.putItem(5);
    list.putItem(6);
    list.makeEmpty();
    int length = list.getLength();
    REQUIRE(length == 0);
    // Note: This test will not guarantee that you are properly
    // deleting all the nodes to prevent a memory leak.
    // Please make sure you're doing that.
}

TEST_CASE("Should not be full to start")  {
    BinarySearchTree<int> list;
    bool full = list.isFull();
    REQUIRE_FALSE(full);
}

TEST_CASE("Should not be full after adding the 100th item") {
    BinarySearchTree<int> list;
    for (int i = 0; i < 100; ++i) {
        list.putItem(i);
    }
    bool full = list.isFull();
    REQUIRE_FALSE(full);

}

TEST_CASE("Should be able to get an item after adding it") {
    BinarySearchTree<int> list;
    bool result = list.putItem(7);
    REQUIRE(result);
    int item;
    result = list.getItem(7, item);
    REQUIRE(result);
    REQUIRE(item == 7);
}

TEST_CASE("Should receive false when getting an item from an empty list") {
    BinarySearchTree<int> list;
    int item;
    bool result = list.getItem(9, item);
    REQUIRE_FALSE(result);
}


TEST_CASE("Should be able to build a balanced tree") {
    BinarySearchTree<int> list = buildBalancedTree();
    int item;
    bool result = list.getItem(50, item);
    REQUIRE(result);
    REQUIRE(item == 50);
}


TEST_CASE("Should be able to iterate over all the list items"){
    BinarySearchTree<int> list;
    bool stale_items[10];
    for (int i = 0; i < 10; ++i) {
        stale_items[i] = true;
        list.putItem(i);
    }

    list.resetList();
    int item;
    while(list.getNextItem(item)) {
        stale_items[item] = false;
    }

    for (int i = 0; i < 10; ++i) {
        REQUIRE_FALSE(stale_items[i]);
    }

}


TEST_CASE("getNextItem should return false when list is emtpy") {
    BinarySearchTree<int> list;
    int item;
    bool result = list.getNextItem(item);
    REQUIRE_FALSE(result);
}

TEST_CASE("Should be able to call resetList on an Empty list") {
    BinarySearchTree<int> list;
    list.resetList();
}


TEST_CASE("RestList should move the cursor back to the start") {
    BinarySearchTree<int> list;
    bool stale_items[5];
    for (int i = 0; i < 5; ++i) {
        stale_items[i] = true;
        list.putItem(i);
    }
    int item;

    list.getNextItem(item);
    list.getNextItem(item);

    list.resetList();

    while (list.getNextItem(item)) {
        stale_items[item] = false;
    }

    for (int i = 0; i < 5; ++i) {
        REQUIRE_FALSE(stale_items[i]);
    }
}

