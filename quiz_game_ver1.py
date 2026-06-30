def checking(user_input, correct_answer, score):
    
    if user_input == correct_answer:
        score += 10
        print("Correct answer")
        return score
    print(f"Wrong answer! correct answer was {correct_answer}")
    return score

def user_input():
    while True:
        try:
            a = int(input("Enter your answer: "))
            return a
        except ValueError:
            print("Please enter a valid number")

questions = ["2 + 2", "3 + 4", "4 + 7"]
choices = ["1, 4, 2", "4, 7, 8", "9, 6, 11"]
answer_key = [4, 7, 11]
print("-----Quiz Game-----")
print("Welcome to the game\nYou have to give correct answer to the following questions-----")

score = 0
for i in range(3):
    print(f"Ques: {questions[i]}")
    print(f"Options:--- {choices[i]}")
    a = user_input()
    score = checking(a, answer_key[i], score)

if score == 0:
    print("You Failed")
elif score == 10:
    print("Keep Practicing")
elif score == 20:
    print("Good")
else:
    print("Excellent")

print(f"your total score is : {score}")





