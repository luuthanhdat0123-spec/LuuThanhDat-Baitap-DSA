# Find Pair with Given Sum in the Array

## Mô tả bài toán
- **Đầu vào:** Một mảng số nguyên gồm $n$ phần tử và tổng cần tìm `sum`.
- **Đầu ra:**
  1. Các cặp phần tử ở hai vị trí khác nhau có tổng bằng `sum`.
  2. Nếu không có, in ra `"Khong tim thay cap so co tong bang <sum>"`.

## Mô tả giải thuật
Dùng hai vòng lặp lồng nhau để thử mọi cặp vị trí.

1. **Khởi tạo:**
   - `check = 0`: đánh dấu đã tìm thấy cặp thỏa mãn hay chưa.
2. **Duyệt mảng:**
   - Vòng `for i` từ $0$ đến $n-1$ chọn số thứ nhất.
     - Vòng `for j` từ `i + 1` đến $n-1$ chọn số thứ hai.
       - Nếu `a[i] + a[j] == sum` thì in cặp `(a[i], a[j])`, gán `check = 1`.
3. **Kết luận:**
   - Nếu `check == 0` thì in ra thông báo không tìm thấy.
   - *Lưu ý:* vì `j` chạy từ `i + 1` nên mỗi cặp vị trí chỉ được xét và in một lần.

**Độ phức tạp thuật toán:** $O(n^2)$

## Test case
### Case 1:
#### Input:
```
Nhap so phan tu cua mang: 5
Nhap cac phan tu: 2 5 6 4 10
Nhap tong can tim: 11
```
#### Output:
```
Mang da nhap la: 2 5 6 4 10
Cap so co tong bang 11 la: (5, 6)
```
---
### Case 2:
#### Input:
```
Nhap so phan tu cua mang: 4
Nhap cac phan tu: 1 2 3 4
Nhap tong can tim: 20
```
#### Output:
```
Mang da nhap la: 1 2 3 4
Khong tim thay cap so co tong bang 20
```
