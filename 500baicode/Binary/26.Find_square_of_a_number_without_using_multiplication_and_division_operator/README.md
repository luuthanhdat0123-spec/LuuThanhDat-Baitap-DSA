# Find Square of a Number Without Using Multiplication and Division Operator

## Mô tả bài toán
- **Đầu vào:** Một số nguyên $n$ (có thể âm, dương hoặc bằng $0$).
- **Đầu ra:** Bình phương $n^2$ được tính mà **không dùng toán tử nhân (`*`) hay chia (`/`)**.

## Mô tả giải thuật
Do $(-n)^2 = n^2$, ta chuyển `n` về số không âm `temp = |n|` rồi cộng lặp `temp` đúng `temp` lần để thu được $n^2$.

1. **Khởi tạo:**
   - Gán `temp = n`; nếu `temp < 0` thì đổi dấu `temp = -temp`.
   - Khởi tạo `res = 0`.
2. **Cộng lặp:**
   - Vòng `for i` từ $0$ đến `temp - 1`: cộng `res = res + temp`.
3. **Kết luận:**
   - In ra `res`.
   - *Lưu ý:* Bình phương của số âm luôn không âm nên việc đổi `temp = -temp` giúp vòng `for` chạy đúng cho cả số âm mà không cần xử lý dấu ở cuối.

**Độ phức tạp thuật toán:** $O(|n|)$

## Test case
### Case 1 (số dương):
#### Input:
```
Nhap so nguyen n: 8
```
#### Output:
```
Binh phuong cua 8 la: 64
```
---
### Case 2 (số âm):
#### Input:
```
Nhap so nguyen n: -7
```
#### Output:
```
Binh phuong cua -7 la: 49
```
---
### Case 3 (số 0):
#### Input:
```
Nhap so nguyen n: 0
```
#### Output:
```
Binh phuong cua 0 la: 0
```
