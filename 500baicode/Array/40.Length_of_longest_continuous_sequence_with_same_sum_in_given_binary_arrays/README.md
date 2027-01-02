# Length of Longest Continuous Sequence with Same Sum in Given Binary Arrays

## Mô tả bài toán
- **Đầu vào:** Hai mảng nhị phân `a[n]` và `b[n]` có cùng độ dài $n$ (mỗi phần tử chỉ là `0` hoặc `1`).
- **Đầu ra:** Độ dài lớn nhất của đoạn chỉ số liên tiếp `[start, end]` sao cho tổng các phần tử trong đoạn đó của mảng `a` bằng tổng các phần tử trong cùng đoạn đó của mảng `b`.

## Mô tả giải thuật
Duyệt vét cạn tất cả các đoạn chỉ số `[i, j]` bằng 2 vòng `for` lồng nhau, tính song song tổng `sum1` của mảng `a` và tổng `sum2` của mảng `b`, rồi cập nhật độ dài lớn nhất mỗi khi `sum1 == sum2`.

1. **Khởi tạo:**
   - Khởi tạo `max_len = 0`, `start = 0`, `end = -1`.
2. **Duyệt các đoạn `[i, j]`:**
   - Vòng `for i` từ $0$ đến $n - 1$:
     - Khởi tạo `sum1 = 0`, `sum2 = 0`.
     - Vòng `for j` từ `i` đến $n - 1$:
       - Cộng dồn `sum1 = sum1 + a[j]` và `sum2 = sum2 + b[j]`.
       - Nếu `sum1 == sum2`: tính `len = j - i + 1`, nếu `len > max_len` thì cập nhật `max_len = len`, `start = i`, `end = j`.
3. **Kết luận:**
   - Nếu `max_len == 0` thì thông báo không có đoạn con nào cùng tổng; ngược lại in `max_len` cùng chỉ số `start`, `end`.
   - *Lưu ý:* Hai mảng có thể có các phần tử `0` và `1` ở những vị trí khác nhau trong đoạn `[i, j]`, chỉ cần tổng số chữ số `1` của hai mảng trên đoạn đó bằng nhau là thỏa mãn.

**Độ phức tạp thuật toán:** $O(n^2)$

## Test case
### Case 1:
#### Input:
```
Nhap so phan tu cua hai mang nhi phan: 9
Mang 1: 0 0 1 1 1 1 1 0 0
Mang 2: 0 1 0 1 0 0 0 1 1
```
#### Output:
```
Mang 1: 0 0 1 1 1 1 1 0 0
Mang 2: 0 1 0 1 0 0 0 1 1
Do dai doan con cung tong lon nhat la: 4 (tu chi so 0 den 3)
```
---
### Case 2 (toàn mảng cùng tổng):
#### Input:
```
Nhap so phan tu cua hai mang nhi phan: 4
Mang 1: 0 1 0 1
Mang 2: 1 0 1 0
```
#### Output:
```
Mang 1: 0 1 0 1
Mang 2: 1 0 1 0
Do dai doan con cung tong lon nhat la: 4 (tu chi so 0 den 3)
```
---
### Case 3 (không có đoạn nào cùng tổng):
#### Input:
```
Nhap so phan tu cua hai mang nhi phan: 3
Mang 1: 1 1 1
Mang 2: 0 0 0
```
#### Output:
```
Mang 1: 1 1 1
Mang 2: 0 0 0
Khong co doan con nao cung tong!
```
