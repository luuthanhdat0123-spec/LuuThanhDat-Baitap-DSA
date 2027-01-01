# Find the Minimum or Maximum of Two Integers Without Using Branching

## Mô tả bài toán
- **Đầu vào:** Hai số nguyên $x$ và $y$.
- **Đầu ra:** Số nhỏ hơn (`min`) và số lớn hơn (`max`) giữa $x$ và $y$ được tìm bằng phép toán bit, **không dùng câu lệnh rẽ nhánh** (`if/else`, toán tử ba ngôi `?:`).

## Mô tả giải thuật
Sử dụng mặt nạ `-(x < y)` (có giá trị là `-1` nếu $x < y$ và `0` nếu $x \ge y$) kết hợp với tính chất của phép XOR (`^`) và AND (`&`) để chọn trực tiếp `min` và `max`.

1. **Xây dựng mặt nạ `-(x < y)`:**
   - Trong C, biểu thức so sánh `x < y` trả về `1` nếu đúng và `0` nếu sai.
   - Lấy dấu âm `-(x < y)`:
     - Nếu `x < y`: `-(1) = -1` (mọi bit đều là `1`).
     - Nếu `x >= y`: `-(0) = 0` (mọi bit đều là `0`).
2. **Tính `min` và `max`:**
   - Công thức `min_val = y ^ ((x ^ y) & -(x < y))`:
     - Khi `x < y`: `y ^ ((x ^ y) & -1) = y ^ (x ^ y) = x`.
     - Khi `x >= y`: `y ^ ((x ^ y) & 0) = y ^ 0 = y`.
   - Công thức `max_val = x ^ ((x ^ y) & -(x < y))`:
     - Khi `x < y`: `x ^ ((x ^ y) & -1) = x ^ (x ^ y) = y`.
     - Khi `x >= y`: `x ^ ((x ^ y) & 0) = x ^ 0 = x`.
3. **Kết luận:**
   - In ra `min_val` và `max_val`.
   - *Lưu ý:* Cách dùng `-(x < y)` tránh được lỗi tràn số khi thực hiện phép trừ `x - y` (so với công thức dùng `(x - y) >> 31`), nên hoạt động đúng cho mọi cặp số nguyên dương, âm hoặc bằng nhau.

**Độ phức tạp thuật toán:** $O(1)$

## Test case
### Case 1 (x < y):
#### Input:
```
Nhap hai so nguyen x va y: 4 10
```
#### Output:
```
So nho hon (min) la: 4
So lon hon (max) la: 10
```
---
### Case 2 (x > y):
#### Input:
```
Nhap hai so nguyen x va y: 25 7
```
#### Output:
```
So nho hon (min) la: 7
So lon hon (max) la: 25
```
---
### Case 3 (hai số âm):
#### Input:
```
Nhap hai so nguyen x va y: -15 -3
```
#### Output:
```
So nho hon (min) la: -15
So lon hon (max) la: -3
```
---
### Case 4 (hai số bằng nhau):
#### Input:
```
Nhap hai so nguyen x va y: 8 8
```
#### Output:
```
So nho hon (min) la: 8
So lon hon (max) la: 8
```
