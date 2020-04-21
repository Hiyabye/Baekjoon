n = int(input())

for i in range(1, n + 1):
  str = ""
  for j in range(0, i):
    str += "*"
  print(str)