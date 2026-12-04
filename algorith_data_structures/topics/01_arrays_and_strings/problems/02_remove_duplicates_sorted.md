# 02. Remove Duplicates from Sorted Array (LeetCode 26)

**Difficulty:** Easy  
**Pattern:** Two Pointers (Same Direction — Read / Write)

---

## Problem Statement

Given an integer array `nums` sorted in **non-decreasing order**, remove the duplicates **in-place** such that each unique element appears only **once**. The relative order of the elements should be kept the **same**.

Return `k`, the number of unique elements in `nums`. The first `k` elements of `nums` should hold the unique elements in sorted order. Elements beyond index `k - 1` do not matter.

### Examples
- **Example 1:** `nums = [1, 1, 2]` → `k = 2`, `nums` becomes `[1, 2, _]`
- **Example 2:** `nums = [0, 0, 1, 1, 1, 2, 2, 3, 3, 4]` → `k = 5`, `nums` becomes `[0, 1, 2, 3, 4, _, _, _, _, _]`

### Constraints
- `1 <= nums.length <= 3 * 10^4`
- `-100 <= nums[i] <= 100`
- `nums` is sorted in non-decreasing order

---

## 5-Step Thinking Guide (No Spoilers)

1. **Understand & Constrain**
   - Must modify `nums` **in-place** ($O(1)$ extra space).
   - What is the minimum array length (`1`)? How should a single-element array behave?
2. **State Invariants & Representation**
   - Because `nums` is sorted, all duplicates of any value are **adjacent** in contiguous memory.
   - Maintain a **write pointer** (`write`) such that `nums[0..write]` always contains strictly unique elements seen so far.
3. **Strategy & Pattern Matching**
   - *Naive baseline:* Allocate a second array or shift elements left every time a duplicate is found ($O(N^2)$).
   - *Guiding question:* With a `read` pointer scanning forward and a `write` pointer marking the end of the deduplicated prefix, when should `nums[read]` be copied to `nums[write]`?
4. **Dry Run**
   - Trace `nums = [0, 0, 1, 1, 2]` step by step: track `(read, write, nums)` after each iteration.
5. **Implementation & Complexity Audit**
   - Implement in [c/02_remove_duplicates_test.c](file:///home/manuel/Documents/labs/algorith_data_structures/topics/01_arrays_and_strings/c/02_remove_duplicates_test.c) (and Rust / TS).
   - Target: **$O(N)$ time**, **$O(1)$ space**.
