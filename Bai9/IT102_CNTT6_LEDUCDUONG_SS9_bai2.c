#include <stdio.h>

int main() {
    int arr[] = {3, 7, 12, 18, 25};
    int n = sizeof(arr) / sizeof(arr[0]);
    int x, found = 0;

    printf("NHAP PHAN TU CAN TIM: ");
    scanf("%d", &x);

    for (int i = 0; i < n; i++) {
        if (arr[i] == x) {
            printf("VI TRI PHAN TU TRONG MANG LA %d\n", i);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("PHAN TU KHONG TON TAI TRONG MANG\n");
    }

    return 0;
}
