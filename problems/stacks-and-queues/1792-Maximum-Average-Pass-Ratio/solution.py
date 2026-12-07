# potd: 2024-12-15, 2025-09-01 (2x)
# meta: difficulty=medium, ac=74.1%, tags=array, greedy, heap-priority-queue
from typing import List
import heapq

class Solution:
    def maxAverageRatio(self, classes: List[List[int]], extraStudents: int) -> float:
        def delta(p, t): return (p+1)/(t+1) - p/t
        heap = [(-delta(p, t), p, t) for p,t in classes]
        heapq.heapify(heap)
        for _ in range(extraStudents):
            d,p,t = heapq.heappop(heap); p+=1; t+=1
            heapq.heappush(heap, (-delta(p,t), p, t))
        return sum(p/t for _,p,t in heap)/len(classes)