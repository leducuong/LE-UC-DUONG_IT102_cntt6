#include<stdio.h>
int main() {
const int maxLength = 10;
    int size = 5;
    int arrayOfNumbers[maxLength] = {20, 1, 4, 9, 2};
    for (int i = 0; i < size; i++) {
        printf("%d ", arrayOfNumbers[i]);
    }

    // B1: Kiểm tra xem kích thước tối đa
    // có lớn hơn kích thước thực tế
    // hiện tại hay không (maxLength ?? size)
    if (maxLength > size) {
        // Vẫn còn ô trống
        // B2: Nếu maxLength > size --> Còn vùng nhớ
        // để thêm phần tử --> Tiến hành tiếp tục thêm
        // mới phần tu vào trong mảng
        // B3: Tiến hành duyệt qua mảng array
        // Từ vị trí size - 1 -> 0
        for (int i = size - 1; i >= 0; i--) {
            // B4: Tại mỗi phần tử duyệt qua.
            // Gán lại giá trị cho phần tử nằm đằng sau nó
            // bằng chính nó
            arrayOfNumbers[i + 1] = arrayOfNumbers[i];
        }
        // B5: Gán lại giá trị cho phần tu tai vị trí 0;lk.jhmj,h
        // bằng phần tử cần thêm vào mảng
        arrayOfNumbers[0] = 2173;
        // B6: Tăng kích thuoc hiện tại của mảng lên 1 đơn vị
        size++;
        printf("\n");
        for (int i = 0; i < size; i++) {
            printf("%d ", arrayOfNumbers[i]);
        }
    } else {
        printf("làm đếch còn ô trống mà thêm!!!");
        return 0;
    }
}