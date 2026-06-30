#include<stdio.h>
#include<stdlib.h>

int get_input();
int checking_answer(int arr[], int x, int i, int score);

int main(){
    printf("--------Quiz Game--------\n");
    printf("You have to answer all the questions\n");
    char questions[3][10] = {"2 + 2", "4 + 7", "3 + 4"};
    int options[3][3] = {{3, 4, 5}, {10, 12, 11}, {9, 8, 7}};
    int answers[] = {2, 3, 3};
    int score = 0;
    for(int i = 0; i < 3; i++){
        printf("Ques: %s",questions[i]);
        printf("\n");
        printf("Options:--\n");
        for(int k = 0; k < 3; k++){
            printf("%d. %d \n", k + 1 , options[i][k]);
        }
        printf("\n\n");
        int user_input = get_input();
        score = checking_answer(answers, user_input, i, score);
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

int checking_answer(int arr[], int x, int i, int score){
    if(x == arr[i]){
        printf("Correct answer!\n");
        score += 10;
    }
    else{
        printf("Wrong answer! correct option was : %d\n", arr[i]);
    }
    return score;
}
 