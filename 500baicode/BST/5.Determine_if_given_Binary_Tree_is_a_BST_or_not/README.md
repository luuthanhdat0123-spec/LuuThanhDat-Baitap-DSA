# Determine if Given Binary Tree is a BST or Not

## Mô tả bài toán
- **Đầu vào:** Một cây nhị phân được nhập theo mảng duyệt theo mức (level-order), trong đó nút tại chỉ số `i` có con trái ở `2*i + 1`, con phải ở `2*i + 2`, và giá trị `0` biểu diễn nút rỗng (`NULL`).
- **Đầu ra:** Kiểm tra và thông báo cây nhị phân đã cho có phải là cây nhị phân tìm kiếm (BST) hay không, kèm kết quả duyệt `inorder` để đối chiếu.

Ví dụ cây **không phải** BST dù mọi nút đều thỏa điều kiện cục bộ với 2 con trực tiếp:

```
         20
        /  \
      10    30
     /  \
    5    40
```

Nút `40` nằm ở cây con trái của `20` nhưng lại lớn hơn `20`, nên vi phạm tính chất BST.

## Mô tả giải thuật
Dựng cây nhị phân từ mảng đầu vào rồi kiểm tra đệ quy bằng cách truyền xuống hai cận `min_node` và `max_node` giới hạn khoảng giá trị hợp lệ của từng nút.

1. **Dựng cây nhị phân (`build_tree`):**
   - Nếu `i >= n` hoặc `a[i] == 0` thì trả về `NULL`.
   - Tạo nút `root = createNode(a[i])`, gắn `root->left = build_tree(a, n, 2 * i + 1)` và `root->right = build_tree(a, n, 2 * i + 2)`.
   - Nếu `root == NULL` thì in `Cay rong!` và kết thúc.
2. **Kiểm tra BST bằng cận trên / cận dưới (`is_bst_util`):**
   - Bắt đầu từ gốc với `min_node = NULL` và `max_node = NULL` (chưa bị ràng buộc cận nào).
   - Nếu `root == NULL` thì trả về `1` (cây con rỗng luôn hợp lệ).
   - Kiểm tra điều kiện vi phạm:
     - Nếu `min_node != NULL && root->key <= min_node->key` thì trả về `0`.
     - Nếu `max_node != NULL && root->key >= max_node->key` thì trả về `0`.
   - Đệ quy kiểm tra cây con trái với cận trên mới là `root`: `is_bst_util(root->left, min_node, root)`.
   - Đệ quy kiểm tra cây con phải với cận dưới mới là `root`: `is_bst_util(root->right, root, max_node)`.
   - Nếu cả hai nhánh đều hợp lệ thì trả về `1`.
3. **Kết luận:**
   - In dãy duyệt `inorder` của cây, in kết luận dựa trên biến `check`, rồi gọi `free_tree(root)` để giải phóng bộ nhớ.
   - *Lưu ý:* Sai lầm thường gặp là chỉ so sánh `root->left->key < root->key` và `root->right->key > root->key` tại từng nút — cách đó sẽ nhận nhầm cây bẫy (`20 10 30 5 40`) là BST. Truyền `min_node` và `max_node` xuống đệ quy giúp kiểm tra toàn cục và cũng tránh lỗi tràn biên của `INT_MIN`/`INT_MAX`.

**Độ phức tạp thuật toán:** $O(n)$ với $n$ là số nút trong cây (mỗi nút được duyệt đúng 1 lần).

## Test case
### Case 1 (cây BST hợp lệ):
#### Input:
```
Nhap so phan tu cua mang bieu dien cay: 7
Nhap cac nut: 15 10 20 8 12 16 25
```
#### Output:
```
Cay da nhap la: 15 10 20 8 12 16 25
Duyet inorder cua cay: 8 10 12 15 16 20 25
Cay nhi phan da cho la BST
```
---
### Case 2 (cây bẫy vi phạm tính chất BST toàn cục):
#### Input:
```
Nhap so phan tu cua mang bieu dien cay: 5
Nhap cac nut: 20 10 30 5 40
```
#### Output:
```
Cay da nhap la: 20 10 30 5 40
Duyet inorder cua cay: 5 10 40 20 30
Cay nhi phan da cho KHONG phai la BST
```
---
### Case 3 (cây khuyết nút bằng 0 và là BST):
#### Input:
```
Nhap so phan tu cua mang bieu dien cay: 7
Nhap cac nut: 10 5 15 0 7 12 0
```
#### Output:
```
Cay da nhap la: 10 5 15 0 7 12 0
Duyet inorder cua cay: 5 7 10 12 15
Cay nhi phan da cho la BST
```
---
### Case 4 (có nút trùng khóa):
#### Input:
```
Nhap so phan tu cua mang bieu dien cay: 3
Nhap cac nut: 10 10 20
```
#### Output:
```
Cay da nhap la: 10 10 20
Duyet inorder cua cay: 10 10 20
Cay nhi phan da cho KHONG phai la BST
```
---
### Case 5 (cây rỗng):
#### Input:
```
Nhap so phan tu cua mang bieu dien cay: 0
```
#### Output:
```
Cay rong!
```
