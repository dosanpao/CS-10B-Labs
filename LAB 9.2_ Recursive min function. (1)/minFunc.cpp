#include "minFunc.h"

const int * min(const int arr[], int arrSize) {
    if (arrSize == 0) {
        return nullptr;
    }
    if (arrSize == 1) {
        return &arr[0];
    }
    else {
        const int* currMin = min(arr + 1, arrSize - 1);
        if (*currMin <= arr[0]) {
            return currMin;
        }
        return &arr[0];
    }
}