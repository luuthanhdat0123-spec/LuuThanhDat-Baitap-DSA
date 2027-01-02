# Longest Decreasing Subsequence Problem

## Mô tả bài toán
- **Đầu vào:** Một mảng số nguyên gồm $n$ phần tử.
- **Đầu ra:** Độ dài của dãy con giảm chặt dài nhất (Longest Decreasing Subsequence - LDS, các phần tử không nhất thiết phải liên tiếp nhưng phải giữ nguyên thứ tự xuất hiện).

## Mô tả giải thuật
Dùng mảng quy hoạch động `dp[n]`, trong đó `dp[i]` lưu độ dài dãy con giảm chặt dài nhất kết thúc tại phần tử `a[i]`.

1. **Khởi tạo:**
   - Khai báo `int dp[n]` và `int max_len = 1`.
2. **Tính `dp[i]` bằng 2 vòng `for`:**
   - Vòng `for i` từ $0$ đến $n - 1$:
     - Khởi tạo `dp[i] = 1`.
     - Vòng `for j` từ $0$ đến `i - 1`: nếu `a[j] > a[i]` và `dp[j] + 1 > dp[i]` thì cập nhật `dp[i] = dp[j] + 1`.
     - Nếu `dp[i] > max_len` thì cập nhật `max_len = dp[i]`.
3. **Kết luận:**
   - In ra `max_len`.
   - *Lưu ý:* Bài toán đối xứng hoàn toàn với LIS, chỉ đảo điều kiện so sánh từ `a[j] < a[i]` sang `a[j] > a[i]`.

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
Do dai day con giam dai nhat (LDS) la: 5
```
---
### Case 2 (mảng giảm chặt hoàn toàn):
#### Input:
```
Nhap so phan tu cua mang: 5
Nhap cac phan tu: 9 7 5 3 1
```
#### Output:
```
Mang da nhap la: 9 7 5 3 1
Do dai day con giam dai nhat (LDS) la: 5
```
---
### Case 3 (mảng tăng dần):
#### Input:
```
Nhap so phan tu cua mang: 4
Nhap cac phan tu: 1 2 3 4
```
#### Output:
```
Mang da nhap la: 1 2 3 4
Do dai day con giam dai nhat (LDS) la: 1
```
