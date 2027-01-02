# Perform Division of Two Numbers Without Using Division Operator

## Mô tả bài toán
- **Đầu vào:** Hai số nguyên `x` (số bị chia) và `y` (số chia).
- **Đầu ra:** Thương nguyên và phần dư khi chia `x` cho `y`, **không sử dụng toán tử chia (`/`) hay chia lấy dư (`%`)**.

## Mô tả giải thuật
Xác định dấu của thương trước, đưa cả hai số về giá trị không âm rồi thực hiện trừ lặp `a = a - b` cho đến khi `a < b`; số lần trừ chính là thương, phần còn lại là số dư.

1. **Kiểm tra đầu vào và tách dấu:**
   - Nếu `y == 0` thì báo `Khong the chia cho 0!` và kết thúc.
   - Đặt `sign = -1` nếu `x` và `y` trái dấu, ngược lại `sign = 1`.
   - Lấy trị tuyệt đối `a = |x|`, `b = |y|`.
2. **Trừ lặp tính thương:**
   - Khởi tạo `q = 0`.
   - Lặp `while (a >= b)`: giảm `a = a - b` và tăng `q++`.
   - Gắn lại dấu: `q = q * sign`.
3. **Kết luận:**
   - In thương `q` và phần dư `a`.
   - *Lưu ý:* Phải kiểm tra `y == 0` trước vòng `while`, nếu không vòng lặp `while (a >= 0)` sẽ chạy vô hạn.

**Độ phức tạp thuật toán:** $O(|x / y|)$

## Test case
### Case 1 (hai số dương):
#### Input:
```
Nhap so bi chia x va so chia y: 22 7
```
#### Output:
```
Thuong cua 22 chia 7 la: 3 (du 1)
```
---
### Case 2 (số bị chia âm):
#### Input:
```
Nhap so bi chia x va so chia y: -22 7
```
#### Output:
```
Thuong cua -22 chia 7 la: -3 (du 1)
```
---
### Case 3 (chia cho 0):
#### Input:
```
Nhap so bi chia x va so chia y: 15 0
```
#### Output:
```
Khong the chia cho 0!
```
