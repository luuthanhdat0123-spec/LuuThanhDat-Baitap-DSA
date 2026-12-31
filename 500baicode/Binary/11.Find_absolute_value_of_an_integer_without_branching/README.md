# Find Absolute Value of an Integer Without Branching

## Mô tả bài toán
- **Đầu vào:** Một số nguyên $n$ (kiểu `int` 32-bit, có thể âm, dương hoặc bằng $0$).
- **Đầu ra:** Giá trị tuyệt đối $|n|$ được tính hoàn toàn bằng phép toán bit, **không dùng câu lệnh rẽ nhánh** (`if/else`, toán tử ba ngôi `?:`) và không gọi `abs()`.

## Mô tả giải thuật
Tạo mặt nạ dấu `mask = n >> 31` rồi áp dụng công thức `(n + mask) ^ mask` dựa trên tính chất biểu diễn bù 2 của số nguyên âm.

1. **Tạo mặt nạ dấu (`mask`):**
   - Với `int` 32-bit có dấu, phép dịch phải số học `int mask = n >> 31` sẽ điền toàn bộ 32 bit bằng bit dấu của `n`:
     - Nếu `n >= 0` (bit dấu là `0`): `mask = 0` (`0000...0000`).
     - Nếu `n < 0` (bit dấu là `1`): `mask = -1` (`1111...1111`).
2. **Tính giá trị tuyệt đối (`res = (n + mask) ^ mask`):**
   - Khi `n >= 0` (`mask = 0`): `(n + 0) ^ 0 = n`.
   - Khi `n < 0` (`mask = -1`): `(n - 1) ^ (-1) = ~(n - 1)`. Theo quy tắc bù 2, `-n = ~n + 1` nên `~(n - 1) = -n` (ví dụ `n = -6`: `-6 + (-1) = -7`, đảo toàn bộ bit của `-7` cho ra `6`).
3. **Kết luận:**
   - In ra giá trị tuyệt đối `res` của `n`.
   - *Lưu ý:* Công thức giả sử `int` là 32-bit và phép dịch phải số có dấu giữ nguyên bit dấu (đúng trên các trình biên dịch GCC/x86 hiện đại). Không áp dụng cho giá trị cực tiểu `INT_MIN` ($-2^{31}$) vì $|{-2^{31}}|$ vượt quá phạm vi số nguyên dương 32-bit có dấu ($2^{31} - 1$).

**Độ phức tạp thuật toán:** $O(1)$

## Test case
### Case 1 (số âm):
#### Input:
```
Nhap so nguyen n: -6
```
#### Output:
```
Gia tri tuyet doi cua -6 la: 6
```
---
### Case 2 (số dương):
#### Input:
```
Nhap so nguyen n: 15
```
#### Output:
```
Gia tri tuyet doi cua 15 la: 15
```
---
### Case 3 (số 0):
#### Input:
```
Nhap so nguyen n: 0
```
#### Output:
```
Gia tri tuyet doi cua 0 la: 0
```
---
### Case 4 (số âm lớn):
#### Input:
```
Nhap so nguyen n: -2027
```
#### Output:
```
Gia tri tuyet doi cua -2027 la: 2027
```
