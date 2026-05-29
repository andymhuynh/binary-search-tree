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


TEST_CASE("Assigning one tree to another should make a copy") {
    BinarySearchTree<int> list = buildBalancedTree();
    BinarySearchTree<int> list2;

    list2 = list;
    int item;
    bool result = list2.getItem(31, item);
    REQUIRE(result);
    REQUIRE(item == 31);

}

TEST_CASE("Assigning one tree to another should make a deep copy") {
    BinarySearchTree<int> list = buildBalancedTree();
    BinarySearchTree<int> list2;

    list2 = list;
    int item;
    bool result = list2.getItem(31, item);
    REQUIRE(result);
    REQUIRE(item == 31);

    result = list.deleteItem(31);
    REQUIRE(result);

    result = list2.getItem(31, item);
    REQUIRE(result);

}

TEST_CASE("Assigning one tree to another should remove all prior nodes") {
    BinarySearchTree<int> list = buildBalancedTree();
    BinarySearchTree<int> list2;

    list2.putItem(100);

    list2 = list;
    int item;
    bool result = list2.getItem(100, item);
    REQUIRE_FALSE(result);


}


TEST_CASE("Copy Constructor should make a deep copy") {
    BinarySearchTree<int> list = buildBalancedTree();
    BinarySearchTree<int> list2 = BinarySearchTree<int>(list);

//    list2 = list;
    int item;
    bool result = list2.getItem(31, item);
    REQUIRE(result);
    REQUIRE(item == 31);

    result = list.deleteItem(31);
    REQUIRE(result);

    result = list2.getItem(31, item);
    REQUIRE(result);

}

TEST_CASE("Copy Constructor should make a deep copy when called by assignment") {
    BinarySearchTree<int> list = buildBalancedTree();
    BinarySearchTree<int> list2 = list;

    int item;
    bool result = list2.getItem(31, item);
    REQUIRE(result);
    REQUIRE(item == 31);

    result = list.deleteItem(31);
    REQUIRE(result);

    result = list2.getItem(31, item);
    REQUIRE(result);

}