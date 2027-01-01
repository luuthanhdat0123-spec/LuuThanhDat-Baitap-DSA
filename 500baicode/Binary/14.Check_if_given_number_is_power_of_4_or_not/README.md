# Check if Given Number is Power of 4 or Not

## Mô tả bài toán
- **Đầu vào:** Một số nguyên $n$.
- **Đầu ra:** Kiểm tra và thông báo xem $n$ có phải là lũy thừa của $4$ ($1, 4, 16, 64, 256, \dots$) hay không bằng phép toán bit.

## Mô tả giải thuật
Một số nguyên $n$ là lũy thừa của $4$ khi và chỉ khi $n > 0$, $n$ là lũy thừa của $2$ (chỉ có đúng 1 bit `1`), và bit `1` duy nhất đó nằm ở vị trí chẵn tính từ $0$ (bit $0, 2, 4, \dots, 30$).

1. **Kiểm tra 3 điều kiện kết hợp:**
   - `n > 0`: loại bỏ số $0$ và số âm (vì $4^k > 0$ với mọi $k \ge 0$).
   - `(n & (n - 1)) == 0`: đảm bảo `n` chỉ có đúng một bit `1` (tức là lũy thừa của $2$).
   - `(n & 0x55555555) != 0`: mặt nạ `0x55555555` có dạng nhị phân `01010101 01010101 01010101 01010101` (bit `1` nằm ở tất cả các vị trí chẵn $0, 2, 4, \dots, 30$, tương ứng $4^0, 4^1, 4^2, \dots, 4^{15}$). Phép AND khác `0` chứng tỏ bit `1` duy nhất của `n` nằm ở vị trí chẵn.
2. **Kết luận:**
   - Nếu cả 3 điều kiện đều đúng thì in `n la luy thua cua 4`.
   - Ngược lại thì in `n KHONG phai la luy thua cua 4`.
   - *Lưu ý:* Số `8` (`1000`) là lũy thừa của $2$ nhưng bit `1` nằm ở vị trí lẻ (vị trí $3$) nên `8 & 0x55555555 == 0` -> không phải lũy thừa của $4$. Còn `1 = 4^0` (`0001`) thỏa cả 3 điều kiện nên là lũy thừa của $4$.

**Độ phức tạp thuật toán:** $O(1)$

## Test case
### Case 1 (lũy thừa của 4):
#### Input:
```
Nhap so nguyen n: 16
```
#### Output:
```
16 la luy thua cua 4
```
---
### Case 2 (lũy thừa của 2 nhưng không phải của 4):
#### Input:
```
Nhap so nguyen n: 8
```
#### Output:
```
8 KHONG phai la luy thua cua 4
```
---
### Case 3 (trường hợp biên 4^0 = 1):
#### Input:
```
Nhap so nguyen n: 1
```
#### Output:
```
1 la luy thua cua 4
```
---
### Case 4 (số 0):
#### Input:
```
Nhap so nguyen n: 0
```
#### Output:
```
0 KHONG phai la luy thua cua 4
```
---
### Case 5 (số âm):
#### Input:
```
Nhap so nguyen n: -16
```
#### Output:
```
-16 KHONG phai la luy thua cua 4
```
