#ifndef INSERTION_SORT_H
#define INSERTION_SORT_H

#include <vector>

class InsertionSort {
public:
    inline static int iterations = 0;

    static void sort(std::vector<int>& arr) {
        iterations = 0;
        int n = arr.size();

        for (int i = 1; i < n; i++) {
            int key = arr[i];
            int j = i - 1;

            while (j >= 0 && arr[j] > key) {
                iterations++;
                arr[j + 1] = arr[j];
                j--;
            }

            if (j >= 0) iterations++;

            arr[j + 1] = key;
        }
    }
};

#endif