from collections import deque

def solution(n, wires):
    graph = [[] for _ in range(n + 1)]
    for a, b in wires:
        graph[a].append(b)
        graph[b].append(a)

    def count(start, cut_a, cut_b):
        visited = [False] * (n + 1)
        visited[start] = True
        q = deque([start])
        cnt = 1
        while q:
            cur = q.popleft()
            for nxt in graph[cur]:
                if (cur == cut_a and nxt == cut_b) or (cur == cut_b and nxt == cut_a):
                    continue
                if not visited[nxt]:
                    visited[nxt] = True
                    cnt += 1
                    q.append(nxt)
        return cnt

    answer = n
    for a, b in wires:
        cnt = count(a, a, b) 
        answer = min(answer, abs(n - 2 * cnt))
    return answer