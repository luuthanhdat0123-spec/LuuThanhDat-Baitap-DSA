# Preorder Tree Traversal – Iterative and Recursive

## Mô tả bài toán
- **Đầu vào:** Một cây nhị phân lưu trong mảng số nguyên gồm $n$ phần tử.
- **Đầu ra:** Thứ tự các nút khi duyệt cây theo kiểu preorder (gốc → trái → phải), làm bằng 2 cách: đệ quy và vòng lặp (không đệ quy).

## Cách lưu cây bằng mảng
Ghi các nút theo từng tầng, từ trên xuống dưới, từ trái qua phải. Chỗ nào không có nút thì ghi số `0`. Nút ở vị trí `i` có con trái ở vị trí `2*i+1`, con phải ở vị trí `2*i+2`.

```
          1              tầng 1: vị trí 0
        /   \
       2     3           tầng 2: vị trí 1 đến 2
        \   / \
         4 5   6         tầng 3: vị trí 3 đến 6
          / \
         7   8           tầng 4: vị trí 7 đến 14
```

Cây trên được lưu thành: `1 2 3 0 4 5 6 0 0 0 0 7 8 0 0`

## Mô tả giải thuật
Duyệt preorder là: in nút gốc trước, rồi duyệt hết cây con trái, sau đó duyệt cây con phải.

### Cách 1: Đệ quy (`preorder_dequy`)
1. **Điều kiện dừng:** nếu `i >= n` hoặc `a[i] == 0` thì không có nút, `return`.
2. **Duyệt:**
   - In `a[i]`.
   - Gọi lại hàm với con trái `2*i+1`.
   - Gọi lại hàm với con phải `2*i+2`.

### Cách 2: Vòng lặp (`preorder_vonglap`)
Dùng mảng `stack` để nhớ các nút sẽ in.

1. **Khởi tạo:**
   - Nếu `a[0] == 0` thì cây rỗng, `return`.
   - `stack[n]`, cất gốc (vị trí `0`) vào stack, `top = 1`.
2. **Duyệt cây:**
   - Vòng `while` chạy khi stack còn phần tử (`top > 0`):
     - Lấy nút trên cùng ra (`top--`, `i = stack[top]`), in `a[i]`.
     - Nếu có con phải (`2*i+2 < n` và khác `0`) thì cất vào stack.
     - Nếu có con trái (`2*i+1 < n` và khác `0`) thì cất vào stack.
3. **Kết luận:**
   - Hai cách cho cùng một kết quả.
   - *Lưu ý:* phải cất con phải **trước** con trái. Stack lấy ra phần tử cất sau cùng, nên con trái sẽ được in trước đúng thứ tự gốc → trái → phải.

**Độ phức tạp thuật toán:** $O(n)$ cho cả hai cách.

## Test case
### Case 1:
#### Input:
```
Nhap so phan tu cua cay: 7
Nhap cac nut: 1 2 3 4 5 6 7
```
#### Output:
```
Cay da nhap la: 1 2 3 4 5 6 7
Duyet preorder (de quy): 1 2 4 5 3 6 7
Duyet preorder (vong lap): 1 2 4 5 3 6 7
```
---
### Case 2:
#### Input:
```
Nhap so phan tu cua cay: 15
Nhap cac nut: 1 2 3 0 4 5 6 0 0 0 0 7 8 0 0
```
#### Output:
```
Cay da nhap la: 1 2 3 0 4 5 6 0 0 0 0 7 8 0 0
Duyet preorder (de quy): 1 2 4 3 5 7 8 6
Duyet preorder (vong lap): 1 2 4 3 5 7 8 6
```
---
### Case 3 (cây rỗng):
#### Input:
```
Nhap so phan tu cua cay: 1
Nhap cac nut: 0
```
#### Output:
```
Cay da nhap la: 0
Duyet preorder (de quy):
Duyet preorder (vong lap):
```
---
### Case 4 (cây có một nút):
#### Input:
```
Nhap so phan tu cua cay: 1
Nhap cac nut: 5
```
#### Output:
```
Cay da nhap la: 5
Duyet preorder (de quy): 5
Duyet preorder (vong lap): 5
```
