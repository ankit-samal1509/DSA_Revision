#include <iostream>
#include <vector>
#include <chrono>
#include "Sorting/mergeSort.h"
#include "Sorting/quickSort.h"
#include "Sorting/heapSort.h"
#include "Sorting/bubbleSort.h"
#include "Sorting/insertionSort.h"
#include "Searching/binarySearch.h"
#include "Binary_trees/binaryTree.h"
#include "utils/Timer.h"


using namespace std;
using namespace std::chrono;

// Function to print vector
void print_vector(vector<int>& arr) {
    for (int x : arr) cout << x << " ";
    cout << endl;
}

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> arr(n);

    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // ---------------- MERGE SORT ----------------
    vector<int> temp1 = arr;
    Timer t1;

    t1.begin();
    MergeSort::sort(temp1);
    t1.stop();


    cout << "\n--- Merge Sort ---\n";
    cout << "\nInput: ";
    print_vector(arr);
    cout << "\nOutput: ";
    print_vector(temp1);

    cout << "Time taken: " << t1.getTime() << " ms\n";
    cout << "Iterations: " << MergeSort::iterations << endl;

    // ---------------- QUICKSORT ----------------
    vector<int> temp2 = arr;
    Timer t2;

    t2.begin();
    QuickSort::sort(temp2);
    t2.stop();

    cout << "\n--- QuickSort ---\n";
    cout << "\nInput: ";
    print_vector(arr);    
    cout << "\nOutput: ";
    print_vector(temp2);

    cout << "Time taken: " << t2.getTime() << " ms\n";
    cout << "Iterations: " << QuickSort::iterations << endl;

    // ---------------- HEAP SORT ----------------
    vector<int> temp3 = arr;
    Timer t3;

    t3.begin();
    HeapSort::sort(temp3);
    t3.stop();

    cout << "\n--- Heap Sort ---\n";
    cout << "Output: ";
    print_vector(temp3);

    cout << "Time taken: " << t3.getTime() << " ms\n";
    cout << "Iterations: " << HeapSort::iterations << endl;

    // ---------------- BUBBLE SORT ----------------
    vector<int> temp4 = arr;
    Timer t4;

    t4.begin();
    BubbleSort::sort(temp4);
    t4.stop();

    cout << "\n--- Bubble Sort ---\n";
    cout << "Output: ";
    print_vector(temp4);

    cout << "Time taken: " << t4.getTime() << " ms\n";
    cout << "Iterations: " << BubbleSort::iterations << endl; 
    
    // ---------------- Insertion SORT ----------------
    vector<int> temp5 = arr;
    Timer t5;

    t5.begin();
    InsertionSort::sort(temp5);
    t5.stop();

    cout << "\n--- Insertion Sort ---\n";
    cout << "Output: ";
    print_vector(temp5);

    cout << "Time taken: " << t5.getTime() << " ms\n";
    cout << "Iterations: " << InsertionSort::iterations << endl;
    
    // ---------------- Binary Search (Iterative) ----------------
    vector<int> temp6 = temp5;   // take sorted array
    int target = temp6[temp6.size() / 4]; // target

    Timer t6;

    t6.begin();
    int index1 = BinarySearch::iterative(temp6, target);
    t6.stop();

    cout << "\n--- Binary Search (Iterative) ---\n";
    cout << "Index: " << index1 << endl;
    cout << "Time taken: " << t6.getTime() << " ms\n";
    cout << "Iterations: " << BinarySearch::iterations << endl;


    // ---------------- Binary Search (Recursive) ----------------
    Timer t7;

    t7.begin();
    int index2 = BinarySearch::recursive(temp6, target);
    t7.stop();

    cout << "\n--- Binary Search (Recursive) ---\n";
    cout << "Index: " << index2 << endl;
    cout << "Time taken: " << t7.getTime() << " ms\n";
    cout << "Iterations: " << BinarySearch::iterations << endl;

    // ---------------- Binary Trees ----------------

    // Sample input
    BinaryTree::Node* root = new BinaryTree::Node(1);

    root->left = new BinaryTree::Node(2);
    root->right = new BinaryTree::Node(3);

    root->left->left = new BinaryTree::Node(4);
    root->left->right = new BinaryTree::Node(5);

    root->right->right = new BinaryTree::Node(6);

    // ---------------- Inorder Traversal ----------------
    Timer t8;
    t8.begin();
    BinaryTree::inorder(root);
    t8.stop();

    cout << "\n--- Inorder Traversal ---\n";
    cout << "Time taken: " << t8.getTime() << " ms\n";


    // ---------------- Preorder Traversal ----------------
    Timer t9;
    t9.begin();
    BinaryTree::preorder(root);
    t9.stop();

    cout << "\n--- Preorder Traversal ---\n";
    cout << "Time taken: " << t9.getTime() << " ms\n";


    // ---------------- Postorder Traversal ----------------
    Timer t10;
    t10.begin();
    BinaryTree::postorder(root);
    t10.stop();

    cout << "\n--- Postorder Traversal ---\n";
    cout << "Time taken: " << t10.getTime() << " ms\n";


    // ---------------- Level Order Traversal ----------------
    Timer t11;
    t11.begin();
    BinaryTree::levelOrder(root);
    t11.stop();

    cout << "\n--- Level Order Traversal ---\n";
    cout << "Time taken: " << t11.getTime() << " ms\n";


    // ---------------- Height ----------------
    Timer t12;
    t12.begin();
    int h = BinaryTree::height(root);
    t12.stop();

    cout << "\n--- Height ---\n";
    cout << "Height: " << h << endl;
    cout << "Time taken: " << t12.getTime() << " ms\n";


    // ---------------- Count Nodes ----------------
    Timer t13;
    t13.begin();
    int total = BinaryTree::countNodes(root);
    t13.stop();

    cout << "\n--- Count Nodes ---\n";
    cout << "Total Nodes: " << total << endl;
    cout << "Time taken: " << t13.getTime() << " ms\n";


    // ---------------- Sum of Nodes ----------------
    Timer t14;
    t14.begin();
    int sum = BinaryTree::sumNodes(root);
    t14.stop();

    cout << "\n--- Sum of Nodes ---\n";
    cout << "Sum: " << sum << endl;
    cout << "Time taken: " << t14.getTime() << " ms\n";    
    
    return 0;



}