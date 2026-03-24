#ifndef BUBBLE_SORT_H
#define BUBBLE_SORT_H

#include <vector>
#include <algorithm>

class BubbleSort {
public:
    inline static int iterations = 0;

    static void sort(std::vector<int>& arr) {
        iterations = 0;
        int n = arr.size();

        for (int i = n - 1; i >= 0; i--) {
            bool swapped = false;

            for (int j = 0; j < i; j++) {
                iterations++;

                if (arr[j] > arr[j + 1]) {
                    std::swap(arr[j], arr[j + 1]);
                    swapped = true;
                }
            }
            
            // Break if already sorted
            if (!swapped) break;
        }
    }
};

#endif