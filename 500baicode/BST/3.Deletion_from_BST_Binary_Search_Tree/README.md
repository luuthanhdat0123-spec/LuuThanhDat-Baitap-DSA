# Deletion from BST (Binary Search Tree)

## Mô tả bài toán
- **Đầu vào:** Một cây nhị phân tìm kiếm (BST) được tạo từ dãy $n$ số nguyên và một khóa `key` cần xóa.
- **Đầu ra:** Cây BST sau khi xóa nút có giá trị `key` (in theo thứ tự duyệt `inorder` để kiểm tra tính chất tăng dần), hoặc thông báo nếu không tìm thấy `key` trong cây.

## Mô tả giải thuật
Dùng đệ quy tìm đến nút có giá trị `key` theo tính chất BST rồi xử lý 3 trường hợp xóa (nút lá, nút có 1 con, nút có 2 con) sao cho cây vẫn giữ đúng tính chất BST.

1. **Khởi tạo và kiểm tra tồn tại:**
   - Dựng cây BST từ mảng $n$ phần tử bằng `insert_bst`, in cây trước khi xóa theo thứ tự `inorder`.
   - Kiểm tra `search_key(root, key)`: nếu trả về `0` thì in thông báo không tìm thấy, giải phóng cây và `return`.
2. **Xóa nút bằng đệ quy (`delete_node`):**
   - Nếu `root == NULL` thì trả về `NULL`.
   - Nếu `key < root->key` thì đệ quy xóa bên trái: `root->left = delete_node(root->left, key)`.
   - Nếu `key > root->key` thì đệ quy xóa bên phải: `root->right = delete_node(root->right, key)`.
   - Khi đã tìm đúng nút cần xóa (`root->key == key`), chia làm 3 trường hợp:
     - **Nút không có con trái (`root->left == NULL`):** (gồm cả trường hợp nút lá 0 con và nút chỉ có con phải) lưu `temp = root->right`, giải phóng `root`, trả về `temp`.
     - **Nút không có con phải (`root->right == NULL`):** (nút chỉ có con trái) lưu `temp = root->left`, giải phóng `root`, trả về `temp`.
     - **Nút có đủ 2 con:** tìm nút nhỏ nhất của cây con phải (`temp = find_min(root->right)` — tức nút kế tiếp theo thứ tự `inorder`), chép `root->key = temp->key`, sau đó gọi đệ quy xóa nút `temp->key` ở cây con phải (`root->right = delete_node(root->right, temp->key)`).
3. **Kết luận:**
   - In cây sau khi xóa theo thứ tự `inorder` (nếu `root == NULL` thì in `Cay rong`), rồi gọi `free_tree` để giải phóng toàn bộ bộ nhớ.
   - *Lưu ý:* nút nhỏ nhất của cây con phải (`find_min(root->right)`) luôn đi hết về bên trái nên không có con trái — việc đệ quy xóa nút đó sẽ rơi vào trường hợp 0 con hoặc 1 con, rất gọn và đảm bảo không phá vỡ tính chất BST.

**Độ phức tạp thuật toán:** $O(h)$ với $h$ là chiều cao cây (trung bình $O(\log n)$ khi cây cân bằng, xấu nhất $O(n)$ khi cây bị lệch).

## Test case
### Case 1 (xóa nút lá - không có con):
#### Input:
```
Nhap so phan tu cua BST: 7
Nhap cac phan tu: 15 10 20 8 12 18 25
Nhap khoa can xoa: 18
```
#### Output:
```
Mang da nhap la: 15 10 20 8 12 18 25
BST truoc khi xoa (inorder): 8 10 12 15 18 20 25
BST sau khi xoa 18 (inorder): 8 10 12 15 20 25
```
---
### Case 2 (xóa nút có 2 con):
#### Input:
```
Nhap so phan tu cua BST: 9
Nhap cac phan tu: 15 10 20 8 12 18 30 16 19
Nhap khoa can xoa: 20
```
#### Output:
```
Mang da nhap la: 15 10 20 8 12 18 30 16 19
BST truoc khi xoa (inorder): 8 10 12 15 16 18 19 20 30
BST sau khi xoa 20 (inorder): 8 10 12 15 16 18 19 30
```
---
### Case 3 (xóa nút có 1 con):
#### Input:
```
Nhap so phan tu cua BST: 10
Nhap cac phan tu: 15 10 20 8 12 18 25 16 19 30
Nhap khoa can xoa: 25
```
#### Output:
```
Mang da nhap la: 15 10 20 8 12 18 25 16 19 30
BST truoc khi xoa (inorder): 8 10 12 15 16 18 19 20 25 30
BST sau khi xoa 25 (inorder): 8 10 12 15 16 18 19 20 30
```
---
### Case 4 (khóa không tồn tại):
#### Input:
```
Nhap so phan tu cua BST: 7
Nhap cac phan tu: 15 10 20 8 12 18 25
Nhap khoa can xoa: 99
```
#### Output:
```
Mang da nhap la: 15 10 20 8 12 18 25
BST truoc khi xoa (inorder): 8 10 12 15 18 20 25
Khong tim thay khoa 99 trong BST
```
---
### Case 5 (xóa nút duy nhất của cây):
#### Input:
```
Nhap so phan tu cua BST: 1
Nhap cac phan tu: 15
Nhap khoa can xoa: 15
```
#### Output:
```
Mang da nhap la: 15
BST truoc khi xoa (inorder): 15
BST sau khi xoa 15 (inorder): Cay rong
```
