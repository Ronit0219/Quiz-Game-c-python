#include<stdio.h>
#include<stdlib.h>
struct quiz{
    char question[50];
    char options[3][10];
    int answer;
};

int get_input();
int checking_answer(int answer, int x, int score);
int play_quiz(struct quiz arr[], int arr_size);
int choose_category();

int main(){
    struct quiz math_quiz[] = {{"2 + 2", {"4", "5", "6"} , 1}, 
                            {"4 + 7", {"9", "11", "12"}, 2}, 
                            {"3 + 9", {"6", "7", "9"}, 3}
                        };
    struct quiz science_quiz[] = {{"Which gas do human inhale ?", {"Oxygen", "Nitrogen", "Helium"}, 1},
                                {"What is the color of blood ?", {"Blue", "Red", "Yellow"}, 2},
                                {"How many bones does a human skeleton have ?", {"20", "206", "304"}, 2}
                            };
    
    int math_arr_size = sizeof(math_quiz) / sizeof(math_quiz[0]);
    int science_arr_size = sizeof(science_quiz) / sizeof(science_quiz[0]);

    printf("--------Quiz Game--------\n");
    printf("You have to answer all the questions\n");
  
    int score;
    int category;
    printf("Choose the subject category\n1. Maths\n2. Science\n (type 1 for maths and 2 for science)\n\n");
    category = choose_category();

    switch(category){
        case 1:
            printf("You chose category 1 (Maths)\n");
            score = play_quiz(math_quiz, math_arr_size);
            break;
        case 2:
            printf("You chose category 2 (Science)\n");
            score = play_quiz(science_quiz, science_arr_size);
            break;
        default:
            printf("Enter a valid choice");
    }

    if(score == 0){
        printf("You Failed\n");
    }
    else if(score == 10){
        printf("Keep practicing ");
    }
    else if(score == 20){
        printf("Good ");
    }
    else{
        printf("Excellent ");
    }
    printf("Your total score is %d\n", score);
    return 0;

}

int get_input(){
    int x;
    char input[20];
    char dummy;
    printf("Choose the correct option (1 to 3)\n");
    while(1){
    if(fgets(input, sizeof(input), stdin) == NULL){
        exit(1);
    }
    else{
        if(sscanf(input, " %d %1s", &x, &dummy) == 1 && (x == 1 || x == 2 || x == 3)){
            return x;
        }
        else{
            printf("Enter a valid option\n");
        }
    }
}
}

int checking_answer(int answer, int x, int score){
    if(x == answer){
        printf("Correct answer\n\n");
        score += 10;
    }
    else{
        printf("Wrong answer! the correct option was %d\n", answer);
    }
    return score;
}

int play_quiz(struct quiz arr[], int arr_size){
    int score = 0;
    for(int i = 0; i < arr_size; i++){
        printf("Ques: %s\n", arr[i].question);
        printf("\nOptions---\n");
        for(int j = 0; j < 3; j++){
            printf("%d. %s\n",j + 1, arr[i].options[j]);
        }
        printf("\n\n");
        int user_input = get_input();
        score = checking_answer(arr[i].answer, user_input, score);
    }
    return score;
}

int choose_category(){
    int x;
    char input[50];
    char dummy;
    while(1){
        if(fgets(input, sizeof(input), stdin) == NULL){
            exit(1);
        }
        else{
            if(sscanf(input, " %d %1s", &x, &dummy) == 1 && (x == 1 || x == 2)) {

                return x;
            }
            else{
                printf("Invalid option! you can only enter from the given choice\n");
            }
        }
    }
}