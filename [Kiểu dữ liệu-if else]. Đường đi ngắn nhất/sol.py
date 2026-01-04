d1,d2,d3 = map(int,input().split())
def min_distance(d1, d2, d3):
    return min(d1 + d2 + d3,
               2 * (d1 + d2),
               2 * (d1 + d3),
               2 * (d2 + d3))
print(min_distance(d1,d2,d3))