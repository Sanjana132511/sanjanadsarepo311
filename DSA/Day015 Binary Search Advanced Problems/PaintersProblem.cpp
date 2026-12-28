// Painter 's Problem
#include <iostream>
#include <vector>
using namespace std;



bool isPossible(vector<int>arr, int n, int k, int mid){
    int PainterCount = 1;
    int paintSum = 0;
    for(int i = 0; i<n; i++ ){

        if(paintSum + arr[i] <= mid)
        {
            paintSum += arr[i] ; //C++ case-sensitive hai + semicolon missing
        }
        else{
            PainterCount++;

            if(PainterCount > k || arr[i] > mid){ //Reason: k painters ki total sankhya hai, jabki n boards ki sankhya hai.
                return false;

            } 
            paintSum = arr[i];

        }
    }
    return true; // Boolean lowercase hota hai
}



int allocate(vector<int> arr, int n, int k){ 
    if(n <=0 || k <= 0){  // Reason: Painter's Partition mein agar painters boards se zyada hain, toh extra painters idle reh sakte hain.
        return -1;
    }
    int s = 0;
    int sum = 0;
    for(int i = 0; i < n; i++){
        sum += arr[i]; //Semicolon missing
    }
    int e = sum;
    int ans = -1;
    int mid = s + (e - s) / 2;
    while(s <= e){ // While condition missing

        if(isPossible(arr, n ,k , mid)){
            ans = mid;
            e = mid - 1;

        }
        else
        {
           s = mid + 1;

        }

        mid = s + (e - s) / 2;

    }
    return ans;
}

int main() {
    vector<int> arr = {5, 5 , 5 , 5};
    int k = 2;

    cout << "Painter Allocation in Two Painter  = " << allocate(arr, arr.size(), k); //o/p: 10
  

    return 0;
}

