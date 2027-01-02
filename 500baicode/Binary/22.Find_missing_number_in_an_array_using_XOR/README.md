# Find Missing Number in an Array Using XOR

## Mô tả bài toán
- **Đầu vào:** Một mảng gồm $n$ số nguyên phân biệt nằm trong đoạn $[1, n + 1]$ (thiếu đúng 1 số duy nhất trong đoạn này).
- **Đầu ra:** Số nguyên bị thiếu trong đoạn $[1, n + 1]$, tìm bằng phép toán XOR (`^`).

## Mô tả giải thuật
XOR toàn bộ các số từ $1$ đến $n + 1$ với toàn bộ các phần tử hiện có trong mảng; mọi số có mặt trong mảng sẽ xuất hiện đúng 2 lần và tự triệt tiêu về `0`, chỉ còn lại duy nhất số bị thiếu.

1. **Khởi tạo:**
   - Kiểm tra biên: nếu `n <= 0` thì in `Mang rong!` và kết thúc.
   - Khởi tạo `int res = 0`.
2. **Thực hiện XOR dồn:**
   - Vòng `for i` từ $1$ đến $n + 1$: cập nhật `res = res ^ i`.
   - Vòng `for i` từ $0$ đến $n - 1$: cập nhật `res = res ^ a[i]`.
3. **Kết luận:**
   - In ra `res` là số bị thiếu trong đoạn `[1, n + 1]`.
   - *Lưu ý:* So với cách tính tổng công thức $\frac{(n + 1)(n + 2)}{2} - \sum a[i]$, cách dùng XOR không bao giờ bị tràn kiểu `int` kể cả khi $n$ lớn.

**Độ phức tạp thuật toán:** $O(n)$ (bộ nhớ phụ $O(1)$).

## Test case
### Case 1 (thiếu số ở giữa):
#### Input:
```
Nhap so phan tu cua mang (cac so tu 1 den n+1 thieu 1 so): 5
Nhap cac phan tu: 1 2 4 6 3
```
#### Output:
```
Mang da nhap la: 1 2 4 6 3
So bi thieu trong doan [1, 6] la: 5
```
---
### Case 2 (thiếu số đầu tiên là 1):
#### Input:
```
Nhap so phan tu cua mang (cac so tu 1 den n+1 thieu 1 so): 4
Nhap cac phan tu: 2 3 4 5
```
#### Output:
```
Mang da nhap la: 2 3 4 5
So bi thieu trong doan [1, 5] la: 1
```
---
### Case 3 (thiếu số cuối cùng là n + 1):
#### Input:
```
Nhap so phan tu cua mang (cac so tu 1 den n+1 thieu 1 so): 3
Nhap cac phan tu: 1 2 3
```
#### Output:
```
Mang da nhap la: 1 2 3
So bi thieu trong doan [1, 4] la: 4
```
---
### Case 4 (mảng rỗng):
#### Input:
```
Nhap so phan tu cua mang (cac so tu 1 den n+1 thieu 1 so): 0
```
#### Output:
```
Mang rong!
```
