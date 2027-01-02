# Spiral Order Traversal of Binary Tree

## Mô tả bài toán
- **Đầu vào:** Một cây nhị phân được biểu diễn bằng mảng gồm $n$ phần tử theo từng mức (giá trị `0` đại diện cho nút rỗng).
- **Đầu ra:** Các nút của cây theo thứ tự duyệt xoắn ốc (Spiral / Zigzag Order): tầng chẵn (tầng 0, 2, ...) duyệt từ trái sang phải, tầng lẻ (tầng 1, 3, ...) duyệt từ phải sang trái.

## Mô tả giải thuật
Duyệt từng tầng của mảng biểu diễn cây kết hợp biến đếm `level`; dựa vào tính chẵn/lẻ của `level` để chọn chiều duyệt `start -> end` hoặc `end -> start`.

1. **Khởi tạo:**
   - `start = 0`, `count = 1`, `level = 0`, `check = 0`.
2. **Duyệt xoắn ốc từng tầng (`while (start < n)`):**
   - Tính `end = start + count - 1` (giới hạn `end <= n - 1`).
   - Nếu `level % 2 == 0`: duyệt `i` từ `start` đến `end`, in các phần tử `a[i] != 0`.
   - Ngược lại (`level % 2 == 1`): duyệt `i` từ `end` về `start`, in các phần tử `a[i] != 0`.
   - Cập nhật `start = start + count`, `count = count * 2`, `level++`.
3. **Kết luận:**
   - Nếu `check == 0` thì in `Cay rong`.
   - *Lưu ý:* Với cây đầy đủ `15 / \ 10 20 / \ / \ 8 12 16 25`, tầng 0 in `15`, tầng 1 đảo chiều in `20 10`, tầng 2 lại từ trái sang phải in `8 12 16 25`.

**Độ phức tạp thuật toán:** $O(n)$

## Test case
### Case 1 (ví dụ cây đầy đủ):
#### Input:
```
Nhap so phan tu cua cay: 7
Nhap cac nut: 15 10 20 8 12 16 25
```
#### Output:
```
Cay da nhap la: 15 10 20 8 12 16 25
Duyet xoan oc (Spiral Order): 15 20 10 8 12 16 25
```
---
### Case 2 (cây có nút khuyết):
#### Input:
```
Nhap so phan tu cua cay: 7
Nhap cac nut: 1 2 3 4 5 0 7
```
#### Output:
```
Cay da nhap la: 1 2 3 4 5 0 7
Duyet xoan oc (Spiral Order): 1 3 2 4 5 7
```
---
### Case 3 (cây rỗng):
#### Input:
```
Nhap so phan tu cua cay: 0
```
#### Output:
```
Cay rong!
```
