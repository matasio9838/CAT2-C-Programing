#include <stdio.h>
#include <stdlib.h>

#define SIZE 10

// Function 1: Prompt user to input 10 integers and store in input.txt
void writeInputFile() {
    FILE *fptr;
    int numbers[SIZE];

    fptr = fopen("input.txt", "w");
    if (fptr == NULL) {
        printf("Error opening file for writing!\n");
        exit(1);
    }

    printf("Enter %d integers:\n", SIZE);
    for (int i = 0; i < SIZE; i++) {
        scanf("%d", &numbers[i]);
        fprintf(fptr, "%d ", numbers[i]);
    }

    fclose(fptr);
    printf("Data successfully written to input.txt\n");
}

// Function 2: Read integers from input.txt, calculate sum and average, then write to output.txt
void processInputFile() {
    FILE *fptr_in, *fptr_out;
    int num, sum = 0, count = 0;
    float average;

    fptr_in = fopen("input.txt", "r");
    if (fptr_in == NULL) {
        printf("Error opening input.txt for reading!\n");
        exit(1);
    }

    while (fscanf(fptr_in, "%d", &num) == 1) {
        sum += num;
        count++;
    }
    fclose(fptr_in);

    average = (float)sum / count;

    fptr_out = fopen("output.txt", "w");
    if (fptr_out == NULL) {
        printf("Error opening output.txt for writing!\n");
        exit(1);
    }

    fprintf(fptr_out, "Sum = %d\nAverage = %.2f\n", sum, average);
    fclose(fptr_out);

    printf("Results written to output.txt\n");
}

// Function 3: Display the contents of both input.txt and output.txt
void displayFiles() {
    FILE *fptr;
    char ch;

    printf("\nContents of input.txt:\n");
    fptr = fopen("input.txt", "r");
    if (fptr == NULL) {
        printf("Error opening input.txt!\n");
        return;
    }
    while ((ch = fgetc(fptr)) != EOF) {
        putchar(ch);
    }
    fclose(fptr);

    printf("\n\nContents of output.txt:\n");
    fptr = fopen("output.txt", "r");
    if (fptr == NULL) {
        printf("Error opening output.txt!\n");
        return;
    }
    while ((ch = fgetc(fptr)) != EOF) {
        putchar(ch);
    }
    fclose(fptr);
}

// Main Function
int main() {
    writeInputFile();
    processInputFile();
    displayFiles();
    return 0;
}