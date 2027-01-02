# Trapping Rain Water Within Given Set of Bars

## Mô tả bài toán
- **Đầu vào:** Một mảng gồm $n$ số nguyên không âm biểu diễn chiều cao các cột liền kề (mỗi cột có bề rộng bằng 1).
- **Đầu ra:** Tổng lượng nước mưa tối đa có thể giữ lại giữa các cột sau khi mưa.

## Mô tả giải thuật
Tại mỗi vị trí cột `i` (trừ hai cột biên), mực nước tối đa giữ được phía trên cột đó phụ thuộc vào cột cao nhất bên trái (`left_max`) và cột cao nhất bên phải (`right_max`), bằng `min(left_max, right_max) - a[i]`.

1. **Khởi tạo:**
   - Nếu `n < 3` thì không thể giữ nước, in `0` và kết thúc.
   - Khởi tạo `int water = 0`.
2. **Duyệt từng cột từ $1$ đến $n - 2$:**
   - Tìm `left_max` là giá trị lớn nhất trong đoạn `a[0..i]`.
   - Tìm `right_max` là giá trị lớn nhất trong đoạn `a[i..n-1]`.
   - Tính `min_wall = min(left_max, right_max)` rồi cộng `min_wall - a[i]` vào `water`.
3. **Kết luận:**
   - In tổng lượng nước `water`.
   - *Lưu ý:* Khởi tạo cả `left_max = a[i]` và `right_max = a[i]` giúp đảm bảo `min_wall - a[i] >= 0` (không bao giờ cộng giá trị âm khi `a[i]` cao hơn hai bên).

**Độ phức tạp thuật toán:** $O(n^2)$

## Test case
### Case 1 (ví dụ trong đề):
#### Input:
```
Nhap so cot: 10
Nhap chieu cao cac cot: 7 0 4 2 5 0 6 4 0 5
```
#### Output:
```
Mang chieu cao cac cot la: 7 0 4 2 5 0 6 4 0 5
Tong luong nuoc mua giu lai duoc la: 25
```
---
### Case 2:
#### Input:
```
Nhap so cot: 6
Nhap chieu cao cac cot: 3 0 2 0 4 0
```
#### Output:
```
Mang chieu cao cac cot la: 3 0 2 0 4 0
Tong luong nuoc mua giu lai duoc la: 7
```
---
### Case 3 (ít hơn 3 cột):
#### Input:
```
Nhap so cot: 2
```
#### Output:
```
Can it nhat 3 cot de giu nuoc! Luong nuoc la: 0
```
