#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

int main() {
    FILE *file;
    char filename[100];
    int ch;
    long long characters = 0, words = 0, lines = 0;
    int in_word = 0; // Flag to track if the program is currently inside a word

    // Prompt the user to enter the filename
    printf("Enter the filename to count words, lines, and characters: ");
    scanf("%99s", filename);

    // Open the file in read mode
    file = fopen(filename, "r");

    // Check if the file was opened successfully
    if (file == NULL) {
        perror("Error opening file");
        return EXIT_FAILURE;
    }

    // Read characters one by one until the end of the file
    while ((ch = fgetc(file)) != EOF) {
        characters++;

        // Count lines
        if (ch == '\n') {
            lines++;
        }

        // Count words
        // isspace() checks for whitespace characters: space, tab, newline, etc.
        if (isspace(ch)) {
            // If the last character was part of a word, it signifies the end of a word
            in_word = 0;
        } else if (in_word == 0) {
            // If the current character is not a whitespace and the last one was,
            // it signifies the beginning of a new word
            in_word = 1;
            words++;
        }
    }

    // Adjust counts for files that don't end with a newline
    if (characters > 0 && lines == 0) {
        lines = 1;
    } else if (characters > 0 && ch != '\n') {
        lines++;
    }

    // Close the file
    fclose(file);

    // Print the results
    printf("\n--- File Statistics ---\n");
    printf("Characters: %lld\n", characters);
    printf("Words:      %lld\n", words);
    printf("Lines:      %lld\n", lines);

    return 0;
}
Use code with caution.

How the code works
This code discription in 1line
