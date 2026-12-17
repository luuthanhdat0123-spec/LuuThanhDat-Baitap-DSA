# Calculate the Height of a Binary Tree

## Mô tả bài toán
- **Đầu vào:** Một cây nhị phân lưu trong mảng số nguyên gồm $n$ phần tử.
- **Đầu ra:** Chiều cao của cây, tính bằng số nút trên đường đi dài nhất từ gốc đến lá. Cây rỗng có chiều cao là 0, cây chỉ có một nút có chiều cao là 1.

## Cách lưu cây bằng mảng
Ghi các nút theo từng tầng, từ trên xuống dưới, từ trái qua phải. Chỗ nào không có nút thì ghi số `0`.

```
        1            tầng 1: vị trí 0
      /   \
     2     3         tầng 2: vị trí 1 đến 2
          /
         4           tầng 3: vị trí 3 đến 6
        /
       5             tầng 4: vị trí 7 đến 14
```

Cây trên được lưu thành: `1 2 3 0 0 4 0 0 0 0 0 5 0 0 0`

## Mô tả giải thuật
Chiều cao của cây bằng số tầng có nút, nên chỉ cần đếm số tầng.

1. **Khởi tạo:**
   - `height = 0`: số tầng đã đếm được.
   - `start = 0`: vị trí đầu tiên của tầng đang xét.
   - `count = 1`: số chỗ của tầng đang xét.
2. **Duyệt từng tầng:**
   - Vòng `while` chạy khi `start < n`:
     - Gán `check = 0`, rồi dùng vòng `for i` duyệt các vị trí của tầng (từ `start` đến `start + count - 1`, không vượt quá mảng). Nếu gặp `a[i] != 0` thì tầng này có nút, gán `check = 1` và `break`.
     - Nếu `check == 0` thì tầng này trống, hết cây, dừng vòng `while`.
     - Ngược lại tăng `height` lên 1, rồi sang tầng tiếp theo: `start = start + count`, `count = count * 2`.
3. **Kết luận:**
   - In `height`.
   - *Lưu ý:* phải nhập đủ số `0` ở các chỗ trống phía trước một nút, nếu không nút đó sẽ bị tính sai tầng.

**Độ phức tạp thuật toán:** $O(n)$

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
Chieu cao cua cay la: 3
```
---
### Case 2:
#### Input:
```
Nhap so phan tu cua cay: 15
Nhap cac nut: 1 2 3 0 0 4 0 0 0 0 0 5 0 0 0
```
#### Output:
```
Cay da nhap la: 1 2 3 0 0 4 0 0 0 0 0 5 0 0 0
Chieu cao cua cay la: 4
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
Chieu cao cua cay la: 0
```
---
### Case 4 (cây có một nút):
#### Input:
```
Nhap so phan tu cua cay: 1
Nhap cac nut: 1
```
#### Output:
```
Cay da nhap la: 1
Chieu cao cua cay la: 1
```
