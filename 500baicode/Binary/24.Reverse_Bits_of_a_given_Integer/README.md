# Reverse Bits of a Given Integer

## Mô tả bài toán
- **Đầu vào:** Một số nguyên không âm 32-bit `n` (`unsigned int`).
- **Đầu ra:** Giá trị số nguyên không dấu sau khi đảo ngược thứ tự toàn bộ 32 bit của `n`.

## Mô tả giải thuật
Lặp đúng 32 lần: mỗi bước đẩy bit thấp nhất hiện tại của `temp` (`temp & 1`) vào bên phải của kết quả `res`, rồi dịch phải `temp` đi 1 bit.

1. **Khởi tạo:**
   - Gán `temp = n` và `res = 0`.
2. **Đảo ngược 32 bit:**
   - Vòng `for i` từ $0$ đến $31$:
     - Dịch trái `res` 1 bit và gắn bit cuối của `temp`: `res = (res << 1) | (temp & 1)`.
     - Dịch phải `temp` 1 bit: `temp = temp >> 1`.
3. **Kết luận:**
   - In ra `res` dưới dạng số nguyên không dấu (`%u`).
   - *Lưu ý:* Phải dùng `unsigned int` để bit 31 không bị hiểu nhầm thành bit dấu âm (ví dụ đảo 32 bit của `1` cho ra $2^{31} = 2147483648$).

**Độ phức tạp thuật toán:** $O(1)$ (cố định 32 vòng lặp).

## Test case
### Case 1 (bit 0 đảo lên bit 31):
#### Input:
```
Nhap so nguyen khong am n: 1
```
#### Output:
```
So 1 sau khi dao nguoc 32 bit la: 2147483648
```
---
### Case 2 (ví dụ kinh điển):
#### Input:
```
Nhap so nguyen khong am n: 43261596
```
#### Output:
```
So 43261596 sau khi dao nguoc 32 bit la: 964176192
```
---
### Case 3 (số 0):
#### Input:
```
Nhap so nguyen khong am n: 0
```
#### Output:
```
So 0 sau khi dao nguoc 32 bit la: 0
```
