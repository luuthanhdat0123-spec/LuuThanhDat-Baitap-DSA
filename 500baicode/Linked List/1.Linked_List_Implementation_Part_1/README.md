# Linked List Implementation – Part 1

## Mô tả bài toán
- **Đầu vào:** Một dãy gồm $n$ số nguyên cần đưa vào danh sách liên kết đơn (Singly Linked List).
- **Đầu ra:** Danh sách liên kết đơn được xây dựng theo đúng thứ tự các phần tử đã nhập, in ra dưới dạng `a[0] -> a[1] -> ... -> NULL`.

## Mô tả giải thuật
Định nghĩa cấu trúc mỗi nút `Node` gồm dữ liệu `data` và con trỏ `next`, sau đó xây dựng danh sách liên kết bằng thao tác chèn đầu (`push`) kết hợp duyệt ngược mảng đầu vào để giữ nguyên thứ tự.

1. **Khởi tạo:**
   - Khai báo `struct Node` chứa trường `int data` và con trỏ `struct Node* next`.
   - Khởi tạo con trỏ đầu danh sách `Node* head = NULL`.
2. **Dựng danh sách bằng thao tác chèn đầu (`push`):**
   - Duyệt ngược mảng đầu vào với vòng `for` từ `i = n - 1` về `0`:
     - Gọi `push(&head, a[i])`: cấp phát nút mới bằng `createNode(data)`, gán `temp->next = *head` rồi cập nhật `*head = temp`.
   - Nhờ duyệt từ phần tử cuối về phần tử đầu và luôn chèn vào đầu danh sách, phần tử `a[0]` sẽ nằm ở đầu (`head`) và giữ đúng thứ tự ban đầu.
3. **Duyệt in và giải phóng bộ nhớ:**
   - Dùng `curr = head`, lặp `while (curr != NULL)` để in `curr->data` kèm mũi tên `->`, sau đó tiến `curr = curr->next`. Kết thúc bằng `NULL`.
   - Gọi `free_list(head)` để giải phóng toàn bộ các nút đã cấp phát bằng `malloc`.
   - *Lưu ý:* Hàm `push` phải truyền con trỏ cấp 2 (`Node** head`) để có thể cập nhật trực tiếp con trỏ `head` bên ngoài hàm. Nếu `n <= 0` thì in `Danh sach rong!` và kết thúc sớm.

**Độ phức tạp thuật toán:**
- Mỗi thao tác `push` vào đầu danh sách: $O(1)$.
- Xây dựng và in toàn bộ danh sách $n$ phần tử: $O(n)$.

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
Danh sach lien ket: 1 -> 2 -> 3 -> 4 -> NULL
```
---
### Case 2 (có số âm và số 0):
#### Input:
```
Nhap so phan tu cua danh sach: 5
Nhap cac phan tu: 10 -3 7 0 25
```
#### Output:
```
Mang da nhap la: 10 -3 7 0 25
Danh sach lien ket: 10 -> -3 -> 7 -> 0 -> 25 -> NULL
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
Danh sach lien ket: 42 -> NULL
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
