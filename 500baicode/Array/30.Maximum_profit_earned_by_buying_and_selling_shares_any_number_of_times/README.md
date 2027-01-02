# Maximum Profit Earned by Buying and Selling Shares Any Number of Times

## Mô tả bài toán
- **Đầu vào:** Một mảng gồm $n$ số nguyên biểu diễn giá cổ phiếu trong $n$ ngày liên tiếp.
- **Đầu ra:** Tổng lợi nhuận tối đa có thể kiếm được nếu được phép mua và bán nhiều lần (nhưng phải bán cổ phiếu đang giữ trước khi mua mới).

## Mô tả giải thuật
Bất cứ khi nào giá ngày hôm sau cao hơn giá ngày hôm trước (`a[i] > a[i - 1]`), ta cộng phần chênh lệch tăng thêm đó vào tổng lợi nhuận.

1. **Khởi tạo:**
   - Kiểm tra biên: nếu `n < 2` thì không thể mua và bán, in lợi nhuận bằng `0` và kết thúc.
   - Khởi tạo `int profit = 0`.
2. **Duyệt mảng giá cổ phiếu:**
   - Vòng `for i` từ $1$ đến $n - 1$:
     - Nếu `a[i] > a[i - 1]` thì cộng dồn `profit = profit + (a[i] - a[i - 1])`.
3. **Kết luận:**
   - In ra tổng lợi nhuận tối đa `profit`.
   - *Lưu ý:* Nếu giá tăng liên tiếp qua nhiều ngày (ví dụ `2 -> 3 -> 7`), tổng các bước tăng lẻ `(3 - 2) + (7 - 3) = 5` bằng đúng việc mua ở đáy `2` và bán ở đỉnh `7` (`7 - 2 = 5`). Khi giá giảm liên tiếp thì không thực hiện giao dịch nào và lợi nhuận bằng `0`.

**Độ phức tạp thuật toán:** $O(n)$ (bộ nhớ phụ $O(1)$).

## Test case
### Case 1 (ví dụ trong đề):
#### Input:
```
Nhap so ngay giao dich: 8
Nhap gia co phieu: 1 5 2 3 7 6 4 5
```
#### Output:
```
Mang gia co phieu la: 1 5 2 3 7 6 4 5
Loi nhuan toi da thu duoc la: 10
```
---
### Case 2 (giá giảm liên tục - lợi nhuận bằng 0):
#### Input:
```
Nhap so ngay giao dich: 5
Nhap gia co phieu: 10 8 6 5 2
```
#### Output:
```
Mang gia co phieu la: 10 8 6 5 2
Loi nhuan toi da thu duoc la: 0
```
---
### Case 3 (giá tăng liên tục):
#### Input:
```
Nhap so ngay giao dich: 4
Nhap gia co phieu: 1 2 3 4
```
#### Output:
```
Mang gia co phieu la: 1 2 3 4
Loi nhuan toi da thu duoc la: 3
```
---
### Case 4 (chỉ có 1 ngày giao dịch):
#### Input:
```
Nhap so ngay giao dich: 1
```
#### Output:
```
Can it nhat 2 ngay de giao dich! Loi nhuan la: 0
```
