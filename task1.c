#include <stdio.h>

int main() {
    
    int score[3][4] = {
        {85, 92, 78, 90},     
        {88, 76, 95, 84},     
        {90, 85, 88, 92}       
    };
    for(int i = 0; i < 3; i++) {
        int total = 0;
        for(int j = 0; j < 4; j++) {
            total += score[i][j];
        }
        double average = total / 4.0;
        printf("Class %d - Total Score: %d, Average Score: %.2f\n", i + 1, total, average);
    }
    return 0;
}