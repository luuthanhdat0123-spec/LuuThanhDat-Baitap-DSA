# Find Inorder Successor for Given Key in a BST

## Mô tả bài toán
- **Đầu vào:** Một cây nhị phân tìm kiếm (BST) được tạo từ $n$ số nguyên và một khóa `key`.
- **Đầu ra:** Nút đứng ngay sau `key` trong thứ tự duyệt `inorder` (giá trị nhỏ nhất trong BST nhưng lớn hơn hẳn `key`). Nếu không tồn tại (ví dụ `key` là phần tử lớn nhất cây) thì thông báo không có.

## Mô tả giải thuật
Đi từ gốc xuống để tìm `key` đồng thời lưu lại nút tổ tiên gần nhất có giá trị lớn hơn `key` vào `succ`; nếu nút chứa `key` có cây con phải thì `succ` chính là nút nhỏ nhất của cây con phải đó.

1. **Khởi tạo:**
   - Dựng BST bằng `insert_bst`, đặt `Node* succ = NULL` và `Node* curr = root`.
2. **Tìm kiếm bằng vòng `while (curr != NULL)`:**
   - Nếu `key < curr->key`: cập nhật ứng viên `succ = curr` rồi đi sang trái `curr = curr->left`.
   - Nếu `key > curr->key`: đi sang phải `curr = curr->right`.
   - Nếu `key == curr->key`: nếu `curr->right != NULL` thì gán `succ = find_min(curr->right)` (nút ngoài cùng bên trái của cây con phải), sau đó `break`.
3. **Kết luận:**
   - In `succ->key` nếu `succ != NULL`, ngược lại thông báo không có; gọi `free_tree(root)`.
   - *Lưu ý:* Bài toán đối xứng hoàn toàn với bài tìm Inorder Predecessor và cũng là bước cốt lõi khi xóa nút có 2 con trong BST.

**Độ phức tạp thuật toán:** $O(h)$ với $h$ là chiều cao cây (trung bình $O(\log n)$, xấu nhất $O(n)$).

## Test case
### Case 1 (nút có cây con phải):
#### Input:
```
Nhap so phan tu cua BST: 7
Nhap cac phan tu: 15 10 20 8 12 16 25
Nhap khoa can tim successor: 15
```
#### Output:
```
Mang da nhap la: 15 10 20 8 12 16 25
BST (inorder): 8 10 12 15 16 20 25
Inorder successor cua 15 la: 16
```
---
### Case 2 (nút không có cây con phải - lấy tổ tiên):
#### Input:
```
Nhap so phan tu cua BST: 7
Nhap cac phan tu: 15 10 20 8 12 16 25
Nhap khoa can tim successor: 12
```
#### Output:
```
Mang da nhap la: 15 10 20 8 12 16 25
BST (inorder): 8 10 12 15 16 20 25
Inorder successor cua 12 la: 15
```
---
### Case 3 (khóa lớn nhất - không có successor):
#### Input:
```
Nhap so phan tu cua BST: 7
Nhap cac phan tu: 15 10 20 8 12 16 25
Nhap khoa can tim successor: 25
```
#### Output:
```
Mang da nhap la: 15 10 20 8 12 16 25
BST (inorder): 8 10 12 15 16 20 25
Khong co inorder successor cho khoa 25
```
