import heapq

def solution(jobs):
    n = len(jobs)
    jobs = sorted(jobs)
    heap = []
    i = 0       
    time = 0                
    total = 0  
    done = 0
    while done < n:
        while i < n and jobs[i][0] <= time:
            req, dur = jobs[i]
            heapq.heappush(heap, (dur, req, i))
            i += 1

        if heap:
            dur, req, _ = heapq.heappop(heap)
            time += dur
            total += time - req
            done += 1
        else:
            time = jobs[i][0] 

    return total // n