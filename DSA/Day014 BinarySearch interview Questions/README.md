# Day14 Notes
squr x 69 problem of leetcode 
pivot 
search roted array 
README - Day 14 Notes
Problems Covered
1. Sqrt(x) - LeetCode 69

Concept: Binary Search

Find square root of a non-negative integer.
Return only integer part.
Use Binary Search on range [0, x].
Store answer when mid * mid < x.

Time Complexity: O(log n)
 Space Complexity: O(1)

2. Pivot Element in Array

Concept: Binary Search

Pivot element is the smallest element in a rotated sorted array.

Example:

Plain Text
Input: 7 9 1 2 3
 
Pivot = 1
Index = 2

Logic:

C++
if(arr[mid] >= arr[0])
s = mid + 1;
else
e = mid;

Time Complexity: O(log n)

3. Search in Rotated Sorted Array

Concepts Used

Find Pivot
Binary Search

Steps:

Find Pivot Index.
Check target lies in which sorted part.
Apply Binary Search.

Example:

Plain Text
Array = [7,8,1,2,3,4,5]
Target = 3
 
Output = 4

Time Complexity: O(log n)
 Space Complexity: O(1)

Concepts Learned

✅ Binary Search on Answer

✅ Square Root using Binary Search

✅ Pivot Element Finding

✅ Rotated Sorted Array

✅ Applying Binary Search on Different Ranges

Key Formula
C++
mid = s + (e - s) / 2;

Used to avoid integer overflow.

Files
Plain Text
01_sqrt_x.cpp
02_pivot_element.cpp
03_search_rotated_sorted_array.cpp
README.md
Short Notes
Sqrt(x) → Binary Search on answer.
Pivot → Smallest element in rotated array.
Search Rotated Array → Pivot + Binary Search.
Most important formula:
C++
mid = s + (e - s) / 2;
