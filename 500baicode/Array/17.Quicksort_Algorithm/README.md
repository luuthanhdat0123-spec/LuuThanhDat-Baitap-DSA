# Quicksort Algorithm

## Mô tả bài toán
- **Đầu vào:** Một mảng số nguyên gồm $n$ phần tử.
- **Đầu ra:** Mảng sau khi được sắp xếp tăng dần bằng thuật toán Quicksort (sắp xếp nhanh).

## Mô tả giải thuật
Dùng cách Quicksort không đệ quy: lưu các đoạn `[left..right]` cần sắp xếp vào hai mảng chờ `stack_left` và `stack_right`, mỗi lần lấy một đoạn ra để chia quanh phần tử chốt (`pivot`), rồi tiếp tục đẩy hai đoạn con còn lại vào mảng chờ.

1. **Kiểm tra biên và khởi tạo:**
   - Trong `main`, nếu $n \le 0$ thì báo số phần tử không hợp lệ và dừng chương trình.
   - Trong `quicksort`, nếu $n < 2$ thì mảng đã có thứ tự, in ra luôn rồi `return`.
   - Khai báo hai mảng `stack_left[n]` và `stack_right[n]` cùng biến `top = 0`, đưa đoạn đầu tiên `[0..n - 1]` vào vị trí `0`.
2. **Phân hoạch và lặp:**
   - Vòng `while (top >= 0)`:
     - Lấy đoạn `left = stack_left[top]`, `right = stack_right[top]` rồi giảm `top`.
     - Chọn phần tử cuối đoạn làm chốt: `pivot = a[right]`, đặt `i = left - 1`.
     - Vòng `for j` từ `left` đến `right - 1`:
       - Nếu `a[j] <= pivot` thì tăng `i` và đổi chỗ `a[i]` với `a[j]` bằng biến `temp`.
     - Đặt `p = i + 1`, đổi chỗ `a[p]` với `a[right]` để đưa chốt về đúng vị trí.
     - Nếu `p - 1 > left` (đoạn bên trái chốt có từ 2 phần tử trở lên) thì tăng `top` và lưu `[left..p - 1]` vào mảng chờ.
     - Nếu `p + 1 < right` (đoạn bên phải chốt có từ 2 phần tử trở lên) thì tăng `top` và lưu `[p + 1..right]` vào mảng chờ.
3. **Kết luận:**
   - Khi mảng chờ rỗng (`top < 0`), toàn bộ mảng đã được sắp xếp, in kết quả ra màn hình.
   - *Lưu ý:* chỉ đẩy đoạn con vào mảng chờ khi có ít nhất 2 phần tử (`p - 1 > left` hoặc `p + 1 < right`) để tránh lặp thừa và đảm bảo mảng chờ không bao giờ vượt quá kích thước $n$.
   - *Lưu ý:* chọn `pivot = a[right]` rất dễ cài đặt, nhưng khi mảng đã sắp xếp sẵn hoặc sắp ngược thì thời gian chạy rơi vào trường hợp xấu nhất $O(n^2)$.

**Độ phức tạp thuật toán:** Trung bình $O(n \log n)$, xấu nhất $O(n^2)$

## Test case
### Case 1:
#### Input:
```
Nhap so phan tu cua mang: 9
Nhap cac phan tu: 9 -3 5 2 6 8 -6 1 3
```
#### Output:
```
Mang da nhap la: 9 -3 5 2 6 8 -6 1 3
Mang sau khi sap xep la: -6 -3 1 2 3 5 6 8 9
```
---
### Case 2:
#### Input:
```
Nhap so phan tu cua mang: 6
Nhap cac phan tu: 5 3 8 3 1 5
```
#### Output:
```
Mang da nhap la: 5 3 8 3 1 5
Mang sau khi sap xep la: 1 3 3 5 5 8
```
---
### Case 3:
#### Input:
```
Nhap so phan tu cua mang: 1
Nhap cac phan tu: 7
```
#### Output:
```
Mang da nhap la: 7
Mang sau khi sap xep la: 7
```
