# Sort an Array Using One Swap

## Mô tả bài toán
- **Đầu vào:** Một mảng số nguyên gồm $n$ phần tử ($n \ge 2$) vốn đã được sắp xếp tăng dần, nhưng có đúng **2 phần tử bị tráo vị trí** cho nhau.
- **Đầu ra:** Hai vị trí bị tráo và mảng sau khi sắp xếp lại tăng dần chỉ bằng **đúng 1 lần đổi chỗ (`swap`)**. Nếu mảng đã sắp xếp sẵn thì thông báo không cần đổi chỗ.

## Mô tả giải thuật
Duyệt mảng 1 lần để tìm các vị trí xảy ra nghịch thế (`a[i] > a[i + 1]`): lần nghịch thế đầu tiên xác định vị trí phần tử đầu tiên bị sai (`x = i`), còn phần tử thứ hai bị sai là `y = i + 1` của lần nghịch thế cuối cùng.

1. **Khởi tạo:**
   - Kiểm tra biên: nếu `n < 2` thì in `Mang phai co it nhat 2 phan tu!` và kết thúc.
   - Khởi tạo `int x = -1`, `int y = -1` để lưu hai chỉ số cần đổi chỗ.
2. **Duyệt mảng tìm nghịch thế:**
   - Vòng `for i` từ $0$ đến $n - 2$:
     - Nếu `a[i] > a[i + 1]`:
       - Nếu `x == -1` (nghịch thế đầu tiên): gán `x = i` và `y = i + 1`.
       - Ngược lại (nghịch thế thứ hai): cập nhật `y = i + 1`.
3. **Đổi chỗ và kết luận:**
   - Nếu `x == -1` thì mảng đã được sắp xếp sẵn, in thông báo và `return`.
   - Đổi chỗ `a[x]` và `a[y]` bằng biến `temp`, in ra hai vị trí đã đổi chỗ cùng mảng sau khi sắp xếp.
   - *Lưu ý:* Việc gán luôn `y = i + 1` ngay ở lần nghịch thế đầu tiên là rất quan trọng để xử lý đúng trường hợp 2 phần tử bị tráo đứng **kề nhau** (khi đó chỉ xuất hiện duy nhất 1 nghịch thế, ví dụ `3 5 7 6 8 9`).

**Độ phức tạp thuật toán:** $O(n)$ (chỉ duyệt mảng 1 lần, bộ nhớ phụ $O(1)$).

## Test case
### Case 1 (2 phần tử bị tráo đứng cách xa nhau):
#### Input:
```
Nhap so phan tu cua mang: 6
Nhap cac phan tu: 3 8 6 7 5 9
```
#### Output:
```
Mang da nhap la: 3 8 6 7 5 9
Da doi cho vi tri 1 va 4
Mang sau khi sap xep la: 3 5 6 7 8 9
```
---
### Case 2 (2 phần tử bị tráo đứng kề nhau):
#### Input:
```
Nhap so phan tu cua mang: 6
Nhap cac phan tu: 3 5 7 6 8 9
```
#### Output:
```
Mang da nhap la: 3 5 7 6 8 9
Da doi cho vi tri 2 va 3
Mang sau khi sap xep la: 3 5 6 7 8 9
```
---
### Case 3 (mảng đã được sắp xếp sẵn):
#### Input:
```
Nhap so phan tu cua mang: 4
Nhap cac phan tu: 1 2 3 4
```
#### Output:
```
Mang da nhap la: 1 2 3 4
Mang da duoc sap xep san, khong can doi cho!
```
---
### Case 4 (mảng có ít hơn 2 phần tử):
#### Input:
```
Nhap so phan tu cua mang: 1
```
#### Output:
```
Mang phai co it nhat 2 phan tu!
```
