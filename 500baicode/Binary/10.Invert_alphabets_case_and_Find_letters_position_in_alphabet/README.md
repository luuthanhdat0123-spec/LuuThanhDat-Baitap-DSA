# Invert Alphabet's Case and Find Letter's Position in Alphabet

## Mô tả bài toán
- **Đầu vào:** Một ký tự chữ cái tiếng Anh `c` (`'A'`–`'Z'` hoặc `'a'`–`'z'`).
- **Đầu ra:**
  1. Đảo chữ hoa thành chữ thường hoặc chữ thường thành chữ hoa bằng phép toán bit.
  2. Tìm vị trí của chữ cái `c` trong bảng chữ cái tiếng Anh (`1` đến `26`) bằng phép toán bit.

## Mô tả giải thuật
Tận dụng cấu trúc nhị phân của bảng mã ASCII cho các chữ cái tiếng Anh: bit thứ 6 phân biệt hoa/thường, còn 5 bit cuối lưu đúng thứ tự từ `1` đến `26`.

1. **Kiểm tra đầu vào:**
   - Nếu `c` không nằm trong đoạn `'A'`..`'Z'` và `'a'`..`'z'` thì in `Ky tu khong phai chu cai tieng Anh` rồi dừng chương trình.
2. **Đảo chữ hoa/thường (`invert_case`):**
   - Thực hiện `c ^ ' '` (vì `' '` có mã ASCII là `32 = 00100000`).
   - Phép XOR đảo đúng bit thứ 6: chữ hoa (`0`) đổi thành chữ thường (`1`) và ngược lại.
   - Ví dụ `'M'` (`01001101`): `01001101 ^ 00100000 = 01101101` (`'m'`).
3. **Tìm vị trí trong bảng chữ cái (`find_letter_position`):**
   - Thực hiện `c & 31` (vì `31 = 00011111`).
   - Phép AND giữ lại đúng 5 bit cuối cùng, bỏ qua các bit phân biệt hoa/thường phía trước nên cho ra cùng một vị trí `1`..`26` cho cả chữ hoa và chữ thường.
   - Ví dụ `'A'` (`01000001`) hoặc `'a'` (`01100001`) AND `00011111` đều ra `00000001` (`1`); `'z'` (`01111010`) AND `00011111` ra `00011010` (`26`).
4. **Kết luận:**
   - In ký tự sau khi đảo hoa/thường và vị trí của chữ cái trong bảng chữ cái.
   - *Lưu ý:* Phép `c & 31` hoạt động đồng nhất cho cả chữ hoa lẫn chữ thường mà không cần tách 2 trường hợp `c - 'A' + 1` và `c - 'a' + 1`.

**Độ phức tạp thuật toán:** $O(1)$

## Test case
### Case 1:
#### Input:
```
Nhap mot chu cai tieng Anh: A
```
#### Output:
```
Dao chu hoa/thuong cua 'A': 'a'
Vi tri cua 'A' trong bang chu cai la: 1
```
---
### Case 2:
#### Input:
```
Nhap mot chu cai tieng Anh: z
```
#### Output:
```
Dao chu hoa/thuong cua 'z': 'Z'
Vi tri cua 'z' trong bang chu cai la: 26
```
---
### Case 3:
#### Input:
```
Nhap mot chu cai tieng Anh: M
```
#### Output:
```
Dao chu hoa/thuong cua 'M': 'm'
Vi tri cua 'M' trong bang chu cai la: 13
```
---
### Case 4:
#### Input:
```
Nhap mot chu cai tieng Anh: 5
```
#### Output:
```
Ky tu khong phai chu cai tieng Anh
```
