n = int(input())

for i in range(1, n):
  string = ""
  for j in range(0, i):
    string += "*"
  print(string)
for i in range(n, 0, -1):
  string = ""
  for j in range(0, i):
    string += "*"
  print(string)