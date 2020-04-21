n = int(input())
sum = []

for i in range(0, n):
  a,b = input().split()
  sum.append(int(a) + int(b))

for num in sum:
  print(str(num))