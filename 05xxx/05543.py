min = 2000
sum = 0

for i in range(0, 3):
  num = int(input())
  if (num < min):
    min = num

sum += min
min = 2000

for i in range(0, 2):
  num = int(input())
  if (num < min):
    min = num

sum += min
print(str(sum - 50))