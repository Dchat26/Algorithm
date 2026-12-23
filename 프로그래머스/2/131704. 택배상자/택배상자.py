def solution(order):
    olen = len(order)
    stack = []
    contain = [i for i in range(olen, 0, -1)]
    answer = 0
    for i in order:
        is_TF = 1
        while True:
            if contain:
                if contain[-1] == i:
                    contain.pop()
                    answer += 1
                    is_TF = 0
                    break
                elif stack and stack[-1] == i:
                    stack.pop()
                    answer += 1
                    is_TF = 0
                    break
                else:
                    stack.append(contain.pop())
            else:
                if stack[-1] == i:
                    stack.pop()
                    answer += 1
                    is_TF = 0
                    break
                else:
                    break
                    
        if is_TF: break
    
    return answer
            