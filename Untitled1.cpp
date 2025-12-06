#include <stdio.h>

#define DAYS 30

int main() {
    float temp[DAYS];
    float highest, lowest, sum = 0, threshold;
    int i, countAbove = 0;

    printf("Enter temperature data for 30 days:\n");
    for (i = 0; i < DAYS; i++) {
        printf("Day %2d: ", i + 1);
        scanf("%f", &temp[i]);
    }

    highest = lowest = temp[0];

    // Find highest and lowest values
    for (i = 0; i < DAYS; i++) {
        if (temp[i] > highest)
            highest = temp[i];
        if (temp[i] < lowest)
            lowest = temp[i];
    }

    printf("\nEnter threshold to count days above: ");
    scanf("%f", &threshold);

    // Count days above threshold
    for (i = 0; i < DAYS; i++) {
        if (temp[i] > threshold)
            countAbove++;
    }

    // Calculate weekly averages
    printf("\n================ Weather Report ================\n");
    printf("Highest Temperature : %.2f °C\n", highest);
    printf("Lowest Temperature  : %.2f °C\n", lowest);
    printf("Days above %.2f°C  : %d days\n", threshold, countAbove);

    printf("\nWeekly Average Temperature:\n");
    for (i = 0; i < DAYS; i++) {
        sum += temp[i];
        if ((i + 1) % 7 == 0 || i == DAYS - 1) {
            int weekNum = (i / 7) + 1;
            int start = i / 7 * 7;
            int end = i;
            int daysInWeek = end - start + 1;
            printf("Week %d Avg : %.2f °C\n", weekNum, sum / daysInWeek);
            sum = 0;
        }
    }

    printf("\n===============================================\n");

    return 0;
}
