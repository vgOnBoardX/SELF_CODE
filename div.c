#include <stdio.h>

int sum(int arr[], int left, int right) {
    if (left == right) {
        return arr[left];   
    }

    int mid = (left + right) / 2;

    int leftSum = sum(arr, left, mid);
    int rightSum = sum(arr, mid + 1, right);

    return leftSum + rightSum;
}

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int n = 5;

    int result = sum(arr, 0, n - 1);

    printf("Sum = %d\n", result);

    return 0;
}