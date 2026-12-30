# Day16 Notes Selection Sort
Selection Sort ka use array ko ascending ya descending order mein sort karne ke liye hota hai.

🧠 Logic
i → Current position.
minIndex = i → Current element ko minimum assume karo.
j = i + 1 → Remaining array mein minimum search karo.
Agar arr[j] < arr[minIndex] → minIndex = j.
swap(arr[minIndex], arr[i]) → Minimum ko correct position par lao.
Repeat until sorted.
# Binary Search vs Selection Sort 🧠

| Feature | Binary Search | Selection Sort |
|---------|---------------|----------------|
| Work | Search element | Sort array |
| Logic | Mid → Compare → Half | Min → Swap → Repeat |
| Requirement | Sorted array | Unsorted bhi chalega |
| Best Time | O(1) | O(n²) |
| Worst Time | O(log n) | O(n²) |
| Space | O(1) | O(1) |

## 💡 Memory Tricks

### Binary Search
- `mid = start + (end-start)/2`
- Small → Right, Large → Left
- **Remember:** Divide into Half

### Selection Sort
- `minIndex = i`
- Find minimum → Swap with `i`
- **Remember:** Minimum First

## ⭐ Quick Revision
- **Binary Search:** Find element → O(log n)
- **Selection Sort:** Sort elements → O(n²)
- **Both:** O(1) extra space (iterative)
