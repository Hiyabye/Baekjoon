import sys

n = int(input())
for i in range(0, n):
  a,b = sys.stdin.readline().split()
  sum = int(a) + int(b)
  print(str(sum))