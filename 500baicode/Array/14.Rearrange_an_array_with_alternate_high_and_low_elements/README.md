# Rearrange an Array with Alternate High and Low Elements

## Mô tả bài toán
- **Đầu vào:** Một mảng số nguyên gồm $n$ phần tử, không có phần tử trùng nhau.
- **Đầu ra:** Mảng sau khi sắp xếp lại sao cho mọi phần tử ở vị trí thứ hai (chỉ số 1, 3, 5, ...) đều lớn hơn phần tử bên trái và bên phải nó.

## Mô tả giải thuật
Chỉ cần xét các vị trí lẻ, và đổi chỗ phần tử đó với hàng xóm nếu hàng xóm lớn hơn.

1. **Duyệt mảng:**
   - Vòng `for i` bắt đầu từ $1$, mỗi lần tăng $2$ (`i += 2`) để chỉ xét vị trí lẻ.
     - Nếu `a[i - 1] > a[i]` thì đổi chỗ hai phần tử này bằng biến `temp`.
     - Nếu `i + 1 < n` và `a[i + 1] > a[i]` thì đổi chỗ hai phần tử này.
2. **Kết luận:**
   - In mảng sau khi sắp xếp lại.
   - *Lưu ý:* phải kiểm tra `i + 1 < n` trước khi đọc `a[i + 1]`, nếu không sẽ đọc ra ngoài mảng khi $n$ chẵn.
   - *Lưu ý:* sau khi đổi chỗ, phần tử lớn hơn nằm ở vị trí `i`. Các vị trí chẵn bên cạnh chỉ nhận thêm phần tử nhỏ hơn, nên không làm hỏng điều kiện của vị trí lẻ đã xét trước đó.
   - Đề có nhiều đáp án đúng, chương trình chỉ in ra một đáp án thỏa điều kiện.

**Độ phức tạp thuật toán:** $O(n)$

## Test case
### Case 1:
#### Input:
```
Nhap so phan tu cua mang: 7
Nhap cac phan tu: 1 2 3 4 5 6 7
```
#### Output:
```
Mang da nhap la: 1 2 3 4 5 6 7
Mang sau khi sap xep lai: 1 3 2 5 4 7 6
```
---
### Case 2:
#### Input:
```
Nhap so phan tu cua mang: 5
Nhap cac phan tu: 9 6 8 3 7
```
#### Output:
```
Mang da nhap la: 9 6 8 3 7
Mang sau khi sap xep lai: 6 9 3 8 7
```
---
### Case 3:
#### Input:
```
Nhap so phan tu cua mang: 6
Nhap cac phan tu: 6 9 2 5 1 4
```
#### Output:
```
Mang da nhap la: 6 9 2 5 1 4
Mang sau khi sap xep lai: 6 9 2 5 1 4
```
