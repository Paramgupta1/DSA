class Solution:
    def toggleLightBulbs(self, bulbs: list[int]) -> list[int]:
        op = []
        for i in bulbs:
            if i in op:
                op.remove(i)
            else:
                op.append(i)
        return sorted(op)