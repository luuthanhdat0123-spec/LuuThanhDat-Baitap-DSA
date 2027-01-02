# Find K'th Smallest and K'th Largest Element in BST

## Mô tả bài toán
- **Đầu vào:** Một cây nhị phân tìm kiếm (BST) được tạo từ $n$ số nguyên và một số nguyên dương $k$.
- **Đầu ra:** Phần tử nhỏ thứ $k$ và phần tử lớn thứ $k$ trong BST (hoặc thông báo nếu $k$ nằm ngoài số nút phân biệt của cây).

## Mô tả giải thuật
Do phép duyệt trung thứ tự (`inorder`) của BST luôn cho ra dãy các khóa tăng dần, ta duyệt `inorder` lưu vào mảng `arr[]` rồi truy xuất trực tiếp `arr[k - 1]` và `arr[count - k]`.

1. **Dựng BST và lưu kết quả `inorder`:**
   - Dựng BST bằng `insert_bst`.
   - Gọi `store_inorder(root, arr, &count)` để lưu tất cả các khóa theo thứ tự tăng dần vào `arr[0..count-1]`.
2. **Truy xuất phần tử thứ $k$:**
   - Nếu `k <= 0 || k > count` thì báo `k` không hợp lệ.
   - Ngược lại:
     - Phần tử nhỏ thứ $k$ là `arr[k - 1]`.
     - Phần tử lớn thứ $k$ là `arr[count - k]`.
3. **Kết luận:**
   - In kết quả và gọi `free_tree(root)` giải phóng bộ nhớ.
   - *Lưu ý:* Số nút thực tế của BST (`count`) có thể nhỏ hơn $n$ nếu đầu vào có phần tử trùng nhau, do đó phải kiểm tra biên `k` theo `count`.

**Độ phức tạp thuật toán:** $O(n)$ cho bước duyệt `inorder` và truy xuất.

## Test case
### Case 1 (k = 2):
#### Input:
```
Nhap so phan tu cua BST: 7
Nhap cac phan tu: 15 10 20 8 12 16 25
Nhap k: 2
```
#### Output:
```
Mang da nhap la: 15 10 20 8 12 16 25
BST (inorder): 8 10 12 15 16 20 25
Phan tu nho thu 2 trong BST la: 10
Phan tu lon thu 2 trong BST la: 20
```
---
### Case 2 (k = 1 - nhỏ nhất và lớn nhất):
#### Input:
```
Nhap so phan tu cua BST: 7
Nhap cac phan tu: 15 10 20 8 12 16 25
Nhap k: 1
```
#### Output:
```
Mang da nhap la: 15 10 20 8 12 16 25
BST (inorder): 8 10 12 15 16 20 25
Phan tu nho thu 1 trong BST la: 8
Phan tu lon thu 1 trong BST la: 25
```
---
### Case 3 (k vượt quá số nút của cây):
#### Input:
```
Nhap so phan tu cua BST: 7
Nhap cac phan tu: 15 10 20 8 12 16 25
Nhap k: 9
```
#### Output:
```
Mang da nhap la: 15 10 20 8 12 16 25
BST (inorder): 8 10 12 15 16 20 25
Gia tri k = 9 khong hop le (cay co 7 nut phan biet)!
```
