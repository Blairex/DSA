#include <stdio.h>
#define MAX 20

int partition(int arr[], int low, int high) {
  int pivot = arr[high];
  int i = low - 1;
  int j, temp;
  for (j = low; j < high; j++) {
    if (arr[j] < pivot) {
      i++;
      temp = arr[i];
      arr[i] = arr[j];
      arr[j] = temp;
    }
  }
  i++;
  temp = arr[i];
  arr[i] = arr[high];
  arr[high] = temp;

  return i;
}

void quicksort(int arr[], int low, int high) {
  if (low < high) {
    int pivot = partition(arr, low, high);
    quicksort(arr, low, pivot - 1);
    quicksort(arr, pivot + 1, high);
  }
}
int main() {
  int arr[MAX];
  int n, i, low = 0, high;
  printf("Enter the number of elements");
  scanf("%d", &n);
  high = n - 1;
  for (i = 0; i < n; i++) {
    printf("Enter %d:", i);
    scanf("%d", &arr[i]);
  }
  printf("Before Sorting\n");
  for (i = 0; i < n; i++) {
    printf("%d ", arr[i]);
  }

  quicksort(arr, low, high);
  printf("After Sorting\n");
  for (i = 0; i < n; i++) {
    printf("%d ", arr[i]);
  }
  return 0;
}
