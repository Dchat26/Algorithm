def solution(target):
    scores = {}
    for i in range(1, 21):
        scores[i] = 1                               
        scores[i * 2] = max(scores.get(i * 2, 0), 0) 
        scores[i * 3] = max(scores.get(i * 3, 0), 0)
    scores[50] = 1                                  

    INF = float('inf')
    dp = [[INF, 0] for _ in range(target + 1)]
    dp[0] = [0, 0]

    for t in range(1, target + 1):
        for score, bonus in scores.items():
            if score > t:
                continue
            cnt = dp[t - score][0] + 1
            sb = dp[t - score][1] + bonus
            if cnt < dp[t][0] or (cnt == dp[t][0] and sb > dp[t][1]):
                dp[t] = [cnt, sb]

    return dp[target]