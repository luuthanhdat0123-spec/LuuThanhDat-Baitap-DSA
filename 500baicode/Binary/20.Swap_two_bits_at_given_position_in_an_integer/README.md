# Swap Two Bits at Given Position in an Integer

## Mô tả bài toán
- **Đầu vào:** Một số nguyên không âm $n$ và hai vị trí bit $p, q$ ($0 \le p, q \le 30$, đánh số từ phải sang trái bắt đầu từ $0$).
- **Đầu ra:** Giá trị số nguyên sau khi đổi chỗ bit ở vị trí $p$ và bit ở vị trí $q$ của $n$.

## Mô tả giải thuật
Lấy giá trị của hai bit tại vị trí `p` và `q`; nếu hai bit này khác nhau thì đảo (toggle) cả hai bit bằng phép XOR, nếu giống nhau thì giữ nguyên số ban đầu.

1. **Kiểm tra đầu vào:**
   - Nếu `n < 0` thì báo nhập số nguyên không âm; nếu `p` hoặc `q` nằm ngoài `[0, 30]` thì báo vị trí bit không hợp lệ.
2. **Tách bit và đổi chỗ:**
   - Lấy bit tại `p`: `bit_p = (n >> p) & 1`.
   - Lấy bit tại `q`: `bit_q = (n >> q) & 1`.
   - Nếu `bit_p != bit_q`: đảo bit tại `p` bằng `res = res ^ (1 << p)` và đảo bit tại `q` bằng `res = res ^ (1 << q)`.
3. **Kết luận:**
   - In ra số `res` sau khi đổi chỗ hai bit.
   - *Lưu ý:* Nếu hai bit giống nhau (cùng là `0` hoặc cùng là `1`) thì đổi chỗ chúng không làm thay đổi giá trị của `n`, vì vậy chỉ cần đảo bit khi `bit_p != bit_q`.

**Độ phức tạp thuật toán:** $O(1)$

## Test case
### Case 1 (ví dụ trong đề):
#### Input:
```
Nhap so nguyen khong am n: 31
Nhap hai vi tri bit p va q (0..30): 2 6
```
#### Output:
```
So sau khi doi cho bit 2 va bit 6 la: 91
```
---
### Case 2:
#### Input:
```
Nhap so nguyen khong am n: 47
Nhap hai vi tri bit p va q (0..30): 1 4
```
#### Output:
```
So sau khi doi cho bit 1 va bit 4 la: 61
```
---
### Case 3 (hai bit giống nhau - số không đổi):
#### Input:
```
Nhap so nguyen khong am n: 10
Nhap hai vi tri bit p va q (0..30): 1 3
```
#### Output:
```
So sau khi doi cho bit 1 va bit 3 la: 10
```
---
### Case 4 (đầu vào âm không hợp lệ):
#### Input:
```
Nhap so nguyen khong am n: -5
```
#### Output:
```
Vui long nhap so nguyen khong am!
```
