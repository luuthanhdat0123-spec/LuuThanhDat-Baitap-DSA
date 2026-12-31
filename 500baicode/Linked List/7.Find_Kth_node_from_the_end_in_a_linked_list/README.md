# Find K'th Node from the End in a Linked List

## Mô tả bài toán
- **Đầu vào:** Một danh sách liên kết đơn được tạo từ $n$ số nguyên và một số nguyên dương $k$.
- **Đầu ra:** Giá trị của nút thứ $k$ tính từ cuối danh sách (với $k = 1$ là nút cuối cùng, $k = n$ là nút đầu tiên). Nếu $k$ nằm ngoài phạm vi $[1, n]$ thì in thông báo không hợp lệ.

## Mô tả giải thuật
Đếm tổng số nút `len` của danh sách liên kết; nút thứ $k$ tính từ cuối chính là nút nằm cách đầu danh sách đúng `len - k` bước.

1. **Khởi tạo và đếm độ dài:**
   - Dựng danh sách liên kết từ mảng đầu vào và in ra danh sách.
   - Duyệt `curr = head` bằng vòng `while (curr != NULL)` để đếm tổng số nút `len`.
2. **Kiểm tra hợp lệ và tìm nút thứ $k$ từ cuối:**
   - Nếu `k <= 0 || k > len` thì in `Vi tri k = ... khong hop le!`, giải phóng danh sách rồi `return`.
   - Đặt lại `curr = head` và chạy vòng `for i` từ $0$ đến `len - k - 1`, mỗi bước dịch `curr = curr->next`.
3. **Kết luận:**
   - In giá trị `curr->data` rồi gọi `free_list(head)` để giải phóng bộ nhớ.
   - *Lưu ý:* Phải kiểm tra `k <= 0 || k > len` trước khi chạy vòng `for` để tránh lỗi truy cập con trỏ rỗng hoặc kết quả sai.

**Độ phức tạp thuật toán:** $O(n)$ (duyệt qua danh sách tối đa 2 lần).

## Test case
### Case 1 (ví dụ trong đề):
#### Input:
```
Nhap so phan tu cua danh sach: 5
Nhap cac phan tu: 1 2 3 4 5
Nhap vi tri k tinh tu cuoi danh sach: 3
```
#### Output:
```
Mang da nhap la: 1 2 3 4 5
Danh sach lien ket: 1 -> 2 -> 3 -> 4 -> 5 -> NULL
Nut thu 3 tinh tu cuoi danh sach la: 3
```
---
### Case 2 (tìm nút cuối cùng - k = 1):
#### Input:
```
Nhap so phan tu cua danh sach: 5
Nhap cac phan tu: 1 2 3 4 5
Nhap vi tri k tinh tu cuoi danh sach: 1
```
#### Output:
```
Mang da nhap la: 1 2 3 4 5
Danh sach lien ket: 1 -> 2 -> 3 -> 4 -> 5 -> NULL
Nut thu 1 tinh tu cuoi danh sach la: 5
```
---
### Case 3 (tìm nút đầu tiên - k = n):
#### Input:
```
Nhap so phan tu cua danh sach: 5
Nhap cac phan tu: 1 2 3 4 5
Nhap vi tri k tinh tu cuoi danh sach: 5
```
#### Output:
```
Mang da nhap la: 1 2 3 4 5
Danh sach lien ket: 1 -> 2 -> 3 -> 4 -> 5 -> NULL
Nut thu 5 tinh tu cuoi danh sach la: 1
```
---
### Case 4 (vị trí k vượt quá độ dài danh sách):
#### Input:
```
Nhap so phan tu cua danh sach: 4
Nhap cac phan tu: 10 20 30 40
Nhap vi tri k tinh tu cuoi danh sach: 6
```
#### Output:
```
Mang da nhap la: 10 20 30 40
Danh sach lien ket: 10 -> 20 -> 30 -> 40 -> NULL
Vi tri k = 6 khong hop le!
```
