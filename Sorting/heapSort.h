#ifndef HEAP_SORT_H
#define HEAP_SORT_H

#include <vector>
#include <algorithm>

class HeapSort {
public:
    inline static int iterations = 0;

    static void sort(std::vector<int>& arr) {
        iterations = 0;
        int n = arr.size();

        // Build max heap
        for (int i = n / 2 - 1; i >= 0; i--) {
            heapify(arr, n, i);
        }

        // Extract elements from heap
        for (int i = n - 1; i > 0; i--) {
            std::swap(arr[0], arr[i]);   
            heapify(arr, i, 0);     
        }
    }


private:
    static void heapify(std::vector<int>& arr, int n, int i) {
        int largest = i;
        int left = 2 * i + 1;
        int right = 2 * i + 2;

        // left child
        if (left < n) {
            iterations++;
            if (arr[left] > arr[largest])
                largest = left;
        }

        // right child
        if (right < n) {
            iterations++;
            if (arr[right] > arr[largest])
                largest = right;
        }

        // swap if required
        if (largest != i) {
            std::swap(arr[i], arr[largest]);
            heapify(arr, n, largest);
        }
    }

};

#endif