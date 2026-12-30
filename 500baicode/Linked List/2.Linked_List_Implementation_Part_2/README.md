# Linked List Implementation – Part 2

## Mô tả bài toán
- **Đầu vào:** Một dãy gồm $n$ số nguyên cần chèn lần lượt vào cuối danh sách liên kết đơn (Insertion at Tail).
- **Đầu ra:** Danh sách liên kết đơn sau khi chèn lần lượt từng phần tử vào cuối, in ra dưới dạng `a[0] -> a[1] -> ... -> NULL`.

## Mô tả giải thuật
Thay vì chèn đầu và duyệt ngược mảng, ta duyệt xuôi từng phần tử của mảng và gắn nút mới vào cuối danh sách liên kết bằng hàm `append_node`.

1. **Khởi tạo:**
   - Khai báo `struct Node` gồm `int data` và `struct Node* next`.
   - Khởi tạo danh sách rỗng `Node* head = NULL`.
2. **Duyệt mảng và chèn vào cuối danh sách (`append_node`):**
   - Dùng vòng `for` duyệt xuôi từ `i = 0` đến `n - 1`, gọi `append_node(&head, a[i])`:
     - Cấp phát nút mới `temp = createNode(data)` (có `temp->next = NULL`).
     - Nếu danh sách đang rỗng (`*head == NULL`) thì gán luôn `*head = temp` rồi `return`.
     - Ngược lại, dùng con trỏ `curr = *head` chạy vòng `while (curr->next != NULL)` để đi tới nút cuối cùng của danh sách, sau đó nối `curr->next = temp`.
3. **Duyệt in và giải phóng bộ nhớ:**
   - Gọi `print_list(head)` để duyệt từ `head` đến `NULL` và in các phần tử.
   - Gọi `free_list(head)` để giải phóng toàn bộ bộ nhớ đã cấp phát bằng `malloc`.
   - *Lưu ý:* Phải kiểm tra trường hợp `*head == NULL` trước khi truy cập `curr->next` để tránh lỗi truy cập con trỏ rỗng (`NULL`). Nếu `n <= 0` thì in `Danh sach rong!` và kết thúc sớm.

**Độ phức tạp thuật toán:**
- Mỗi thao tác `append_node` phải duyệt từ đầu tới nút cuối: $O(n)$.
- Chèn lần lượt $n$ phần tử vào cuối danh sách (không lưu con trỏ `tail`): $O(n^2)$.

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
### Case 2 (có số âm và phần tử trùng nhau):
#### Input:
```
Nhap so phan tu cua danh sach: 5
Nhap cac phan tu: 8 15 -2 15 9
```
#### Output:
```
Mang da nhap la: 8 15 -2 15 9
Danh sach lien ket: 8 -> 15 -> -2 -> 15 -> 9 -> NULL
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
Danh sach lien ket: 99 -> NULL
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
