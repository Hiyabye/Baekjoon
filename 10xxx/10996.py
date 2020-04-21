n = int(input())

for i in range(0, n):
  string = ""
  if (n % 2 == 0):
    for j in range(0, int(n/2)):
      string += "* "
    print(string)
    string = ""
    for j in range(0, int(n/2)):
      string += " *"
    print(string)
  else:
    for j in range(0, int((n+1)/2)):
      string += "* "
    print(string)
    string = ""
    for j in range(0, int((n-1)/2)):
      string += " *"
    print(string)