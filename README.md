[comment]: <> (Do not remove this!)
![Points badge](../../blob/badges/.github/badges/points.svg)
**Note that it may take 2-3 minutes for points to update after you push.**

# Binary Search Tree


## Why this Assignment Matters:
Trees and in particular Binary Search trees are a big part of computer science.  Understanding BST will prepare you for topics in algorithm analysis, AI, and complexity.  Building a binary search tree will deepen your understanding of trees, recursion, pointers and algorithms.


## Developing and testing:
For this assignment you're going to code a Binary Search Tree. This assignment is broken into 3 sections.  You're required to code the methods below as described, for example you'll need to use recursion to accomplish some tasks.  Yes, anything that can be done with recursion can be done with a loop but learning recursion is part of this assignment.

Develop a driver in BinarySearchTreeDriver.cpp as you go to test your code as you are writing it, do not wait until you're done to start wrighting all the methods to start testing.  You'll find requirements for your driver below but your driver should includes example each method being run with expected results and actual results.  Remember to try different tree shapes, test for empty trees, trees with only right or left children.  You can use a primitive data type like int to test your code early on, you'll be required to add Customers later.  

Use the tests to check your code when you've completed the assignment, and you are ready to turn it in.

As ALWAYS style matters.

There are 150 total points possible in this Lab Assignment.  This is a larger lab than the previous labs, I recommend starting it early and allotting more time than usually to complete this lab. 

120 points will be auto-graded, with the remaining 40 points given by Prof. Raupach after checking  that your code for all parts followed the good coding practices listed in the rubric and discussed in class.

**Grading rubric 160 points for the first lab assignment**

| Points | Requirements                                 |
|--------|----------------------------------------------|
| 10     | Constructor and destructor                   |
| 5      | getLength method                             |       
| 10     | putItem method                               |       
| 10     | getItem method                               |        
| 5      | isFull method                                |       
| 10     | makeEmpty method                             |       
| 10     | resetList & getNextItem methods              |    
| 10     | max and min methods                          |
| 20     | deleteItem method                            |       
| 10     | operator= method                             |       
| 10     | Copy Constructor                             |       
| 20     | Binary Search Tree Driver (manually graded). |
| 20     | Good coding practices (manually graded).     |


### Documenting comments:
For this assignment I want you do document all the method in the BST, public and private using c++ documenting comments.  You can read more about documenting comments here: https://developer.lsst.io/cpp/api-docs.html
Here is an example of a documenting comment for the bool putItem(const DataType &item) method:

```c++ 
/**
 * The getItem method searches the BST for the value passed in the item parameter.
 * If the item is found it's copied into the found_item parameter and TRUE is returned.
 * If the item is not found then false is returned
 * @tparam DataType
 * @param item  The value being searched for
 * @param found_item  a reference parameter for passing back the value if found
 * @return True or false depending on if the value is found
 * @see find, a recursive helper method used by this method to find the node containing the item
 */
template<class DataType>
bool BinarySearchTree<DataType>::getItem(const DataType &item, DataType &found_item) {
```

### Style and Efficiency Count

* Separate header (.h) and implementation (.cpp) files for all classes
* All variables should have self-commenting variable names.
* One statement per line, generally each line should also be less than 120 characters
* Proper indenting and spacing
* Each function, class and method should have documenting comments.
* Good descriptive comments for tricky parts of the code.
* You need to make sure your efficiency is as good as the examples we review in class.
* A lack of coding errors like memory leaks


## Section 1 
### BinarySearchTree();
This is your constructor, all you need to do in this version of the constructor is make sure the root is set to nullptr and the length starts out set to 0.

### ~BinarySearchTree();
The destructor should safely delete all the tree nodes.  You can call a private method called deleteAll that will safely delete all the nodes using the **post order recursion method** we learned in class.  

### int getLength();
Should just return the value of length.

### bool putItem(const DataType &item);
This method will add a value to the tree, returning true if it succeeds.  If that value already exists in the tree then return false to indicate the item was not added again.  You can use a loop or recursion to code this method, although coders that use recursion get me nerd points.  The Binary Search tree should follow all the rules we learned in class.  Every node on the left side of a node should have a value less than the tree root's node and all the values to the right child should have values greater than the value of the tree root's node.  The putItem method should have a best case O(nlogn) and worst case O(n).

### bool getItem(const DataType &item, DataType &found_item);
The getItem method will search the tree for a value.  You can use a loop or recursion to code this method, although coders that use recursion earn the respect of their peers. The public getItem method should use the recursive private method to traverse the tree looking for the value.  The getItem method should have a best case O(nlogn) and worst case O(n).

You might want to use a private find method that will return the node with the value you're looking for.  This method can be used by both putItem and getItem.


### bool isFull();
Returns false, always.

### void makeEmpty();
This method must call a private recursive "deleteAll" method to safely delete all the nodes. Then set the length to 0 and root to nullptr.  **There should be no memory leaks**.

### void resetList();
The getNextItem will use a std::queue to store the values of the tree.  The resetList method will reset that queue and then call the recursive loadQueueInOrder method to populate the inOrder queue in order. You must use the recursive inorder method we discussed in class to add all the values to the queue. 

### bool getNextItem(DataType &item);
The getNextItem simply needs to set the &item value to the value at the front of the queue and pop that item off the queue.  This item should return true as long as there was an item left in the queue and false once the queue is empty. 

That is the end of the first Section.  You can use the BST_Section1_tests to check your work so far.

## Section 2
### bool max(DataType &found_item);
This method sets the &found_item variable to the maximum value in the tree.  The method should return true if there was a value and false if the tree is empty. You must use the private recursive method we discussed in class to find the max value.  Note: You'll also need this method when you code the 3rd case of the delete method. 

### bool min(DataType &found_item);
The min Method works just like max but for the Minimum value. 

### bool deleteItem(const DataType &item);
This is the most difficult method of the entire project so take your time and make sure you get it right.  Map out your process with comments before you start coding.  Remember there are 3 cases you'll need to deal with:
1. The node being deleted has no children
2. The Node being deleted has one child.  Sub concern will be if the child is on the right or left.
3. The Node being deleted has two children.  

You'll also need to handle the special case where the node you're deleting is the root node.  You can code this recursively or iteratively but coders that use recursion experience euphoria and become one with the universe.  Remember that you'll need to keep track of the parent node no matter which method you use.

The method should return false if the value is not found in the tree and true if it was found and deleted.  deleteItem should have a best case O(nlogn) and worst case O(n). 

You've now completed section 2 and can use the BST_Section2_test to check your progress. 

## Section 3

The Last thing you'll need to do for this assignment is to code the assignment operator and the copy constructor.  Both of these will need to do a deep copy so that all the values of the tree are copied to the other tree, not the pointers to the root tree. For both of the following methods use a private method called deepCopy to copy the tree in preorder.  This will ensure the new BST has the same shape as the original.

### void operator=(const BinarySearchTree<DataType> &rhs);
For this one you'll also need to call "deleteAll" before creating the new tree so that old values do not survive after the assignment. 

### BinarySearchTree(const BinarySearchTree<DataType> &rhs);
The copy constructor should work the same as the operator= but there is no need to call deleteAll first. 

## Driver Requirements
In the driver you should demonstrate all the methods above.  It's best to develop these as you are developing the class itself.   

In addition, you should load in the customer data like you've done in previous lab but load them into the Binary search tree.  Create the Binary Search Tree in dynamic memory.  Then use the time std library to time the putItem, getItem and delete item.  When you're done copy the output to the BinarySearchTreeDriverOut.txt file. 


