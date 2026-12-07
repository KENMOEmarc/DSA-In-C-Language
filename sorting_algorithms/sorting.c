#include <stdio.h>
#include <stdlib.h>
#include "sorting.h"

    int *binarySearch(int *array, int arrayLength, int value){
        int i = 0;

        for(i = 0; i < arrayLength; i++){
            if (*(array + i) == value){
                printf("Value found at @%p \n",(void *)(array + i));
                return array + i;
            } 
        }
        printf("We have not found this value into array \n");
        return array;
    }

    int *dichotomicSearch(int *array, int arrayLength, int value){
        int left = 0;
        int right = arrayLength - 1;
        while (left <= right) {
            int midle = left + (right - left) / 2;
            if (*(array + midle) == value)
                return array + midle;
            if (value < *(array + midle))
                right = midle - 1;
            else
                left = midle + 1;
        }
        printf("Value not found !");
        return NULL;
    }   

    int *arrayMin(int *array, int arrayLength){
        int i = 0;
        int *min = array;
        
        for ( i = 0; i < arrayLength; i++){
            if (*(array + i) < *min){
                min = (array + i);
            } 
        }
        return min;
    }

    int *arrayMax(int *array, int arrayLength){
        int i = 0;
        int *max = array;
        
        for ( i = 0; i < arrayLength; i++){
            if (*(array + i) > *max){
                max = (array + i);
            } 
        }
        return max;
    }
    
    void swapValue(int *firstNum, int *secondNum){
        int temp = *firstNum;

        *firstNum = *secondNum;
        *secondNum = temp;
    }

    int pwr(int n,int p){
        if(p < 0){
            return-1;
        }else if (p == 0){
            return 1;
        }

        return n * pwr(n, p - 1);
    }

    void divide(int a, int b, int * q, int* r){
        if (b == 0) {
            *r = 0;
            *q = 0;
            return;
        }
        *r = a % b;
        *q = a/b;
    }

    void bubbleSort(int *array, int arrayLength) {
        int i, j;
        int swapped;
    
        for (i = 0; i < arrayLength - 1; i++) {
            swapped = 0; // Optimisation : détecte si un échange a eu lieu
            for (j = 0; j < arrayLength - i - 1; j++) {
                if (*(array + j) > *(array + j + 1)) {
                    swapValue((array + j), (array + j + 1));
                    swapped = 1;
                }
            }
            // Si aucun échange, le tableau est trié
            if (!swapped) break;
        }
        printf("After sorting\n");
    }   

    void selectionSort(int *array, int arrayLength){
        int i = 0;
        for(i = 0; i < arrayLength; i++){           
            int *min = arrayMin((array + i), (arrayLength - i));
            printf(" \n min : %d", *min);
            swapValue(min, (array + i));
        }
        printf("\n After sorting \n");        
    }

    void insertionSort(int *array, int arrayLength){
    int i = 0;
    int j = 0;
    
        for(i = 1; i < arrayLength; i++){
            j = i; 
                     
            while ( j > 0 && *(array + j) < *(array + j - 1) ){
                swapValue((array + j), (array + j - 1)); 
                j--;
            }        
        }
        printf("\n After sorting \n");        
    }

    void fillArray(int *array, int arrayLength){
        int i = 0;
        for ( i = 0; i < arrayLength; i++){
            printf("\nEnter the value at index %d : ", i);
            scanf("%d", (array + i));
        }
       printArray(array, arrayLength);
    }

    void printArray(int *array, int arrayLength){
        int i = 0;
        for (i = 0; i < arrayLength; i++){
            printf("Value at index %d :  %d\n", i,  *(array + i));
        }  

    }
