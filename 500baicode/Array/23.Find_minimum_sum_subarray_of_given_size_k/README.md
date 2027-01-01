# Find Minimum Sum Subarray of Given Size k

## Mô tả bài toán
- **Đầu vào:** Một mảng số nguyên gồm $n$ phần tử và một số nguyên dương $k$ ($1 \le k \le n$).
- **Đầu ra:** Tổng nhỏ nhất của mảng con liên tiếp có độ dài đúng $k$, kèm theo vị trí đầu - cuối và các phần tử của mảng con đó.

## Mô tả giải thuật
Duyệt tất cả các vị trí bắt đầu `i` hợp lệ của mảng con độ dài `k` (từ `0` đến `n - k`), tính tổng `k` phần tử liên tiếp kể từ `i` rồi cập nhật tổng nhỏ nhất `min_sum`.

1. **Khởi tạo:**
   - Kiểm tra biên: nếu `n <= 0` thì in `Mang rong!`; nếu `k <= 0 || k > n` thì in `Kich thuoc k khong hop le!` và kết thúc.
   - Khai báo `min_sum = 0`, `start = 0`, `end = k - 1`.
2. **Duyệt mảng:**
   - Vòng `for i` từ $0$ đến $n - k$:
     - Khởi tạo `int sum = 0`.
     - Vòng `for j` từ `i` đến `i + k - 1`: cộng dồn `sum = sum + a[j]`.
     - Nếu `i == 0 || sum < min_sum`: cập nhật `min_sum = sum`, `start = i`, `end = i + k - 1`.
3. **Kết luận:**
   - In ra `min_sum` và dùng vòng `for` từ `start` đến `end` để in các phần tử của mảng con đạt tổng nhỏ nhất.
   - *Lưu ý:* Điều kiện dừng vòng ngoài là `i <= n - k` (không phải `i < n`) để tránh truy cập vượt ngoài biên mảng ở vòng `for j`. Dùng điều kiện `i == 0 || sum < min_sum` giúp xử lý đúng cả khi mảng chỉ gồm các số dương lớn hay các số âm mà không cần hằng số `INT_MAX`.

**Độ phức tạp thuật toán:** $O(n \times k)$

## Test case
### Case 1 (ví dụ trong đề):
#### Input:
```
Nhap so phan tu cua mang: 8
Nhap cac phan tu: 10 4 2 5 6 3 8 1
Nhap kich thuoc mang con k: 3
```
#### Output:
```
Mang da nhap la: 10 4 2 5 6 3 8 1
Tong nho nhat cua mang con co do dai 3 la: 11
Mang con do la (tu chi so 1 den 3): 4 2 5
```
---
### Case 2 (có số âm):
#### Input:
```
Nhap so phan tu cua mang: 6
Nhap cac phan tu: 3 -4 2 -5 1 6
Nhap kich thuoc mang con k: 2
```
#### Output:
```
Mang da nhap la: 3 -4 2 -5 1 6
Tong nho nhat cua mang con co do dai 2 la: -4
Mang con do la (tu chi so 3 den 4): -5 1
```
---
### Case 3 (k bằng độ dài mảng):
#### Input:
```
Nhap so phan tu cua mang: 3
Nhap cac phan tu: 5 2 8
Nhap kich thuoc mang con k: 3
```
#### Output:
```
Mang da nhap la: 5 2 8
Tong nho nhat cua mang con co do dai 3 la: 15
Mang con do la (tu chi so 0 den 2): 5 2 8
```
---
### Case 4 (k vượt quá độ dài mảng):
#### Input:
```
Nhap so phan tu cua mang: 3
Nhap cac phan tu: 1 2 3
Nhap kich thuoc mang con k: 5
```
#### Output:
```
Mang da nhap la: 1 2 3
Kich thuoc k khong hop le!
```
