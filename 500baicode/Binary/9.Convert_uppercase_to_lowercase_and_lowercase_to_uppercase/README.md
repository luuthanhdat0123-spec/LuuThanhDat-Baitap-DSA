# Convert Uppercase to Lowercase and Lowercase to Uppercase

## Mô tả bài toán
- **Đầu vào:** Một ký tự chữ cái tiếng Anh `c` (`'A'`–`'Z'` hoặc `'a'`–`'z'`).
- **Đầu ra:**
  1. Chuyển ký tự `c` sang chữ thường bằng phép toán bit.
  2. Chuyển ký tự `c` sang chữ hoa bằng phép toán bit.

## Mô tả giải thuật
Trong bảng mã ASCII, chữ hoa (`65`–`90`) và chữ thường (`97`–`122`) chỉ khác nhau đúng **bit thứ 6** (giá trị `32`, chính là mã ASCII của ký tự dấu cách `' '`).

1. **Kiểm tra đầu vào:**
   - Nếu `c` không nằm trong đoạn `'A'`..`'Z'` và `'a'`..`'z'` thì in `Ky tu khong phai chu cai tieng Anh` rồi dừng chương trình.
2. **Chuyển sang chữ thường (`to_lowercase`):**
   - Thực hiện `c | ' '` (vì `' '` có mã ASCII là `32 = 00100000`).
   - Phép OR này bật bit thứ 6 lên `1` để chuyển chữ hoa thành chữ thường; nếu `c` đã là chữ thường thì vẫn giữ nguyên.
   - Ví dụ `'A'` (`01000001`): `01000001 | 00100000 = 01100001` (`'a'`).
3. **Chuyển sang chữ hoa (`to_uppercase`):**
   - Thực hiện `c & '_'` (vì `'_'` có mã ASCII là `95 = 01011111`, có bit thứ 6 bằng `0` và các bit còn lại bằng `1`).
   - Phép AND này tắt bit thứ 6 về `0` để chuyển chữ thường thành chữ hoa; nếu `c` đã là chữ hoa thì vẫn giữ nguyên.
   - Ví dụ `'z'` (`01111010`): `01111010 & 01011111 = 01011010` (`'Z'`).
4. **Kết luận:**
   - In ký tự sau khi chuyển sang chữ thường và chữ hoa.
   - *Lưu ý:* Cách này chỉ đúng với bảng chữ cái tiếng Anh trong bảng mã ASCII, vì vậy cần kiểm tra `c` là chữ cái trước khi thao tác bit.

**Độ phức tạp thuật toán:** $O(1)$

## Test case
### Case 1:
#### Input:
```
Nhap mot chu cai tieng Anh: A
```
#### Output:
```
Chuyen 'A' sang chu thuong: 'a'
Chuyen 'A' sang chu hoa: 'A'
```
---
### Case 2:
#### Input:
```
Nhap mot chu cai tieng Anh: z
```
#### Output:
```
Chuyen 'z' sang chu thuong: 'z'
Chuyen 'z' sang chu hoa: 'Z'
```
---
### Case 3:
#### Input:
```
Nhap mot chu cai tieng Anh: 5
```
#### Output:
```
Ky tu khong phai chu cai tieng Anh
```
