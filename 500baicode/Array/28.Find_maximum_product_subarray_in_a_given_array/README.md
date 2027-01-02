# Find Maximum Product Subarray in a Given Array

## Mô tả bài toán
- **Đầu vào:** Một mảng số nguyên gồm $n$ phần tử (có thể chứa số dương, số âm và số $0$).
- **Đầu ra:** Tích lớn nhất của một mảng con liên tiếp (contiguous subarray, khác rỗng) cùng các phần tử và vị trí đầu - cuối của mảng con đó.

## Mô tả giải thuật
Duyệt vét cạn tất cả các mảng con liên tiếp `a[i..j]` bằng 2 vòng `for` lồng nhau, nhân dồn tích `prod` và cập nhật tích lớn nhất `max_prod` cùng vị trí `start`, `end`.

1. **Khởi tạo:**
   - Kiểm tra biên: nếu `n <= 0` thì in `Mang rong!` và kết thúc.
   - Khởi tạo `max_prod = a[0]`, `start = 0`, `end = 0`.
2. **Duyệt mảng:**
   - Vòng `for i` từ $0$ đến $n - 1$:
     - Khởi tạo `int prod = 1`.
     - Vòng `for j` từ `i` đến $n - 1$:
       - Nhân dồn `prod = prod * a[j]`.
       - Nếu `prod > max_prod` thì cập nhật `max_prod = prod`, `start = i`, `end = j`.
3. **Kết luận:**
   - In ra `max_prod` và duyệt từ `start` đến `end` để in mảng con đạt tích lớn nhất.
   - *Lưu ý:* Tích của hai số âm là số dương rất lớn, nên không được dừng sớm khi `prod < 0`. Đồng thời phải khởi tạo `max_prod = a[0]` để xử lý đúng cả khi mảng chỉ có 1 phần tử âm.

**Độ phức tạp thuật toán:** $O(n^2)$

## Test case
### Case 1 (ví dụ trong đề):
#### Input:
```
Nhap so phan tu cua mang: 7
Nhap cac phan tu: -6 4 -5 8 -10 0 8
```
#### Output:
```
Mang da nhap la: -6 4 -5 8 -10 0 8
Tich mang con lon nhat la: 1600
Mang con do la (tu chi so 1 den 4): 4 -5 8 -10
```
---
### Case 2 (có số 0 tách mảng):
#### Input:
```
Nhap so phan tu cua mang: 5
Nhap cac phan tu: 40 0 -20 -10 5
```
#### Output:
```
Mang da nhap la: 40 0 -20 -10 5
Tich mang con lon nhat la: 1000
Mang con do la (tu chi so 2 den 4): -20 -10 5
```
---
### Case 3 (tích lớn nhất là 0):
#### Input:
```
Nhap so phan tu cua mang: 3
Nhap cac phan tu: -2 0 -1
```
#### Output:
```
Mang da nhap la: -2 0 -1
Tich mang con lon nhat la: 0
Mang con do la (tu chi so 0 den 1): -2 0
```
---
### Case 4 (mảng rỗng):
#### Input:
```
Nhap so phan tu cua mang: 0
```
#### Output:
```
Mang rong!
```
