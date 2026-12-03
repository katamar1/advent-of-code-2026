#include <limits.h>
#include <stdlib.h>
#include <stdio.h>

int main(int argc, [[maybe_unused]] char* argv[argc+1]) {
    FILE* fp = fopen("input3.txt", "r");
    int answer = 0;
    char grid[141][141] = {{0}}; // did a line and char count calculation for these
    if (!fp) {
        puts("Couldn't open the file.");
        return EXIT_FAILURE;
    } 
    char ch;
    /*
    int char_count = 0;
    int line_count = 0;
    while (!feof(fp)) {
        ch = fgetc(fp);
        if (ch == '\n') {
            ++line_count;
        } else {
            ++char_count;
        }
    }
    printf("Lines: %d Chars: %d\n", line_count, char_count / line_count);
    */

    for (int i = 0; i < 141; ++i) {
        for (int j = 0; j < 141; ++j) {
            ch = fgetc(fp);
            grid[i][j] = ch;
            printf("Char: %c\n", ch);
        }
        ch = fgetc(fp);
        printf("Should be newline char: %c\n", ch);
    }


    // char grid[5][5] = {{'#','.','#','.','#'},{'.','.','.','.','.'},{'#','.','#','.','#'},{'.','.','.','.','.'},{'#','.','#','.','#'}};
    for (int i = 0; i < 141; ++i) {
        for (int j = 0; j < 141; ++j) {
            printf("%c", grid[i][j]);
        }
        printf("\n");
    }

    for (int i = 1; i < 141; ++i) {
        for (int j = 0; j < 140; ++j) {
            for (int k = 1; k <= i; ++k) {
                if (i == 5 && j == 133 && k == 3) {
                    printf("This should be a square: %c, %c, %c, %c\n", grid[i][j], grid[i][j+k], grid[i-k][j], grid[i-k][j+k]);
                } 
                //printf("i: %d, j: %d, k: %d\n", i, j, k);
                if (grid[i][j] == '#' && grid[i][j+k] == '#' && grid[i-k][j] == '#' && grid[i-k][j+k] == '#' && j + k < 141) {
                    puts("This group had an answer!");
                    answer++;
                } else {
                    //puts("No dice.");
                }
            }
        }
    }

    printf("Final answer: %d\n", answer);
    return EXIT_SUCCESS;
}
