# Check if a Subarray with 0 Sum Exists or Not

## Mô tả bài toán
- **Đầu vào:** Một mảng số nguyên gồm $n$ phần tử.
- **Đầu ra:**
  1. Nếu mảng có mảng con (các phần tử liền kề) tổng bằng 0, in ra `"Co mang con co tong bang 0"`.
  2. Nếu không có, in ra `"Khong tim thay mang con co tong bang 0"`.

## Mô tả giải thuật
Dùng hai vòng lặp để xét mọi mảng con, cộng dồn tổng thay vì tính lại từ đầu.

1. **Duyệt mảng:**
   - Vòng `for i` từ $0$ đến $n-1$ chọn vị trí bắt đầu, đặt lại `sum = 0`.
     - Vòng `for j` từ `i` đến $n-1$ chọn vị trí kết thúc, cộng dồn `sum += a[j]`.
       - Nếu `sum == 0` thì in thông báo và `return` ngay, không cần xét tiếp.
2. **Kết luận:**
   - Nếu duyệt hết mà không lần nào `sum == 0` thì in ra thông báo không tìm thấy.

**Độ phức tạp thuật toán:** $O(n^2)$

## Test case
### Case 1:
#### Input:
```
Nhap so phan tu cua mang: 5
Nhap cac phan tu: 4 2 -3 1 6
```
#### Output:
```
Mang da nhap la: 4 2 -3 1 6
Co mang con co tong bang 0
```
---
### Case 2:
#### Input:
```
Nhap so phan tu cua mang: 4
Nhap cac phan tu: 1 2 3 4
```
#### Output:
```
Mang da nhap la: 1 2 3 4
Khong tim thay mang con co tong bang 0
```
