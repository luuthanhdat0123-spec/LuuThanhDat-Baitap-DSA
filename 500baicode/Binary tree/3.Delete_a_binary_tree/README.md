# Delete a Binary Tree

## Mô tả bài toán
- **Đầu vào:** Một cây nhị phân, nhập bằng mảng số nguyên gồm $n$ phần tử theo từng tầng, từ trái qua phải, chỗ không có nút ghi số `0`.
- **Đầu ra:** Cây rỗng. Mọi nút của cây đều phải được giải phóng bộ nhớ bằng `free`, không phải chỉ gán gốc bằng `NULL`.

## Mô tả giải thuật
Xóa theo thứ tự con trái, con phải, rồi mới đến nút cha (duyệt hậu thứ tự).

1. **Tạo cây từ mảng (`taocay`):**
   - Nếu vị trí `i` vượt quá mảng hoặc `a[i] == 0` thì không có nút, trả về `NULL`.
   - Ngược lại tạo nút bằng `malloc`, rồi tạo con trái từ vị trí `2*i + 1` và con phải từ vị trí `2*i + 2`.
2. **Xóa cây (`delete_tree`):**
   - Nếu `root == NULL` thì không có gì để xóa, `return`.
   - Gọi `delete_tree(root->left)` để xóa hết cây con trái.
   - Gọi `delete_tree(root->right)` để xóa hết cây con phải.
   - In giá trị của nút rồi `free(root)`.
3. **Kết luận:**
   - Trong `main` gán `root = NULL`, in lại cây thì thấy `Cay rong`.
   - *Lưu ý:* không được `free` nút cha trước, vì khi đó không còn đọc được `root->left` và `root->right` để xóa hai con.
   - *Lưu ý:* `free(root)` chỉ trả lại bộ nhớ, biến `root` vẫn giữ địa chỉ cũ nên phải tự gán lại `NULL`.

**Độ phức tạp thuật toán:** $O(n)$, mỗi nút được xóa đúng một lần.

## Test case
### Case 1:
#### Input:
```
Nhap so phan tu cua cay: 7
Nhap cac nut: 1 2 3 4 5 6 7
```
#### Output:
```
Cay hien tai la: 4 2 5 1 6 3 7
Xoa nut 4
Xoa nut 5
Xoa nut 2
Xoa nut 6
Xoa nut 7
Xoa nut 3
Xoa nut 1
Cay rong
```
---
### Case 2 (cây thiếu nút):
#### Input:
```
Nhap so phan tu cua cay: 7
Nhap cac nut: 1 2 3 0 0 4 0
```
#### Output:
```
Cay hien tai la: 2 1 4 3
Xoa nut 2
Xoa nut 4
Xoa nut 3
Xoa nut 1
Cay rong
```
---
### Case 3 (cây rỗng):
#### Input:
```
Nhap so phan tu cua cay: 1
Nhap cac nut: 0
```
#### Output:
```
Cay rong
Cay rong
```
