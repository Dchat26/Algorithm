from collections import deque

def solution(begin, target, words):
    wdict = {}
    for idx, i in enumerate(words):
        wdict[i] = idx
        
    s = [0] * len(words)
    q = deque([begin])
    while q:
        p = q.popleft()
        for i in words:
            if s[wdict[i]] == 0:
                cnt = 0
                for j, k in zip(p, i):
                    if j != k:
                        cnt += 1
                
                if cnt == 1:
                    if p == begin:
                        s[wdict[i]] = 1
                    else:
                        s[wdict[i]] = s[wdict[p]] + 1
                    
                    q.append(i)
    
    if target in words:
        return s[wdict[target]]
    else:
        return 0