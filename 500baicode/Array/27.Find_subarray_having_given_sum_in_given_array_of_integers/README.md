# Find Subarray Having Given Sum in Given Array of Integers

## Mô tả bài toán
- **Đầu vào:** Một mảng số nguyên gồm $n$ phần tử (có thể chứa số âm và số $0$) và một số nguyên `target` là tổng cần tìm.
- **Đầu ra:** Tất cả các mảng con liên tiếp (contiguous subarray) có tổng các phần tử bằng `target`, kèm chỉ số đầu - cuối. Nếu không có thì thông báo không tìm thấy.

## Mô tả giải thuật
Duyệt vét cạn mọi mảng con liên tiếp `a[i..j]` bằng 2 vòng `for` lồng nhau, cộng dồn tổng `sum` và in ra mỗi khi `sum == target`.

1. **Khởi tạo:**
   - Kiểm tra biên: nếu `n <= 0` thì in `Mang rong!` và kết thúc.
   - Khởi tạo `int check = 0` để đánh dấu có tìm thấy mảng con nào hay không.
2. **Duyệt mảng:**
   - Vòng `for i` từ $0$ đến $n - 1$:
     - Khởi tạo `int sum = 0`.
     - Vòng `for j` từ `i` đến $n - 1$:
       - Cộng dồn `sum = sum + a[j]`.
       - Nếu `sum == target` thì in chỉ số `i`, `j` cùng các phần tử từ `a[i]` đến `a[j]` và đặt `check = 1`.
3. **Kết luận:**
   - Sau vòng lặp, nếu `check == 0` thì in `Khong tim thay mang con nao co tong bang ...`.
   - *Lưu ý:* Không `break` ngay khi gặp `sum == target` hay `sum > target` vì mảng có thể chứa số `0` hoặc số âm làm tổng quay lại bằng `target` ở các vị trí phía sau.

**Độ phức tạp thuật toán:** $O(n^2)$

## Test case
### Case 1 (ví dụ trong đề):
#### Input:
```
Nhap so phan tu cua mang: 10
Nhap cac phan tu: 2 6 0 9 7 3 1 4 1 10
Nhap tong can tim: 15
```
#### Output:
```
Mang da nhap la: 2 6 0 9 7 3 1 4 1 10
Mang con tu chi so 1 den 3: 6 0 9
Mang con tu chi so 4 den 7: 7 3 1 4
Mang con tu chi so 7 den 9: 4 1 10
```
---
### Case 2 (có số âm và tổng bằng 0):
#### Input:
```
Nhap so phan tu cua mang: 5
Nhap cac phan tu: 3 4 -7 1 3
Nhap tong can tim: 0
```
#### Output:
```
Mang da nhap la: 3 4 -7 1 3
Mang con tu chi so 0 den 2: 3 4 -7
```
---
### Case 3 (không tìm thấy mảng con nào):
#### Input:
```
Nhap so phan tu cua mang: 4
Nhap cac phan tu: 1 2 3 4
Nhap tong can tim: 20
```
#### Output:
```
Mang da nhap la: 1 2 3 4
Khong tim thay mang con nao co tong bang 20
```
