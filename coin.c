#include<stdio.h>
#include<time.h>
#include<stdlib.h>

int main(void) {
    int i;
    char username[100];
    int coin;
    int cntH = 0, cntT = 0;
    srand((unsigned)time(NULL));

    printf("Who are you?\n> ");
    scanf("%s", username);
    printf("Hello, %s!\n", username);

    printf("Tossing a coin...\n");
    for (i = 1; i <= 3; i++) {
        coin = rand()%2;
        printf("Round %d: ", i);
        if (coin) {
            printf("Heads\n");
            cntH++;
        }
        else {
            printf("Tails\n");
            cntT++;
        }
    }
    printf("Heads: %d, Tails: %d\n", cntH, cntT);
    if (cntH > cntT) printf("%s won!\n", username);
    else printf("%s lost\n", username);
}