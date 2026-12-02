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
    int total_chars = 0;
    int colors[6] = {0};
    FILE* fp = fopen("input2.txt", "r");
    if (!fp) {
        puts("Couldn't open the file.");
        return EXIT_FAILURE;
    } 

    char ch;
    printf("Color count at start: r:%d, o:%d, y:%d, g:%d, b:%d, v:%d\n", colors[RED], colors[ORANGE], colors[YELLOW], colors[GREEN], colors[BLUE], colors[VIOLET]);
    
    while ((ch = fgetc(fp)) != EOF) {
        switch (ch) {
            case 'r':
                // puts("color hit red");
                // printf("Red: %d\n", colors[RED]);
                colors[RED] += 1;
                break;
            case 'o':
                // puts("color hit orange");
                colors[ORANGE] += 1;
                break;
            case 'y':
                // puts("color hit yellow");
                colors[YELLOW] += 1;
                break;
            case 'g':
                // puts("color hit green");
                colors[GREEN] += 1;
                break;
            case 'b':
                // puts("color hit blue");
                colors[BLUE] += 1;
                break;
            case 'v':
                // puts("color hit violet");
                colors[VIOLET] += 1;
                break;
        }
        ++total_chars;
    }
    printf("Color count: r:%d, o:%d, y:%d, g:%d, b:%d, v:%d\n", colors[RED], colors[ORANGE], colors[YELLOW], colors[GREEN], colors[BLUE], colors[VIOLET]);
    puts("Made it past 1st");
    printf("Total chars: %d\n", total_chars);

    while (total_chars > 0) {
        if (colors[current_color] != 0) {
            printf("current color: %d", current_color);
            answer += 6;
            colors[current_color] -= 1;
            printf("current color amount left: %d\n", colors[current_color]);
        } else {
            current_color = (current_color + 5) % 6;
            printf("current color: %d", current_color);
            int temp = 5;
            while (colors[current_color] == 0) {
                if (current_color == RED) {
                    current_color = VIOLET;
                } else {
                    --current_color;
                }
                --temp;
            }
            colors[current_color] -= 1;
            answer += temp;
        }
        --total_chars;
    }
    
    printf("Final solution: %d\n", answer);
    return EXIT_SUCCESS;
}
