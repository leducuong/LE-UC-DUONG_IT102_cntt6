#include <stdio.h>

int main() {
    int arr[] = {1, 5, 2, 3, 23, 5, 1, 2};
    int n = sizeof(arr) / sizeof(arr[0]);
    int maxCount = 0;
    int count[n];

    for (int i = 0; i < n; i++) {
        count[i] = 1;
        for (int j = 0; j < i; j++) {
            if (arr[i] == arr[j]) {
                count[i] = 0;
                break;
            }
        }
        if (count[i] != 0) {
            for (int j = i + 1; j < n; j++) {
                if (arr[i] == arr[j]) {
                    count[i]++;
                }
            }
            if (count[i] > maxCount) {
                maxCount = count[i];
            }
        }
    }

    printf("CAC PHAN TU XUAT HIEN NHIEU NHAT LA: ");
    for (int i = 0; i < n; i++) {
        if (count[i] == maxCount) {
            printf("%d ", arr[i]);
        }
    }

    printf("\n");

    return 0;
}
