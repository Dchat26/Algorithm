def solution(numbers):
    answer = [-1] * len(numbers)
    stack = []                          # 뒷 큰수를 아직 못 찾은 인덱스들

    for i, num in enumerate(numbers):
        while stack and numbers[stack[-1]] < num:
            answer[stack.pop()] = num   # 지금 원소가 뒷 큰수
        stack.append(i)

    return answer