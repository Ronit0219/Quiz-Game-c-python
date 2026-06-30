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

quiz = {"2 + 2": {"options": [1, 4, 2], "answer": 4}, "3 + 4": {"options" : [4, 7, 8], "answer": 7}, "4 + 7": {"options": [9, 6, 11], "answer": 11}}
print("-----Quiz Game-----")
print("Welcome to the game\nYou have to give correct answer to the following questions-----")


score = 0
for question, details in quiz.items():
    print(f"Ques: {question}")
    print(f"Options: {details['options']}")
    user_ans = user_input()
    score = checking(user_ans, details["answer"], score)


if score == 0:
    print("You Failed")
elif score == 10:
    print("Keep Practicing")
elif score == 20:
    print("Good")
else:
    print("Excellent")

print(f"your total score is : {score}")