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


    // char grid[7][7] = {{'.','.','#','.','.','.','.'},{'.','.','.','.','#','.','.'},{'.','#','.','.','.','.','#'},{'.','.','.','#','.','.','.'},{'#','.','.','.','.','#','.'},{'.','.','#','.','.','.','.'},{'.','.','.','.','#','.','.'}};
    // char grid[5][5] = {{'#','.','#','#','#'},{'.','#','#','.','#'},{'#','#','.','#','#'},{'.','#','.','#','.'},{'.','#','#','.','#'}};
    // char grid[7][7] = {{'#','#','#','#','#','#','#'},{'#','#','#','#','#','#','#'},{'#','#','#','#','#','#','#'},{'#','#','#','#','#','#','#'},{'#','#','#','#','#','#','#'},{'#','#','#','#','#','#','#'},{'#','#','#','#','#','#','#'}};
    for (int i = 0; i < 141; ++i) {
        for (int j = 0; j < 141; ++j) {
            printf("%c", grid[i][j]);
        }
        printf("\n");
    }

    // OG values: i , 141, j: 140, >= 0 and <= 140
    // Debug values: i: 7, j: 6

    for (int i = 1; i < 141; ++i) {
        for (int j = 0; j < 140; ++j) {
            for (int k = 1; k <= i; ++k) {
                for (int r = 0; r < k; ++r) {
                    if (i == 6 && j == 3 && k == 6 && r == 3) {
                        printf("This is the coords: grid[%d][%d], grid[%d][%d], grid[%d][%d], grid[%d][%d]\n", i, j, i-r, (j+k)-r, (i-k)+r, j-r, i-k, (j+k)-(2*r));
                    } 
                    if (((i - r) >= 0) && (((j+k) - r) >= 0) && (((j+k) - r) <= 140) && (((i-k) + r) <= 140) && ((j - r) >= 0) && (((j+k) - (2*r)) >= 0)) {
                        //printf("i: %d, j: %d, k: %d, r: %d\n", i, j, k, r);
                        /*
                        if (i == 6 && j == 3 && k == 5) {
                            printf("This should be a square: %c, %c, %c, %c, and here's r: %d\n", grid[i][j], grid[i-r][(j+k)+r], grid[(i-k)+r][j-r], grid[i-k][(j+k)-(2*r)], r);
                            printf("This is the coords: grid[%d][%d], grid[%d][%d], grid[%d][%d], grid[%d][%d]", i, j, i-r, (j+k)-r, (i-k)+r, j-r, i-k, (j+k)-(2*r));
                        } 
                        */
                        //printf("r currently: %d, k currently: %d\n", r, k);
                        if (grid[i][j] == '#' && grid[i-r][(j+k)-r] == '#' && grid[(i-k)+r][j-r] == '#' && grid[i-k][(j+k)-(2*r)] == '#') {
                            puts("This group had an answer!");
                            printf("i: %d, j: %d, k: %d, r: %d\n", i, j, k, r);
                            answer++;
                        } else {
                            //puts("No dice.");
                        }
                    }
                }
            }
        }
    }

    printf("Final answer: %d\n", answer);
    return EXIT_SUCCESS;
}
