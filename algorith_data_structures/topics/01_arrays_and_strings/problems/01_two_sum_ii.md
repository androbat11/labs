# 01. Two Sum II — Input Array Is Sorted (LeetCode 167)

**Difficulty:** Easy / Medium  
**Pattern:** Two Pointers (Opposite Direction)

---

## Problem Statement

Given a **1-indexed** array of integers `numbers` that is already **sorted in non-decreasing order**, find two numbers such that they add up to a specific `target` number.

Return the indices of the two numbers, `index1` and `index2`, **added by one** as an integer array `[index1, index2]` of length 2 where `1 <= index1 < index2 <= numbers.length`.

You may **not** use the same element twice. Your solution must use only **$O(1)$ extra space**.

### Examples
- **Example 1:** `numbers = [2, 7, 11, 15]`, `target = 9` → `[1, 2]`
- **Example 2:** `numbers = [2, 3, 4]`, `target = 6` → `[1, 3]`
- **Example 3:** `numbers = [-1, 0]`, `target = -1` → `[1, 2]`

### Constraints
- `2 <= numbers.length <= 3 * 10^4`
- `-1000 <= numbers[i] <= 1000`
- `numbers` is sorted in non-decreasing order
- Exactly one valid solution exists

---

## 5-Step Thinking Guide (No Spoilers)

1. **Understand & Constrain**
   - With $N \le 3 \times 10^4$, an $O(N^2)$ nested loop checks $\approx 4.5 \times 10^8$ pairs in the worst case. What target time complexity should we aim for?
   - Notice the **1-indexed** output requirement vs. **0-indexed** arrays in C/Rust/TS.
2. **State Invariants & Representation**
   - You are limited to $O(1)$ extra space (no hash map).
   - What property does `numbers` already have that lets us eliminate candidates without storing extra data?
3. **Strategy & Pattern Matching**
   - *Naive baseline:* Fix `i`, scan `j` from `i + 1` to `n - 1`. What work is redundant here?
   - *Guiding question:* Place `left = 0` and `right = n - 1`. If `numbers[left] + numbers[right] > target`, why can we safely discard `right` forever? What if the sum is `< target`?
4. **Dry Run**
   - Trace `numbers = [2, 3, 4, 8, 11]`, `target = 11` by hand: write `(left, right, sum, action)` at each step.
5. **Implementation & Complexity Audit**
   - Implement in [c/01_two_sum_ii_test.c](file:///home/manuel/Documents/labs/algorith_data_structures/topics/01_arrays_and_strings/c/01_two_sum_ii_test.c) (and Rust / TS).
   - Target: **$O(N)$ time**, **$O(1)$ space**.
