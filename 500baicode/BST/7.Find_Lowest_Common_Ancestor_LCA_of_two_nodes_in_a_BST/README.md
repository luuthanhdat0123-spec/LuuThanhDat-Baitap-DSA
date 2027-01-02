# Find Lowest Common Ancestor (LCA) of Two Nodes in a BST

## Mô tả bài toán
- **Đầu vào:** Một cây nhị phân tìm kiếm (BST) được tạo từ $n$ số nguyên và hai khóa `x`, `y`.
- **Đầu ra:** Tổ tiên chung thấp nhất (Lowest Common Ancestor - LCA) của hai nút `x` và `y` trong BST. Nếu một hoặc cả hai khóa không tồn tại trong cây thì thông báo.

## Mô tả giải thuật
Dựa vào tính chất BST, đi từ gốc xuống: nếu cả `x` và `y` đều nhỏ hơn nút hiện tại thì rẽ trái, nếu cả hai đều lớn hơn thì rẽ phải; nút đầu tiên nằm giữa `x` và `y` (hoặc trùng với một trong hai) chính là LCA.

1. **Dựng cây và kiểm tra tồn tại:**
   - Dựng BST bằng `insert_bst`.
   - Kiểm tra `search_key(root, x)` và `search_key(root, y)`: nếu thiếu ít nhất 1 khóa thì in thông báo, giải phóng cây và `return`.
2. **Tìm LCA bằng vòng `while (curr != NULL)`:**
   - Nếu `x < curr->key && y < curr->key` thì đi trái `curr = curr->left`.
   - Nếu `x > curr->key && y > curr->key` thì đi phải `curr = curr->right`.
   - Ngược lại (`curr` là điểm rẽ nhánh chung đầu tiên của `x` và `y`) thì in `curr->key` và `break`.
3. **Kết luận:**
   - Giải phóng bộ nhớ bằng `free_tree(root)`.
   - *Lưu ý:* Một nút được coi là tổ tiên của chính nó, nên nếu `x` là tổ tiên của `y` thì LCA chính là `x`.

**Độ phức tạp thuật toán:** $O(h)$ với $h$ là chiều cao cây (trung bình $O(\log n)$, xấu nhất $O(n)$).

## Test case
### Case 1 (hai nút nằm cùng nhánh trái):
#### Input:
```
Nhap so phan tu cua BST: 7
Nhap cac phan tu: 15 10 20 8 12 16 25
Nhap hai khoa x va y can tim LCA: 8 12
```
#### Output:
```
Mang da nhap la: 15 10 20 8 12 16 25
To tien chung thap nhat (LCA) cua 8 va 12 la: 10
```
---
### Case 2 (hai nút nằm ở hai nhánh của gốc):
#### Input:
```
Nhap so phan tu cua BST: 7
Nhap cac phan tu: 15 10 20 8 12 16 25
Nhap hai khoa x va y can tim LCA: 12 25
```
#### Output:
```
Mang da nhap la: 15 10 20 8 12 16 25
To tien chung thap nhat (LCA) cua 12 va 25 la: 15
```
---
### Case 3 (khóa không tồn tại trong BST):
#### Input:
```
Nhap so phan tu cua BST: 7
Nhap cac phan tu: 15 10 20 8 12 16 25
Nhap hai khoa x va y can tim LCA: 8 99
```
#### Output:
```
Mang da nhap la: 15 10 20 8 12 16 25
Mot hoac ca hai khoa khong ton tai trong BST!
```
