// Aggressive Cows
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

bool isPossible(vector<int> &stalls, int k, int mid , int n){
    
    int CowCount = 1;
    int lastPos = stalls[0];
    for(int i = 1; i < n; i++ ){

        if(stalls[i] - lastPos >= mid)
        {
           CowCount++; //C++ case-sensitive hai + semicolon missing
           if(CowCount == k)
           {
             return true;
           }  
           lastPos = stalls[i];     
        }
       
    }
    return false; // Boolean lowercase hota hai
}

int aggressive(vector<int>&stalls, int k ){
    int n = stalls.size();
    if (k > n || k < 2) {
        return -1;
    }

    sort(stalls.begin(),stalls.end());
    int s = 0;
    int e = stalls[n-1] - stalls[0];
    int ans = -1;
    int mid = s + (e - s) / 2;
    while(s <= e){ // While condition missing

        if(isPossible(stalls, k , mid, n)){
            ans = mid;
            s = mid + 1;

        }
        else
        {
           e = mid - 1;

        }

        mid = s + (e - s) / 2;

    }
    return ans;
}
int main() {
    vector<int> arr = {4, 2, 1, 3, 6};
    int k = 2;

    cout << "Aggressive Cows in Two Cows = " << aggressive(arr, k); // // Main mein wrong function call 
     //output  5

    return 0;
}