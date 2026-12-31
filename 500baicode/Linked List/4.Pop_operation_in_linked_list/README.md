# Pop Operation in Linked List

## Mô tả bài toán
- **Đầu vào:** Một danh sách liên kết đơn được tạo từ $n$ số nguyên và số lần thực hiện thao tác `pop` là $k$.
- **Đầu ra:** Giá trị của từng nút đầu danh sách bị lấy ra sau mỗi lần `pop`, cùng với danh sách liên kết còn lại sau khi thực hiện xong. Nếu danh sách đã rỗng mà vẫn tiếp tục `pop` thì in thông báo không thể `pop` thêm.

## Mô tả giải thuật
Thao tác `pop` (ngược lại với `push`) lấy dữ liệu của nút đầu danh sách, dời con trỏ `head` sang nút kế tiếp và giải phóng bộ nhớ của nút đầu cũ.

1. **Khởi tạo:**
   - Kiểm tra biên: nếu `n <= 0` thì in `Danh sach rong, khong the pop!`; nếu `k <= 0` thì in `So lan pop khong hop le!`.
   - Dựng danh sách liên kết từ mảng đầu vào và in ra danh sách ban đầu.
2. **Thực hiện thao tác `pop` lặp lại $k$ lần:**
   - Vòng `for i` từ $0$ đến $k - 1$:
     - Nếu `head == NULL` thì in `Danh sach rong, khong the pop them!` rồi `break`.
     - Gọi `pop(&head)`:
       - Lưu con trỏ nút đầu hiện tại: `Node* temp = *head`.
       - Lưu giá trị cần trả về: `int val = temp->data`.
       - Cập nhật con trỏ đầu sang nút tiếp theo: `*head = temp->next`.
       - Giải phóng nút đầu cũ bằng `free(temp)` và trả về `val`.
     - In ra giá trị `val` vừa lấy ra.
3. **Kết luận:**
   - In danh sách còn lại sau khi `pop`, rồi gọi `free_list(head)` để giải phóng các nút còn lại.
   - *Lưu ý:* Hàm `pop` cần nhận con trỏ cấp 2 (`Node** head`) để cập nhật được `head` bên ngoài hàm, và bắt buộc kiểm tra `head == NULL` trước khi gọi để tránh lỗi truy cập con trỏ rỗng.

**Độ phức tạp thuật toán:**
- Mỗi thao tác `pop`: $O(1)$.
- Thực hiện $k$ lần `pop`: $O(k)$.

## Test case
### Case 1 (ví dụ trong đề - pop 1 lần):
#### Input:
```
Nhap so phan tu cua danh sach: 4
Nhap cac phan tu: 1 2 3 4
Nhap so lan pop: 1
```
#### Output:
```
Mang da nhap la: 1 2 3 4
Danh sach ban dau: 1 -> 2 -> 3 -> 4 -> NULL
Phan tu vua pop: 1
Danh sach sau khi pop: 2 -> 3 -> 4 -> NULL
```
---
### Case 2 (pop nhiều lần):
#### Input:
```
Nhap so phan tu cua danh sach: 5
Nhap cac phan tu: 10 20 30 40 50
Nhap so lan pop: 2
```
#### Output:
```
Mang da nhap la: 10 20 30 40 50
Danh sach ban dau: 10 -> 20 -> 30 -> 40 -> 50 -> NULL
Phan tu vua pop: 10
Phan tu vua pop: 20
Danh sach sau khi pop: 30 -> 40 -> 50 -> NULL
```
---
### Case 3 (pop vượt quá số phần tử của danh sách):
#### Input:
```
Nhap so phan tu cua danh sach: 2
Nhap cac phan tu: 7 9
Nhap so lan pop: 3
```
#### Output:
```
Mang da nhap la: 7 9
Danh sach ban dau: 7 -> 9 -> NULL
Phan tu vua pop: 7
Phan tu vua pop: 9
Danh sach rong, khong the pop them!
Danh sach sau khi pop: NULL
```
---
### Case 4 (danh sách rỗng ban đầu):
#### Input:
```
Nhap so phan tu cua danh sach: 0
```
#### Output:
```
Danh sach rong, khong the pop!
```
