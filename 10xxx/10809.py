arr = []
for i in range(0, 26):
  arr.append(-1)
string = input()

for i in range(0, len(string)):
  num = ord(string[i]) - 97
  if arr[num] != -1:
    continue
  arr[num] = i

output = ""
for i in range(0, 26):
  output += str(arr[i]) + " "

print(output)