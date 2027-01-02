from typing import List
class Solution:
    def gardenNoAdj(self, n: int, paths: list[list[int]]) -> list[int]:
        graph=[[] for _ in range(n)]
        for u, v in paths:
            graph[u-1].append(v-1)
            graph[v-1].append(u-1)
        answer = [0]*n
        for i in range(n):
            used = {answer[neighbor] for neighbor in graph[i]}
            for c in range(1,5):
                if c not in used:
                    answer[i]=c
                    break
        return answer