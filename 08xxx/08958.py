n = int(input())
total = []

for i in range(0, n):
  sum = 0
  score = 1
  string = input()
  for letter in string:
    if letter == 'O':
      sum += score
      score += 1
    else:
      score = 1
  total.append(sum)

for num in total:
  print(num)