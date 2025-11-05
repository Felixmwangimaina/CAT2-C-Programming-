#include <stdio.h>

void write_to_file() {
    FILE *fp;
    fp = fopen("input.txt", "w");
    if (fp == NULL) {
        printf("Error opening file.\n");
        return; // Changed return 0 to return for void function
    }
    int num;
    for (int i = 0; i < 10; i++) {
        printf("Enter integer %d: ", i + 1);
        scanf("%d", &num);
        fprintf(fp, "%d\n", num);
    }
    fclose(fp);
}

void process_file() {
    FILE *input_fp, *output_fp;
    input_fp = fopen("input.txt", "r");
    output_fp = fopen("output.txt", "w");
    if (input_fp == NULL || output_fp == NULL) {
        printf("Error opening file.\n");
        return;
    }
    int num, sum = 0, count = 0;
    while (fscanf(input_fp, "%d", &num) != EOF) {
        sum += num;
        count++;
    }
    double average = (double)sum / count;
    fprintf(output_fp, "Sum: %d\n", sum);
    fprintf(output_fp, "Average: %.2f\n", average);
    fclose(input_fp);
    fclose(output_fp);
}

void display_files() {
    FILE *input_fp, *output_fp;
    char c;
    printf("\n--- Contents of input.txt ---\n");
    input_fp = fopen("input.txt", "r");
    if (input_fp == NULL) {
        printf("Error opening input.txt.\n");
    } else {
        while ((c = fgetc(input_fp)) != EOF) {
            printf("%c", c);
        }
        fclose(input_fp);
    }
    printf("\n--- Contents of output.txt ---\n");
    output_fp = fopen("output.txt", "r");
    if (output_fp == NULL) {
        printf("Error opening output.txt.\n");
    } else {
        while ((c = fgetc(output_fp)) != EOF) {
            printf("%c", c);
        }
        fclose(output_fp);
    }
}

int main() {
    write_to_file();
    process_file();
    display_files();
    return 0;
}