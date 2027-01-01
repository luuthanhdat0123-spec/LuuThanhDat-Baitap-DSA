# Find Triplet with Given Sum in an Array

## Mô tả bài toán
- **Đầu vào:** Một mảng số nguyên gồm $n$ phần tử ($n \ge 3$) và một số nguyên `target` là tổng cần tìm.
- **Đầu ra:** Tất cả các bộ ba phần tử `(a[i], a[j], a[k])` tại các vị trí phân biệt $i < j < k$ có tổng bằng `target`. Nếu không có bộ ba nào thỏa mãn thì thông báo không tìm thấy.

## Mô tả giải thuật
Dùng 3 vòng `for` lồng nhau để duyệt vét cạn tất cả các bộ ba chỉ số $(i, j, k)$ với $0 \le i < j < k < n$ và kiểm tra xem tổng ba phần tử có bằng `target` hay không.

1. **Khởi tạo:**
   - Kiểm tra biên: nếu `n < 3` thì in `Mang phai co it nhat 3 phan tu!` và kết thúc.
   - Khởi tạo `int check = 0` để đánh dấu xem đã tìm thấy bộ ba nào thỏa mãn hay chưa.
2. **Duyệt mảng:**
   - Vòng `for i` từ $0$ đến $n - 3$:
     - Vòng `for j` từ `i + 1` đến $n - 2$:
       - Vòng `for k` từ `j + 1` đến $n - 1$:
         - Nếu `a[i] + a[j] + a[k] == target` thì in ra bộ ba `(a[i], a[j], a[k])` cùng vị trí `(i, j, k)` và đặt `check = 1`.
3. **Kết luận:**
   - Sau 3 vòng lặp, nếu `check == 0` thì in `Khong tim thay bo ba nao co tong bang ...`.
   - *Lưu ý:* Đặt `j = i + 1` và `k = j + 1` đảm bảo ba chỉ số luôn đôi một khác nhau và mỗi tổ hợp vị trí `(i, j, k)` chỉ được xét đúng 1 lần, không bị lặp lại hoán vị.

**Độ phức tạp thuật toán:** $O(n^3)$

## Test case
### Case 1 (ví dụ trong đề):
#### Input:
```
Nhap so phan tu cua mang: 8
Nhap cac phan tu: 2 7 4 0 9 5 1 3
Nhap tong can tim: 6
```
#### Output:
```
Mang da nhap la: 2 7 4 0 9 5 1 3
Bo ba tim duoc: (2, 4, 0) tai vi tri (0, 2, 3)
Bo ba tim duoc: (2, 1, 3) tai vi tri (0, 6, 7)
Bo ba tim duoc: (0, 5, 1) tai vi tri (3, 5, 6)
```
---
### Case 2 (không tìm thấy bộ ba nào):
#### Input:
```
Nhap so phan tu cua mang: 4
Nhap cac phan tu: 1 2 3 4
Nhap tong can tim: 20
```
#### Output:
```
Mang da nhap la: 1 2 3 4
Khong tim thay bo ba nao co tong bang 20
```
---
### Case 3 (có số âm và tổng bằng 0):
#### Input:
```
Nhap so phan tu cua mang: 5
Nhap cac phan tu: -1 0 1 2 -1
Nhap tong can tim: 0
```
#### Output:
```
Mang da nhap la: -1 0 1 2 -1
Bo ba tim duoc: (-1, 0, 1) tai vi tri (0, 1, 2)
Bo ba tim duoc: (-1, 2, -1) tai vi tri (0, 3, 4)
Bo ba tim duoc: (0, 1, -1) tai vi tri (1, 2, 4)
```
---
### Case 4 (mảng có ít hơn 3 phần tử):
#### Input:
```
Nhap so phan tu cua mang: 2
```
#### Output:
```
Mang phai co it nhat 3 phan tu!
```
