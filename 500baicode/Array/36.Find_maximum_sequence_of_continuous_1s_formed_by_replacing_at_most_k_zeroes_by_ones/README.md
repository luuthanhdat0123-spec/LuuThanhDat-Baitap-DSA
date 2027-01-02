# Find Maximum Sequence of Continuous 1's Formed by Replacing At-Most k Zeroes by Ones

## Mô tả bài toán
- **Đầu vào:** Một mảng nhị phân gồm $n$ phần tử (chỉ gồm `0` và `1`) và số nguyên không âm $k$ là số lượng chữ số `0` tối đa được phép đổi thành `1`.
- **Đầu ra:** Độ dài lớn nhất của dãy số `1` liên tiếp có thể tạo thành và đoạn chỉ số `[start, end]` tương ứng.

## Mô tả giải thuật
Duyệt từng điểm bắt đầu `i`, mở rộng điểm kết thúc `j` sang phải đồng thời đếm số lượng phần tử `0` (`count0`); dừng ngay khi `count0 > k` và cập nhật độ dài lớn nhất.

1. **Khởi tạo:**
   - Khởi tạo `max_len = 0`, `start = 0`, `end = -1`.
2. **Duyệt mảng:**
   - Vòng `for i` từ $0$ đến $n - 1$:
     - Khởi tạo `count0 = 0`.
     - Vòng `for j` từ `i` đến $n - 1$:
       - Nếu `a[j] == 0` thì tăng `count0++`.
       - Nếu `count0 > k` thì `break` (vượt quá số lần đổi cho phép).
       - Tính `len = j - i + 1`, nếu `len > max_len` thì cập nhật `max_len`, `start = i`, `end = j`.
3. **Kết luận:**
   - In ra `max_len` và đoạn chỉ số tương ứng (nếu `max_len > 0`).
   - *Lưu ý:* Bài toán cho phép thay thế **tối đa** $k$ số `0` (tức số lượng `0` trong đoạn là `<= k`, kể cả `0` nếu `k = 0`).

**Độ phức tạp thuật toán:** $O(n^2)$

## Test case
### Case 1 (ví dụ trong đề, k = 2):
#### Input:
```
Nhap so phan tu cua mang nhi phan: 11
Nhap cac phan tu: 1 1 0 1 1 0 1 1 1 1 0
Nhap so luong so 0 toi da duoc thay the k: 2
```
#### Output:
```
Mang da nhap la: 1 1 0 1 1 0 1 1 1 1 0
Do dai day so 1 lien tiep lon nhat la: 10
Doan tu chi so 0 den 9
```
---
### Case 2 (k = 1):
#### Input:
```
Nhap so phan tu cua mang nhi phan: 11
Nhap cac phan tu: 1 1 0 1 1 0 1 1 1 1 0
Nhap so luong so 0 toi da duoc thay the k: 1
```
#### Output:
```
Mang da nhap la: 1 1 0 1 1 0 1 1 1 1 0
Do dai day so 1 lien tiep lon nhat la: 7
Doan tu chi so 3 den 9
```
---
### Case 3 (mảng toàn 0 và k = 0):
#### Input:
```
Nhap so phan tu cua mang nhi phan: 4
Nhap cac phan tu: 0 0 0 0
Nhap so luong so 0 toi da duoc thay the k: 0
```
#### Output:
```
Mang da nhap la: 0 0 0 0
Do dai day so 1 lien tiep lon nhat la: 0
```
