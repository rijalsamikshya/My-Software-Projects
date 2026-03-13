import random

number = random.randint(1, 100)

while True:
    guess = int(input("Enter guess: "))

    if guess > number:
        print("Too high")
    elif guess < number:
        print("Too low")
    else:
        print("Correct!")
        break