# Maximum Subarray Problem

## Mô tả bài toán
- **Đầu vào:** Một mảng số nguyên gồm $n$ phần tử (có thể chứa cả số âm và số dương).
- **Đầu ra:** Tổng lớn nhất có thể của một mảng con liên tiếp (contiguous subarray, khác rỗng) và in ra mảng con đạt tổng lớn nhất đó kèm vị trí đầu - cuối.

## Mô tả giải thuật
Duyệt vét cạn mọi mảng con liên tiếp `a[i..j]` bằng 2 vòng `for` lồng nhau, cộng dồn tổng theo biến `sum` và cập nhật tổng lớn nhất `max_sum` cùng hai đầu mút `start`, `end`.

1. **Khởi tạo:**
   - Kiểm tra biên: nếu `n <= 0` thì in `Mang rong!` và kết thúc.
   - Khởi tạo `max_sum = a[0]`, `start = 0`, `end = 0` (lấy phần tử đầu tiên làm mảng con ban đầu thay vì gán `max_sum = 0`).
2. **Duyệt mảng:**
   - Vòng `for i` từ $0$ đến $n - 1$ (chọn điểm bắt đầu mảng con):
     - Khởi tạo `int sum = 0`.
     - Vòng `for j` từ `i` đến $n - 1$ (mở rộng điểm kết thúc mảng con):
       - Cộng dồn `sum = sum + a[j]`.
       - Nếu `sum > max_sum` thì cập nhật `max_sum = sum`, `start = i`, `end = j`.
3. **Kết luận:**
   - In ra `max_sum` và duyệt từ `start` đến `end` để in các phần tử của mảng con tìm được.
   - *Lưu ý:* Phải khởi tạo `max_sum = a[0]` chứ không khởi tạo `max_sum = 0`, nếu không chương trình sẽ trả về sai khi mảng gồm toàn số âm (ví dụ `[-8, -3, -6, -2, -5, -4]` có đáp án đúng là `-2`, không phải `0`).

**Độ phức tạp thuật toán:** $O(n^2)$

## Test case
### Case 1 (ví dụ trong đề):
#### Input:
```
Nhap so phan tu cua mang: 9
Nhap cac phan tu: -2 1 -3 4 -1 2 1 -5 4
```
#### Output:
```
Mang da nhap la: -2 1 -3 4 -1 2 1 -5 4
Tong mang con lon nhat la: 6
Mang con do la (tu chi so 3 den 6): 4 -1 2 1
```
---
### Case 2 (mảng gồm toàn số âm):
#### Input:
```
Nhap so phan tu cua mang: 6
Nhap cac phan tu: -8 -3 -6 -2 -5 -4
```
#### Output:
```
Mang da nhap la: -8 -3 -6 -2 -5 -4
Tong mang con lon nhat la: -2
Mang con do la (tu chi so 3 den 3): -2
```
---
### Case 3 (mảng có 1 phần tử):
#### Input:
```
Nhap so phan tu cua mang: 1
Nhap cac phan tu: 7
```
#### Output:
```
Mang da nhap la: 7
Tong mang con lon nhat la: 7
Mang con do la (tu chi so 0 den 0): 7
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
