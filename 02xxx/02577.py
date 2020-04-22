a = int(input())
b = int(input())
c = int(input())
sum = str(a*b*c)

for i in range(0, 10):
  count = 0
  for j in sum:
    if str(i) == j:
      count += 1
  print(count)