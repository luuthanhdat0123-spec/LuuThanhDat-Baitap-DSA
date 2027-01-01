# Find Odd Occurring Element in an Array in Single Traversal

## Mô tả bài toán
- **Đầu vào:** Một mảng số nguyên gồm $n$ phần tử, trong đó mọi phần tử đều xuất hiện **số chẵn lần**, duy nhất một phần tử xuất hiện **số lẻ lần**.
- **Đầu ra:** Phần tử xuất hiện số lẻ lần đó, tìm trong đúng **1 lần duyệt mảng** và không dùng bộ nhớ phụ.

## Mô tả giải thuật
Thực hiện phép XOR (`^`) tất cả các phần tử của mảng với nhau; mọi cặp số giống nhau sẽ tự triệt tiêu về `0`, chỉ còn lại đúng phần tử xuất hiện số lẻ lần.

1. **Khởi tạo:**
   - Kiểm tra biên: nếu `n <= 0` thì in `Mang rong!` và kết thúc.
   - Khởi tạo biến kết quả `int res = 0`.
2. **Duyệt mảng 1 lần:**
   - Vòng `for i` từ $0$ đến $n - 1$: cập nhật `res = res ^ a[i]`.
   - Dựa trên các tính chất của phép XOR:
     - `x ^ x = 0` (hai số giống nhau XOR với nhau bằng `0`).
     - `x ^ 0 = x` (XOR với `0` giữ nguyên giá trị).
     - Có tính giao hoán và kết hợp nên thứ tự xuất hiện trong mảng không ảnh hưởng kết quả.
3. **Kết luận:**
   - In ra `res` là phần tử xuất hiện số lẻ lần.
   - *Lưu ý:* Thuật toán chỉ đúng khi có **duy nhất 1 phần tử** xuất hiện số lẻ lần và tất cả các phần tử khác đều xuất hiện số chẵn lần. Phép XOR hoạt động đúng cho cả số nguyên âm và số $0$.

**Độ phức tạp thuật toán:** $O(n)$ (duyệt mảng đúng 1 lần, bộ nhớ phụ $O(1)$).

## Test case
### Case 1 (ví dụ trong đề):
#### Input:
```
Nhap so phan tu cua mang: 11
Nhap cac phan tu: 4 3 6 2 6 4 2 3 4 3 3
```
#### Output:
```
Mang da nhap la: 4 3 6 2 6 4 2 3 4 3 3
Phan tu xuat hien so le lan la: 4
```
---
### Case 2 (có số âm):
#### Input:
```
Nhap so phan tu cua mang: 5
Nhap cac phan tu: -7 5 9 5 -7
```
#### Output:
```
Mang da nhap la: -7 5 9 5 -7
Phan tu xuat hien so le lan la: 9
```
---
### Case 3 (mảng có 1 phần tử):
#### Input:
```
Nhap so phan tu cua mang: 1
Nhap cac phan tu: 42
```
#### Output:
```
Mang da nhap la: 42
Phan tu xuat hien so le lan la: 42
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
