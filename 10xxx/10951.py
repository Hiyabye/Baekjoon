import sys

for line in sys.stdin:
  a,b = line.split()
  sum = int(a) + int(b)
  print(str(sum))