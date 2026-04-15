#include "descending.h"
#include <iostream>
#include <vector>
using namespace std;

void descending::BubbleSort(vector<float>& array){
    int n = array.size(); // ukuran bukan index

    for(int i = 0 ; i < n - 1 ; i++){
        bool swapped = false;

        for(int j = 0 ; j < n ; j++){
            if(array[j] < array[j+1]){
                swap(array[j],array[j+1]);
                swapped = true;
            }
        }

        if(swapped == false){
            break;
        }
    }
}

void descending::SelectionSort(vector<float>& array){

}

void descending::InsertionSort(vector<float>& array){

}

void descending::MergeSort(vector<float>& array, int left, int mid,int right){

}

void descending::QuickSort(vector<float>& array, int left, int right){

}

