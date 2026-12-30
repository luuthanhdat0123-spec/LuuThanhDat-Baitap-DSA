# Search a Given Key in BST – Iterative and Recursive Solution

## Mô tả bài toán
- **Đầu vào:** Một cây nhị phân tìm kiếm (BST) được tạo từ dãy $n$ số nguyên và một khóa `key` cần tìm.
- **Đầu ra:** Cho biết `key` có tồn tại trong BST hay không; nếu có, chỉ ra nút cha của nó và cho biết `key` là con trái hay con phải của nút cha (hoặc là nút gốc của cây).

Ví dụ với cây tạo từ dãy `15 10 20 8 12 18 25 16 19 30`:

```
            15
          /    \
        10      20
       /  \    /  \
      8   12  18  25
             /  \   \
            16  19  30
```

Khi tìm `key = 16`: `15 < 16` (đi phải sang `20`) → `20 > 16` (đi trái sang `18`) → `18 > 16` (đi trái sang `16`) → tìm thấy `16` là con trái của nút `18`.

## Mô tả giải thuật
Dùng đệ quy dựa vào tính chất BST (nhỏ hơn đi sang trái, lớn hơn đi sang phải) để tìm khóa `key`, đồng thời truyền kèm con trỏ `parent` lưu nút cha của nút đang xét.

1. **Khởi tạo:**
   - Dựng cây BST từ mảng $n$ phần tử bằng `insert_bst`.
   - Gọi hàm `search_dequy(root, key, NULL)` với `parent = NULL` vì nút gốc không có cha.
2. **Tìm kiếm đệ quy (`search_dequy`):**
   - Nếu `root == NULL` thì in không tìm thấy khóa `key` và `return`.
   - Nếu `root->key == key`:
     - Nếu `parent == NULL` thì `key` là nút gốc của cây.
     - Nếu `key < parent->key` thì `key` là con trái của nút `parent`.
     - Ngược lại thì `key` là con phải của nút `parent`.
     - Dừng hàm (`return`).
   - Nếu `key < root->key` thì gọi đệ quy sang cây con trái `search_dequy(root->left, key, root)`.
   - Ngược lại thì gọi đệ quy sang cây con phải `search_dequy(root->right, key, root)`.
3. **Kết luận:**
   - Sau khi tìm xong, gọi `free_tree` để giải phóng bộ nhớ cây BST.
   - *Lưu ý:* luôn truyền `root` hiện tại làm `parent` cho lời gọi đệ quy tiếp theo để khi tìm thấy có thể biết ngay nút cha và vị trí trái/phải.

**Độ phức tạp thuật toán:** $O(h)$ với $h$ là chiều cao cây (trung bình $O(\log n)$ khi cây cân bằng, xấu nhất $O(n)$ khi cây bị lệch).

## Test case
### Case 1 (ví dụ trong đề - con trái):
#### Input:
```
Nhap so phan tu cua BST: 10
Nhap cac phan tu: 15 10 20 8 12 18 25 16 19 30
Nhap khoa can tim: 16
```
#### Output:
```
Mang da nhap la: 15 10 20 8 12 18 25 16 19 30
Khoa 16 la con trai cua nut 18
```
---
### Case 2 (con phải):
#### Input:
```
Nhap so phan tu cua BST: 10
Nhap cac phan tu: 15 10 20 8 12 18 25 16 19 30
Nhap khoa can tim: 30
```
#### Output:
```
Mang da nhap la: 15 10 20 8 12 18 25 16 19 30
Khoa 30 la con phai cua nut 25
```
---
### Case 3 (khóa là nút gốc):
#### Input:
```
Nhap so phan tu cua BST: 10
Nhap cac phan tu: 15 10 20 8 12 18 25 16 19 30
Nhap khoa can tim: 15
```
#### Output:
```
Mang da nhap la: 15 10 20 8 12 18 25 16 19 30
Khoa 15 la nut goc cua cay
```
---
### Case 4 (không tìm thấy):
#### Input:
```
Nhap so phan tu cua BST: 10
Nhap cac phan tu: 15 10 20 8 12 18 25 16 19 30
Nhap khoa can tim: 22
```
#### Output:
```
Mang da nhap la: 15 10 20 8 12 18 25 16 19 30
Khong tim thay khoa 22 trong BST
```
