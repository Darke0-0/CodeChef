arr = [1,3,1,4,5,6,4,8,3]

st = set(arr)

dct = {}
for i in st:
    dct[i] = 0
mx = 0

for i in range(len(arr)):
    if dct[arr[i]] == 0:
        dct[arr[i]] = i
    else:
        df = i - dct[arr[i]]
        if mx < df:
            mx = df 

print(mx)