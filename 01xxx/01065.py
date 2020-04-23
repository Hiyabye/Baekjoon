n = int(input())
count = 0

for i in range(1, 1000):
  if i < 100:
    if n >= i:
      count += 1
    else:
      break
  else:
    if n >= i:
      one = ((i // 10) % 10) - (i % 10)
      two = (i // 100) - ((i // 10) % 10)
      if one == two:
        count += 1
    else:
      break

print(str(count))