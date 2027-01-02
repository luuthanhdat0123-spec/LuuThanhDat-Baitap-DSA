# Find Inorder Predecessor for Given Key in a BST

## Mô tả bài toán
- **Đầu vào:** Một cây nhị phân tìm kiếm (BST) được tạo từ $n$ số nguyên và một khóa `key`.
- **Đầu ra:** Nút đứng ngay trước `key` trong thứ tự duyệt `inorder` (giá trị lớn nhất trong BST nhưng nhỏ hơn hẳn `key`). Nếu không tồn tại (ví dụ `key` là phần tử nhỏ nhất cây) thì thông báo không có.

## Mô tả giải thuật
Đi từ gốc xuống để tìm `key` đồng thời lưu lại nút tổ tiên gần nhất có giá trị nhỏ hơn `key` vào `pred`; nếu nút chứa `key` có cây con trái thì `pred` chính là nút lớn nhất của cây con trái đó.

1. **Khởi tạo:**
   - Dựng BST bằng `insert_bst`, đặt `Node* pred = NULL` và `Node* curr = root`.
2. **Tìm kiếm bằng vòng `while (curr != NULL)`:**
   - Nếu `key < curr->key`: đi sang trái `curr = curr->left`.
   - Nếu `key > curr->key`: cập nhật ứng viên `pred = curr` rồi đi sang phải `curr = curr->right`.
   - Nếu `key == curr->key`: nếu `curr->left != NULL` thì gán `pred = find_max(curr->left)` (nút ngoài cùng bên phải của cây con trái), sau đó `break`.
3. **Kết luận:**
   - In `pred->key` nếu `pred != NULL`, ngược lại thông báo không có; gọi `free_tree(root)`.
   - *Lưu ý:* Thuật toán hoạt động đúng cả khi `key` không có mặt trong BST (vẫn tìm ra nút lớn nhất nhỏ hơn `key`).

**Độ phức tạp thuật toán:** $O(h)$ với $h$ là chiều cao cây (trung bình $O(\log n)$, xấu nhất $O(n)$).

## Test case
### Case 1 (nút có cây con trái):
#### Input:
```
Nhap so phan tu cua BST: 7
Nhap cac phan tu: 15 10 20 8 12 16 25
Nhap khoa can tim predecessor: 15
```
#### Output:
```
Mang da nhap la: 15 10 20 8 12 16 25
BST (inorder): 8 10 12 15 16 20 25
Inorder predecessor cua 15 la: 12
```
---
### Case 2 (nút không có cây con trái - lấy tổ tiên):
#### Input:
```
Nhap so phan tu cua BST: 7
Nhap cac phan tu: 15 10 20 8 12 16 25
Nhap khoa can tim predecessor: 16
```
#### Output:
```
Mang da nhap la: 15 10 20 8 12 16 25
BST (inorder): 8 10 12 15 16 20 25
Inorder predecessor cua 16 la: 15
```
---
### Case 3 (khóa nhỏ nhất - không có predecessor):
#### Input:
```
Nhap so phan tu cua BST: 7
Nhap cac phan tu: 15 10 20 8 12 16 25
Nhap khoa can tim predecessor: 8
```
#### Output:
```
Mang da nhap la: 15 10 20 8 12 16 25
BST (inorder): 8 10 12 15 16 20 25
Khong co inorder predecessor cho khoa 8
```
