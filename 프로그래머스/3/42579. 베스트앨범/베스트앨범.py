def solution(genres, plays):
    gdict = {}
    songs = {}
    for i, (g, p) in enumerate(zip(genres, plays)):
        gdict[g] = gdict.get(g, 0) + p
        songs.setdefault(g, []).append((p, i))

    result = []
    for g in sorted(gdict, key=lambda x: -gdict[x]):
        best = sorted(songs[g], key=lambda x: (-x[0], x[1]))
        result += [i for p, i in best[:2]]

    return result