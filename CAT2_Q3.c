#include <stdio.h>

void writeInputFile() {
    FILE *fptr;
    int numbers[10];

    fptr = fopen("input.txt", "w");
    if (fptr == NULL) {
        printf("Error opening file for writing.\n");
        exit(1);
    }

    printf("Enter 10 integers:\n");
    int i;
    for ( i = 0; i < 10; i++) {
        printf("Number %d: ", i + 1);

        if (scanf("%d", &numbers[i]) != 1) {
            printf("Invalid input! Please enter integers only.\n");
            fclose(fptr);
            exit(1);
        }

        fprintf(fptr, "%d\n", numbers[i]);
    }

    fclose(fptr);
    printf("Data successfully written to input.txt\n\n");
}

void processFiles() {
    FILE *fin, *fout;
    int num, sum = 0, count = 0;
    float avg;

    fin = fopen("input.txt", "r");
    if (fin == NULL) {
        printf("Error opening input.txt for reading.\n");
        exit(1);
    }

    fout = fopen("output.txt", "w");
    if (fout == NULL) {
        printf("Error opening output.txt for writing.\n");
        fclose(fin);
        exit(1);
    }

    while (fscanf(fin, "%d", &num) == 1) {
        sum += num;
        count++;
    }

    avg = (count > 0) ? (float)sum / count : 0;

    fprintf(fout, "Sum = %d\nAverage = %.2f\n", sum, avg);

    fclose(fin);
    fclose(fout);

    printf("Results written to output.txt\n\n");
}

void displayFiles() {
    FILE *fptr;
    char ch;

    printf("---- Contents of input.txt ----\n");
    fptr = fopen("input.txt", "r");
    if (fptr == NULL) {
        printf("Error opening input.txt.\n");
        return;
    }
    while ((ch = fgetc(fptr)) != EOF)
        putchar(ch);
    fclose(fptr);

    printf("\n---- Contents of output.txt ----\n");
    fptr = fopen("output.txt", "r");
    if (fptr == NULL) {
        printf("Error opening output.txt.\n");
        return;
    }
    while ((ch = fgetc(fptr)) != EOF)
        putchar(ch);
    fclose(fptr);
}

int main() {
    writeInputFile();
    processFiles();
    displayFiles();
    return 0;
}