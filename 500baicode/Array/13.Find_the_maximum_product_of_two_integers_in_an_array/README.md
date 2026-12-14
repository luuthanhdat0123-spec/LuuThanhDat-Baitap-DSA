# Find the Maximum Product of Two Integers in an Array

## Mô tả bài toán
- **Đầu vào:** Một mảng số nguyên gồm $n$ phần tử.
- **Đầu ra:**
  1. Tích lớn nhất của hai phần tử ở hai vị trí khác nhau.
  2. Tất cả các cặp phần tử cho ra tích đó.
  3. Nếu mảng có ít hơn 2 phần tử, in ra `"Mang phai co it nhat 2 phan tu"`.

## Mô tả giải thuật
Dùng hai vòng lặp lồng nhau để thử mọi cặp vị trí.

1. **Kiểm tra:**
   - Nếu `n < 2` thì in thông báo và `return`.
2. **Khởi tạo:**
   - `max_product = a[0] * a[1]`. Không gán bằng `0` vì tích lớn nhất có thể là số âm.
3. **Tìm tích lớn nhất:**
   - Vòng `for i` từ $0$ đến $n-1$ chọn số thứ nhất.
     - Vòng `for j` từ `i + 1` đến $n-1$ chọn số thứ hai.
       - Nếu `a[i] * a[j] > max_product` thì gán `max_product = a[i] * a[j]`.
4. **In các cặp:**
   - Duyệt lại mọi cặp, cặp nào có `a[i] * a[j] == max_product` thì in ra.
   - *Lưu ý:* hai số âm nhân nhau ra số dương, nên cặp `(-10, -3)` cũng cho tích lớn nhất.

**Độ phức tạp thuật toán:** $O(n^2)$

## Test case
### Case 1:
#### Input:
```
Nhap so phan tu cua mang: 5
Nhap cac phan tu: -10 -3 5 6 -2
```
#### Output:
```
Mang da nhap la: -10 -3 5 6 -2
Tich lon nhat la: 30
Cap so: (-10, -3)
Cap so: (5, 6)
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
Tich lon nhat la: 12
Cap so: (3, 4)
```
