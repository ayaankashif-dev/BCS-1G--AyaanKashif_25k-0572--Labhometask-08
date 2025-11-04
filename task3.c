#include <stdio.h>

int main() {

    int photo[4][4] = {
        {1, 0, 1, 0},
        {0, 1, 0, 1},
        {1, 1, 0, 0},
        {0, 0, 1, 1}
    };
    int invertedImage[4][4];
    for(int i = 0; i < 4; i++) {
        for(int j = 0; j < 4; j++) {
            invertedImage[i][j] = 1 - photo[i][j];
        }
    }
    printf("Original Image\n");
    for(int i = 0; i < 4; i++) {
        for(int j = 0; j < 4; j++) {
            printf("%d", photo[i][j]);
        }
        printf("\n");
    }
    printf("Inverted Image\n");
    for(int i = 0; i < 4; i++) {
        for(int j = 0; j < 4; j++) {
            printf("%d", invertedImage[i][j]);
        }
        printf("\n");
    }
    return 0;
}