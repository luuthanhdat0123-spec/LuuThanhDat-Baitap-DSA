# Find Majority Element in an Array

## Mô tả bài toán
- **Đầu vào:** Một mảng số nguyên gồm $n$ phần tử.
- **Đầu ra:** Tìm và in ra phần tử đa số (majority element) — phần tử xuất hiện **nhiều hơn $n / 2$ lần** trong mảng, kèm số lần xuất hiện. Nếu không có phần tử nào thỏa mãn thì in thông báo không có.

## Mô tả giải thuật
Dùng 2 vòng lặp lồng nhau để đếm số lần xuất hiện của từng phần tử trong mảng; ngay khi gặp phần tử có số lần xuất hiện lớn hơn $n / 2$ thì in kết quả và dừng.

1. **Khởi tạo:**
   - Dùng `int check = 0` để đánh dấu xem đã tìm thấy phần tử đa số hay chưa.
2. **Duyệt mảng và đếm tần suất:**
   - Vòng `for i` từ $0$ đến $n - 1$:
     - Khởi tạo biến đếm `count = 0`.
     - Vòng `for j` từ $0$ đến $n - 1$: nếu `a[j] == a[i]` thì tăng `count` lên 1.
     - Nếu `count > n / 2`: in ra giá trị `a[i]` cùng số lần xuất hiện `count`, đặt `check = 1` rồi `break`.
3. **Kết luận:**
   - Sau vòng lặp, nếu `check == 0` thì in `Khong co phan tu da so trong mang`.
   - *Lưu ý:* Điều kiện là lớn hơn hẳn `n / 2` (`count > n / 2`, chia nguyên). Ví dụ mảng có 4 phần tử `[1, 2, 1, 2]` thì mỗi số chỉ xuất hiện đúng 2 lần ($2 \not> 4 / 2$), nên không có phần tử đa số. Ngoài ra trong một mảng chỉ có thể tồn tại tối đa 1 phần tử đa số, nên tìm thấy là có thể `break` ngay.

**Độ phức tạp thuật toán:** $O(n^2)$

## Test case
### Case 1 (ví dụ trong đề):
#### Input:
```
Nhap so phan tu cua mang: 11
Nhap cac phan tu: 2 8 7 2 2 5 2 3 1 2 2
```
#### Output:
```
Mang da nhap la: 2 8 7 2 2 5 2 3 1 2 2
Phan tu da so trong mang la: 2 (xuat hien 6 lan)
```
---
### Case 2 (không có phần tử đa số):
#### Input:
```
Nhap so phan tu cua mang: 4
Nhap cac phan tu: 1 2 1 2
```
#### Output:
```
Mang da nhap la: 1 2 1 2
Khong co phan tu da so trong mang
```
---
### Case 3 (mảng có 1 phần tử):
#### Input:
```
Nhap so phan tu cua mang: 1
Nhap cac phan tu: 9
```
#### Output:
```
Mang da nhap la: 9
Phan tu da so trong mang la: 9 (xuat hien 1 lan)
```
---
### Case 4 (mảng rỗng):
#### Input:
```
Nhap so phan tu cua mang: 0
```
#### Output:
```
Mang rong!
```
