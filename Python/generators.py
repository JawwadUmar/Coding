# def countTo(n):
#     nums = [i+1 for i in range(n)]
#     for x in nums:
#         print(x)

#INSTEAD OF MEMORY OVERLOAD --> #GENERATE ONE NUMBER AT TIME
#THIS WILL ENSURE THAT YOU DON"T GET MLE
#YIELD
def countTo(n):
    for x in range(n):
        yield x

var = countTo(800000000000000000000000000)
for x in var:
    print(x)