/// Problem 06: Product of Array Except Self (LeetCode 238)
/// See: ../../problems/06_product_of_array_except_self.md
pub fn product_except_self(_nums: &[i32]) -> Vec<i32> {
    // TODO: Implement in O(N) time without division, O(1) extra space.
    Vec::new()
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    #[ignore = "TODO: remove #[ignore] once product_except_self is implemented"]
    fn test_product_except_self() {
        assert_eq!(product_except_self(&[1, 2, 3, 4]), vec![24, 12, 8, 6]);
        assert_eq!(
            product_except_self(&[-1, 1, 0, -3, 3]),
            vec![0, 0, 9, 0, 0]
        );
    }
}
