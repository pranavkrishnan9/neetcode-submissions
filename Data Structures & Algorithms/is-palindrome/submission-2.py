class Solution:
    def isPalindrome(self, s: str) -> bool:
        #given a string s, return true if it is a palindrome, false otherwise
        #two pointer approach
        left = 0
        right = len(s) - 1
        while left < right:
            if (not s[left].isalnum()):
                left += 1
                continue
            if (not s[right].isalnum()):
                right -= 1
                continue
            if (s[left].lower() != s[right].lower()):
                return False
            left+=1
            right-=1
        return True