def takeUserInt(prompt):
    var=None
    while var is None:
        try:
            var=int(input(prompt))
        except:
            print("Please input an integer!")
    return var

a=takeUserInt("Please input side A: ")
b=takeUserInt("Please input side B: ")
c=takeUserInt("Please input side C: ")
valid="valid" if (a+b>c and a+c>b and b+c>a) else "invalid"

print(f"Side A is {a}, Side B is {b}, Side C is {c}. The triangle is {valid}")