#include <stdio.h>
#include <ctype.h>
#include <time.h>

#define MAX_INPUT_SIZE 1000

void generate_histogram(const char* input_string) {
    int num_count = 0, letter_count = 0, space_count = 0, tab_count = 0;

    clock_t start_time = clock();
    for (int i = 0; input_string[i] != '\0'; i++) {
        if (isdigit(input_string[i])) num_count++;
        else if (isalpha(input_string[i])) letter_count++;
        else if (input_string[i] == ' ') space_count++;
        else if (input_string[i] == '\t') tab_count++;
    }
    clock_t end_time = clock();

    printf("Numbers: %d\n", num_count);
    printf("Letters: %d\n", letter_count);
    printf("Spaces: %d\n", space_count);
    printf("Tabs: %d\n", tab_count);
    printf("Time elapsed: %.6f seconds\n", (double)(end_time - start_time) / CLOCKS_PER_SEC);
}

int main() {
    char input_string[MAX_INPUT_SIZE];
    printf("Enter the input string:\n");
    fgets(input_string, MAX_INPUT_SIZE, stdin);
    generate_histogram(input_string);
    return 0;
}