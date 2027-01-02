# Check if Given Number is Power of 8 or Not

## Mô tả bài toán
- **Đầu vào:** Một số nguyên $n$.
- **Đầu ra:** Kiểm tra xem $n$ có phải là lũy thừa của $8$ ($1, 8, 64, 512, 4096, \dots$) hay không bằng phép toán bit.

## Mô tả giải thuật
Một số nguyên $n$ là lũy thừa của $8$ khi và chỉ khi $n > 0$, $n$ là lũy thừa của $2$ (chỉ có đúng 1 bit `1`), và bit `1` duy nhất đó nằm ở vị trí chia hết cho $3$ (bit $0, 3, 6, 9, \dots, 30$).

1. **Kiểm tra 3 điều kiện kết hợp:**
   - `n > 0`: loại bỏ số $0$ và số âm.
   - `(n & (n - 1)) == 0`: đảm bảo `n` chỉ có đúng một bit `1` (lũy thừa của $2$).
   - `(n & 0x49249249) != 0`: mặt nạ `0x49249249` có bit `1` đặt tại đúng tất cả các vị trí chia hết cho $3$ ($0, 3, 6, 9, \dots, 30$, tương ứng $8^0, 8^1, \dots, 8^{10}$). Phép AND khác `0` xác nhận bit `1` duy nhất của `n` nằm ở một trong các vị trí này.
2. **Kết luận:**
   - Nếu cả 3 điều kiện đều đúng thì in `n la luy thua cua 8`, ngược lại in `n KHONG phai la luy thua cua 8`.
   - *Lưu ý:* Số `16` ($2^4$) là lũy thừa của $2$ và của $4$, nhưng vị trí bit là $4$ không chia hết cho $3$ nên `16 & 0x49249249 == 0` -> không phải lũy thừa của $8$.

**Độ phức tạp thuật toán:** $O(1)$

## Test case
### Case 1 (8^2 = 64):
#### Input:
```
Nhap so nguyen n: 64
```
#### Output:
```
64 la luy thua cua 8
```
---
### Case 2 (lũy thừa của 2 nhưng không phải của 8):
#### Input:
```
Nhap so nguyen n: 16
```
#### Output:
```
16 KHONG phai la luy thua cua 8
```
---
### Case 3 (8^3 = 512):
#### Input:
```
Nhap so nguyen n: 512
```
#### Output:
```
512 la luy thua cua 8
```
---
### Case 4 (trường hợp biên 8^0 = 1):
#### Input:
```
Nhap so nguyen n: 1
```
#### Output:
```
1 la luy thua cua 8
```
---
### Case 5 (số 0):
#### Input:
```
Nhap so nguyen n: 0
```
#### Output:
```
0 KHONG phai la luy thua cua 8
```
