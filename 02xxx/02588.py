num1 = int(input())
num2 = int(input())

d = num2 // 100
e = (num2 // 10) % 10
f = num2 % 10

print(num1 * f)
print(num1 * e)
print(num1 * d)
print(num1 * num2)