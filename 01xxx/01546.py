n = int(input())
max = 0
real = []
sum = 0

real = input().split()

for num in real:
  num = int(num)
  if num > max:
    max = num

for num in real:
  sum += int(num) / max * 100

print(str(sum / n))