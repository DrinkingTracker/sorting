#pragma once
#include <vector>
using namespace std;

class descending {
public:
    static void BubbleSort(vector<float>& array);
    static void SelectionSort(vector<float>& array);
    static void InsertionSort(vector<float>& array);
    static void MergeSort(vector<float>& array, int left, int mid, int right);
    static void QuickSort(vector<float>& array, int low, int high);
};