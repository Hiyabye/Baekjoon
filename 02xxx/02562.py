for i in range(0, 9):
  a = int(input())
  if i == 0:
    max = a
    key = i
  else:
    if a > max:
      max = a
      key = i

print(str(max))
print(str(key + 1))