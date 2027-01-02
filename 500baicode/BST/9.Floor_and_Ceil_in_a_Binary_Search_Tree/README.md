# Floor and Ceil in a Binary Search Tree

## Mô tả bài toán
- **Đầu vào:** Một cây nhị phân tìm kiếm (BST) được tạo từ $n$ số nguyên và một giá trị `key`.
- **Đầu ra:**
  - **Floor** của `key`: giá trị lớn nhất trong BST nhỏ hơn hoặc bằng `key` (nếu có).
  - **Ceil** của `key`: giá trị nhỏ nhất trong BST lớn hơn hoặc bằng `key` (nếu có).

## Mô tả giải thuật
Đi một lượt từ gốc xuống lá theo tính chất BST, cập nhật liên tục hai ứng viên `floor_node` (khi rẽ phải) và `ceil_node` (khi rẽ trái).

1. **Khởi tạo:**
   - Dựng BST bằng `insert_bst`.
   - Khởi tạo `Node* floor_node = NULL`, `Node* ceil_node = NULL`, `Node* curr = root`.
2. **Duyệt tìm Floor và Ceil (`while (curr != NULL)`):**
   - Nếu `curr->key == key`: cả `floor_node` và `ceil_node` đều chính là `curr`, `break`.
   - Nếu `key < curr->key`: `curr` lớn hơn `key` nên là ứng viên cho Ceil (`ceil_node = curr`), đi sang trái `curr = curr->left`.
   - Nếu `key > curr->key`: `curr` nhỏ hơn `key` nên là ứng viên cho Floor (`floor_node = curr`), đi sang phải `curr = curr->right`.
3. **Kết luận:**
   - In `floor_node->key` và `ceil_node->key` (hoặc `Khong co` nếu tương ứng bằng `NULL`), rồi gọi `free_tree(root)`.
   - *Lưu ý:* Khi `key` nhỏ hơn mọi nút trong cây thì không có Floor; khi `key` lớn hơn mọi nút trong cây thì không có Ceil; khi `key` có mặt trong cây thì `Floor = Ceil = key`.

**Độ phức tạp thuật toán:** $O(h)$ với $h$ là chiều cao cây (trung bình $O(\log n)$, xấu nhất $O(n)$).

## Test case
### Case 1 (key nằm giữa hai nút):
#### Input:
```
Nhap so phan tu cua BST: 7
Nhap cac phan tu: 8 4 12 2 6 10 14
Nhap gia tri key can tim Floor va Ceil: 7
```
#### Output:
```
Mang da nhap la: 8 4 12 2 6 10 14
BST (inorder): 2 4 6 8 10 12 14
Floor cua 7 la: 6
Ceil cua 7 la: 8
```
---
### Case 2 (key nhỏ hơn mọi nút):
#### Input:
```
Nhap so phan tu cua BST: 7
Nhap cac phan tu: 8 4 12 2 6 10 14
Nhap gia tri key can tim Floor va Ceil: 1
```
#### Output:
```
Mang da nhap la: 8 4 12 2 6 10 14
BST (inorder): 2 4 6 8 10 12 14
Floor cua 1 la: Khong co
Ceil cua 1 la: 2
```
---
### Case 3 (key lớn hơn mọi nút):
#### Input:
```
Nhap so phan tu cua BST: 7
Nhap cac phan tu: 8 4 12 2 6 10 14
Nhap gia tri key can tim Floor va Ceil: 15
```
#### Output:
```
Mang da nhap la: 8 4 12 2 6 10 14
BST (inorder): 2 4 6 8 10 12 14
Floor cua 15 la: 14
Ceil cua 15 la: Khong co
```
---
### Case 4 (key trùng với một nút trong cây):
#### Input:
```
Nhap so phan tu cua BST: 7
Nhap cac phan tu: 8 4 12 2 6 10 14
Nhap gia tri key can tim Floor va Ceil: 8
```
#### Output:
```
Mang da nhap la: 8 4 12 2 6 10 14
BST (inorder): 2 4 6 8 10 12 14
Floor cua 8 la: 8
Ceil cua 8 la: 8
```
