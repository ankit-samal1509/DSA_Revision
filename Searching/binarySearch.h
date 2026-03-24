#ifndef BINARY_SEARCH_H
#define BINARY_SEARCH_H

#include <vector>
using namespace std;

class BinarySearch {
public:
    inline static int iterations = 0;

    // Iterative
    static int iterative(const vector<int>& arr, int target) {
        iterations = 0;

        int left = 0, right = arr.size() - 1;

        while (left <= right) {
            iterations++;

            int mid = left + (right - left) / 2;

            if (arr[mid] == target)
                return mid;
            else if (arr[mid] < target)
                left = mid + 1;
            else
                right = mid - 1;
        }

        return -1;
    }

    // Recursive
    static int recursive(const vector<int>& arr, int target) {
        iterations = 0;
        return helper(arr, target, 0, arr.size() - 1);
    }

private:
    static int helper(const vector<int>& arr, int target, int left, int right) {
        if (left > right)
            return -1;

        iterations++;

        int mid = left + (right - left) / 2;

        if (arr[mid] == target)
            return mid;
        else if (arr[mid] < target)
            return helper(arr, target, mid + 1, right);
        else
            return helper(arr, target, left, mid - 1);
    }
};

#endif