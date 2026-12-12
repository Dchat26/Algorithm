import heapq

def solution(operations):
    min_q = []
    max_q = []
    for i in operations:
        a, b = i.split()
        if a == 'I':
            num = int(b)
            heapq.heappush(min_q, num)
            heapq.heappush(max_q, -num)
        elif min_q and a == 'D':
            if b == '1':
                num = -heapq.heappop(max_q)
                min_q.remove(num)
                heapq.heapify(min_q)
            else:
                num = heapq.heappop(min_q)
                max_q.remove(-num)
                heapq.heapify(max_q)

    if min_q:
        return [-max_q[0], min_q[0]]
    return [0, 0]