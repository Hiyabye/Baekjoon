lst = []

for i in range(0, 10):
  n = int(input())
  n %= 42
  if n in lst:
    continue
  else:
    lst.append(n)

count = 0
for num in lst:
  count += 1

print(count)