# Reverse Linked List – Iterative Solution

## Mô tả bài toán
- **Đầu vào:** Một danh sách liên kết đơn được tạo từ dãy gồm $n$ số nguyên.
- **Đầu ra:** Danh sách liên kết sau khi đảo ngược thứ tự toàn bộ các nút (tại chỗ bằng vòng lặp, không tạo danh sách mới).

## Mô tả giải thuật
Dùng 3 con trỏ `prev`, `curr`, `next` duyệt từ đầu đến cuối danh sách để lần lượt bẻ ngược chiều liên kết `curr->next` trỏ về nút đứng trước `prev`.

1. **Khởi tạo:**
   - `Node* prev = NULL` (nút đứng trước `curr`, ban đầu chưa có nên là `NULL`).
   - `Node* curr = *head` (nút đang xét, bắt đầu từ đầu danh sách).
   - `Node* next = NULL` (lưu tạm nút kế tiếp để không bị mất phần đuôi danh sách khi bẻ liên kết).
2. **Duyệt và đảo chiều liên kết (`reverse_list`):**
   - Lặp `while (curr != NULL)`:
     - Lưu nút tiếp theo: `next = curr->next`.
     - Đảo ngược liên kết của nút hiện tại về nút trước đó: `curr->next = prev`.
     - Dịch `prev` lên `curr`: `prev = curr`.
     - Dịch `curr` lên `next`: `curr = next`.
3. **Cập nhật đầu danh sách và kết luận:**
   - Sau khi kết thúc vòng lặp (`curr == NULL`), `prev` đang trỏ đúng vào nút cuối ban đầu (nay trở thành đầu mới), gán `*head = prev`.
   - In danh sách ban đầu và danh sách sau khi đảo ngược, sau đó gọi `free_list(head)` để giải phóng bộ nhớ.
   - *Lưu ý:* Phải lưu `next = curr->next` **trước** khi gán `curr->next = prev`, nếu không sẽ mất hoàn toàn liên kết tới phần còn lại của danh sách. Hàm nhận `Node** head` để cập nhật được con trỏ đầu mới.

**Độ phức tạp thuật toán:** $O(n)$ (duyệt qua mỗi nút đúng 1 lần, bộ nhớ phụ $O(1)$).

## Test case
### Case 1 (ví dụ trong đề):
#### Input:
```
Nhap so phan tu cua danh sach: 6
Nhap cac phan tu: 1 2 3 4 5 6
```
#### Output:
```
Mang da nhap la: 1 2 3 4 5 6
Danh sach ban dau: 1 -> 2 -> 3 -> 4 -> 5 -> 6 -> NULL
Danh sach sau khi dao nguoc: 6 -> 5 -> 4 -> 3 -> 2 -> 1 -> NULL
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
Danh sach sau khi dao nguoc: 20 -> 10 -> NULL
```
---
### Case 3 (danh sách có 1 phần tử):
#### Input:
```
Nhap so phan tu cua danh sach: 1
Nhap cac phan tu: 42
```
#### Output:
```
Mang da nhap la: 42
Danh sach ban dau: 42 -> NULL
Danh sach sau khi dao nguoc: 42 -> NULL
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
