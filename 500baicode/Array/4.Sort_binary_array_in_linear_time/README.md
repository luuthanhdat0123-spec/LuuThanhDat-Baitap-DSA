# Sort Binary Array in Linear Time

## Mô tả bài toán
- **Đầu vào:** Một mảng gồm $n$ phần tử, mỗi phần tử là 0 hoặc 1.
- **Đầu ra:** Mảng đã sắp xếp, các số 0 đứng trước các số 1.

## Mô tả giải thuật
Đếm số lượng phần tử rồi ghi lại mảng, không cần đổi chỗ.

1. **Khởi tạo:**
   - `count0 = 0`, `count1 = 0`: số lượng số 0 và số 1.
2. **Đếm:**
   - Vòng `for i` từ $0$ đến $n-1$: nếu `a[i] == 0` thì `count0++`, ngược lại `count1++`.
3. **Ghi lại và in mảng:**
   - Vòng `for i` từ $0$ đến `count0 - 1`: gán `a[i] = 0` và in ra.
   - Vòng `for i` từ `count0` đến $n-1$: gán `a[i] = 1` và in ra.

**Độ phức tạp thuật toán:** $O(n)$

## Test case
### Case 1:
#### Input:
```
Nhap so phan tu cua mang: 8
Nhap cac phan tu: 1 0 1 0 0 1 1 0
```
#### Output:
```
Mang da nhap la: 1 0 1 0 0 1 1 0
0 0 0 0 1 1 1 1
```
---
### Case 2:
#### Input:
```
Nhap so phan tu cua mang: 4
Nhap cac phan tu: 1 1 1 1
```
#### Output:
```
Mang da nhap la: 1 1 1 1
1 1 1 1
```
