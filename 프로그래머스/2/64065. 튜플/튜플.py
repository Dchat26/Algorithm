def solution(s):
    slist = [list(map(int, i.strip('{}').split(','))) for i in s.split('},{')]
    slist.sort(key=lambda x: len(x))
    
    answer = []
    for i in slist:
        for j in i:
            if not j in answer:
                answer.append(j)
    
    return answer