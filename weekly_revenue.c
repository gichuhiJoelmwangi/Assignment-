//1D arrayro store the daily revenue#include <stdio.h>

int main() {
    int revenue[7] = {30, 40, 90, 80, 44, 56, 65};
    int total = 0;

    
    printf("Daily Revenue:\n");
    for (int i = 0; i < 7; i++) {
        printf("Day %d: %d\n", i + 1, revenue[i]);
        total += revenue[i];
    }

    float average = total / 7.0;

    printf("\nTotal Revenue: %d\n", total);
    printf("Average Revenue: %.2f\n", average);

    return 0;
}