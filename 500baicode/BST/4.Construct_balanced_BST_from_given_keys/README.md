# Construct Balanced BST from Given Keys

## Mô tả bài toán
- **Đầu vào:** Một mảng chưa sắp xếp gồm $n$ khóa số nguyên.
- **Đầu ra:** Một cây nhị phân tìm kiếm cân bằng chiều cao (Height-Balanced BST — độ chênh lệch chiều cao giữa cây con trái và cây con phải tại mọi nút không quá $1$), thể hiện qua kết quả duyệt tiền thứ tự (`preorder`) và trung thứ tự (`inorder`).

Ví dụ với mảng khóa `15 10 20 8 12 16 25`, cây BST cân bằng thu được là:

```
          15
        /    \
      10      20
     /  \    /  \
    8   12  16  25
```

## Mô tả giải thuật
Sắp xếp mảng khóa tăng dần (và lọc các phần tử trùng nhau), sau đó luôn chọn phần tử nằm giữa đoạn đang xét làm nút gốc và đệ quy xây dựng cây con trái, cây con phải từ hai nửa còn lại.

1. **Sắp xếp và lọc trùng:**
   - Gọi `sort_array(a, n)` dùng 2 vòng `for` lồng nhau (đổi chỗ bằng biến `temp`) để sắp xếp mảng tăng dần.
   - Duyệt mảng đã sắp xếp, chỉ giữ lại các phần tử phân biệt vào đầu mảng với độ dài mới `m` (vì BST chứa các khóa phân biệt).
2. **Dựng BST cân bằng bằng đệ quy (`build_balanced`):**
   - Điều kiện dừng: nếu `low > high` thì trả về `NULL`.
   - Tính chỉ số giữa `mid = (low + high) / 2` và tạo nút gốc `root = createNode(a[mid])`.
   - Gọi đệ quy dựng cây con trái từ nửa bên trái: `root->left = build_balanced(a, low, mid - 1)`.
   - Gọi đệ quy dựng cây con phải từ nửa bên phải: `root->right = build_balanced(a, mid + 1, high)`.
   - Trả về `root`.
3. **Kết luận:**
   - In kết quả duyệt `preorder` (để quan sát gốc và cấu trúc cân bằng) và `inorder` (kiểm tra dãy tăng dần đúng tính chất BST), sau đó gọi `free_tree(root)` để giải phóng bộ nhớ.
   - *Lưu ý:* Nếu không sắp xếp trước mà chèn lần lượt vào BST, mảng đã sắp xếp sẵn sẽ tạo ra cây bị lệch hoàn toàn có chiều cao $O(n)$. Việc chọn phần tử giữa mỗi đoạn giúp chia đều số nút sang hai nhánh nên cây luôn cân bằng với chiều cao $O(\log n)$.

**Độ phức tạp thuật toán:**
- Sắp xếp mảng bằng 2 vòng `for` lồng nhau: $O(n^2)$.
- Dựng cây BST cân bằng từ mảng đã sắp xếp: $O(n)$ (mỗi phần tử được tạo đúng 1 nút).
- Tổng độ phức tạp thời gian: $O(n^2)$ (nếu dùng thuật toán sắp xếp $O(n \log n)$ thì tổng là $O(n \log n)$).

## Test case
### Case 1 (ví dụ trong đề):
#### Input:
```
Nhap so phan tu cua mang khoa: 7
Nhap cac phan tu: 15 10 20 8 12 16 25
```
#### Output:
```
Mang da nhap la: 15 10 20 8 12 16 25
Duyet preorder BST can bang: 15 10 8 12 20 16 25
Duyet inorder BST can bang: 8 10 12 15 16 20 25
```
---
### Case 2 (có số âm và phần tử trùng nhau):
#### Input:
```
Nhap so phan tu cua mang khoa: 6
Nhap cac phan tu: 5 -2 10 5 3 8
```
#### Output:
```
Mang da nhap la: 5 -2 10 5 3 8
Duyet preorder BST can bang: 5 -2 3 8 10
Duyet inorder BST can bang: -2 3 5 8 10
```
---
### Case 3 (cây có 1 nút):
#### Input:
```
Nhap so phan tu cua mang khoa: 1
Nhap cac phan tu: 42
```
#### Output:
```
Mang da nhap la: 42
Duyet preorder BST can bang: 42
Duyet inorder BST can bang: 42
```
---
### Case 4 (cây rỗng):
#### Input:
```
Nhap so phan tu cua mang khoa: 0
```
#### Output:
```
Cay rong!
```
