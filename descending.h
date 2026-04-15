#pragma once
#include <vector>
using namespace std;

class descending {
public:
    static void BubbleSort(vector<float>& array);
    static void SelectionSort(vector<float>& array);
    static void InsertionSort(vector<float>& array);
    static void MergeSort(vector<float>& array);
    static void QuickSort(vector<float>& array, int low, int high);

private:
    //MergeSort
    static void MergeSortHelper(vector<float>& array, int left, int right);
    static void Merge(vector<float>& array, int left, int mid, int right);

    //QuickSort
    static void QuickSortHelper(vector<float>& array, int low, int high);
    static int Partition(vector<float>& array, int low, int high);
};