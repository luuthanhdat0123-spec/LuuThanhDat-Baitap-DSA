# Inorder Tree Traversal – Iterative and Recursive

## Mô tả bài toán
- **Đầu vào:** Một cây nhị phân lưu trong mảng số nguyên gồm $n$ phần tử.
- **Đầu ra:** Thứ tự các nút khi duyệt cây theo kiểu inorder (trái → gốc → phải), làm bằng 2 cách: đệ quy và vòng lặp (không đệ quy).

## Cách lưu cây bằng mảng
Ghi các nút theo từng tầng, từ trên xuống dưới, từ trái qua phải. Chỗ nào không có nút thì ghi số `0`. Nút ở vị trí `i` có con trái ở vị trí `2*i+1`, con phải ở vị trí `2*i+2`.

```
          1              tầng 1: vị trí 0
        /   \
       2     3           tầng 2: vị trí 1 đến 2
        \   / \
         4 5   6         tầng 3: vị trí 3 đến 6
          / \
         7   8           tầng 4: vị trí 7 đến 14
```

Cây trên được lưu thành: `1 2 3 0 4 5 6 0 0 0 0 7 8 0 0`

## Mô tả giải thuật
Duyệt inorder là: duyệt hết cây con trái, in nút gốc, rồi duyệt cây con phải.

### Cách 1: Đệ quy (`inorder_dequy`)
1. **Điều kiện dừng:** nếu `i >= n` hoặc `a[i] == 0` thì không có nút, `return`.
2. **Duyệt:**
   - Gọi lại hàm với con trái `2*i+1`.
   - In `a[i]`.
   - Gọi lại hàm với con phải `2*i+2`.

### Cách 2: Vòng lặp (`inorder_vonglap`)
Dùng mảng `stack` để nhớ các nút đã đi qua nhưng chưa in.

1. **Khởi tạo:**
   - `stack[n]`, `top = 0`: stack rỗng.
   - `i = 0`: bắt đầu từ gốc.
2. **Duyệt cây:**
   - Vòng `while` chạy khi nút `i` còn tồn tại hoặc stack còn phần tử:
     - Vòng `while` con: khi nút `i` còn tồn tại thì cất `i` vào stack (`stack[top] = i`, `top++`) rồi đi sang con trái `i = 2*i+1`.
     - Hết đường bên trái: lấy nút trên cùng ra (`top--`, `i = stack[top]`), in `a[i]`.
     - Đi sang con phải: `i = 2*i+2`.
3. **Kết luận:**
   - Hai cách cho cùng một kết quả.
   - *Lưu ý:* luôn kiểm tra `i < n` trước rồi mới xem `a[i]`, vì con của nút ở tầng cuối có vị trí vượt quá mảng.

**Độ phức tạp thuật toán:** $O(n)$ cho cả hai cách.

## Test case
### Case 1:
#### Input:
```
Nhap so phan tu cua cay: 7
Nhap cac nut: 1 2 3 4 5 6 7
```
#### Output:
```
Cay da nhap la: 1 2 3 4 5 6 7
Duyet inorder (de quy): 4 2 5 1 6 3 7
Duyet inorder (vong lap): 4 2 5 1 6 3 7
```
---
### Case 2:
#### Input:
```
Nhap so phan tu cua cay: 15
Nhap cac nut: 1 2 3 0 4 5 6 0 0 0 0 7 8 0 0
```
#### Output:
```
Cay da nhap la: 1 2 3 0 4 5 6 0 0 0 0 7 8 0 0
Duyet inorder (de quy): 2 4 1 7 5 8 3 6
Duyet inorder (vong lap): 2 4 1 7 5 8 3 6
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
Cay da nhap la: 0
Duyet inorder (de quy):
Duyet inorder (vong lap):
```
---
### Case 4 (cây có một nút):
#### Input:
```
Nhap so phan tu cua cay: 1
Nhap cac nut: 5
```
#### Output:
```
Cay da nhap la: 5
Duyet inorder (de quy): 5
Duyet inorder (vong lap): 5
```
