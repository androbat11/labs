# 06. Product of Array Except Self (LeetCode 238)

**Difficulty:** Medium  
**Pattern:** Prefix & Suffix Products

---

## Problem Statement

Given an integer array `nums`, return an array `answer` such that `answer[i]` is equal to the product of all the elements of `nums` except `nums[i]`.

The product of any prefix or suffix of `nums` is **guaranteed** to fit in a 32-bit integer.

You must write an algorithm that runs in **$O(N)$ time** and **without using the division operation**.

### Examples
- **Example 1:** `nums = [1, 2, 3, 4]` → `[24, 12, 8, 6]`
- **Example 2:** `nums = [-1, 1, 0, -3, 3]` → `[0, 0, 9, 0, 0]`

### Constraints
- `2 <= nums.length <= 10^5`
- `-30 <= nums[i] <= 30`
- Follow-up: Can you solve it in **$O(1)$ extra space** (not counting the output array)?

---

## 5-Step Thinking Guide (No Spoilers)

1. **Understand & Constrain**
   - Division is forbidden (and zeros in `nums` would break naive division anyway).
   - $N \le 10^5$ → $O(N)$ time required.
2. **State Invariants & Representation**
   - For any index `i`, the product of everything except `nums[i]` splits cleanly into two independent parts:
     $$\text{answer}[i] = (\text{product of } \text{nums}[0..i-1]) \times (\text{product of } \text{nums}[i+1..n-1])$$
3. **Strategy & Pattern Matching**
   - *Naive baseline:* For each `i`, multiply all other elements ($O(N^2)$).
   - *Guiding question:*
     - Pass 1 (left → right): store the **prefix** product before `i` directly into `answer[i]`.
     - Pass 2 (right → left): maintain a single `int suffix = 1` variable and multiply it into `answer[i]`!
4. **Dry Run**
   - Trace `nums = [1, 2, 3, 4]` through Pass 1 and Pass 2.
   - Trace `nums = [-1, 1, 0, -3, 3]` to verify zeros work naturally.
5. **Implementation & Complexity Audit**
   - Implement in [c/06_product_except_self_test.c](file:///home/manuel/Documents/labs/algorith_data_structures/topics/01_arrays_and_strings/c/06_product_except_self_test.c) (and Rust / TS).
   - Target: **$O(N)$ time**, **$O(1)$ extra space** (excluding the returned `answer` buffer).
