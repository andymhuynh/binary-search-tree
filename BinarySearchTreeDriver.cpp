#include <iostream>
#include <fstream>
#include <chrono> // for time measurement
#include "BinarySearchTree.h"
#include "Customer.h"

using namespace std;
using namespace std::chrono;

static const int CUSTOMER_SIZE = 10;

int main() {
    ofstream outputFile("BinarySearchTreeDriverOut.txt");

    if (!outputFile.is_open()) {
        cout << "Error opening output file!" << endl;
        return 1;
    }

    outputFile << "Binary Search Trees are fun!" << endl;

    ifstream infile;
    string record;
    int recno = 0;
    BinarySearchTree<Customer>* customers = new BinarySearchTree<Customer>(); // Creating BinarySearchTree in dynamic memory

    infile.open("customer_data/Customer.txt");
    getline(infile, record);

    while (getline(infile, record) && recno < CUSTOMER_SIZE) {
        Customer customer(record);
        customers->putItem(customer);
        recno++;
    }

    // Timing the putItem operation
    auto startPut = high_resolution_clock::now();
    Customer customerToAdd("6338-HG88pt03c0j\tdbraithwaiteoy\tDell\tBraithwaite\t25540 Tennessee Plaza\tHonolulu\tHI\t96820\tdbraithwaiteoy@cnn.com\tFemale\tRice and Sons\tOffice Assistant II\t3/31/1994\t591-90-2996\t1/22/1969\t501868\t694\t452491.92");
    customers->putItem(customerToAdd);
    auto stopPut = high_resolution_clock::now();
    auto durationPut = duration_cast<microseconds>(stopPut - startPut);

    outputFile << "Time taken for putItem: " << durationPut.count() << " microseconds" << endl;

    // Timing the getItem operation
    auto startGet = high_resolution_clock::now();
    Customer customerRetrieved;
    customers->resetList();
    customers->getNextItem(customerRetrieved);
    auto stopGet = high_resolution_clock::now();
    auto durationGet = duration_cast<microseconds>(stopGet - startGet);

    outputFile << "Time taken for getItem: " << durationGet.count() << " microseconds" << endl;

    // Timing the deleteItem operation
    auto startDelete = high_resolution_clock::now();
    customers->deleteItem(customerRetrieved);
    auto stopDelete = high_resolution_clock::now();
    auto durationDelete = duration_cast<microseconds>(stopDelete - startDelete);

    outputFile << "Time taken for deleteItem: " << durationDelete.count() << " microseconds" << endl;

    // List all customers
    outputFile << "List of Customers:" << endl;
    customers->resetList();
    int i = 0;
    Customer customerToDisplay;
    while (customers->getNextItem(customerToDisplay)) {
        outputFile << i + 1 << ". " << customerToDisplay << endl;
        i++;
    }

    // Display customer count
    outputFile << "Total Customers in the List = " << customers->getLength() << endl;

    delete customers; // Freeing the allocated memory

    outputFile.close();
    return 0;
}