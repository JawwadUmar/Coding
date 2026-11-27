# *args -> argument --> allows to pass multiple non key arguments ==> tuple
# *kwargs -> key word argument ==> allows to pass multiple keyword  arguments ==> dict

# The name of the parameter can be changed
# what's important is the UNPACKING OPERATOR --> *


def displayName(*args):
    for arg in args:
        print(arg, end=" ")

def displayAddress(**kwargs):
    for key, value in kwargs.items():
        print(type(key))
        print(f"{key}: {value}")


displayName("Dr", "Jawwad", "Umar", "the", "iV")

displayAddress(
                name = "Jawwad",
                appartmentNo = "Some apt", 
                steet = "the lightpole")

