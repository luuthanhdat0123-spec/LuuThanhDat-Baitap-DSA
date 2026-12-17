# Check if Two Binary Trees are Identical or Not

## Mô tả bài toán
- **Đầu vào:** Hai cây nhị phân, mỗi cây lưu trong một mảng số nguyên (cây 1 có $n$ phần tử, cây 2 có $m$ phần tử).
- **Đầu ra:** `True` nếu hai cây giống nhau cả về cấu trúc lẫn giá trị, ngược lại in `False` kèm vị trí khác nhau đầu tiên.

## Cách lưu cây bằng mảng
Ghi các nút theo từng tầng, từ trên xuống dưới, từ trái qua phải. Chỗ nào không có nút thì ghi số `0`.

```
        1
      /   \
     2     3
    / \   /
   4   5 6
```

Cây trên được lưu thành: `1 2 3 4 5 6 0`

Nút ở vị trí `i` có con trái ở vị trí `2*i + 1` và con phải ở vị trí `2*i + 2`.

## Mô tả giải thuật
Mỗi vị trí trong mảng ứng với đúng một chỗ trên cây, nên chỉ cần so sánh hai mảng ở từng vị trí.

1. **Khởi tạo:**
   - `check = 1`: coi như hai cây giống nhau.
   - `max`: số lớn hơn trong hai số `n` và `m`.
2. **Duyệt mảng:**
   - Vòng `for i` từ $0$ đến `max - 1`:
     - Lấy `x = a[i]` và `y = b[i]`. Nếu `i` vượt quá mảng nào thì giá trị bên đó là `0` (không có nút).
     - Nếu `x != y` thì gán `check = 0`, rồi:
       - Một trong hai số bằng `0`: một cây có nút, cây kia không có, nên khác cấu trúc.
       - Cả hai số đều khác `0`: cùng có nút nhưng khác giá trị.
       - `break` để dừng vòng lặp.
3. **Kết luận:**
   - `check == 1` thì in `True`, ngược lại in `False`.
   - *Lưu ý:* số `0` dùng để đánh dấu chỗ trống nên giá trị của nút phải khác `0`.

**Độ phức tạp thuật toán:** $O(max(n, m))$

## Test case
### Case 1:
#### Input:
```
Nhap so phan tu cua cay 1: 7
Nhap cac nut: 1 2 3 4 5 6 7
Nhap so phan tu cua cay 2: 7
Nhap cac nut: 1 2 3 4 5 6 7
```
#### Output:
```
Cay da nhap la: 1 2 3 4 5 6 7
Cay da nhap la: 1 2 3 4 5 6 7
True
```
---
### Case 2:
#### Input:
```
Nhap so phan tu cua cay 1: 7
Nhap cac nut: 1 2 3 4 5 6 7
Nhap so phan tu cua cay 2: 7
Nhap cac nut: 1 2 3 4 5 6 0
```
#### Output:
```
Cay da nhap la: 1 2 3 4 5 6 7
Cay da nhap la: 1 2 3 4 5 6 0
Hai cay khac cau truc tai vi tri 6
False
```
---
### Case 3:
#### Input:
```
Nhap so phan tu cua cay 1: 7
Nhap cac nut: 1 2 3 4 5 6 7
Nhap so phan tu cua cay 2: 7
Nhap cac nut: 1 2 3 4 5 6 8
```
#### Output:
```
Cay da nhap la: 1 2 3 4 5 6 7
Cay da nhap la: 1 2 3 4 5 6 8
Hai cay khac gia tri tai vi tri 6: 7 va 8
False
```
