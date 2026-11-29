import heapq

class Solution:
    def topKFrequent(self, nums: List[int], k: int) -> List[int]:
        
        count = defaultdict(int)
        minheap = []
        res = []

        for num in nums:
            count[num] += 1
        
        for num in count.keys():
            heapq.heappush(minheap, (count[num], num))
            while len(minheap) > k:
                heapq.heappop(minheap)
            
        for freq, num in minheap:
            res.append(num)
        
        return res

        
        
        

