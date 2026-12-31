# Replace Each Element of Array with Product of Every Other Element Without Using Division Operator

## Mô tả bài toán
- **Đầu vào:** Một mảng số nguyên gồm $n$ phần tử ($n \ge 2$).
- **Đầu ra:** Mảng sau khi thay thế mỗi phần tử `a[i]` bằng tích của tất cả các phần tử còn lại trong mảng (trừ chính `a[i]`), **không dùng toán tử chia (`/`)**.

## Mô tả giải thuật
Dùng một mảng phụ `res[n]` để lưu tích các phần tử còn lại cho từng vị trí `i`, tránh ghi đè lên giá trị gốc của mảng `a` trong khi tính, rồi chép ngược lại vào `a`.

1. **Khởi tạo:**
   - Kiểm tra biên: nếu `n < 2` thì in thông báo `Mang phai co it nhat 2 phan tu!` và kết thúc.
   - Khai báo mảng phụ `int res[n]`.
2. **Duyệt mảng và tính tích:**
   - Vòng `for i` từ $0$ đến $n - 1$:
     - Khởi tạo `int prod = 1`.
     - Vòng `for j` từ $0$ đến $n - 1$: nếu `j != i` thì cập nhật `prod = prod * a[j]`.
     - Gán `res[i] = prod`.
3. **Cập nhật và kết luận:**
   - Duyệt `for i` từ $0$ đến $n - 1$ để chép `a[i] = res[i]`.
   - In ra mảng `a` sau khi thay thế.
   - *Lưu ý:* Không được ghi trực tiếp kết quả vào `a[i]` ngay trong vòng lặp tính tích, vì các vị trí phía sau vẫn cần dùng giá trị cũ của `a[i]`. Cách không dùng phép chia cũng xử lý tự nhiên trường hợp mảng có chứa số `0` (không bị lỗi chia cho 0).

**Độ phức tạp thuật toán:** $O(n^2)$

## Test case
### Case 1 (ví dụ 1 trong đề):
#### Input:
```
Nhap so phan tu cua mang: 5
Nhap cac phan tu: 1 2 3 4 5
```
#### Output:
```
Mang da nhap la: 1 2 3 4 5
Mang sau khi thay the la: 120 60 40 30 24
```
---
### Case 2 (ví dụ 2 trong đề):
#### Input:
```
Nhap so phan tu cua mang: 6
Nhap cac phan tu: 5 3 4 2 6 8
```
#### Output:
```
Mang da nhap la: 5 3 4 2 6 8
Mang sau khi thay the la: 1152 1920 1440 2880 960 720
```
---
### Case 3 (mảng có chứa số 0):
#### Input:
```
Nhap so phan tu cua mang: 4
Nhap cac phan tu: 2 0 4 5
```
#### Output:
```
Mang da nhap la: 2 0 4 5
Mang sau khi thay the la: 0 40 0 0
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
