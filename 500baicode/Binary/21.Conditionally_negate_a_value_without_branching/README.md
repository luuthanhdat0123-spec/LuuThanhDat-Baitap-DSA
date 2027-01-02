# Conditionally Negate a Value Without Branching

## Mô tả bài toán
- **Đầu vào:** Một số nguyên $n$ và một cờ `flag` nhận giá trị `1` (đổi dấu) hoặc `0` (giữ nguyên).
- **Đầu ra:** Trả về `-n` nếu `flag == 1`, giữ nguyên `n` nếu `flag == 0`, tính trực tiếp bằng phép toán bit **không dùng `if/else` hay `?:`** trong phép đổi dấu.

## Mô tả giải thuật
Áp dụng công thức biểu diễn số âm bù 2 kết hợp với cờ `flag`: `res = (n ^ -flag) + flag`.

1. **Phân tích hai trường hợp của `flag`:**
   - Khi `flag == 0`: `-flag = 0`, nên `(n ^ 0) + 0 = n` (giữ nguyên giá trị `n`).
   - Khi `flag == 1`: `-flag = -1` (toàn bộ các bit là `1`), nên `n ^ -1 = ~n`, suy ra `(n ^ -1) + 1 = ~n + 1 = -n` (đổi dấu theo quy tắc bù 2).
2. **Kết luận:**
   - In ra kết quả `res`.
   - *Lưu ý:* Trong `main` chỉ kiểm tra đầu vào `flag` hợp lệ (`0` hoặc `1`), còn bản thân hàm `conditionally_negate` thực hiện đổi dấu hoàn toàn không rẽ nhánh.

**Độ phức tạp thuật toán:** $O(1)$

## Test case
### Case 1 (đổi dấu số dương):
#### Input:
```
Nhap so nguyen n: 8
Nhap co flag (1 de doi dau, 0 de giu nguyen): 1
```
#### Output:
```
Ket qua sau khi xu ly la: -8
```
---
### Case 2 (giữ nguyên số dương):
#### Input:
```
Nhap so nguyen n: 8
Nhap co flag (1 de doi dau, 0 de giu nguyen): 0
```
#### Output:
```
Ket qua sau khi xu ly la: 8
```
---
### Case 3 (đổi dấu số âm thành dương):
#### Input:
```
Nhap so nguyen n: -12
Nhap co flag (1 de doi dau, 0 de giu nguyen): 1
```
#### Output:
```
Ket qua sau khi xu ly la: 12
```
---
### Case 4 (đổi dấu số 0):
#### Input:
```
Nhap so nguyen n: 0
Nhap co flag (1 de doi dau, 0 de giu nguyen): 1
```
#### Output:
```
Ket qua sau khi xu ly la: 0
```
