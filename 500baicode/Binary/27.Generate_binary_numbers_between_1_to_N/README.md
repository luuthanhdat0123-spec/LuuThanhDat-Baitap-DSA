# Generate Binary Numbers Between 1 to N

## Mô tả bài toán
- **Đầu vào:** Một số nguyên dương $n$.
- **Đầu ra:** Biểu diễn nhị phân của tất cả các số nguyên từ $1$ đến $n$.

## Mô tả giải thuật
Duyệt từng số `i` từ $1$ đến $n$; với mỗi số, dùng phép toán bit `& 1` và `>> 1` để tách các bit từ phải sang trái lưu vào mảng `bit[32]`, sau đó in ngược lại từ bit cao nhất xuống bit thấp nhất.

1. **Kiểm tra đầu vào:**
   - Nếu `n <= 0` thì in `Vui long nhap so nguyen duong!` và kết thúc.
2. **Chuyển đổi và in nhị phân (`print_binary`):**
   - Với mỗi `x`, lặp `while (x > 0)`: lưu `bit[len] = x & 1`, tăng `len++`, dịch phải `x = x >> 1`.
   - Dùng vòng `for` duyệt ngược từ `len - 1` về `0` để in các bit theo đúng thứ tự.
3. **Kết luận:**
   - Lặp `i` từ $1$ đến $n$, gọi `print_binary(i)` và xuống dòng.
   - *Lưu ý:* Cách dùng `& 1` và `>> 1` tương đương chia 2 lấy dư nhưng nhanh và đúng tinh thần thao tác bit.

**Độ phức tạp thuật toán:** $O(n \log n)$

## Test case
### Case 1 (n = 5):
#### Input:
```
Nhap so nguyen duong n: 5
```
#### Output:
```
Cac so nhi phan tu 1 den 5 la:
1: 1
2: 10
3: 11
4: 100
5: 101
```
---
### Case 2 (n = 1):
#### Input:
```
Nhap so nguyen duong n: 1
```
#### Output:
```
Cac so nhi phan tu 1 den 1 la:
1: 1
```
---
### Case 3 (đầu vào không hợp lệ):
#### Input:
```
Nhap so nguyen duong n: 0
```
#### Output:
```
Vui long nhap so nguyen duong!
```
