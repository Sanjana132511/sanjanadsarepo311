#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void selectionSort(vector<int>& arr, int n){ //void selectionSort
    for(int i = 0; i < n-1; i++){
        int minIndex = i ;
        for(int j = i+1; j<n; j++ ){
            if(arr[j] < arr[minIndex]) // miss ;
              minIndex = j ;
        }
        swap(arr[minIndex], arr[i]);
    }
}
int main(){
    vector<int> arr = {1,7,9,2,3,0};
    selectionSort(arr,arr.size());

    cout << "Selection  sort :";
    for(int i = 0; i<arr.size(); i++){
        cout << arr[i] << " ";
        
    }
    return 0;
}

//output 0 1 2 3 7 9