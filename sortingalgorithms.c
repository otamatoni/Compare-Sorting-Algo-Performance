#ifndef SORTINGALGORITHMS_C
#define SORTINGALGORITHMS_C

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "record.c"

/*
* You may declare additional variables and helper functions
* as needed by the sorting algorithms here.
*/


void insertionSort(Record *arr, int n)
{
    int ctr, j;                                                                                 
	Record key;                                                                               
	
	for(ctr = 1; ctr < n; ctr++) 
    {                                                                                        
        key = arr[ctr];                                                                 
		j = ctr - 1;                                                                      
		
		while(j >= 0 && arr[j].idNumber > key.idNumber)
		{                                                                                   
			arr[j + 1] = arr[j];                                                                
			j = j -1;                                                                          
		}
		arr[j + 1] = key;	                                                          
	}
}


void selectionSort(Record *arr, int n)
{
    // TODO: Implement this sorting algorithm here.
    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;
        
        // Find the index of the minimum element in the unsorted part of the array
        for (int j = i + 1; j < n; j++) {
            if (strcmp(arr[j].name, arr[minIndex].name) < 0) {
                minIndex = j;
            }
        }
        
        // Swap the minimum element with the first unsorted element
        if (minIndex != i) {
            Record temp = arr[i];
            arr[i] = arr[minIndex];
            arr[minIndex] = temp;
        }
    }
}


void merge(Record arr[], int p, int mid, int r)
{
    int i, j, k; // variable counters
    int arr1 = mid - p + 1;
    int arr2 = r - mid;

    Record *leftArr = malloc(sizeof(Record) * arr1);
    Record *rightArr = malloc(sizeof(Record) * arr2);

    for (i = 0; i < arr1; i++)
    {
        leftArr[i] = arr[p + i];
    }
    for (j = 0; j < arr2; j++)
    {
        rightArr[j] = arr[mid + 1 + j];
    }

    i = 0; 
    j = 0;
    k = p;

    while (i < arr1 && j < arr2)
    {
        if (leftArr[i].idNumber <= rightArr[j].idNumber)
        {
            arr[k] = leftArr[i];
            i++;
        }
        else
        {
            arr[k] = rightArr[j];
            j++;
        }
        k++;
    }

    while (i < arr1)
    {
        arr[k] = leftArr[i];
        i++;
        k++;
    }

    while (j < arr2)
    {
        arr[k] = rightArr[j];
        j++;
        k++;
    }
}


void mergeSort(Record *arr, int p, int r)
{
    if (p < r) 
    {
        int mid = p + (r - p) / 2;

        mergeSort(arr, p, mid);
        mergeSort(arr, mid + 1, r);

        merge(arr, p, mid, r);
    }
}


/*
* Define AT LEAST ONE more sorting algorithm here, apart from the
* ones given above. Make sure that the method accepts an array of
* record structures.
*/
void shellSort(Record *arr, int n) 
{                                                                                                   
    int gap = n / 2;                                                                                
    
    while (gap > 0) {                                                                              
        for (int i = gap; i < n; i++) {                                                             
            Record temp = arr[i];                                                                   
            int j = i;                                                                              
            
            while (j >= gap && arr[j - gap].idNumber > temp.idNumber) {                              
                arr[j] = arr[j - gap];                                                              
                j -= gap;                                                                           
            }
            arr[j] = temp;                                                                          
        }
        gap /= 2;                                                                                   
    }
}

#endif