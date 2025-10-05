#include<stdio.h>

int sortedArray(int arr[], int size)
{
    int i, j, temp;

    // Bubble sort
    for (i = 0; i < size - 1; i++)
    {
        for (j = 0; j < size - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    // Check duplicates after sorting
    for (i = 0; i < size - 1; i++)
    {
        if (arr[i] == arr[i + 1])
        {
            return -1; // duplicate found
        }
    }

    // Print sorted array
    for (i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0; // success
}

int binarySearch(int arr[],int size,int element){
    int low,mid,high;
    low=0;
    high=size-1;

    while (low<=high)
    {
    
    mid = (low+high)/2;
    if (mid == element)
    {
        return mid;
    }
    if (mid < element)
    {
        low = mid + 1;
        return mid;
    }
    else{
        high = mid -1;
    }
}
return -1;
 }

int main(){
    int arr[]={2,4,1,3,5,7,9,6,4,3,2,1,0,5};
    int element;
    int size = sizeof(arr) / sizeof(arr[0]);
    printf("enter element ");
    scanf("%d",&element);
    sortedArray(arr, size);
    int searchIndex = binarySearch(arr,size,element);
    printf(" the num is index %d the element %d  ",searchIndex,element);
    return 0;
}
