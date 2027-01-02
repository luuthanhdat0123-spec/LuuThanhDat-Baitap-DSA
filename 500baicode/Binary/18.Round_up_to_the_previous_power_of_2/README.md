# Round Up to the Previous Power of 2

## Mô tả bài toán
- **Đầu vào:** Một số nguyên dương $n$.
- **Đầu ra:** Lũy thừa lớn nhất của $2$ mà nhỏ hơn hoặc bằng $n$ (nếu $n$ đã là lũy thừa của $2$ thì kết quả chính là $n$).

## Mô tả giải thuật
Xóa dần các bit `1` ngoài cùng bên phải của `n` bằng biểu thức `temp = temp & (temp - 1)` cho đến khi chỉ còn lại đúng 1 bit `1` cao nhất — đó chính là lũy thừa lớn nhất của $2$ không vượt quá $n$.

1. **Kiểm tra đầu vào và khởi tạo:**
   - Nếu `n <= 0` thì in `Vui long nhap so nguyen duong!` và kết thúc.
   - Gán `int temp = n`.
2. **Xóa dần các bit `1` thấp:**
   - Lặp `while ((temp & (temp - 1)) != 0)`: thực hiện `temp = temp & (temp - 1)`.
   - Khi điều kiện `(temp & (temp - 1)) == 0` xảy ra, `temp` chỉ còn duy nhất 1 bit `1` (chính là bit `1` có trọng số cao nhất của `n`).
3. **Kết luận:**
   - In ra `temp`.
   - *Lưu ý:* Nếu `n` đã là lũy thừa của $2$ (như `1` hay `16`), điều kiện `(temp & (temp - 1)) == 0` đúng ngay từ đầu nên vòng `while` không chạy lần nào và trả về chính `n`.

**Độ phức tạp thuật toán:** $O(k)$ với $k$ là số bit `1` của $n$ (tối đa $O(\log n)$).

## Test case
### Case 1 (ví dụ trong đề):
#### Input:
```
Nhap so nguyen duong n: 20
```
#### Output:
```
Luy thua cua 2 lon nhat <= 20 la: 16
```
---
### Case 2 (n đã là lũy thừa của 2):
#### Input:
```
Nhap so nguyen duong n: 16
```
#### Output:
```
Luy thua cua 2 lon nhat <= 16 la: 16
```
---
### Case 3:
#### Input:
```
Nhap so nguyen duong n: 131
```
#### Output:
```
Luy thua cua 2 lon nhat <= 131 la: 128
```
---
### Case 4 (trường hợp biên n = 1):
#### Input:
```
Nhap so nguyen duong n: 1
```
#### Output:
```
Luy thua cua 2 lon nhat <= 1 la: 1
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
