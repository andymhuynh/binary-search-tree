# Binary Search Tree

A C++ implementation of a generic Binary Search Tree supporting insertion, search, deletion, traversal, deep copying, and customer-record storage.

## Overview

This project implements a custom templated Binary Search Tree data structure in C++. It was built to practice recursion, pointer management, dynamic memory allocation, tree traversal, and copy-control behavior.

The implementation supports common BST operations and includes tests and driver code for validating functionality.

## Features

- Insert, search, and delete nodes
- In-order traversal using a queue-based iterator pattern
- Minimum and maximum value lookup
- Recursive tree cleanup to prevent memory leaks
- Deep copy support through copy constructor and assignment operator
- Customer record storage using a custom Customer class
- Test files for validating BST behavior

## Technologies

- C++
- CMake
- Recursion
- Templates
- Dynamic memory management
- Binary trees

## Core Concepts

This project demonstrates:

- Binary Search Tree ordering rules
- Recursive traversal
- Node deletion cases
- Copy constructors and assignment operators
- Separation of interface and implementation

## Build and Run

```bash
mkdir build
cd build
cmake ..
make
