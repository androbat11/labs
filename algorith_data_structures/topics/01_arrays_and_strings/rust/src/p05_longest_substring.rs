/// Problem 05: Longest Substring Without Repeating Characters (LeetCode 3)
/// See: ../../problems/05_longest_substring_without_repeating.md
pub fn length_of_longest_substring(_s: &str) -> usize {
    // TODO: Implement in O(N) time using a sliding window.
    0
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    #[ignore = "TODO: remove #[ignore] once length_of_longest_substring is implemented"]
    fn test_longest_substring() {
        assert_eq!(length_of_longest_substring("abcabcbb"), 3);
        assert_eq!(length_of_longest_substring("bbbbb"), 1);
        assert_eq!(length_of_longest_substring("pwwkew"), 3);
        assert_eq!(length_of_longest_substring("abba"), 2);
        assert_eq!(length_of_longest_substring(""), 0);
    }
}
