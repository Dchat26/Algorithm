from collections import deque

def solution(x, y, n):
    visited = [False] * (y + 1)
    q = deque([(x, 0)])
    visited[x] = True

    while q:
        p, cnt = q.popleft()
        if p == y:
            return cnt

        for nxt in (p + n, p * 2, p * 3):
            if nxt <= y and not visited[nxt]:
                visited[nxt] = True
                q.append((nxt, cnt + 1))

    return -1