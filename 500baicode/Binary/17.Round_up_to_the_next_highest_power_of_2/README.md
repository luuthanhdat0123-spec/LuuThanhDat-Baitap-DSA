# Round Up to the Next Highest Power of 2

## Mô tả bài toán
- **Đầu vào:** Một số nguyên dương $n$.
- **Đầu ra:** Lũy thừa nhỏ nhất của $2$ mà lớn hơn hoặc bằng $n$ (nếu $n$ đã là lũy thừa của $2$ thì kết quả chính là $n$).

## Mô tả giải thuật
Khởi tạo `p = 1` ($2^0$) và liên tục dịch trái `p` đi 1 bit (`p = p << 1`, tương đương nhân đôi `p`) cho đến khi `p >= n`.

1. **Kiểm tra đầu vào và khởi tạo:**
   - Nếu `n <= 0` thì in `Vui long nhap so nguyen duong!` và kết thúc.
   - Khởi tạo `int p = 1` (biểu diễn $2^0 = 1$).
2. **Dịch bit tìm lũy thừa của 2:**
   - Lặp `while (p < n)`: thực hiện `p = p << 1` để tăng `p` lần lượt qua $1, 2, 4, 8, 16, 32, \dots$ cho tới khi đạt giá trị đầu tiên thỏa mãn `p >= n`.
3. **Kết luận:**
   - In ra `p` là lũy thừa nhỏ nhất của $2$ lớn hơn hoặc bằng `n`.
   - *Lưu ý:* Điều kiện vòng lặp là `p < n` (không phải `<=`) để khi `n` vốn đã là lũy thừa của $2$ (như `1`, `16`) thì vòng lặp dừng đúng tại `p = n`.

**Độ phức tạp thuật toán:** $O(\log n)$

## Test case
### Case 1 (ví dụ trong đề):
#### Input:
```
Nhap so nguyen duong n: 20
```
#### Output:
```
Luy thua cua 2 nho nhat >= 20 la: 32
```
---
### Case 2 (n đã là lũy thừa của 2):
#### Input:
```
Nhap so nguyen duong n: 16
```
#### Output:
```
Luy thua cua 2 nho nhat >= 16 la: 16
```
---
### Case 3:
#### Input:
```
Nhap so nguyen duong n: 131
```
#### Output:
```
Luy thua cua 2 nho nhat >= 131 la: 256
```
---
### Case 4 (trường hợp biên n = 1):
#### Input:
```
Nhap so nguyen duong n: 1
```
#### Output:
```
Luy thua cua 2 nho nhat >= 1 la: 1
```
---
### Case 5 (đầu vào không hợp lệ):
#### Input:
```
Nhap so nguyen duong n: 0
```
#### Output:
```
Vui long nhap so nguyen duong!
```
