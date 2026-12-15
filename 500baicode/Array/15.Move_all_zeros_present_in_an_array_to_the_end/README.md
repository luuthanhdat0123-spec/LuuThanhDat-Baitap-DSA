# Move All Zeros Present in an Array to the End

## Mô tả bài toán
- **Đầu vào:** Một mảng số nguyên gồm $n$ phần tử.
- **Đầu ra:** Mảng sau khi chuyển tất cả số 0 xuống cuối, các số khác 0 giữ nguyên thứ tự ban đầu. Giải thuật làm tại chỗ, không dùng mảng phụ.

## Mô tả giải thuật
Dồn các số khác 0 về đầu mảng, rồi điền số 0 vào các vị trí còn lại.

1. **Khởi tạo:**
   - `k = 0`: vị trí tiếp theo để đặt một số khác 0.
2. **Dồn số khác 0:**
   - Vòng `for i` từ $0$ đến $n-1$:
     - Nếu `a[i] != 0` thì gán `a[k] = a[i]` rồi tăng `k` lên 1.
3. **Điền số 0:**
   - Vòng `for i` từ `k` đến $n-1$: gán `a[i] = 0`.
4. **Kết luận:**
   - In mảng sau khi chuyển.
   - *Lưu ý:* vì `k <= i` ở mọi bước nên việc ghi `a[k]` không làm mất phần tử chưa xét.

**Độ phức tạp thuật toán:** $O(n)$

## Test case
### Case 1:
#### Input:
```
Nhap so phan tu cua mang: 9
Nhap cac phan tu: 6 0 8 2 3 0 4 0 1
```
#### Output:
```
Mang da nhap la: 6 0 8 2 3 0 4 0 1
Mang sau khi chuyen so 0 xuong cuoi: 6 8 2 3 4 1 0 0 0
```
---
### Case 2:
#### Input:
```
Nhap so phan tu cua mang: 4
Nhap cac phan tu: 0 0 0 0
```
#### Output:
```
Mang da nhap la: 0 0 0 0
Mang sau khi chuyen so 0 xuong cuoi: 0 0 0 0
```
---
### Case 3:
#### Input:
```
Nhap so phan tu cua mang: 3
Nhap cac phan tu: 1 2 3
```
#### Output:
```
Mang da nhap la: 1 2 3
Mang sau khi chuyen so 0 xuong cuoi: 1 2 3
```
