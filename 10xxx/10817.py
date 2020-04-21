a,b,c = input().split()

a = int(a)
b = int(b)
c = int(c)

if a >= b:
  if b >= c:
    print(str(b))
  else:
    if (c >= a):
      print(str(a))
    else:
      print(str(c))
else:
  if (a >= c):
    print(str(a))
  else:
    if (c >= b):
      print(str(b))
    else:
      print(str(c))