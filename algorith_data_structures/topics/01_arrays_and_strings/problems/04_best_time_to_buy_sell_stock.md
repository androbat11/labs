# 04. Best Time to Buy and Sell Stock (LeetCode 121)

**Difficulty:** Easy  
**Pattern:** Single-Pass Running Minimum / Greedy

---

## Problem Statement

You are given an array `prices` where `prices[i]` is the price of a given stock on the `i`-th day.

You want to maximize your profit by choosing a **single day** to buy one stock and choosing a **different day in the future** to sell that stock.

Return the **maximum profit** you can achieve from this transaction. If you cannot achieve any profit, return `0`.

### Examples
- **Example 1:** `prices = [7, 1, 5, 3, 6, 4]` → `5` (buy at `1`, sell at `6`)
- **Example 2:** `prices = [7, 6, 4, 3, 1]` → `0` (no profitable transaction)

### Constraints
- `1 <= prices.length <= 10^5`
- `0 <= prices[i] <= 10^4`

---

## 5-Step Thinking Guide (No Spoilers)

1. **Understand & Constrain**
   - $N \le 10^5$, so $O(N^2)$ will time out. Target $O(N)$ time, $O(1)$ space.
   - Edge case: strictly decreasing prices, or array of length `1`.
2. **State Invariants & Representation**
   - You can only sell **after** you buy (`buy_day < sell_day`).
   - As you scan day `i` left-to-right, what is the **single best buy price** you could have picked on any day `< i`?
3. **Strategy & Pattern Matching**
   - *Naive baseline:* For each buy day `i`, check every future sell day `j > i` ($O(N^2)$).
   - *Guiding question:* If you track `min_price_so_far` and `max_profit` in one sequential pass (great CPU cache locality!), how do you update each on day `i`?
4. **Dry Run**
   - Trace `prices = [7, 1, 5, 3, 6, 4]` with `(day, price, min_price_so_far, max_profit)`.
5. **Implementation & Complexity Audit**
   - Implement in [c/04_best_time_to_buy_sell_stock_test.c](file:///home/manuel/Documents/labs/algorith_data_structures/topics/01_arrays_and_strings/c/04_best_time_to_buy_sell_stock_test.c) (and Rust / TS).
   - Target: **$O(N)$ time**, **$O(1)$ space**.
