from collections import defaultdict

def solution(tickets):
    graph = defaultdict(list)
    for a, b in tickets:
        graph[a].append(b)
    for k in graph:
        graph[k].sort()

    path = ["ICN"]
    def dfs(cur):
        if len(path) == len(tickets) + 1:
            return True
        
        for i in range(len(graph[cur])):
            nxt = graph[cur].pop(i)
            path.append(nxt)
            if dfs(nxt):
                return True
            path.pop()
            graph[cur].insert(i, nxt)
        return False

    dfs("ICN")
    return path