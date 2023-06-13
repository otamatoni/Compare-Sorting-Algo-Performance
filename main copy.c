#include "record.c"
#include "sortingalgorithms.c"
#include "filereader.c"
#include "timer.c"
#include "sortingalgorithmscount.c"
#include <stdio.h>
#include <string.h>

int main()
{
    // setup
    printf("Enter filename: ");
    char filename[500];
    scanf("%s", filename);
    char path[500] = {"data/"};
    strcat(path, filename);
    FILE *fp = fopen(path, "r");
    if (fp == NULL){
        printf("File not found\n");
        return 1;
    }
    int n;
    fscanf(fp, "%d", &n);
    fclose(fp);

    // read unsorted records into records array
    Record *records = malloc(sizeof(Record)*n); 
    readFile(records, path);

    // choose algo
    printf("Enter sorting algo:\n");
    printf("[0] Selection sort\n");
    printf("[1] Insertion sort\n");
    printf("[2] Merge sort\n");
    printf("[3] Shell sort\n");
    int algo = 0;
    scanf("%d", &algo);

    // count or running time 
    printf("With or without count?\n");
    printf("[0] Count\n");
    printf("[1] No count\n");
    int count = 0;
    scanf("%d", &count);

    long start;
    long end;

    // algos
    if (count == 0){
        switch (algo){
            case 0:
                start = currentTimeMillis();
                c_selectionSort(records, n);
                end = currentTimeMillis();
                printf("Running time: %ld", end - start);
                break;

            case 1:
                start = currentTimeMillis();
                c_insertionSort(records, n);
                end = currentTimeMillis();
                printf("Running time: %ld", end - start);
                break;

            case 2:
                start = currentTimeMillis();
                printf("Count: %d\n", c_mergeSort(records, 0, n-1));
                end = currentTimeMillis();
                printf("Running time: %ld", end - start);
                break;

            case 3:
                start = currentTimeMillis();
                c_shellSort(records, n);
                end = currentTimeMillis();
                printf("Running time: %ld", end - start);
                break;
        }
    } else if (count == 1) {
        switch (algo){
            case 0:
                start = currentTimeMillis();
                selectionSort(records, n);
                end = currentTimeMillis();
                printf("Running time: %ld", end - start);
                break;

            case 1:
                start = currentTimeMillis();
                insertionSort(records, n);
                end = currentTimeMillis();
                printf("Running time: %ld", end - start);
                break;

            case 2:
                start = currentTimeMillis();
                mergeSort(records, 0, n-1);
                end = currentTimeMillis();
                printf("Running time: %ld", end - start);
                break;

            case 3:
                start = currentTimeMillis();
                shellSort(records, n);
                end = currentTimeMillis();
                printf("Running time: %ld", end - start);
                break;
        }
    }

    // printing of sorted records to out.txt
    fp = fopen("out.txt", "w");
    for (int i = 0; i < n; i++){
        fprintf(fp, "%d %s\n", records[i].idNumber, records[i].name);
    }
    fclose(fp);
    free(records);


    return 0;
}