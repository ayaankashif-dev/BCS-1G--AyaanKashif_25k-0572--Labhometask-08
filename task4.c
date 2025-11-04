#include <stdio.h>

int main() {

    int availableSeats[3][3] = {
        {1, 0, 1},   
        {0, 0, 1},   
        {1, 1, 0}    
    };
    int cnt = 0;
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            if(availableSeats[i][j] == 1) {
                cnt++;
            }
        }
    }
    printf("Total available seats: %d\n", cnt);
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            if(availableSeats[i][j] == 1) {
                printf("Seat available at Row %d, Column %d\n", i + 1, j + 1);
            }
        }
    }
    return 0;
}