#ifndef QUICK_SORT_H
#define QUICK_SORT_H

#include <vector>
#include <algorithm>

class QuickSort {
public:
    inline static int iterations = 0;

    static void sort(std::vector<int>& arr) {
        iterations = 0;
        if (arr.empty()) return;
        quickSort(arr, 0, arr.size() - 1);
    }

private:
    static void quickSort(std::vector<int>& arr, int low, int high) {
        if (low >= high){
            return;
        } 
        
        int p = partition(arr, low, high);

        quickSort(arr, low, p - 1);
        quickSort(arr, p + 1, high);    
        
    }

    static int partition(std::vector<int>& arr, int low, int high) {
        int pivot = arr[high];
        int i = low;
        for(int j = low; j < high ; j++){
            iterations++;
            if(arr[j] < pivot){
                std::swap(arr[j], arr[i]);
                i++;
            }
        }
        std::swap(arr[i], arr[high]);
        return i;
    }
};

#endif