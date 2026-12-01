# Add 1 to an Integer

## Mô tả bài toán
- **Đầu vào:** Một số nguyên $x$.
- **Đầu ra:** Giá trị $x + 1$ được tính bằng phép toán bit (bitwise), không dùng toán tử `+`.

## Mô tả giải thuật
Dùng biểu thức `-~x` dựa trên quy tắc biểu diễn số âm dạng bù 2 (two's complement).

1. **Nguyên lý bù 2:**
   - Để lấy số đối `-x` của một số nguyên `x`, ta đảo toàn bộ các bit của `x` rồi cộng thêm `1`:
     $$-x = \sim x + 1$$
   - Thay `x` bằng `~x` vào công thức trên (và vì `~(~x) = x`), ta được:
     $$-\sim x = x + 1$$
2. **Tính toán:**
   - Gán `kq = -~x`.
3. **Kết luận:**
   - In ra kết quả `x + 1 = kq`.
   - *Lưu ý:* Phép `-~x` hoạt động đúng với cả số dương, số $0$ và số âm (trừ trường hợp tràn số khi `x` đạt giá trị lớn nhất của kiểu `int`).

**Độ phức tạp thuật toán:** $O(1)$

## Test case
### Case 1:
#### Input:
```
Nhap so nguyen x: 4
```
#### Output:
```
4 + 1 = 5
```
---
### Case 2:
#### Input:
```
Nhap so nguyen x: -5
```
#### Output:
```
-5 + 1 = -4
```
---
### Case 3:
#### Input:
```
Nhap so nguyen x: 0
```
#### Output:
```
0 + 1 = 1
```
---
### Case 4:
#### Input:
```
Nhap so nguyen x: -1
```
#### Output:
```
-1 + 1 = 0
```
