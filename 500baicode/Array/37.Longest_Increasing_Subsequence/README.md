# Longest Increasing Subsequence

## Mô tả bài toán
- **Đầu vào:** Một mảng số nguyên gồm $n$ phần tử.
- **Đầu ra:** Độ dài của dãy con tăng chặt dài nhất (Longest Increasing Subsequence - LIS, các phần tử không nhất thiết phải liên tiếp nhưng phải giữ nguyên thứ tự xuất hiện).

## Mô tả giải thuật
Dùng mảng quy hoạch động `dp[n]`, trong đó `dp[i]` lưu độ dài dãy con tăng chặt dài nhất kết thúc tại phần tử `a[i]`.

1. **Khởi tạo:**
   - Khai báo `int dp[n]` và `int max_len = 1`.
2. **Tính `dp[i]` bằng 2 vòng `for`:**
   - Vòng `for i` từ $0$ đến $n - 1$:
     - Ban đầu gán `dp[i] = 1` (mỗi phần tử tự tạo thành dãy con độ dài 1).
     - Vòng `for j` từ $0$ đến `i - 1`: nếu `a[j] < a[i]` và `dp[j] + 1 > dp[i]` thì cập nhật `dp[i] = dp[j] + 1`.
     - Nếu `dp[i] > max_len` thì cập nhật `max_len = dp[i]`.
3. **Kết luận:**
   - In ra `max_len`.
   - *Lưu ý:* Điều kiện `a[j] < a[i]` dùng dấu `<` để đảm bảo dãy con tăng chặt (không lấy các phần tử bằng nhau).

**Độ phức tạp thuật toán:** $O(n^2)$

## Test case
### Case 1 (ví dụ kinh điển trong đề):
#### Input:
```
Nhap so phan tu cua mang: 16
Nhap cac phan tu: 0 8 4 12 2 10 6 14 1 9 5 13 3 11 7 15
```
#### Output:
```
Mang da nhap la: 0 8 4 12 2 10 6 14 1 9 5 13 3 11 7 15
Do dai day con tang dai nhat (LIS) la: 6
```
---
### Case 2 (mảng đã tăng chặt):
#### Input:
```
Nhap so phan tu cua mang: 5
Nhap cac phan tu: 10 20 30 40 50
```
#### Output:
```
Mang da nhap la: 10 20 30 40 50
Do dai day con tang dai nhat (LIS) la: 5
```
---
### Case 3 (mảng giảm dần):
#### Input:
```
Nhap so phan tu cua mang: 4
Nhap cac phan tu: 9 7 5 1
```
#### Output:
```
Mang da nhap la: 9 7 5 1
Do dai day con tang dai nhat (LIS) la: 1
```
