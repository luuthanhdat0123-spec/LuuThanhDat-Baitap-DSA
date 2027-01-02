# Circular Shift on Binary Representation of an Integer by k Positions

## Mô tả bài toán
- **Đầu vào:** Một số nguyên không âm 32-bit `n` (`unsigned int`) và số vị trí dịch `k` ($k \ge 0$).
- **Đầu ra:** Kết quả sau khi dịch vòng trái (left circular shift) và dịch vòng phải (right circular shift) `n` đi `k` bit trên 32 bit.

## Mô tả giải thuật
Rút gọn `k = k % 32`; nếu `k > 0`, các bit bị đẩy tràn ra ngoài một đầu sẽ được đưa vòng sang đầu còn lại nhờ kết hợp phép dịch trái, dịch phải và toán tử OR (`|`).

1. **Chuẩn hóa số bước dịch:**
   - Gán `k = k % 32` (vì dịch vòng 32 bit trên số 32-bit sẽ quay về đúng giá trị ban đầu).
2. **Tính dịch vòng trái và phải:**
   - Nếu `k == 0`: cả `left_res` và `right_res` đều giữ nguyên bằng `n`.
   - Nếu `k > 0`:
     - Dịch vòng trái: `left_res = (n << k) | (n >> (32 - k))`.
     - Dịch vòng phải: `right_res = (n >> k) | (n << (32 - k))`.
3. **Kết luận:**
   - In ra `left_res` và `right_res`.
   - *Lưu ý:* Kiểm tra `if (k > 0)` rất quan trọng vì dịch bit đi `32` (`32 - 0`) trên kiểu 32-bit là hành vi không xác định (undefined behavior) trong C.

**Độ phức tạp thuật toán:** $O(1)$

## Test case
### Case 1:
#### Input:
```
Nhap so nguyen khong am n: 16
Nhap so vi tri dich k: 2
```
#### Output:
```
Dich vong trai 2 bit cua 16 la: 64
Dich vong phai 2 bit cua 16 la: 4
```
---
### Case 2 (bit 0 vòng lên bit 31 khi dịch phải):
#### Input:
```
Nhap so nguyen khong am n: 1
Nhap so vi tri dich k: 1
```
#### Output:
```
Dich vong trai 1 bit cua 1 la: 2
Dich vong phai 1 bit cua 1 la: 2147483648
```
---
### Case 3 (dịch 0 bit):
#### Input:
```
Nhap so nguyen khong am n: 127
Nhap so vi tri dich k: 0
```
#### Output:
```
Dich vong trai 0 bit cua 127 la: 127
Dich vong phai 0 bit cua 127 la: 127
```
