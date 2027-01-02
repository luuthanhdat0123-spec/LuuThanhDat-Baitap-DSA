# Reverse Level Order Traversal of Binary Tree

## Mô tả bài toán
- **Đầu vào:** Một cây nhị phân được biểu diễn bằng mảng gồm $n$ phần tử theo từng mức (giá trị `0` đại diện cho nút rỗng).
- **Đầu ra:** Các nút của cây theo thứ tự duyệt từng mức từ dưới lên trên (tầng sâu nhất trước, gốc sau cùng), trong mỗi tầng vẫn in từ trái sang phải.

## Mô tả giải thuật
Ghi lại cặp chỉ số bắt đầu - kết thúc `[lv_start, lv_end]` của từng tầng trong cây, sau đó duyệt ngược từ tầng cuối cùng về tầng 0 và in các nút khác `0` từ trái sang phải.

1. **Xác định biên của từng tầng:**
   - Khai báo `lv_start[32]`, `lv_end[32]`, `levels = 0`, `start = 0`, `count = 1`.
   - Lặp `while (start < n)`: tính `end`, lưu `lv_start[levels] = start`, `lv_end[levels] = end`, tăng `levels++`, cập nhật `start = start + count`, `count = count * 2`.
2. **Duyệt ngược từ tầng dưới cùng lên gốc:**
   - Vòng `for lv` từ `levels - 1` về `0`:
     - Vòng `for i` từ `lv_start[lv]` đến `lv_end[lv]`: nếu `a[i] != 0` thì in `a[i]` và đặt `check = 1`.
3. **Kết luận:**
   - Nếu `check == 0` thì in `Cay rong`.
   - *Lưu ý:* Duyệt mức ngược **không phải** là đảo ngược toàn bộ mảng (vì đảo ngược mảng sẽ làm đảo thứ tự trái-phải trong cùng một tầng); ta chỉ đảo thứ tự các tầng còn bên trong mỗi tầng vẫn giữ từ trái sang phải.

**Độ phức tạp thuật toán:** $O(n)$

## Test case
### Case 1 (cây đầy đủ):
#### Input:
```
Nhap so phan tu cua cay: 7
Nhap cac nut: 15 10 20 8 12 16 25
```
#### Output:
```
Cay da nhap la: 15 10 20 8 12 16 25
Duyet theo muc nguoc (Reverse Level Order): 8 12 16 25 10 20 15
```
---
### Case 2 (cây có nút khuyết):
#### Input:
```
Nhap so phan tu cua cay: 7
Nhap cac nut: 1 2 3 0 4 5 0
```
#### Output:
```
Cay da nhap la: 1 2 3 0 4 5 0
Duyet theo muc nguoc (Reverse Level Order): 4 5 2 3 1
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
