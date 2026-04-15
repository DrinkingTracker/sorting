#include "ascending.h"
#include <iostream>
#include <vector>
using namespace std;

void ascending::BubbleSort(vector<float>& array){
    int n = array.size();

    for(int i = 0 ; i < n - 1 ; i++){
        bool swapped = false;

        for(int j = 0 ; j < n - i - 1; j++){
            if(array[j] > array[j+1]){
                swap(array[j],array[j+1]);
                swapped = true;
            }
        }

        if(swapped == false){
            break;
        }
    }
}

void ascending::SelectionSort(vector<float>& array){
    int n = array.size();

    for(int i = 0 ; i < n - 1; i++){
        int minIndex = i;

        for(int j = i + 1 ; j < n ; j++){
            if(array[j] < array[minIndex]){
                minIndex = j;
            }
        }
        swap(array[i], array[minIndex]);
    }
}

void ascending::InsertionSort(vector<float>& array){
    int n = array.size();

    for(int i = 1 ; i < n; i++){
        int key = array[i];
        int j = i - 1;

        while(j >= 0 && array[j] > key){
            array[j + 1] = array[j];
            j--;
        }

        key = array[j + 1];
    }
}
// --------------------------------------------------- Merge Sort ------------------------------------------------
void ascending::MergeSort(vector<float>& array){
    if (array.empty()) return;
    MergeSortHelper(array, 0, array.size() - 1);
}

void ascending::MergeSortHelper(vector<float>& array, int left, int right){
    if (left < right) {
        int mid = left + (right - left) / 2;
        
        MergeSortHelper(array, left, mid);
        MergeSortHelper(array, mid + 1, right);
        Merge(array, left, mid, right);
    }
}

void ascending::Merge(vector<float>& array, int left, int mid,int right){
    int LeftArray_size = mid - left + 1;
    int RightArray_size = right - mid;

    // vector sementara untuk data kiri dan kanan
    vector<float> L(LeftArray_size), R(RightArray_size);

    // copy data dari array ke vector sementara L dan R 
    for(int i = 0 ; i < LeftArray_size ; i++) L[i] = array[left + i];
    for(int j = 0 ; j < RightArray_size ; j++) R[j] = array[mid + 1 + j];

    int i = 0, j = 0;
    int k = left;

    while(i < LeftArray_size && j < RightArray_size){
        if(L[i] <= R[j]){
            array[k] = L[i++];
        } else {
            array[k] = R[j++];
        }
        k++;
    }

    while(i < LeftArray_size) array[k++] = L[i++];
    while(j < RightArray_size) array[k++] = R[j++];
}

// ---------------------------------------------------------------------------------------------------------------
// --------------------------------------------------- Quick Sort ------------------------------------------------

void ascending::QuickSort(vector<float>& array, int low, int high){
    if (array.empty()) return;
    QuickSortHelper(array, 0, array.size() - 1);
}

void ascending::QuickSortHelper(vector<float>& array, int low, int high){
    if (low < high) {
        int pi = Partition(array, low, high);
        QuickSortHelper(array, low, pi - 1);
        QuickSortHelper(array, pi + 1, high);
    }
}

int ascending::Partition(vector<float>& array, int low, int high){
    float pivot = array[high];
    int i = (low - 1);

    for (int j = low; j <= high - 1; j++) {
        if (array[j] <= pivot) {
            i++;
            std::swap(array[i], array[j]);
        }
    }
    std::swap(array[i + 1], array[high]);
    return (i + 1);
}

// ---------------------------------------------------------------------------------------------------------------