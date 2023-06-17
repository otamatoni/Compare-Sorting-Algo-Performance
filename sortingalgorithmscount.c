#ifndef SORTINGALGORITHMSCOUNT_C
#define SORTINGALGORITHMSCOUNT_C

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "record.c"

/*
* You may declare additional variables and helper functions
* as needed by the sorting algorithms here.
*/



void c_insertionSort(Record *arr, int n)
{
                                                                                                long long c = 0;

    int ctr, j;                                                                                 c++;
	Record key;                                                                                 c++;
	
                                                                                                c++; // initialize for loop ctr
	for(ctr = 1; ctr < n; ctr++) 
    {                                                                                           c++; // ctr < n
                                                                                                c++; // ctr++ 
		
        key = arr[ctr];                                                                         c++;
		j = ctr - 1;                                                                            c++;
		
		while(j >= 0 && arr[j].idNumber > key.idNumber)
		{                                                                                       c++; // while 

			arr[j + 1] = arr[j];                                                                c++;
			j = j -1;                                                                           c++;
		}
                                                                                                c++; // final while check

		arr[j + 1] = key;	                                                                    c++;
	}
                                                                                                c++; // final for check

    printf("Count: %lld\n", c);
}


void c_selectionSort(Record *arr, int n)
{
                                                                                                long long c = 0;
    int i, j, min;                                                                              c++;
    Record temp;                                                                                c++;

                                                                                                c++; //for loop initialized
    for (i = 0; i < n - 1; i++) {                                                               
                                                                                                c++; //for2
                                                                                                c++; //for3
        min = i;                                                                                c++; 
        
                                                                                                c++; //for loop initialized
        for (j = i + 1; j < n; j++) {
                                                                                                c++; //for2
                                                                                                c++; //for3

                                                                                                c++; //if
            if (arr[j].idNumber < arr[min].idNumber) {
                min = j;                                                                        c++;
            }
        }                                                                                       c++; //last for check
        
        temp = arr[i];                                                                          c++;
        arr[i] = arr[min];                                                                      c++;
        arr[min] = temp;                                                                        c++;
    }                                                               
                                                                                                c++; //last for check
    printf("Count: %lld\n", c);
}


int c_merge(Record arr[], int p, int mid, int r)
{
    int c = 0; // counts the number of frequency 
    int i, j, k; // variable counters for looping
    int arr1 = mid - p + 1; // size of left arr
    int arr2 = r - mid; // size of right arr
    c += 3; // add 3 counts for declaring and initializing variables

    Record *leftArr = malloc(sizeof(Record) * arr1); // memory allocation for left array
    Record *rightArr = malloc(sizeof(Record) * arr2); // memory allocation for right array
    c += 2; // add 2 counts for allocating memory on left and right array

    c += 1; // add count for initializing i for the for loop
    for (i = 0; i < arr1; i++)
    {
        c += 2; // add 2 counts for the condition and increments for i
        leftArr[i] = arr[p + i]; // assigning the element in the left array
        c += 1; // add count for assigning element in the left array
    }
    c += 1; // add count for the last condition in the for loop

    c += 1; // add count for initializing j for the for loop
    for (j = 0; j < arr2; j++)
    {
        c += 2; // add 2 counts for the condition and increments for j
        rightArr[j] = arr[mid + 1 + j]; // assigning the element in the left array
        c += 1; // add count for assigning element in the right array
    }
    c += 1; // add count for the last condition in the for loop

    i = 0; 
    j = 0;
    k = p; // sets the index of k to the first index being sorted in the main array
    c += 3; // add 3 counts for initializing the variables

    // compares the left and right array elements and puts it into the main array
    while (i < arr1 && j < arr2)
    {
        c += 1; // add count for each condition

        c += 1; // add count for if condition
        if (leftArr[i].idNumber <= rightArr[j].idNumber)
        {
            arr[k] = leftArr[i];
            i++;
            c += 2; // adds 2 count for assigning and incrementing
        }
        else
        {
            arr[k] = rightArr[j];
            j++;
            c += 2; // adds 2 count for assigning and incrementing
        }
        k++;
        c += 1; // adds 1 count for incrementing k
    }
    c += 1; // add count for while loop last condition

    // adds the elemments that were left.
    while (i < arr1)
    {
        arr[k] = leftArr[i];
        i++;
        k++;
        c += 4; // adds 4 count for assigning, incrementing, and the condition in the while loop
    }
    c += 1; // add count for while loop last condition

    // adds the elemments that were left.
    while (j < arr2)
    {
        arr[k] = rightArr[j];
        j++;
        k++;
        c += 4; // adds 4 count for assigning, incrementing, and the condition in the while loop 
    }
    c += 1; // add count for while loop last condition

    return c;
}


int c_mergeSort(Record *arr, int p, int r)
{
    int c = 0; // counts the number of frequency 

    c += 1; // adds 1 count for the if condition
    if (p < r) 
    {
        int mid = p + (r - p) / 2;
        c += 1; // adds 1 count for assigning

        c += c_mergeSort(arr, p, mid); // adding the count returned from the recurssion mergeSort
        c += c_mergeSort(arr, mid + 1, r); // adding the count returned from the recurssion mergeSort

        c += c_merge(arr, p, mid, r); // adding the count returned from the merge function
    }

    return c; // returns the total frequency count to the main
}


/*
* Define AT LEAST ONE more sorting algorithm here, apart from the
* ones given above. Make sure that the method accepts an array of
* record structures.
*/
void c_shellSort(Record *arr, int n) {
                                                                                                    int c = 0;

    // Define the gap sequence
    int gap = n / 2;                                                                                c++;
    
    while (gap > 0) {                                                                               c++; // while1 

        for (int i = gap; i < n; i++) {                                                             c++; // for
            Record temp = arr[i];                                                                   c++;
            int j = i;                                                                              c++;
            
            // Shift elements that are greater than temp towards the beginning of the subarray
            while (j >= gap && arr[j - gap].idNumber > temp.idNumber) {                             c++; // while2
                arr[j] = arr[j - gap];                                                              c++;
                j -= gap;                                                                           c++;
            }
                                                                                                    c++; // while2 last check
            
            arr[j] = temp;                                                                          c++;
        }
                                                                                                    c++; // for last check
        // Update the gap
        gap /= 2;                                                                                   c++;
    }
                                                                                                    c++; // while1 last check

    printf("Count: %d\n", c);
}

#endif