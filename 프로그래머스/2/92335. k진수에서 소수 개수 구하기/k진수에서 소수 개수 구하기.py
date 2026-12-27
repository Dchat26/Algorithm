def to_base(num, base):
    result = ""
    while num > 0:
        result = str(num % base) + result
        num //= base
    return result

def is_prime(x):
    if x < 2:
        return False
    i = 2
    while i * i <= x:
        if x % i == 0:
            return False
        i += 1
    return True

def solution(n, k):
    answer = 0
    for part in to_base(n, k).split('0'):
        if part and is_prime(int(part)):
            answer += 1
    return answer