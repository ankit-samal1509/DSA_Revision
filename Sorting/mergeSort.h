#ifndef MERGE_SORT_H
#define MERGE_SORT_H

#include <vector>

class MergeSort {
public:
    inline static int iterations = 0;

    static void sort(std::vector<int>& arr) {
        iterations = 0;
        if (arr.empty()) return;
        mergeSort(arr, 0, arr.size() - 1);
    }

private:
    static void mergeSort(std::vector<int>& arr, int left, int right) {
        if (left >= right){
            return;
        } 
        
        int mid = left + (right - left) / 2;

        mergeSort(arr, left, mid);
        mergeSort(arr, mid + 1, right);

        merge(arr, left, mid, right);
        
    }

    static void merge(std::vector<int>& arr, int left, int mid, int right) {
        std::vector<int> L(arr.begin() + left, arr.begin() + mid + 1);
        std::vector<int> R(arr.begin() + mid + 1, arr.begin() + right + 1);

        size_t i = 0, j = 0;
        int k = left;

        while (i < L.size() && j < R.size()) {
            iterations++;

            if (L[i] <= R[j]) arr[k++] = L[i++];
            else arr[k++] = R[j++];
        }

        while (i < L.size()) {
            arr[k++] = L[i++];
            iterations++;
        }

        while (j < R.size()) {
            arr[k++] = R[j++];
            iterations++;
        }
    }
};

#endif