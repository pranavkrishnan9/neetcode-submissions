class Solution:
    def isAnagram(self, s: str, t: str) -> bool:
        #input = string s, string t
        #output = true if the two strings are anagrams of each other, false otherwise
        if len(s) != len(t):
            return False
        count_s = {}
        count_t = {}
        s = sorted(s)
        t = sorted(t)
        for i in range(len(s)):
            count_s[s[i]] = count_s.get(s[i], 0) + 1
            count_t[t[i]] = count_t.get(t[i], 0) + 1
        if count_s != count_t:
            return False
        return True
            