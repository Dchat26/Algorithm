def solution(msg):
    alp = {}
    for i in range(65, 91):
        alp[chr(i)] = i - 64

    answer = []
    idx, p = 0, 27
    while idx < len(msg):
        tempidx = idx + 1
        while tempidx <= len(msg) and msg[idx:tempidx] in alp:
            tempidx += 1
        w = msg[idx:tempidx - 1]
        answer.append(alp[w])

        if tempidx <= len(msg):
            alp[msg[idx:tempidx]] = p
            p += 1

        idx += len(w)

    return answer