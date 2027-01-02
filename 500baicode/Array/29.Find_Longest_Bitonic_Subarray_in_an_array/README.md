# Find Longest Bitonic Subarray in an Array

## Mô tả bài toán
- **Đầu vào:** Một mảng số nguyên gồm $n$ phần tử.
- **Đầu ra:** Độ dài và các phần tử của mảng con liên tiếp Bitonic dài nhất — tức là mảng con tăng chặt đến một đỉnh rồi giảm chặt (bao gồm cả trường hợp chỉ tăng chặt hoặc chỉ giảm chặt).

## Mô tả giải thuật
Thử từng vị trí `i` làm đỉnh của mảng con Bitonic, sau đó mở rộng hết cỡ sang trái theo chiều giảm dần (`a[l - 1] < a[l]`) và sang phải theo chiều giảm dần (`a[r + 1] < a[r]`) để tìm độ dài lớn nhất.

1. **Khởi tạo:**
   - Kiểm tra biên: nếu `n <= 0` thì in `Mang rong!` và kết thúc.
   - Khởi tạo `max_len = 1`, `start = 0`, `end = 0`.
2. **Duyệt từng đỉnh `i`:**
   - Vòng `for i` từ $0$ đến $n - 1$:
     - Mở rộng sang trái: đặt `l = i`, lặp `while (l > 0 && a[l - 1] < a[l])` thì giảm `l--`.
     - Mở rộng sang phải: đặt `r = i`, lặp `while (r < n - 1 && a[r + 1] < a[r])` thì tăng `r++`.
     - Tính độ dài `len = r - l + 1`. Nếu `len > max_len` thì cập nhật `max_len = len`, `start = l`, `end = r`.
3. **Kết luận:**
   - In ra `max_len` và duyệt từ `start` đến `end` để in mảng con Bitonic dài nhất.
   - *Lưu ý:* Cách chọn từng vị trí `i` làm đỉnh xử lý tự nhiên cả mảng toàn tăng (đỉnh ở cuối `i = n - 1`), mảng toàn giảm (đỉnh ở đầu `i = 0`) và mảng có 1 phần tử.

**Độ phức tạp thuật toán:** $O(n^2)$

## Test case
### Case 1 (ví dụ trong đề):
#### Input:
```
Nhap so phan tu cua mang: 11
Nhap cac phan tu: 3 5 8 4 5 9 10 8 5 3 4
```
#### Output:
```
Mang da nhap la: 3 5 8 4 5 9 10 8 5 3 4
Do dai mang con Bitonic dai nhat la: 7
Mang con do la (tu chi so 3 den 9): 4 5 9 10 8 5 3
```
---
### Case 2 (mảng tăng chặt hoàn toàn):
#### Input:
```
Nhap so phan tu cua mang: 5
Nhap cac phan tu: 1 2 3 4 5
```
#### Output:
```
Mang da nhap la: 1 2 3 4 5
Do dai mang con Bitonic dai nhat la: 5
Mang con do la (tu chi so 0 den 4): 1 2 3 4 5
```
---
### Case 3 (mảng giảm chặt hoàn toàn):
#### Input:
```
Nhap so phan tu cua mang: 5
Nhap cac phan tu: 5 4 3 2 1
```
#### Output:
```
Mang da nhap la: 5 4 3 2 1
Do dai mang con Bitonic dai nhat la: 5
Mang con do la (tu chi so 0 den 4): 5 4 3 2 1
```
---
### Case 4 (mảng có 1 phần tử):
#### Input:
```
Nhap so phan tu cua mang: 1
Nhap cac phan tu: 7
```
#### Output:
```
Mang da nhap la: 7
Do dai mang con Bitonic dai nhat la: 1
Mang con do la (tu chi so 0 den 0): 7
```
