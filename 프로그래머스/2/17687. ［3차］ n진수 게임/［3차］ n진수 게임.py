def to_base(num, base):
    digits = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ"
    if num == 0:
        return "0"
    result = ""
    while num > 0:
        result = digits[num % base] + result
        num //= base
    return result


def solution(n, t, m, p):
    game = ""
    num = 0
    while len(game) < t * m:
        game += to_base(num, n)
        num += 1
        
    return game[p - 1::m][:t]