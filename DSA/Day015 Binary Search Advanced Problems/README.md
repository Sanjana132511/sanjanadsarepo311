# Day15 Notes
📚 Book Allocation Problem
Problem -1 Statement

You are given an array arr of n integers, where arr[i] represents the number of pages in the i-th book.

You are also given an integer m, representing the number of students.

Your task is to allocate all the books among m students such that the maximum number of pages allocated to any student is minimized.

Conditions
Each book must be allocated to exactly one student.
Each student must receive at least one book.
Books must be allocated in contiguous order.
A book cannot be divided between two students.
If m > n, return -1.
Example 1

Input:

arr = {10, 20, 30, 40, 50}
n = 5
m = 2

Output:

90

Explanation:

Student 1: {10, 20, 30} = 60 pages

Student 2: {40, 50} = 90 pages

Maximum pages = 90

This is the minimum possible maximum number of pages.

Example 2

Input:

arr = {12, 34, 67, 90}
n = 4
m = 2

Output:

113
Example 3

Input:

arr = {10, 20, 30}
n = 3
m = 4

Output:

-1

Explanation: There are 3 books and 4 students. Each student must receive at least one book, so allocation is impossible.

Function Signature
int allocate(vector<int> arr, int n, int m);
 
Constraints
1 <= n <= 10^5
1 <= m <= 10^5
1 <= arr[i] <= 10^4
Expected Complexity
Time Complexity: O(n × log(sum of pages))
Auxiliary Space Complexity: O(1) (if the array is passed by reference)

NOTES: Implement the allocate() function to return the minimum possible maximum number of pages allocated to any student.


🎨 Painter's Partition Problem
Problem-2 Statement

You are given an array arr of n integers, where arr[i] represents the length of the i-th board.

You are also given an integer k, representing the number of painters.

Your task is to allocate all the boards among k painters such that the maximum time taken by any painter is minimized.

Assume that each painter takes 1 unit of time to paint 1 unit length of a board.

Conditions:
Each board must be painted by exactly one painter.
A painter can paint only contiguous boards.
A board cannot be divided between two painters.
All painters work simultaneously.
Each painter paints at the same speed.
A painter may remain idle if there are more painters than boards.
Example 1

Input:

arr = {10, 20, 30, 40, 50}
n = 5
k = 2

Output:

90

Explanation:

Painter 1: {10, 20, 30} = 60 units of time

Painter 2: {40, 50} = 90 units of time

Maximum time = 90

This is the minimum possible maximum time required to paint all boards.

Example 2

Input:

arr = {10, 20, 30, 40}
n = 4
k = 2

Output:

60

Explanation:

Painter 1: {10, 20, 30} = 60 units of time

Painter 2: {40} = 40 units of time

Maximum time = 60

Example 3

Input:

arr = {5, 10, 15, 20}
n = 4
k = 3

Output:

20

Explanation:

Painter 1: {5, 10} = 15 units of time

Painter 2: {15} = 15 units of time

Painter 3: {20} = 20 units of time

Maximum time = 20

Example 4

Input:

arr = {10, 20, 30}
n = 3
k = 4

Output:

30

Explanation:

There are 3 boards and 4 painters.

Three painters can paint one board each, while the fourth painter remains idle.

Minimum time required = 30.

Function Signature
int paintersPartition(vector<int> arr, int n, int k);
Constraints
1 <= n <= 10^5
1 <= k <= 10^5
1 <= arr[i] <= 10^4
Expected Complexity
Time Complexity: O(n × log(sum of board lengths))
Auxiliary Space Complexity: O(1) (if the array is passed by reference)

NOTES : Implement the paintersPartition() function to return the minimum possible time required to paint all boards using at most k painters.


🐄 Aggressive Cows Problem
Problem Statement

You are given an array stalls of n integers, where stalls[i] represents the position of the i-th stall.

You are also given an integer k, representing the number of cows.

Your task is to place all k cows in the stalls such that the minimum distance between any two cows is maximized.

In other words, you need to find the largest possible minimum distance between any two cows.

Conditions
Each stall can accommodate only one cow.
All k cows must be placed in different stalls.
Cows can be placed in any available stall.
The stalls may be given in unsorted order.
The distance between two cows is the absolute difference between their stall positions.
If k > n, return -1.
Example 1

Input:

stalls = {1, 2, 4, 8, 9}
n = 5
k = 3

Output:

3

Explanation:

We need to place 3 cows in 5 stalls.

One optimal placement is:

Cow 1 → Position 1
Cow 2 → Position 4
Cow 3 → Position 8

Distances:

Cow 1 to Cow 2 = 4 - 1 = 3
Cow 2 to Cow 3 = 8 - 4 = 4

Minimum distance = 3

This is the maximum possible minimum distance.

Example 2

Input:

stalls = {4, 2, 1, 3, 6}
n = 5
k = 2

Output:

5

Explanation:

After sorting:

stalls = {1, 2, 3, 4, 6}
 

Place cows at:

Cow 1 → Position 1
Cow 2 → Position 6

Distance:

6 - 1 = 5

Maximum minimum distance = 5

Example 3

Input:

stalls = {1, 2, 3, 4, 5}
n = 5
k = 3

Output:

2

Explanation:

Place cows at:

Cow 1 → Position 1
Cow 2 → Position 3
Cow 3 → Position 5

Distances:

Cow 1 to Cow 2 = 2
Cow 2 to Cow 3 = 2

Minimum distance = 2

This is the maximum possible minimum distance.

Example 4

Input:

stalls = {1, 5, 10}
n = 3
k = 4

Output:

-1

Explanation:

There are only 3 stalls and 4 cows.

Since each stall can accommodate only one cow, placing all cows is impossible.

Function Signature
int aggressiveCows(vector<int> stalls, int n, int k);
Constraints
2 <= n <= 10^5
2 <= k <= 10^5
1 <= stalls[i] <= 10^9
All stall positions are distinct.
Expected Complexity
Time Complexity: O(n log n + n log D), where D is the difference between the maximum and minimum stall positions.
Auxiliary Space Complexity: O(log n) or implementation-dependent for sorting.

NOTES : Implement the aggressiveCows() function to return the maximum possible minimum distance between any two cows.

🧠 3 Problems: trick
📚 1. Book Allocation

Pages Add → Student Change
Minimize Maximum
Possible → LEFT ⬅️
🎨 2. Painter's Partition

Length Add → Painter Change
Minimize Maximum
Possible → LEFT ⬅️
🐄 3. Aggressive Cows

Sort → Distance Check → Cow Place
Maximize Minimum
Possible → RIGHT ➡️
⭐ Golden Rule
Book + Painter: true → e = mid - 1
Aggressive Cows: true → s = mid + 1
✅ Yaad Rakho: MIN → LEFT | MAX → RIGHT