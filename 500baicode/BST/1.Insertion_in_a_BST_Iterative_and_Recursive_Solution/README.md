# Insertion in a BST – Iterative and Recursive Solution

## Mô tả bài toán
- **Đầu vào:** Một dãy gồm $n$ số nguyên cần chèn lần lượt vào một cây nhị phân tìm kiếm (Binary Search Tree - BST) ban đầu rỗng.
- **Đầu ra:** Kết quả duyệt trung thứ tự (`inorder`) của cây BST sau khi chèn bằng cả 2 cách: vòng lặp (không đệ quy) và đệ quy. Với BST hợp lệ, kết quả duyệt `inorder` luôn là dãy tăng dần.

Ví dụ khi chèn lần lượt `15 10 20 8 12 16 25`, cây BST thu được là:

```
          15
        /    \
      10      20
     /  \    /  \
    8   12  16  25
```

## Mô tả giải thuật
Mỗi nút trong cây BST thỏa tính chất: mọi nút ở cây con trái đều có giá trị nhỏ hơn nút hiện tại, mọi nút ở cây con phải đều có giá trị lớn hơn nút hiện tại. Khi chèn một giá trị `key`, ta luôn đi từ gốc xuống lá để tìm vị trí trống (`NULL`) phù hợp và gắn nút mới vào đó.

### Cách 1: Vòng lặp (`insert_vonglap`)
1. **Khởi tạo:**
   - Nếu cây đang rỗng (`root == NULL`) thì tạo nút mới chứa `key` làm gốc rồi trả về.
   - Dùng `curr = root` để đi xuống tìm vị trí trống, và `parent = NULL` để lưu nút cha của `curr`.
2. **Duyệt tìm vị trí chèn:**
   - Vòng `while (curr != NULL)`:
     - Gán `parent = curr`.
     - Nếu `key < curr->key` thì đi sang trái (`curr = curr->left`).
     - Nếu `key > curr->key` thì đi sang phải (`curr = curr->right`).
     - Nếu `key == curr->key` thì giá trị đã tồn tại, trả về `root` luôn (bỏ qua phần tử trùng).
3. **Gắn nút mới:**
   - Nếu `key < parent->key` thì gán `parent->left = createNode(key)`, ngược lại gán `parent->right = createNode(key)`.
   - Trả về `root`.

### Cách 2: Đệ quy (`insert_dequy`)
1. **Điều kiện dừng:**
   - Nếu `root == NULL` thì tạo và trả về nút mới chứa `key`.
2. **Gọi đệ quy xuống cây con:**
   - Nếu `key < root->key` thì gán `root->left = insert_dequy(root->left, key)`.
   - Nếu `key > root->key` thì gán `root->right = insert_dequy(root->right, key)`.
   - Nếu bằng nhau thì không chèn thêm (giữ các giá trị phân biệt trong BST).
3. **Kết luận:**
   - Trả về `root`.
   - *Lưu ý:* sau khi chèn xong cả 2 cây, duyệt `inorder` để in kết quả kiểm tra và gọi `free_tree` để giải phóng bộ nhớ đã cấp phát bằng `malloc`.

**Độ phức tạp thuật toán:**
- Cho mỗi thao tác chèn: $O(h)$ với $h$ là chiều cao cây (trung bình $O(\log n)$ khi cây cân bằng, xấu nhất $O(n)$ khi cây bị lệch).
- Chèn $n$ phần tử: trung bình $O(n \log n)$, xấu nhất $O(n^2)$.

## Test case
### Case 1 (ví dụ trong đề):
#### Input:
```
Nhap so phan tu can chen vao BST: 7
Nhap cac phan tu: 15 10 20 8 12 16 25
```
#### Output:
```
Mang da nhap la: 15 10 20 8 12 16 25
Duyet inorder BST (vong lap): 8 10 12 15 16 20 25
Duyet inorder BST (de quy): 8 10 12 15 16 20 25
```
---
### Case 2 (có số âm và phần tử trùng nhau):
#### Input:
```
Nhap so phan tu can chen vao BST: 6
Nhap cac phan tu: 10 5 15 -2 10 7
```
#### Output:
```
Mang da nhap la: 10 5 15 -2 10 7
Duyet inorder BST (vong lap): -2 5 7 10 15
Duyet inorder BST (de quy): -2 5 7 10 15
```
---
### Case 3 (cây có 1 nút):
#### Input:
```
Nhap so phan tu can chen vao BST: 1
Nhap cac phan tu: 42
```
#### Output:
```
Mang da nhap la: 42
Duyet inorder BST (vong lap): 42
Duyet inorder BST (de quy): 42
```
---
### Case 4 (cây rỗng):
#### Input:
```
Nhap so phan tu can chen vao BST: 0
```
#### Output:
```
Cay rong!
```
