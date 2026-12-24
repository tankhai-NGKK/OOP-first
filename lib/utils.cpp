#include "utils.h"

/**
 * @brief Cộng hai số nguyên và trả về kết quả.
 *
 * Hàm này nhận hai tham số kiểu số nguyên, cộng chúng lại với nhau
 * và trả về tổng của chúng.
 *
 * @param a Số nguyên thứ nhất để cộng.
 * @param b Số nguyên thứ hai để cộng.
 * @return Tổng của hai số nguyên.
 */
int add(int a, int b) {
    return a + b;
}

int min(int a, int b, int c) {
    int minValue = a;

    if (b < minValue) {
        minValue = b;
    }

    if (c < minValue) {
        minValue = c;
    }

    return minValue;
}