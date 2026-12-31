def solution(fees, records):
    fdict = {}
    indict = {}
    for i in records:
        t, n, p = i.split()
        
        h, m = t.split(':')
        time = int(h) * 60 + int(m)
        
        if p == "IN": 
            indict[n] = [time, "IN"]
        else:
            fdict[n] = fdict.get(n, 0) + (time - indict[n][0])
            indict[n][1] = "OUT"
    
    for key, values in indict.items():
        if values[1] == "IN":
            fdict[key] = fdict.get(key, 0) + (1439 - values[0])
    
    answer = []
    for key, total in sorted(fdict.items()):
        if total <= fees[0]:
            answer.append(fees[1])
        else:
            answer.append(fees[1] + -(-(total - fees[0]) // fees[2]) * fees[3])
    
    return answer
        