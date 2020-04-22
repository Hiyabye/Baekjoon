lst = []
c = int(input())

for a in range(0, c):
  sum = 0
  lst = input().split()

  for num in lst[1:]:
    sum += int(num)
  avg = sum / (len(lst) - 1)
  count = 0

  for i in range(1, len(lst)):
    if float(lst[i]) > avg:
      count += 1
  print("%.3f%%" %(count / (len(lst) - 1) * 100))