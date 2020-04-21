sum = 0

for i in range(0, 5):
  num = int(input())
  if num < 40:
    sum += 40
  else:
    sum += num

print(str(int(sum / 5)))