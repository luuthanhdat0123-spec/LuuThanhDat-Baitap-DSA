# Find Maximum Difference Between Two Elements in the Array by Satisfying Given Constraints

## Mô tả bài toán
- **Đầu vào:** Một mảng số nguyên gồm $n$ phần tử ($n \ge 2$).
- **Đầu ra:** Hiệu lớn nhất $a[j] - a[i]$ giữa hai phần tử trong mảng thỏa mãn phần tử nhỏ hơn đứng trước phần tử lớn hơn ($i < j$ và $a[j] > a[i]$), kèm theo cặp phần tử đó. Nếu không có cặp nào thỏa mãn thì thông báo không có.

## Mô tả giải thuật
Duyệt vét cạn tất cả các cặp chỉ số $(i, j)$ với $i < j$ bằng 2 vòng `for` lồng nhau, kiểm tra `a[j] > a[i]` rồi cập nhật hiệu lớn nhất tìm được.

1. **Khởi tạo:**
   - Kiểm tra biên: nếu `n < 2` thì in thông báo `Mang phai co it nhat 2 phan tu!` và kết thúc.
   - Khởi tạo `check = 0` (chưa tìm được cặp nào hợp lệ), `max_diff = 0`, cùng hai biến `x = 0`, `y = 0` để lưu cặp phần tử tạo ra hiệu lớn nhất.
2. **Duyệt mảng:**
   - Vòng `for i` từ $0$ đến $n - 2$:
     - Vòng `for j` từ $i + 1$ đến $n - 1$:
       - Nếu `a[j] > a[i]`:
         - Tính `diff = a[j] - a[i]`.
         - Nếu `check == 0 || diff > max_diff`: cập nhật `max_diff = diff`, `x = a[i]`, `y = a[j]`, và đặt `check = 1`.
3. **Kết luận:**
   - Nếu `check == 1` thì in hiệu lớn nhất `max_diff` cùng cặp phần tử `x` và `y`.
   - Ngược lại (`check == 0`, ví dụ mảng giảm dần) thì in `Khong co cap phan tu thoa man dieu kien`.
   - *Lưu ý:* Không lấy `max - min` của toàn mảng vì phần tử nhỏ nhất có thể đứng **sau** phần tử lớn nhất (ví dụ `[2, 7, 9, 5, 1, 3, 5]` có `min = 1` đứng sau `max = 9`, nên hiệu lớn nhất hợp lệ là `9 - 2 = 7` chứ không phải `9 - 1 = 8`).

**Độ phức tạp thuật toán:** $O(n^2)$

## Test case
### Case 1 (ví dụ trong đề):
#### Input:
```
Nhap so phan tu cua mang: 7
Nhap cac phan tu: 2 7 9 5 1 3 5
```
#### Output:
```
Mang da nhap la: 2 7 9 5 1 3 5
Hieu lon nhat la: 7 (cap phan tu 2 va 9)
```
---
### Case 2 (có số âm):
#### Input:
```
Nhap so phan tu cua mang: 5
Nhap cac phan tu: -5 3 -10 2 8
```
#### Output:
```
Mang da nhap la: -5 3 -10 2 8
Hieu lon nhat la: 18 (cap phan tu -10 va 8)
```
---
### Case 3 (mảng giảm dần - không có cặp thỏa mãn):
#### Input:
```
Nhap so phan tu cua mang: 5
Nhap cac phan tu: 9 7 5 3 1
```
#### Output:
```
Mang da nhap la: 9 7 5 3 1
Khong co cap phan tu thoa man dieu kien
```
---
### Case 4 (mảng có ít hơn 2 phần tử):
#### Input:
```
Nhap so phan tu cua mang: 1
```
#### Output:
```
Mang phai co it nhat 2 phan tu!
```
