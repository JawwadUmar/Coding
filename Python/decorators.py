
def addSprinkle(func):
    def wrapper(*args, **kwargs):
        func(*args, **kwargs)
        print("Added sprinkle")

    return wrapper

    


# @addSprinkle --> makeMyIceCream = addSprinkle(makeMyIceCream)

@addSprinkle
def makeMyIceCream(flavor):
    print(f"Here's ur {flavor} ice cream")

makeMyIceCream("vanilla")