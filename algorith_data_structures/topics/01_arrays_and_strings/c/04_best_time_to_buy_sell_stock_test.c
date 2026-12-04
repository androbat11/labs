#include <assert.h>
#include <stdio.h>

/**
 * Problem 04: Best Time to Buy and Sell Stock (LeetCode 121)
 * See: ../problems/04_best_time_to_buy_sell_stock.md
 */
static int max_profit(const int *prices, int prices_size) {
    (void)prices;
    (void)prices_size;
    // TODO: Implement in O(N) time and O(1) space.
    return 0;
}

int main(void) {
#if 0 // Change 0 to 1 once you implement max_profit
    int p1[] = {7, 1, 5, 3, 6, 4};
    assert(max_profit(p1, 6) == 5);

    int p2[] = {7, 6, 4, 3, 1};
    assert(max_profit(p2, 5) == 0);

    int p3[] = {5};
    assert(max_profit(p3, 1) == 0);

    printf("04_best_time_to_buy_sell_stock: PASS\n");
#else
    (void)max_profit;
    printf("04_best_time_to_buy_sell_stock: SKIP (TODO)\n");
#endif
    return 0;
}
