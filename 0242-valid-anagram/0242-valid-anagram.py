class Solution:
    def isAnagram(self, s: str, t: str) -> bool:

        # key = char
        # value = frequency of that char
        hashMap = {}

        for c in s:
            if c not in hashMap:
                hashMap[c] = 1
            else:
                hashMap[c] += 1
        
        for c in t:
            if c not in hashMap:
                return False
            hashMap[c] -= 1
        
        for c in hashMap:
            if hashMap[c] != 0:
                return False
        
        return True