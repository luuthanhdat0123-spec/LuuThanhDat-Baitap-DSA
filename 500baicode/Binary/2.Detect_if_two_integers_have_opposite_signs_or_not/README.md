# Detect if Two Integers Have Opposite Signs or Not

## Mô tả bài toán
- **Đầu vào:** Hai số nguyên $x$ và $y$.
- **Đầu ra:** Kiểm tra xem $x$ và $y$ có trái dấu nhau hay không bằng phép toán bit (bitwise).

## Mô tả giải thuật
Dùng phép toán XOR theo bit `x ^ y` và kiểm tra kết quả có nhỏ hơn `0` hay không.

1. **Nguyên lý bit dấu:**
   - Trong biểu diễn số nguyên có dấu (bù 2), bit ngoài cùng bên trái là bit dấu: số không âm có bit dấu là `0`, số âm có bit dấu là `1`.
   - Khi thực hiện `x ^ y`:
     - Nếu `x` và `y` cùng dấu (bit dấu giống nhau: `0 ^ 0` hoặc `1 ^ 1`), bit dấu của kết quả là `0` (số không âm, tức `(x ^ y) >= 0`).
     - Nếu `x` và `y` trái dấu (bit dấu khác nhau: `0 ^ 1` hoặc `1 ^ 0`), bit dấu của kết quả là `1` (số âm, tức `(x ^ y) < 0`).
2. **Kiểm tra điều kiện:**
   - Nếu `(x ^ y) < 0` thì in ra `x va y trai dau`.
   - Ngược lại thì in ra `x va y cung dau`.
3. **Kết luận:**
   - In kết quả trái dấu hay cùng dấu cho hai số `x` và `y`.
   - *Lưu ý:* Phải đặt dấu ngoặc `(x ^ y) < 0` vì toán tử `<` có độ ưu tiên cao hơn toán tử `^` trong C. Ngoài ra, số `0` có bit dấu bằng `0` nên được xem như cùng nhóm dấu với số dương (`0` và số âm sẽ báo trái dấu).

**Độ phức tạp thuật toán:** $O(1)$

## Test case
### Case 1:
#### Input:
```
Nhap so nguyen x: 4
Nhap so nguyen y: 8
```
#### Output:
```
4 va 8 cung dau
```
---
### Case 2:
#### Input:
```
Nhap so nguyen x: 4
Nhap so nguyen y: -8
```
#### Output:
```
4 va -8 trai dau
```
---
### Case 3:
#### Input:
```
Nhap so nguyen x: -5
Nhap so nguyen y: -9
```
#### Output:
```
-5 va -9 cung dau
```
---
### Case 4:
#### Input:
```
Nhap so nguyen x: 0
Nhap so nguyen y: -3
```
#### Output:
```
0 va -3 trai dau
```
