
#include <stdio.h>

int arr[100], n;

int partition(int arr[], int low, int high) {
    int pivot = arr[high];
    int i = low - 1;
    int temp;

    for (int j = low; j < high; j++) {
        if (arr[j] <= pivot) {
            i++;

            temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }

    temp = arr[i + 1];
    arr[i + 1] = arr[high];
    arr[high] = temp;

    return i + 1;
}

void quicksort(int arr[], int low, int high) {
    if (low < high) {
        int pivot = partition(arr, low, high);

        quicksort(arr, low, pivot - 1);
        quicksort(arr, pivot + 1, high);
    }
}

void print() {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    arr[0] = 50;
    arr[1] = 20;
    arr[2] = 70;
    arr[3] = 10;
    arr[4] = 40;

    n = 5;

    printf("Before sorting:\n");
    print();

    quicksort(arr, 0, n - 1);

    printf("\nAfter Quick Sort:\n");
    print();

    return 0;
}
