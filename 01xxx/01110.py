n = int(input())
if n < 10:
  one = n
  num = one * 11
else:
  ten = n // 10
  one = n % 10
  num = (one * 10) + (ten + one) % 10
i = 1

while (num != n):
  if num < 10:
    one = num
    num = one * 11
  else:
    ten = num // 10
    one = num % 10
    num = (one * 10) + (ten + one) % 10
  i += 1
  if (num == n):
    break

print(i)