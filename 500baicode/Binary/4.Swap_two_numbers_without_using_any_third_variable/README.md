# Swap Two Numbers Without Using Any Third Variable

## Mô tả bài toán
- **Đầu vào:** Hai số nguyên $x$ và $y$.
- **Đầu ra:** Hai số $x$ và $y$ sau khi đã hoán đổi giá trị cho nhau mà không dùng biến tạm thứ ba.

## Mô tả giải thuật
Dùng 3 phép toán XOR liên tiếp tận dụng tính chất `a ^ a = 0` và `a ^ 0 = a`.

1. **In trạng thái ban đầu:**
   - In giá trị `x` và `y` trước khi hoán đổi.
2. **Hoán đổi bằng phép XOR:**
   - Bước 1: `x = x ^ y` (lúc này `x` lưu `x_cu ^ y_cu`).
   - Bước 2: `y = x ^ y` (tương đương `(x_cu ^ y_cu) ^ y_cu = x_cu`, nên `y` nhận giá trị ban đầu của `x`).
   - Bước 3: `x = x ^ y` (tương đương `(x_cu ^ y_cu) ^ x_cu = y_cu`, nên `x` nhận giá trị ban đầu của `y`).
3. **Kết luận:**
   - In giá trị `x` và `y` sau khi hoán đổi.
   - *Lưu ý:* Cách này hoạt động đúng kể cả khi `x` và `y` có cùng giá trị, miễn là `x` và `y` là hai biến độc lập (không trỏ tới cùng một vùng nhớ). Nếu dùng con trỏ trỏ cùng một ô nhớ thì bước `x = x ^ y` sẽ làm cả hai về `0`.

**Độ phức tạp thuật toán:** $O(1)$

## Test case
### Case 1:
#### Input:
```
Nhap so nguyen x: 3
Nhap so nguyen y: 4
```
#### Output:
```
Truoc khi hoan doi: x = 3, y = 4
Sau khi hoan doi: x = 4, y = 3
```
---
### Case 2:
#### Input:
```
Nhap so nguyen x: -10
Nhap so nguyen y: 25
```
#### Output:
```
Truoc khi hoan doi: x = -10, y = 25
Sau khi hoan doi: x = 25, y = -10
```
---
### Case 3:
#### Input:
```
Nhap so nguyen x: 5
Nhap so nguyen y: 5
```
#### Output:
```
Truoc khi hoan doi: x = 5, y = 5
Sau khi hoan doi: x = 5, y = 5
```
