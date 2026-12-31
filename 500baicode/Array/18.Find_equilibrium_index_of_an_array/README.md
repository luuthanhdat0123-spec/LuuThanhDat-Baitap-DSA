# Find Equilibrium Index of an Array

## Mô tả bài toán
- **Đầu vào:** Một mảng số nguyên gồm $n$ phần tử.
- **Đầu ra:** Tất cả các chỉ số cân bằng (equilibrium index) trong mảng — tức là vị trí `i` thỏa mãn tổng các phần tử bên trái `i` ($a[0] + \dots + a[i-1]$) bằng tổng các phần tử bên phải `i` ($a[i+1] + \dots + a[n-1]$). Nếu không có, in ra `Khong co`.

## Mô tả giải thuật
Duyệt qua từng vị trí `i` trong mảng, tính trực tiếp tổng các phần tử bên trái và tổng các phần tử bên phải của `i` rồi so sánh hai tổng này.

1. **Khởi tạo:**
   - Dùng `int check = 0` để đánh dấu xem đã tìm được chỉ số cân bằng nào chưa.
2. **Duyệt mảng:**
   - Vòng `for i` từ $0$ đến $n - 1$:
     - Khởi tạo `left_sum = 0` và `right_sum = 0`.
     - Vòng `for j` từ $0$ đến $i - 1$: cộng dồn `left_sum = left_sum + a[j]`.
     - Vòng `for j` từ $i + 1$ đến $n - 1$: cộng dồn `right_sum = right_sum + a[j]`.
     - Nếu `left_sum == right_sum` thì in ra chỉ số `i` và đặt `check = 1`.
3. **Kết luận:**
   - Sau khi duyệt hết mảng, nếu `check == 0` thì in `Khong co`.
   - *Lưu ý:* Với chỉ số đầu tiên (`i = 0`), tổng bên trái được quy ước là $0$; tương tự với chỉ số cuối cùng (`i = n - 1`), tổng bên phải được quy ước là $0$. Bản thân phần tử `a[i]` không được cộng vào tổng bên trái hay bên phải.

**Độ phức tạp thuật toán:** $O(n^2)$

## Test case
### Case 1 (ví dụ trong đề):
#### Input:
```
Nhap so phan tu cua mang: 8
Nhap cac phan tu: 0 -3 5 -4 -2 3 1 0
```
#### Output:
```
Mang da nhap la: 0 -3 5 -4 -2 3 1 0
Cac chi so can bang la: 0 3 7
```
---
### Case 2:
#### Input:
```
Nhap so phan tu cua mang: 7
Nhap cac phan tu: -7 1 5 2 -4 3 0
```
#### Output:
```
Mang da nhap la: -7 1 5 2 -4 3 0
Cac chi so can bang la: 3 6
```
---
### Case 3 (không có chỉ số cân bằng):
#### Input:
```
Nhap so phan tu cua mang: 4
Nhap cac phan tu: 1 2 3 4
```
#### Output:
```
Mang da nhap la: 1 2 3 4
Cac chi so can bang la: Khong co
```
---
### Case 4 (mảng có 1 phần tử):
#### Input:
```
Nhap so phan tu cua mang: 1
Nhap cac phan tu: 5
```
#### Output:
```
Mang da nhap la: 5
Cac chi so can bang la: 0
```
