# Level Order Traversal of Binary Tree

## Mô tả bài toán
- **Đầu vào:** Một cây nhị phân được biểu diễn bằng mảng gồm $n$ phần tử theo thứ tự từng mức (giá trị `0` đại diện cho nút rỗng).
- **Đầu ra:** Các nút của cây theo thứ tự duyệt từng mức từ trên xuống dưới, từ trái sang phải (Level Order Traversal).

## Mô tả giải thuật
Chia mảng biểu diễn cây thành từng tầng có kích thước tăng gấp đôi sau mỗi bước ($1, 2, 4, 8, \dots$), ở mỗi tầng duyệt từ trái sang phải và in tất cả các nút khác `0`.

1. **Khởi tạo:**
   - `start = 0` (chỉ số bắt đầu của tầng hiện tại), `count = 1` (số vị trí tối đa của tầng hiện tại), `check = 0`.
2. **Duyệt từng tầng (`while (start < n)`):**
   - Tính `end = start + count - 1` (nếu `end >= n` thì gán `end = n - 1`).
   - Vòng `for i` từ `start` đến `end`: nếu `a[i] != 0` thì in `a[i]` và đặt `check = 1`.
   - Chuyển sang tầng tiếp theo: `start = start + count`, `count = count * 2`.
3. **Kết luận:**
   - Nếu `check == 0` thì in `Cay rong`.
   - *Lưu ý:* Quy ước `0` là nút rỗng giúp bỏ qua các nhánh khuyết của cây nhị phân không đầy đủ.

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
Duyet theo muc (Level Order): 15 10 20 8 12 16 25
```
---
### Case 2 (cây có nút rỗng bằng 0):
#### Input:
```
Nhap so phan tu cua cay: 7
Nhap cac nut: 1 2 3 0 4 0 5
```
#### Output:
```
Cay da nhap la: 1 2 3 0 4 0 5
Duyet theo muc (Level Order): 1 2 3 4 5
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
