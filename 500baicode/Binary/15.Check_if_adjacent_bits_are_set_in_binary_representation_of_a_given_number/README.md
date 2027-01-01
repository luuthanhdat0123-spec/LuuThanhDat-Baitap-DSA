# Check if Adjacent Bits Are Set in Binary Representation of a Given Number

## Mô tả bài toán
- **Đầu vào:** Một số nguyên không âm $n$.
- **Đầu ra:** Kiểm tra xem trong biểu diễn nhị phân của $n$ có tồn tại hai bit `1` đứng cạnh nhau hay không.

## Mô tả giải thuật
Dịch phải `n` đi 1 bit (`n >> 1`) rồi thực hiện phép AND với chính `n`; nếu kết quả khác `0` thì chắc chắn có ít nhất một cặp bit `1` kề nhau.

1. **Kiểm tra đầu vào:**
   - Nếu `n < 0` thì in `Vui long nhap so nguyen khong am!` và kết thúc.
2. **Kiểm tra cặp bit `1` kề nhau (`n & (n >> 1)`):**
   - Khi dịch phải 1 bit (`n >> 1`), mỗi bit tại vị trí `i` sẽ dịch sang vị trí `i - 1`.
   - Nếu ban đầu `n` có hai bit `1` đứng cạnh nhau ở vị trí `i` và `i - 1`, thì sau khi dịch, cả `n` và `n >> 1` đều có bit `1` tại vị trí `i - 1`, làm cho phép AND `n & (n >> 1)` khác `0`:
     - Ví dụ $n = 67$: `01000011 & 00100001 = 00000001` (khác `0` -> có hai bit `1` kề nhau).
     - Ví dụ $n = 10$: `00001010 & 00000101 = 00000000` (bằng `0` -> không có hai bit `1` kề nhau).
3. **Kết luận:**
   - Nếu `(n & (n >> 1)) != 0` thì in `n CO hai bit 1 dung canh nhau`, ngược lại in `n KHONG co hai bit 1 dung canh nhau`.
   - *Lưu ý:* Phải bọc ngoặc `n & (n >> 1)` trước khi so sánh `!= 0` vì độ ưu tiên của toán tử `!=` cao hơn toán tử `&`.

**Độ phức tạp thuật toán:** $O(1)$

## Test case
### Case 1 (ví dụ trong đề - có hai bit 1 kề nhau):
#### Input:
```
Nhap so nguyen khong am n: 67
```
#### Output:
```
67 CO hai bit 1 dung canh nhau
```
---
### Case 2 (các bit 1 xen kẽ - không kề nhau):
#### Input:
```
Nhap so nguyen khong am n: 10
```
#### Output:
```
10 KHONG co hai bit 1 dung canh nhau
```
---
### Case 3 (số 0):
#### Input:
```
Nhap so nguyen khong am n: 0
```
#### Output:
```
0 KHONG co hai bit 1 dung canh nhau
```
---
### Case 4 (số âm - đầu vào không hợp lệ):
#### Input:
```
Nhap so nguyen khong am n: -3
```
#### Output:
```
Vui long nhap so nguyen khong am!
```
