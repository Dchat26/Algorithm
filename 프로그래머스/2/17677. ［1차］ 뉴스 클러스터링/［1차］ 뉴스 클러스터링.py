def solution(str1, str2):
    st1 = []
    st2 = []
    for i in range(len(str1) - 1):
        a = str1[i].lower()
        b = str1[i+1].lower()
        if ('a' <= a <= 'z' and 'a' <= b <= 'z'):
            st1.append(a + b)
    
    for i in range(len(str2) - 1):
            a = str2[i].lower()
            b = str2[i+1].lower()
            if ('a' <= a <= 'z' and 'a' <= b <= 'z'):
                st2.append(a + b)
    
    N = []
    U = []
    NUset = set()
    for i in st1:
        if i not in NUset and i in st2:
            for j in range(min(st1.count(i), st2.count(i))):
                N.append(i)
            for j in range(max(st1.count(i), st2.count(i))):
                U.append(i)
            
            NUset.add(i)
    
    for i in st2:
        if i not in NUset and i in st1:
            for j in range(min(st1.count(i), st2.count(i))):
                N.append(i)
            for j in range(max(st1.count(i), st2.count(i))):
                U.append(i)
            
            NUset.add(i)
    
    for i in st1:
        if i not in NUset:
            U.append(i)
    
    for i in st2:
        if i not in NUset:
            U.append(i)
    
    if len(N) == 0 and len(U) == 0:
        return 65536
    else:
        return (int)(len(N) / len(U) * 65536)
