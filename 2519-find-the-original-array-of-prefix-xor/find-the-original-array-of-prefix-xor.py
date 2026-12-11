class Solution:
    def findArray(self, pref: List[int]) -> List[int]:
        op = [pref[0]]

        for i in range(1, len(pref)):
            op.append(pref[i] ^ pref[i-1])

        return op