# Clone Given Linked List

## Mô tả bài toán
- **Đầu vào:** Một danh sách liên kết đơn được tạo từ dãy gồm $n$ số nguyên.
- **Đầu ra:** Một bản sao độc lập (deep copy) của danh sách liên kết ban đầu, có cùng giá trị và thứ tự các nút nhưng nằm ở các vùng nhớ mới hoàn toàn tách biệt.

## Mô tả giải thuật
Duyệt lần lượt từng nút của danh sách gốc, với mỗi nút ta cấp phát một nút mới có cùng giá trị `data` và nối vào cuối danh sách sao chép nhờ con trỏ đuôi `clone_tail`.

1. **Khởi tạo:**
   - Nếu danh sách gốc rỗng (`head == NULL`) thì trả về `NULL`.
   - Khai báo `curr = head` để duyệt danh sách gốc, cùng hai con trỏ `clone_head = NULL` (đầu bản sao) và `clone_tail = NULL` (đuôi bản sao).
2. **Duyệt và sao chép từng nút (`clone_list`):**
   - Lặp `while (curr != NULL)`:
     - Tạo nút mới `temp = createNode(curr->data)` (cấp phát vùng nhớ mới bằng `malloc`).
     - Nếu `clone_head == NULL` (nút đầu tiên của bản sao) thì gán cả `clone_head = temp` và `clone_tail = temp`.
     - Ngược lại, nối `clone_tail->next = temp` rồi dịch đuôi `clone_tail = temp`.
     - Di chuyển `curr = curr->next`.
   - Trả về `clone_head`.
3. **Kết luận:**
   - In ra cả danh sách gốc và danh sách sao chép để đối chiếu, sau đó gọi `free_list(head)` và `free_list(copy)` để giải phóng độc lập cả hai danh sách.
   - *Lưu ý:* Sao chép đúng nghĩa không phải là gán `copy = head` (vì khi đó hai con trỏ trỏ cùng một vùng nhớ). Phải cấp phát `malloc` từng nút mới; nhờ giữ thêm `clone_tail`, mỗi lần nối cuối chỉ tốn $O(1)$ thay vì duyệt lại từ đầu.

**Độ phức tạp thuật toán:** $O(n)$ (duyệt qua mỗi nút của danh sách gốc đúng 1 lần).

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
Danh sach goc: 1 -> 2 -> 3 -> 4 -> NULL
Danh sach sao chep: 1 -> 2 -> 3 -> 4 -> NULL
```
---
### Case 2 (có số âm, số 0 và phần tử trùng nhau):
#### Input:
```
Nhap so phan tu cua danh sach: 5
Nhap cac phan tu: 10 -5 0 8 10
```
#### Output:
```
Mang da nhap la: 10 -5 0 8 10
Danh sach goc: 10 -> -5 -> 0 -> 8 -> 10 -> NULL
Danh sach sao chep: 10 -> -5 -> 0 -> 8 -> 10 -> NULL
```
---
### Case 3 (danh sách có 1 phần tử):
#### Input:
```
Nhap so phan tu cua danh sach: 1
Nhap cac phan tu: 7
```
#### Output:
```
Mang da nhap la: 7
Danh sach goc: 7 -> NULL
Danh sach sao chep: 7 -> NULL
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
