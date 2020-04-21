n,x = map(int, input().split())
a = list(map(int, input().split()))
string = ""

for i in a:
  if i < x:
    string += str(i) + " "
print(string)