class Solution:
    def groupAnagrams(self, strs: list[str]) -> list[list[str]]:

        hashMap = defaultdict(list)

        for string in strs:
            freqList = [0] * 26
            for c in string:
                freqList[ord(c) - ord('a')] += 1
            hashMap[tuple(freqList)].append(string)
        
        return list(hashMap.values())