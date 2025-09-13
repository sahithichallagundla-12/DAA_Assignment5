#include <stdio.h>

typedef struct {
    int min;
    int max;
} Pair;

Pair findMinMax(int arr[], int l, int r) {
    Pair p, left, right;
    if (l == r) {
        p.min = arr[l];
        p.max = arr[l];
        return p;
    }
    if (r == l + 1) {
        if (arr[l] < arr[r]) {
            p.min = arr[l];
            p.max = arr[r];
        } else {
            p.min = arr[r];
            p.max = arr[l];
        }
        return p;
    }
    int mid = (l + r) / 2;
    left = findMinMax(arr, l, mid);
    right = findMinMax(arr, mid + 1, r);
    p.min = (left.min < right.min) ? left.min : right.min;
    p.max = (left.max > right.max) ? left.max : right.max;
    return p;
}

int main() {
    int n,i;
    printf("Enter the size of array");
    scanf("%d",&n);
    int arr[n];
    for(i=0;i<n;i++){
    	scanf("%d",&arr[i]);
	}
    if (n == 0) {
        printf("Array is empty\n");
        return 0;
    }
    Pair result = findMinMax(arr, 0, n - 1);
    printf("Min = %d\n", result.min);
    printf("Max = %d\n", result.max);
    return 0;
}

