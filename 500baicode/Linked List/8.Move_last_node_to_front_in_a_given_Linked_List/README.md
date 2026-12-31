# Move Last Node to Front in a Given Linked List

## Mô tả bài toán
- **Đầu vào:** Một danh sách liên kết đơn được tạo từ $n$ số nguyên.
- **Đầu ra:** Danh sách liên kết sau khi chuyển nút cuối cùng lên làm nút đầu tiên (chỉ thay đổi liên kết con trỏ, không tạo nút mới).

## Mô tả giải thuật
Duyệt đến nút cuối cùng đồng thời lưu lại nút áp chót `prev`, sau đó ngắt liên kết của `prev` tới nút cuối rồi gắn nút cuối lên trước `head`.

1. **Khởi tạo và kiểm tra biên:**
   - Trong `move_last_to_front(Node** head)`: nếu danh sách rỗng (`*head == NULL`) hoặc chỉ có 1 nút (`(*head)->next == NULL`) thì `return` luôn (không cần đổi gì).
   - Khai báo `Node* prev = NULL` và `Node* curr = *head`.
2. **Tìm nút cuối và nút áp chót:**
   - Lặp `while (curr->next != NULL)`:
     - Gán `prev = curr`.
     - Dịch `curr = curr->next`.
   - Khi vòng lặp dừng, `curr` là nút cuối cùng còn `prev` là nút đứng ngay trước nút cuối.
3. **Đưa nút cuối lên đầu và kết luận:**
   - Ngắt đuôi cũ: `prev->next = NULL` (biến `prev` thành nút cuối mới).
   - Nối nút cuối lên trước đầu cũ: `curr->next = *head`.
   - Cập nhật đầu danh sách mới: `*head = curr`.
   - In danh sách ban đầu và danh sách sau khi chuyển, rồi gọi `free_list(head)` để giải phóng bộ nhớ.
   - *Lưu ý:* Nếu quên gán `prev->next = NULL`, danh sách sẽ tạo thành vòng lặp vô hạn (cycle) và hàm `print_list` sẽ in mãi không dừng.

**Độ phức tạp thuật toán:** $O(n)$ (duyệt 1 lần từ đầu tới nút cuối, bộ nhớ phụ $O(1)$).

## Test case
### Case 1 (ví dụ trong đề):
#### Input:
```
Nhap so phan tu cua danh sach: 4
Nhap cac phan tu: 1 2 3 4
```
#### Output:
```
Mang da nhap la: 1 2 3 4
Danh sach ban dau: 1 -> 2 -> 3 -> 4 -> NULL
Danh sach sau khi chuyen nut cuoi len dau: 4 -> 1 -> 2 -> 3 -> NULL
```
---
### Case 2 (danh sách có 2 phần tử):
#### Input:
```
Nhap so phan tu cua danh sach: 2
Nhap cac phan tu: 10 20
```
#### Output:
```
Mang da nhap la: 10 20
Danh sach ban dau: 10 -> 20 -> NULL
Danh sach sau khi chuyen nut cuoi len dau: 20 -> 10 -> NULL
```
---
### Case 3 (danh sách có 1 phần tử):
#### Input:
```
Nhap so phan tu cua danh sach: 1
Nhap cac phan tu: 99
```
#### Output:
```
Mang da nhap la: 99
Danh sach ban dau: 99 -> NULL
Danh sach sau khi chuyen nut cuoi len dau: 99 -> NULL
```
---
### Case 4 (danh sách rỗng):
#### Input:
```
Nhap so phan tu cua danh sach: 0
```
#### Output:
```
Danh sach rong!
```
