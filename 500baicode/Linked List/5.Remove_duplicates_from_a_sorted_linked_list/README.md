# Remove Duplicates from a Sorted Linked List

## Mô tả bài toán
- **Đầu vào:** Một danh sách liên kết đơn đã được sắp xếp theo thứ tự tăng dần gồm $n$ số nguyên (có thể chứa các nút trùng giá trị đứng cạnh nhau).
- **Đầu ra:** Danh sách liên kết sau khi xóa bỏ toàn bộ các nút trùng lặp, mỗi giá trị chỉ giữ lại đúng 1 nút.

## Mô tả giải thuật
Vì danh sách đã được sắp xếp nên các nút có cùng giá trị luôn nằm kề nhau; chỉ cần duyệt một lần qua danh sách và so sánh từng nút với nút ngay sau nó để xóa nút trùng.

1. **Khởi tạo:**
   - Nếu danh sách rỗng (`head == NULL`) thì `return` ngay.
   - Gán con trỏ duyệt `Node* curr = head`.
2. **Duyệt và xóa nút trùng (`remove_duplicates`):**
   - Lặp `while (curr->next != NULL)`:
     - Nếu `curr->data == curr->next->data`:
       - Lưu lại nút trùng vào `Node* temp = curr->next`.
       - Nối tắt con trỏ `curr->next = temp->next` để bỏ qua nút trùng.
       - Giải phóng bộ nhớ nút bị xóa bằng `free(temp)`.
     - Ngược lại (`curr->data != curr->next->data`):
       - Dịch sang nút kế tiếp `curr = curr->next`.
3. **Kết luận:**
   - In danh sách trước và sau khi xóa trùng, sau đó gọi `free_list(head)` để giải phóng toàn bộ các nút còn lại.
   - *Lưu ý:* Khi xóa một nút trùng, **không** dịch `curr = curr->next` ngay mà giữ nguyên `curr` để kiểm tra tiếp nút đứng sau mới (phòng trường hợp có 3 hoặc nhiều nút giống nhau liên tiếp như `2 -> 2 -> 2`).

**Độ phức tạp thuật toán:** $O(n)$ (mỗi nút trong danh sách được xét đúng 1 lần).

## Test case
### Case 1 (ví dụ trong đề):
#### Input:
```
Nhap so phan tu cua danh sach (da sap xep): 8
Nhap cac phan tu: 1 2 2 2 3 4 4 5
```
#### Output:
```
Mang da nhap la: 1 2 2 2 3 4 4 5
Danh sach truoc khi xoa trung: 1 -> 2 -> 2 -> 2 -> 3 -> 4 -> 4 -> 5 -> NULL
Danh sach sau khi xoa trung: 1 -> 2 -> 3 -> 4 -> 5 -> NULL
```
---
### Case 2 (tất cả phần tử giống nhau):
#### Input:
```
Nhap so phan tu cua danh sach (da sap xep): 4
Nhap cac phan tu: 7 7 7 7
```
#### Output:
```
Mang da nhap la: 7 7 7 7
Danh sach truoc khi xoa trung: 7 -> 7 -> 7 -> 7 -> NULL
Danh sach sau khi xoa trung: 7 -> NULL
```
---
### Case 3 (không có phần tử trùng):
#### Input:
```
Nhap so phan tu cua danh sach (da sap xep): 4
Nhap cac phan tu: 1 3 5 9
```
#### Output:
```
Mang da nhap la: 1 3 5 9
Danh sach truoc khi xoa trung: 1 -> 3 -> 5 -> 9 -> NULL
Danh sach sau khi xoa trung: 1 -> 3 -> 5 -> 9 -> NULL
```
---
### Case 4 (danh sách rỗng):
#### Input:
```
Nhap so phan tu cua danh sach (da sap xep): 0
```
#### Output:
```
Danh sach rong!
```
