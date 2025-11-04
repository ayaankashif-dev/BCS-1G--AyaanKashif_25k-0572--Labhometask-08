#include <stdio.h>

int main() {

    for(int i = 1; i <= 5; i++) {
        for(int j = 1; j <= 5 - i; j++) {
            printf("  ");
        }
        for(int j = 1; j <= i; j++) {
            printf("* ");
        }
        for(int j = 1; j < i; j++) {
            printf("* ");
        }
        printf("\n");
    }
    printf("--------------------\n");
    for(int i = 1; i <= 5; i++) {
        for(int j = 1; j <= 5 - i; j++) {
            printf("  ");
        }
        int cur = 1;
        for(int j = 1; j <= i; j++) {
            printf("%d ", cur++);
        }
        for(int j = i - 1; j >= 1; j--) {
            printf("%d ", cur++);
        }
        printf("\n");
    }
    printf("--------------------\n");
    for(int i = 1; i <= 5; i++) {
        for(int j = 1; j <= 5 - i; j++) {
            printf("  ");
        }
        char cur = 'A';
        for(int j = 1; j <= i; j++) {   
            printf("%c ", cur++);
        }
        for(int j = i - 1; j >= 1; j--) {
            printf("%c ", cur++);
        }
        printf("\n");
    }
    printf("--------------------\n");
    return 0;
}