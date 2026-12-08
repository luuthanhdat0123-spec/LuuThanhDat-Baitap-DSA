# Find the Duplicate Element in a Limited Range Array

## Mô tả bài toán
- **Đầu vào:** Một mảng số nguyên gồm $n$ phần tử.
- **Đầu ra:**
  1. Phần tử bị trùng lặp trong mảng.
  2. Nếu không có, in ra `"Khong co phan tu nao trung lap"`.

## Mô tả giải thuật
Trong hàm `sort` (thực chất là hàm tìm phần tử trùng, không sắp xếp mảng), so sánh mỗi phần tử với các phần tử đứng sau nó.

1. **Duyệt mảng:**
   - Vòng `for i` từ $0$ đến $n-1$.
     - Vòng `for j` từ `i + 1` đến $n-1$.
       - Nếu `a[i] == a[j]` thì in `a[i]` và `return` để dừng cả hai vòng lặp.
2. **Kết luận:**
   - Nếu duyệt hết mà không gặp cặp nào bằng nhau thì in ra thông báo không có phần tử trùng.
   - *Lưu ý:* chương trình chỉ in phần tử trùng đầu tiên tìm được.

**Độ phức tạp thuật toán:** $O(n^2)$

## Test case
### Case 1:
#### Input:
```
Nhap so phan tu cua mang: 5
Nhap cac phan tu: 1 2 3 4 2
```
#### Output:
```
Mang da nhap la: 1 2 3 4 2
Phan tu trung lap la: 2
```
---
### Case 2:
#### Input:
```
Nhap so phan tu cua mang: 4
Nhap cac phan tu: 1 2 3 4
```
#### Output:
```
Mang da nhap la: 1 2 3 4
Khong co phan tu nao trung lap
```
