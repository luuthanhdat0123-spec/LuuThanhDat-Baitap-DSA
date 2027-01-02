# Insert Given Node into the Correct Sorted Position in the Given Sorted Linked List

## Mô tả bài toán
- **Đầu vào:** Một danh sách liên kết đơn đã sắp xếp tăng dần gồm $n$ phần tử và một số nguyên `key` cần chèn.
- **Đầu ra:** Danh sách liên kết sau khi chèn nút chứa `key` vào đúng vị trí sao cho danh sách vẫn giữ thứ tự tăng dần.

## Mô tả giải thuật
Xử lý riêng trường hợp chèn vào đầu (khi danh sách rỗng hoặc `key <= (*head)->data`), ngược lại duyệt đến nút cuối cùng có nút kế tiếp nhỏ hơn `key` rồi chèn nút mới vào ngay sau nút đó.

1. **Khởi tạo nút mới:**
   - Tạo `Node* temp = createNode(key)`.
2. **Tìm vị trí chèn (`sorted_insert`):**
   - Nếu `*head == NULL || key <= (*head)->data`: gắn `temp->next = *head` và cập nhật `*head = temp` rồi `return`.
   - Ngược lại, dùng `curr = *head` chạy `while (curr->next != NULL && curr->next->data < key)` thì dịch `curr = curr->next`.
   - Chèn vào sau `curr`: `temp->next = curr->next` và `curr->next = temp`.
3. **Kết luận:**
   - In danh sách trước và sau khi chèn, rồi gọi `free_list(head)`.
   - *Lưu ý:* Phải kiểm tra `curr->next != NULL` **trước** `curr->next->data < key` để tránh lỗi truy cập `NULL` khi chèn vào cuối danh sách.

**Độ phức tạp thuật toán:** $O(n)$

## Test case
### Case 1 (chèn vào giữa danh sách):
#### Input:
```
Nhap so phan tu cua danh sach (da sap xep): 4
Nhap cac phan tu: 2 4 6 8
Nhap gia tri can chen: 5
```
#### Output:
```
Mang da nhap la: 2 4 6 8
Danh sach truoc khi chen: 2 -> 4 -> 6 -> 8 -> NULL
Danh sach sau khi chen 5: 2 -> 4 -> 5 -> 6 -> 8 -> NULL
```
---
### Case 2 (chèn vào đầu danh sách):
#### Input:
```
Nhap so phan tu cua danh sach (da sap xep): 4
Nhap cac phan tu: 2 4 6 8
Nhap gia tri can chen: 1
```
#### Output:
```
Mang da nhap la: 2 4 6 8
Danh sach truoc khi chen: 2 -> 4 -> 6 -> 8 -> NULL
Danh sach sau khi chen 1: 1 -> 2 -> 4 -> 6 -> 8 -> NULL
```
---
### Case 3 (chèn vào cuối danh sách):
#### Input:
```
Nhap so phan tu cua danh sach (da sap xep): 4
Nhap cac phan tu: 2 4 6 8
Nhap gia tri can chen: 10
```
#### Output:
```
Mang da nhap la: 2 4 6 8
Danh sach truoc khi chen: 2 -> 4 -> 6 -> 8 -> NULL
Danh sach sau khi chen 10: 2 -> 4 -> 6 -> 8 -> 10 -> NULL
```
---
### Case 4 (chèn vào danh sách rỗng):
#### Input:
```
Nhap so phan tu cua danh sach (da sap xep): 0
Nhap gia tri can chen: 7
```
#### Output:
```
Danh sach truoc khi chen: NULL
Danh sach sau khi chen 7: 7 -> NULL
```
