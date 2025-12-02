#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int occurrences[9] = {0};
    int die1, die2, sum;

    // Seed the random number generator
    srand((unsigned int)time(NULL));

    // Simulate rolling two dice 50,000 times
    printf("most probable die throw is 7\n");
    for (int i = 0; i < 50000; i++) {
        die1 = (rand() % 6) + 1; // Roll first die
        die2 = (rand() % 6) + 1; // Roll second die
        sum = die1 + die2;      // Calculate sum
        occurrences[sum]++;     // Increment the count for this sum
    }
        printf("Sum\tOccurrences\n");
    for (int i = 2; i <= 12; i++) {
        printf("%d\t%d\n", i, occurrences[i]);
    }

    return 0;
}