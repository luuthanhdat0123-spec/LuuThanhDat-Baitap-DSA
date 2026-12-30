# Merge Sort Algorithm

## Mô tả bài toán
- **Đầu vào:** Một mảng số nguyên gồm $n$ phần tử.
- **Đầu ra:** Mảng sau khi được sắp xếp tăng dần bằng thuật toán Merge Sort (sắp xếp trộn).

## Mô tả giải thuật
Dùng cách sắp xếp trộn không đệ quy (Bottom-up Merge Sort): coi mỗi phần tử là một đoạn đã sắp xếp kích thước $1$, rồi gộp dần từng cặp đoạn kề nhau thành các đoạn kích thước $2, 4, 8, \dots$ cho đến hết mảng.

1. **Kiểm tra biên và khởi tạo:**
   - Trong `main`, nếu $n \le 0$ thì báo số phần tử không hợp lệ và dừng chương trình.
   - Trong `merge_sort`, nếu $n < 2$ thì mảng đã có thứ tự, in ra luôn rồi `return`.
   - Khai báo mảng phụ `temp[n]` để lưu tạm kết quả khi gộp hai đoạn con.
2. **Gộp dần các đoạn con:**
   - Vòng `for size` tăng kích thước mỗi đoạn con từ $1$, sau mỗi lượt nhân đôi (`size = size * 2`), chạy khi `size < n`.
   - Vòng `for left` nhảy theo từng cặp đoạn (`left += 2 * size`), chạy khi `left < n - 1`:
     - Tính chỉ số giữa `mid = left + size - 1` và chỉ số cuối `right = left + 2 * size - 1`.
     - Nếu `mid >= n - 1` thì không có đoạn bên phải để gộp, dùng `break` để thoát vòng `left`.
     - Nếu `right >= n` thì gán lại `right = n - 1` để không vượt quá cuối mảng.
     - Dùng 3 biến `i = left`, `j = mid + 1`, `k = left` và vòng `while` so sánh `a[i]` với `a[j]`, chép phần tử nhỏ hơn vào `temp[k]`.
     - Chép nốt các phần tử còn thừa của đoạn trái hoặc đoạn phải vào `temp`.
     - Chép lại toàn bộ đoạn từ `temp[left..right]` về `a[left..right]`.
3. **Kết luận:**
   - Sau khi gộp xong tất cả các mức kích thước, in mảng đã sắp xếp.
   - *Lưu ý:* luôn kiểm tra `right >= n` để chặn biên khi $n$ không phải lũy thừa của $2$.
   - *Lưu ý:* so sánh `a[i] <= a[j]` (dấu `<=`) giúp giữ nguyên thứ tự tương đối của các phần tử bằng nhau (sắp xếp ổn định).

**Độ phức tạp thuật toán:** $O(n \log n)$ (không gian phụ $O(n)$ cho mảng `temp`)

## Test case
### Case 1:
#### Input:
```
Nhap so phan tu cua mang: 7
Nhap cac phan tu: 12 3 18 24 0 5 -2
```
#### Output:
```
Mang da nhap la: 12 3 18 24 0 5 -2
Mang sau khi sap xep la: -2 0 3 5 12 18 24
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
Nhap cac phan tu: 42
```
#### Output:
```
Mang da nhap la: 42
Mang sau khi sap xep la: 42
```
