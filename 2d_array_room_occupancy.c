#include <stdio.h>

int main() {
    int i, j;
    int occupied, vacant;

    
    int rooms[5][10] = {
        {1, 0, 1, 1, 0, 1, 0, 0, 1, 0},
        {0, 0, 0, 1, 1, 1, 0, 0, 0, 1},
        {1, 1, 1, 1, 1, 0, 0, 1, 1, 0},
        {0, 1, 0, 0, 0, 1, 1, 1, 0, 0},
        {1, 0, 1, 1, 1, 1, 0, 1, 0, 1}
    };

    printf("Room occupancy per floor (1 = occupied, 0 = vacant):\n\n");

    
    for (i = 0; i < 5; i++) {
        occupied = 0;
        vacant = 0;

        printf("Floor %d: ", i + 1);

        for (j = 0; j < 10; j++) {
            printf("%d ", rooms[i][j]);

            if (rooms[i][j] == 1)
                occupied++;
            else
                vacant++;
        }

        printf("\nOccupied rooms: %d\tVacant rooms: %d\n\n", occupied, vacant);
    }

    return 0;
}