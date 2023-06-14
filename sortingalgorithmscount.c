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
    int c = 0;

    int i, j, k; // variable counters
    int arr1 = mid - p + 1;
    int arr2 = r - mid;
    c += 3;

    Record *leftArr = malloc(sizeof(Record) * arr1);
    Record *rightArr = malloc(sizeof(Record) * arr2);
    c += 2; 

    c++; // i =0
    for (i = 0; i < arr1; i++)
    {
        c += 2; // for
        leftArr[i] = arr[p + i];
        c++;
    }
    c++; // j = 0
    for (j = 0; j < arr2; j++)
    {
        c += 2; // for
        rightArr[j] = arr[mid + 1 + j];
        c++;
    }
    c += 2; // for extra 1 in the 2 or loops

    i = 0; 
    j = 0;
    k = p;
    c += 3;

    c++; // while loop + 1
    while (i < arr1 && j < arr2)
    {
        c++; // while
        if (leftArr[i].idNumber <= rightArr[j].idNumber)
        {
            c++;
            arr[k] = leftArr[i];
            i++;
            c += 2;
        }
        else
        {
            arr[k] = rightArr[j];
            j++;
            c += 2;
        }
        k++;
        c++;
    }

    c++;
    while (i < arr1)
    {
        arr[k] = leftArr[i];
        i++;
        k++;
        c+=4;
    }

    c++;
    while (j < arr2)
    {
        arr[k] = rightArr[j];
        j++;
        k++;
        c+=4;
    }

    return c;
}


int c_mergeSort(Record *arr, int p, int r)
{
    int c = 0;

    // TODO: Implement this sorting algorithm here.
    c++;
    if (p < r) 
    {
        int mid = p + (r - p) / 2;
        c++;

        c += c_mergeSort(arr, p, mid);
        c += c_mergeSort(arr, mid + 1, r);

        c += c_merge(arr, p, mid, r);
    }
    return c;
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