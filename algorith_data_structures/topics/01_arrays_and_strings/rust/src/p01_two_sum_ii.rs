/// Problem 01: Two Sum II - Input Array Is Sorted (LeetCode 167)
/// See: ../../problems/01_two_sum_ii.md

/*
  * Understand: We're supposed to return the indexes of the values
  * that adding up, give the target value. 

  * State Representation: O(1) should be the value returned.
  * Strategy:
      - Iterate through the array.
      - 
*/
pub fn two_sum_ii(_numbers: &[i32], _target: i32) -> Vec<i32> {
    // TODO: Implement in O(N) time and O(1) extra space.
    //
    vec![]
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn test_two_sum_ii() {
        assert_eq!(two_sum_ii(&[2, 7, 11, 15], 9), vec![1, 2]);
        assert_eq!(two_sum_ii(&[2, 3, 4], 6), vec![1, 3]);
        assert_eq!(two_sum_ii(&[-1, 0], -1), vec![1, 2]);
    }
}
