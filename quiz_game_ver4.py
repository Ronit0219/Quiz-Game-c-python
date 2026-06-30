def checking(user_input, correct_answer, score):
    if user_input == correct_answer:
        score += 10
        print("Correct answer")
        return score
    print(f"Wrong answer! correct option was {correct_answer}")
    return score

def get_input():
    
    while True:
        try:
            a = int(input("Enter your answer: "))
            return a
        except ValueError:
            print("Please enter a valid number")

def level_selection(selected_category, quiz):
    level = list(quiz[selected_category].keys())
    for i, levels in enumerate(level, start = 1):
        print(f"{i}, {levels}")
    
    while True:
        try:
            x = int(input("Enter the level: "))
            if x in range(1, len(level) + 1):
                selected_level = level[x - 1]
                print(f"You chose {selected_level}")
                selected_quiz = quiz[selected_category][selected_level]
                return selected_quiz
            print("Please enter the level from the given list")
        except ValueError:
            print("You can only enter integer")

def category_selection(quiz):
    categories = list(quiz.keys())
    for i in range(len(categories)):
        print(f"{i + 1}. {categories[i]}")

    while True:
        try:
            x = int(input("Enter your choice: "))
            if x in range(1, len(categories) + 1):
                selected_category = categories[x - 1]
                print(f"You chose {selected_category}")
                selected_quiz = quiz[selected_category]
                return selected_quiz, selected_category
            print("Enter a valid choice")
        except ValueError:
            print("You can only enter an integer")
    

quiz = {"Math" : {"easy" :{"2 + 2": {"options": [1, 4, 2], "answer": 2},
                 "3 + 4": {"options" : [4, 7, 8], "answer": 2},
                 "4 + 7": {"options": [9, 6, 11], "answer": 3}},
                 "Hard" :{"200 / 4" :{"options": [20, 30, 50], "answer": 3},
                        "30 * 3" : {"options": [90, 120, 60], "answer": 1},
                        "60 / 2": {"options": [24, 30, 67], "answer": 2}}}, 
        "Science" : {"easy" :{"Which gas do human inhale ?" : {"options": ["Oxygen", "Nitrogen", "Helium"], "answer" : 1}, 
                     "What is the color of blood ?" : {"options": ["Blue", "Red", "Yellow"], "answer": 2}},                             
                     "Hard": {"How many bones does a human skeleton have ?" : {"options" : [20, 206, 304], "answer": 2},
                              "Name a carnivorus animal": {"options": ["Cow", "Cat", "Lion"], "answer": 3}}}}
print("-----Quiz Game-----")
print("Welcome to the game\nYou can choose the subject from the given list: ")

selected_quiz, selected_category = category_selection(quiz)
selected_quiz = level_selection(selected_category, quiz)
print("Choose the correct option: ")
score = 0
for question, details in selected_quiz.items():
    print(f"Ques: {question}")
    for i, option in enumerate(details["options"], start = 1):
        print(f"{i}. {option}")
    user_ans = get_input()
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