# Print All Subarrays with 0 Sum

## Mô tả bài toán
- **Đầu vào:** Một mảng số nguyên gồm $n$ phần tử.
- **Đầu ra:**
  1. In ra **tất cả** các mảng con (các phần tử liền kề) có tổng bằng 0, kể cả khi chúng chồng lên nhau.
  2. Nếu không có, in ra `"Khong tim thay mang con co tong bang 0"`.

## Mô tả giải thuật
Dùng hai vòng lặp để xét mọi mảng con. Gặp tổng bằng 0 thì in ngay rồi tiếp tục mở rộng, vì có thể còn mảng con dài hơn cùng điểm bắt đầu cũng có tổng bằng 0.

1. **Khởi tạo:**
   - `check = 0`: đánh dấu đã tìm thấy mảng con thỏa mãn hay chưa.
2. **Duyệt mảng:**
   - Vòng `for i` từ $0$ đến $n-1$ chọn vị trí bắt đầu, đặt lại `sum = 0`.
     - Vòng `for j` từ `i` đến $n-1$ chọn vị trí kết thúc, cộng dồn `sum += a[j]`.
       - Nếu `sum == 0` thì gán `check = 1` và dùng vòng `for k` in các phần tử từ `a[i]` đến `a[j]`.
3. **Kết luận:**
   - Nếu `check == 0` thì in ra thông báo không tìm thấy.

**Độ phức tạp thuật toán:** $O(n^3)$ trong trường hợp xấu nhất (do vòng lặp `k` dùng để in).

## Test case
### Case 1:
#### Input:
```
Nhap so phan tu cua mang: 7
Nhap cac phan tu: 3 4 -7 3 1 -4 2
```
#### Output:
```
Mang da nhap la: 3 4 -7 3 1 -4 2
Mang con co tong bang 0 la: { 3 4 -7 }
Mang con co tong bang 0 la: { 3 4 -7 3 1 -4 }
Mang con co tong bang 0 la: { 4 -7 3 }
Mang con co tong bang 0 la: { 3 1 -4 }
```
---
### Case 2:
#### Input:
```
Nhap so phan tu cua mang: 3
Nhap cac phan tu: 5 6 7
```
#### Output:
```
Mang da nhap la: 5 6 7
Khong tim thay mang con co tong bang 0
```
