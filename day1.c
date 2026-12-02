#include <limits.h>
#include <stdlib.h>
#include <stdio.h>

int main(int argc, [[maybe_unused]] char* argv[argc+1]) {
    int counter[1000] = {0};
    FILE* fp = fopen("input1.txt", "r");
    if (!fp) {
        puts("Couldn't open the file.");
        return EXIT_FAILURE;
    } 

    char line [1000];
    while (fgets(line, sizeof(line), fp) != NULL) /* read a line from a file */ {
      int temp = atoi(line);
      printf("Number: %d\n", temp);
      counter[temp] = ++counter[temp];
      printf("Counter: %d\n", counter[temp]);
    }

    int solution[3];

    for (int i = 0; i < 3; ++i) {
        int min = INT_MAX;
        int current_min_holder = 0;
        for (int j = 99; j < 1000; ++j) {
            if (counter[j] < min && counter[j] != 0) {
                printf("Least: %d Value: %d\n", j, counter[j]);
                min = counter[j];
                current_min_holder = j;
            }
        }
        printf("Least 3: %d\n", current_min_holder);
        solution[i] = current_min_holder;
        counter[current_min_holder] = 0;
    }
    printf("Final solution: %d\n", solution[0] * solution[1] * solution[2]);
    return EXIT_SUCCESS;
}
