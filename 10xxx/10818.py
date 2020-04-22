n = int(input())
a = input().split()

for i in range(n):
  a[i] = int(a[i])
  if i == 0:
    max = a[i]
    min = a[i]
  else:
    if a[i] > max:
      max = a[i]
    if a[i] < min:
      min = a[i]

print(str(min) + " " + str(max))