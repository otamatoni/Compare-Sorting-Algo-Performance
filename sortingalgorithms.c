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
    int i, j, min;
    Record temp;
    
    for (i = 0; i < n - 1; i++) {
        min = i;
        
        for (j = i + 1; j < n; j++) {
            if (arr[j].idNumber < arr[min].idNumber) {
                min = j;
            }
        }
        
        temp = arr[i];
        arr[i] = arr[min];
        arr[min] = temp;
    }
}


void merge(Record arr[], int p, int mid, int r)
{
    int i, j, k; // variable counters for looping
    int arr1 = mid - p + 1; // size of left arr
    int arr2 = r - mid; // size of right arr

    Record *leftArr = malloc(sizeof(Record) * arr1); // memory allocation for left array
    Record *rightArr = malloc(sizeof(Record) * arr2); // memory allocation for right array

    for (i = 0; i < arr1; i++)
        leftArr[i] = arr[p + i]; // assigning the element in the left array

    for (j = 0; j < arr2; j++)
        rightArr[j] = arr[mid + 1 + j]; // assigning the element in the left array

    i = 0; 
    j = 0;
    k = p; // sets the index of k to the first index being sorted in the main array

    // compares the left and right array elements and puts it into the main array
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

    // adds the elemments that were left.
    while (i < arr1)
    {
        arr[k] = leftArr[i];
        i++;
        k++;
    }

    // adds the elemments that were left.
    while (j < arr2)
    {
        arr[k] = rightArr[j];
        j++;
        k++;
    }
}


void mergeSort(Record *arr, int p, int r)
{
    int mid;

    if (p < r) 
    {
        mid = p + (r - p) / 2;

        mergeSort(arr, p, mid); // adding the count returned from the recurssion mergeSort
        mergeSort(arr, mid + 1, r); // adding the count returned from the recurssion mergeSort

        merge(arr, p, mid, r); // adding the count returned from the merge function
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