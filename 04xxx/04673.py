arr = []

for i in range(1, 10001):
  result = 0
  if i < 10:
    one = i
    result = i + one
    arr.append(result)
  elif i < 100:
    ten = i // 10
    one = i % 10
    result = i + ten + one
    arr.append(result)
  elif i < 1000:
    hund = i // 100
    ten = (i % 100) // 10
    one = i % 10
    result = i + hund + ten + one
    arr.append(result)
  else:
    thou = i // 1000
    hund = (i % 1000) // 100
    ten = (i % 100) // 10
    one = i % 10
    result = i + thou + hund + ten + one
    arr.append(result)

for i in range(1, 10001):
  if arr.count(i) > 0:
    continue
  else:
    print(i)