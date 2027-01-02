# Swap Adjacent Bits of a Number

## Mô tả bài toán
- **Đầu vào:** Một số nguyên không âm $n$.
- **Đầu ra:** Số nguyên thu được sau khi đổi chỗ từng cặp bit đứng kề nhau (bit 0 đổi với bit 1, bit 2 đổi với bit 3, ...).

## Mô tả giải thuật
Duyệt từng cặp vị trí `(i, i + 1)` với `i = 0, 2, 4, ..., 28`; nếu hai bit trong cặp khác nhau thì đảo cả hai bit bằng phép XOR.

1. **Kiểm tra đầu vào:**
   - Nếu `n < 0` thì báo nhập số nguyên không âm.
2. **Duyệt từng cặp bit kề nhau:**
   - Vòng `for i = 0; i < 30; i = i + 2`:
     - Lấy `b1 = (res >> i) & 1` và `b2 = (res >> (i + 1)) & 1`.
     - Nếu `b1 != b2` thì đảo cả hai vị trí bằng `res = res ^ (1 << i)` và `res = res ^ (1 << (i + 1))`.
3. **Kết luận:**
   - In ra `res`.
   - *Lưu ý:* Ví dụ `10` là `1010`, khi đổi chỗ từng cặp bit kề nhau sẽ thành `0101` tức là `5`.

**Độ phức tạp thuật toán:** $O(1)$ (vòng lặp cố định 15 cặp bit).

## Test case
### Case 1:
#### Input:
```
Nhap so nguyen khong am n: 23
```
#### Output:
```
So 23 sau khi doi cho cac cap bit ke nhau la: 43
```
---
### Case 2:
#### Input:
```
Nhap so nguyen khong am n: 10
```
#### Output:
```
So 10 sau khi doi cho cac cap bit ke nhau la: 5
```
---
### Case 3 (số 0):
#### Input:
```
Nhap so nguyen khong am n: 0
```
#### Output:
```
So 0 sau khi doi cho cac cap bit ke nhau la: 0
```
