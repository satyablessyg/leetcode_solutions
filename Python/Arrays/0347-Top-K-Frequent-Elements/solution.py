from collections import Counter #imports Python’s built-in frequency-counting dictionary from the standard library collections
class Solution:
    def topKFrequent(self, nums: list[int], k: int) -> list[int]:
        freq=Counter(nums)
        arr=list(freq.items())
        n=len(arr)
        for i in range(n):
            max=i
            for j in range(i+1,n):
                if arr[j][1]>arr[max][1]:
                    max=j
            arr[i],arr[max]=arr[max],arr[i]
        return [arr[i][0] for i in range(k)]

#nums = [1, 1, 1, 2, 2, 3] freq = Counter(nums)Result: Counter({1: 3, 2: 2, 3: 1}) 


        