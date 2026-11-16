def solution(clothes):
    cdict = {}
    for name, kind in clothes:
        cdict[kind] = cdict.get(kind, 0) + 1

    answer = 1
    for cnt in cdict.values():
        answer *= cnt + 1
        
    return answer - 1