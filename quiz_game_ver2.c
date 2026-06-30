#include<stdio.h>
#include<stdlib.h>
struct quiz{
    char question[50];
    int options[3];
    int answer;
};

int get_input();
int checking_answer(int answer, int x, int score);

int main(){
    struct quiz q1 = {"2 + 2", {4, 5, 6} , 1};
    struct quiz q2 = {"4 + 7", {9, 11, 12}, 2};
    struct quiz q3 = {"3 + 9", {6, 7, 9}, 3};

    printf("--------Quiz Game--------\n");
    printf("You have to answer all the questions\n");
    int score = 0;
    struct quiz quiz_game[] = {q1, q2, q3};
    int arr_size = sizeof(quiz_game) / sizeof(quiz_game[0]); 
    for(int i = 0; i < arr_size; i++){
        printf("Ques %s\n", quiz_game[i].question);
        printf("\nOptions---\n");
        for(int j = 0; j < 3; j++){
            printf("%d. %d\n",j + 1, quiz_game[i].options[j]);
        }
        printf("\n\n");
        int user_input = get_input();
        score = checking_answer(quiz_game[i].answer, user_input, score);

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
        printf("Correct answer\n");
        score += 10;
    }
    else{
        printf("Wrong answer! the correct option was %d\n", answer);
    }
    return score;
}