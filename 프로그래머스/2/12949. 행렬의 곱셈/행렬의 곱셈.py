def solution(arr1, arr2):
    n, m, k = len(arr1), len(arr2), len(arr2[0])
    answer = [[0] * k for _ in range(n)]

    for i in range(n):
        for j in range(k):
            for t in range(m):
                answer[i][j] += arr1[i][t] * arr2[t][j]

    return answer