/// Problem 04: Best Time to Buy and Sell Stock (LeetCode 121)
/// See: ../../problems/04_best_time_to_buy_sell_stock.md
pub fn max_profit(_prices: &[i32]) -> i32 {
    // TODO: Implement in O(N) time and O(1) space.
    0
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    #[ignore = "TODO: remove #[ignore] once max_profit is implemented"]
    fn test_max_profit() {
        assert_eq!(max_profit(&[7, 1, 5, 3, 6, 4]), 5);
        assert_eq!(max_profit(&[7, 6, 4, 3, 1]), 0);
        assert_eq!(max_profit(&[5]), 0);
    }
}
