def solution(topping):
    t1 = {}
    t2 = {}
    for t in topping:
        t2[t] = t2.get(t, 0) + 1

    kind1, kind2 = 0, len(t2)
    answer = 0
    for t in topping:
        t1[t] = t1.get(t, 0) + 1
        if t1[t] == 1:
            kind1 += 1

        t2[t] -= 1
        if t2[t] == 0:
            kind2 -= 1

        if kind1 == kind2:
            answer += 1

    return answer