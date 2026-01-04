n, k = map(int, input().split())
a = list(map(int, input().split()))
freq = dict()
for num in a:
    freq[num] = freq.get(num, 0) + 1
count = 0
for num in freq:
    target = k - num
    if target in freq:
        if target == num:
            count += freq[num] * (freq[num] - 1) // 2
        elif target > num:
            count += freq[num] * freq[target]
print(count)