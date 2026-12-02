#include <limits.h>
#include <stdlib.h>
#include <stdio.h>

enum color {
    RED = 0,
    ORANGE = 1,
    YELLOW = 2,
    GREEN = 3,
    BLUE = 4,
    VIOLET = 5
};

int main(int argc, [[maybe_unused]] char* argv[argc+1]) {
    int current_color = RED;
    int answer = 0;
    char colors[6] = {'r', 'o', 'y', 'g', 'b', 'v'};
    FILE* fp = fopen("input2.txt", "r");
    if (!fp) {
        puts("Couldn't open the file.");
        return EXIT_FAILURE;
    } 

    char ch;
    while ((ch = fgetc(fp)) != EOF) {
        if (colors[current_color] == ch) {
            answer += 6;
        } else {
            int temp = 0;
            while (colors[current_color] != ch) {
                ++temp;
                current_color += 1;
                if (current_color >= 6) {
                    current_color = RED;
                }
            }
            answer += temp;
        }
    }
    printf("The final solution: %d\n", answer);
    return EXIT_SUCCESS;
}
