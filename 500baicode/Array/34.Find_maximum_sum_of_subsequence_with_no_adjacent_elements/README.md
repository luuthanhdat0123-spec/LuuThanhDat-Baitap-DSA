# Find Maximum Sum of Subsequence with No Adjacent Elements

## Mô tả bài toán
- **Đầu vào:** Một mảng số nguyên gồm $n$ phần tử.
- **Đầu ra:** Tổng lớn nhất của một dãy con (khác rỗng) sao cho không có hai phần tử nào đứng kề nhau trong mảng ban đầu được chọn cùng lúc.

## Mô tả giải thuật
Dùng mảng quy hoạch động `dp[n]`, trong đó `dp[i]` lưu tổng lớn nhất thu được khi xét các phần tử từ `0` đến `i` mà không chọn hai phần tử kề nhau.

1. **Khởi tạo:**
   - Nếu `n == 1` thì đáp án là `a[0]`.
   - `dp[0] = a[0]`.
   - `dp[1] = max(a[0], a[1])`.
2. **Tính `dp[i]` cho `i` từ $2$ đến $n - 1$:**
   - Nếu chọn `a[i]`, ta có thể lấy riêng `a[i]` hoặc cộng thêm `dp[i - 2]`: `take = max(a[i], dp[i - 2] + a[i])`.
   - Nếu không chọn `a[i]`, tổng giữ nguyên là `dp[i - 1]`.
   - Gán `dp[i] = max(take, dp[i - 1])`.
3. **Kết luận:**
   - In ra `dp[n - 1]`.
   - *Lưu ý:* Việc lấy `max(a[i], dp[i - 2] + a[i])` giúp thuật toán chạy đúng cả khi mảng chứa toàn số âm (ví dụ `[-2, -5, -1, -3]` trả về `-1`).

**Độ phức tạp thuật toán:** $O(n)$

## Test case
### Case 1 (ví dụ trong đề):
#### Input:
```
Nhap so phan tu cua mang: 7
Nhap cac phan tu: 1 2 9 4 5 0 4
```
#### Output:
```
Mang da nhap la: 1 2 9 4 5 0 4
Tong lon nhat khong ke nhau la: 19
```
---
### Case 2:
#### Input:
```
Nhap so phan tu cua mang: 5
Nhap cac phan tu: 5 5 10 100 10
```
#### Output:
```
Mang da nhap la: 5 5 10 100 10
Tong lon nhat khong ke nhau la: 105
```
---
### Case 3 (mảng toàn số âm):
#### Input:
```
Nhap so phan tu cua mang: 4
Nhap cac phan tu: -2 -5 -1 -3
```
#### Output:
```
Mang da nhap la: -2 -5 -1 -3
Tong lon nhat khong ke nhau la: -1
```
