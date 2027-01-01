# Find the Length of Smallest Subarray Whose Sum of Elements is Greater Than the Given Number

## Mô tả bài toán
- **Đầu vào:** Một mảng số nguyên gồm $n$ phần tử và một số nguyên $k$.
- **Đầu ra:** Độ dài nhỏ nhất của một mảng con liên tiếp (contiguous subarray) có tổng các phần tử **lớn hơn hẳn $k$** (`sum > k`), kèm theo mảng con đó. Nếu không tồn tại mảng con nào thỏa mãn thì thông báo không có.

## Mô tả giải thuật
Duyệt vét cạn tất cả các mảng con liên tiếp `a[i..j]` bằng 2 vòng `for` lồng nhau, cộng dồn tổng `sum` và cập nhật độ dài nhỏ nhất `min_len` mỗi khi gặp mảng con có `sum > k`.

1. **Khởi tạo:**
   - Kiểm tra biên: nếu `n <= 0` thì in `Mang rong!` và kết thúc.
   - Khởi tạo `check = 0`, `min_len = n + 1`, `start = 0`, `end = 0`.
2. **Duyệt mảng:**
   - Vòng `for i` từ $0$ đến $n - 1$:
     - Khởi tạo `int sum = 0`.
     - Vòng `for j` từ `i` đến $n - 1$:
       - Cộng dồn `sum = sum + a[j]`.
       - Nếu `sum > k`:
         - Tính độ dài mảng con hiện tại `len = j - i + 1`.
         - Nếu `check == 0 || len < min_len` thì cập nhật `min_len = len`, `start = i`, `end = j`, và đặt `check = 1`.
3. **Kết luận:**
   - Nếu `check == 0` thì in `Khong co mang con nao co tong lon hon k`.
   - Ngược lại in `min_len` và duyệt từ `start` đến `end` để in các phần tử của mảng con tìm được.
   - *Lưu ý:* Điều kiện của đề bài là tổng phải **lớn hơn hẳn** $k$ (`sum > k`, không phải `>=`). Với mảng `[1..8]` và `k = 20`, mảng con `{6, 7, 8}` có tổng $21 > 20$ nên độ dài nhỏ nhất là $3$.

**Độ phức tạp thuật toán:** $O(n^2)$

## Test case
### Case 1 (ví dụ trong đề):
#### Input:
```
Nhap so phan tu cua mang: 8
Nhap cac phan tu: 1 2 3 4 5 6 7 8
Nhap gia tri k: 20
```
#### Output:
```
Mang da nhap la: 1 2 3 4 5 6 7 8
Do dai nho nhat cua mang con co tong lon hon 20 la: 3
Mang con do la (tu chi so 5 den 7): 6 7 8
```
---
### Case 2 (mảng con độ dài 1):
#### Input:
```
Nhap so phan tu cua mang: 8
Nhap cac phan tu: 1 2 3 4 5 6 7 8
Nhap gia tri k: 7
```
#### Output:
```
Mang da nhap la: 1 2 3 4 5 6 7 8
Do dai nho nhat cua mang con co tong lon hon 7 la: 1
Mang con do la (tu chi so 7 den 7): 8
```
---
### Case 3 (không tồn tại mảng con thỏa mãn):
#### Input:
```
Nhap so phan tu cua mang: 8
Nhap cac phan tu: 1 2 3 4 5 6 7 8
Nhap gia tri k: 40
```
#### Output:
```
Mang da nhap la: 1 2 3 4 5 6 7 8
Khong co mang con nao co tong lon hon 40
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
