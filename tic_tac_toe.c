#include <stdio.h>
#include <stdlib.h>

int main(){
    printf("\t\t<------------------------Welcome To The Tic Tac Toe!------------------------>\n");
    int choice1, choice2;
    char arr[] = {'1','2','3','4','5','6','7','8','9'};
    for (int i=0; i<9; i++){
        printf("%c ", arr[i]);
        if ((i+1)%3==0){
            printf("\n");
        }
    }
    while (1){
        // PLAYER 1
        while (1){
            printf("Player 1 : ");
            if (scanf("%d", &choice1) != 1){
                printf("Please enter a number!\n");
                while (getchar() != '\n');
                continue;
            }
            if (choice1<1 || choice1>9){
                printf("Enter a number from 1 to 9!\n");
                continue;
            }
            if (arr[choice1-1]=='O' || arr[choice1-1]=='X'){
                printf("Invalid Choice!\n");
                continue;
            }
            break;
        }
        arr[choice1-1] = 'X';
        for (int i=0; i<9; i++){
            printf("%c ", arr[i]);
            if ((i+1)%3==0){
                printf("\n");
            }
        }
        if ((arr[0]=='X' && arr[1]=='X' && arr[2]=='X') || (arr[0]=='X' && arr[3]=='X' && arr[6]=='X') || (arr[0]=='X' && arr[4]=='X' && arr[8]=='X') || (arr[1]=='X' && arr[4]=='X' && arr[7]=='X') || (arr[2]=='X' && arr[5]=='X' && arr[8]=='X') || (arr[2]=='X' && arr[4]=='X' && arr[6]=='X') || (arr[3]=='X' && arr[4]=='X' && arr[5]=='X') || (arr[6]=='X' && arr[7]=='X' && arr[8]=='X')){
            printf("Winner : Player 1!");
            exit(0);
        }
        else if ((arr[0]!='1' && arr[1]!='2' && arr[2]!='3' && arr[3]!='4' && arr[4]!='5' && arr[5]!='6' && arr[6]!='7' && arr[7]!='8' && arr[8]!='9')){
            printf("Draw!");
            exit(0);
        }
        // PLAYER 2
        while (1){
            printf("Player 2 : ");

            if (scanf("%d", &choice2) != 1){
                printf("Please enter a number!\n");
                while (getchar() != '\n');
                continue;
            }
            if (choice2<1 || choice2>9){
                printf("Enter a number from 1 to 9!\n");
                continue;
            }
            if (arr[choice2-1]=='O' || arr[choice2-1]=='X'){
                printf("Invalid Choice!\n");
                continue;
            }
            break;
        }
        arr[choice2-1] = 'O';
        for (int i=0; i<9; i++){
            printf("%c ", arr[i]);
            if ((i+1)%3==0){
                printf("\n");
            }
        }
        if ((arr[0]=='O' && arr[1]=='O' && arr[2]=='O') || (arr[0]=='O' && arr[3]=='O' && arr[6]=='O') || (arr[0]=='O' && arr[4]=='O' && arr[8]=='O') || (arr[1]=='O' && arr[4]=='O' && arr[7]=='O') || (arr[2]=='O' && arr[5]=='O' && arr[8]=='O') || (arr[2]=='O' && arr[4]=='O' && arr[6]=='O') || (arr[3]=='O' && arr[4]=='O' && arr[5]=='O') || (arr[6]=='O' && arr[7]=='O' && arr[8]=='O')){

            printf("Winner : Player 2!");
            exit(0);
        }
        else if ((arr[0]!='1' && arr[1]!='2' && arr[2]!='3' && arr[3]!='4' && arr[4]!='5' && arr[5]!='6' && arr[6]!='7' && arr[7]!='8' && arr[8]!='9')){
            printf("Draw!");
            exit(0);
        }
    }
}