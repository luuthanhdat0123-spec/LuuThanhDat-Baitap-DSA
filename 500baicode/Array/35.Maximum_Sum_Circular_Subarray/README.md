# Maximum Sum Circular Subarray

## Mô tả bài toán
- **Đầu vào:** Một mảng vòng (circular array) gồm $n$ số nguyên — trong đó phần tử cuối `a[n - 1]` được nối liền với phần tử đầu `a[0]`.
- **Đầu ra:** Tổng lớn nhất của một mảng con liên tiếp (có thể nối vòng từ cuối mảng sang đầu mảng) cùng các phần tử của mảng con đó.

## Mô tả giải thuật
Thử mọi vị trí bắt đầu `i` từ $0$ đến $n - 1$ và mọi độ dài `len` từ $1$ đến $n$, sử dụng phép chia lấy dư `(i + len - 1) % n` để đi vòng qua cuối mảng rồi cập nhật tổng lớn nhất.

1. **Khởi tạo:**
   - Khởi tạo `max_sum = a[0]`, `start = 0`, `best_len = 1`.
2. **Duyệt mảng vòng:**
   - Vòng `for i` từ $0$ đến $n - 1$:
     - Khởi tạo `sum = 0`.
     - Vòng `for len` từ $1$ đến $n$:
       - Tính chỉ số vòng `idx = (i + len - 1) % n` và cộng `sum = sum + a[idx]`.
       - Nếu `sum > max_sum` thì cập nhật `max_sum = sum`, `start = i`, `best_len = len`.
3. **Kết luận:**
   - In ra `max_sum` và duyệt `k` từ `0` đến `best_len - 1` để in `a[(start + k) % n]`.
   - *Lưu ý:* Giới hạn độ dài `len <= n` đảm bảo mỗi phần tử chỉ được cộng tối đa 1 lần trong một mảng con vòng.

**Độ phức tạp thuật toán:** $O(n^2)$

## Test case
### Case 1 (ví dụ trong đề - nối vòng cuối sang đầu):
#### Input:
```
Nhap so phan tu cua mang: 9
Nhap cac phan tu: 2 1 -5 4 -3 1 -3 4 -1
```
#### Output:
```
Mang da nhap la: 2 1 -5 4 -3 1 -3 4 -1
Tong mang con vong lon nhat la: 6
Mang con vong do la: 4 -1 2 1
```
---
### Case 2 (không cần nối vòng):
#### Input:
```
Nhap so phan tu cua mang: 5
Nhap cac phan tu: -3 1 -3 4 -1
```
#### Output:
```
Mang da nhap la: -3 1 -3 4 -1
Tong mang con vong lon nhat la: 4
Mang con vong do la: 4
```
---
### Case 3 (mảng toàn số âm):
#### Input:
```
Nhap so phan tu cua mang: 3
Nhap cac phan tu: -5 -2 -8
```
#### Output:
```
Mang da nhap la: -5 -2 -8
Tong mang con vong lon nhat la: -2
Mang con vong do la: -2
```
