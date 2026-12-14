#include <stdio.h>
#define MAX 20

void merge(int arr[], int low, int mid, int high) {
  int i, j, k;
  int b[MAX];
  i = low;
  j = mid + 1;
  k = low;
  while (i <= mid && j <= high) {
    if (arr[i] < arr[j]) {
      b[k] = arr[i];
      i++;
    } else {
      b[k] = arr[j];
      j++;
    }
    k++;
  }

  while (i <= mid) {
    b[k] = arr[i];
    k++;
    i++;
  }

  while (j <= high) {
    b[k] = arr[j];
    k++;
    j++;
  }

  for (i = low; i <= high; i++) {
    arr[i] = b[i];
  }
}

void mergesort(int arr[], int low, int high) {
  int mid;
  if (low < high) {
    mid = low + (high - low) / 2;
    mergesort(arr, low, mid);
    mergesort(arr, mid + 1, high);
    merge(arr, low, mid, high);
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

  mergesort(arr, low, high);
  printf("After Sorting\n");
  for (i = 0; i < n; i++) {
    printf("%d ", arr[i]);
  }
  return 0;
}
