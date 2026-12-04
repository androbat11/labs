/// Problem 02: Remove Duplicates from Sorted Array (LeetCode 26)
/// See: ../../problems/02_remove_duplicates_sorted.md
pub fn remove_duplicates(_nums: &mut Vec<i32>) -> usize {
    // TODO: Implement in-place in O(N) time and O(1) space.
    0
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    #[ignore = "TODO: remove #[ignore] once remove_duplicates is implemented"]
    fn test_remove_duplicates() {
        let mut a1 = vec![1, 1, 2];
        assert_eq!(remove_duplicates(&mut a1), 2);
        assert_eq!(&a1[..2], &[1, 2]);

        let mut a2 = vec![0, 0, 1, 1, 1, 2, 2, 3, 3, 4];
        let k2 = remove_duplicates(&mut a2);
        assert_eq!(k2, 5);
        assert_eq!(&a2[..k2], &[0, 1, 2, 3, 4]);

        let mut a3 = vec![42];
        assert_eq!(remove_duplicates(&mut a3), 1);
        assert_eq!(&a3[..1], &[42]);
    }
}
