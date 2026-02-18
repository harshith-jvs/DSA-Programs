#include<stdio.h>
#include<stdlib.h>

int partition(int a[], int low, int high)
{
    int pivot, i, j, temp, r;

    r = low + rand() % (high - low + 1);

    temp = a[r];
    a[r] = a[high];
    a[high] = temp;

    pivot = a[high];

    i = low - 1;

    for(j = low; j <= high-1; j++)
    {
        if(a[j] < pivot)
        {
            i++;
            temp = a[i];
            a[i] = a[j];
            a[j] = temp;
        }
    }

    temp = a[i+1];
    a[i+1] = a[high];
    a[high] = temp;

    return (i+1);
}

void quicksort(int a[], int low, int high)
{
    int pi;

    if(low < high)
    {
        pi = partition(a, low, high);

        quicksort(a, low, pi-1);
        quicksort(a, pi+1, high);
    }
}

int main()
{
    int a[20], n, i;

    printf("Enter number of elements: ");
    scanf("%d",&n);

    printf("Enter elements:\n");
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    quicksort(a,0,n-1);

    printf("Sorted array:\n");
    for(i=0;i<n;i++)
        printf("%d ",a[i]);

    return 0;
}
