
#include <iostream>
using namespace std;

class Solution {
public:

    int BinarySearch(int n) {
        int s = 0;
        int e = n;

        long long int ans = -1;

        while (s <= e) {
            long long int mid = s + (e - s) / 2;
            long long int sqr = mid * mid;

            if (sqr == n) {
                return mid;
            }
            else if (sqr < n) {
                ans = mid;
                s = mid + 1;
            }
            else {
                e = mid - 1;
            }
        }

        return ans;
    }

    double morePrecision(int n, int precision, int tempSol) {
        double factor = 1;
        double ans = tempSol;

        for (int i = 0; i < precision; i++) {
            factor = factor / 10;

            for (double j = ans; j * j < n; j = j + factor) {
                ans = j;
            }
        }

        return ans;
    }
};

int main() {

    int n;

    cout << "Enter the number: ";
    cin >> n;

    Solution obj;

    int tempSol = obj.BinarySearch(n);

    cout << "Answer is "
         << obj.morePrecision(n, 3, tempSol)
         << endl;  //100 sqr 10 37 sqr 6.082 

    return 0;
}