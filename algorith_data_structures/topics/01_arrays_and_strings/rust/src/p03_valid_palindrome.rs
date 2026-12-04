/// Problem 03: Valid Palindrome (LeetCode 125)
/// See: ../../problems/03_valid_palindrome.md
pub fn is_palindrome(_s: &str) -> bool {
    // TODO: Implement in O(N) time and O(1) space.
    false
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    #[ignore = "TODO: remove #[ignore] once is_palindrome is implemented"]
    fn test_is_palindrome() {
        assert!(is_palindrome("A man, a plan, a canal: Panama"));
        assert!(!is_palindrome("race a car"));
        assert!(is_palindrome(" "));
        assert!(!is_palindrome("0P"));
    }
}
