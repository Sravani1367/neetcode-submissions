class Solution:
    def lengthOfLastWord(self, s: str) -> int:
        a=s.split()
        n=len(a)
        return len(a[n-1])
        