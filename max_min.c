#include <stdio.h>

int findMax(int arr[], int n) {
    int max = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}

int findMin(int arr[], int n) {
    int min = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] < min) {
            min = arr[i];
        }
    }
    return min;
}

int main(void) {
    int nums[10];
    int choice, result;

    for (int i = 0; i < 10; i++) {
        printf("Enter integer %d: ", i + 1);
        scanf("%d", &nums[i]);
    }

    printf("\n1 - Maximum\n2 - Minimum\nChoice: ");
    scanf("%d", &choice);

    if (choice == 1) {
        result = findMax(nums, 10);
        printf("Maximum = %d\n", result);
    } else if (choice == 2) {
        result = findMin(nums, 10);
        printf("Minimum = %d\n", result);
    } else {
        printf("Invalid choice.\n");
    }

    return 0;
}