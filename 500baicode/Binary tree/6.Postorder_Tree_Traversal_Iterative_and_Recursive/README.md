# Postorder Tree Traversal – Iterative and Recursive

## Mô tả bài toán
- **Đầu vào:** Một cây nhị phân lưu trong mảng số nguyên gồm $n$ phần tử.
- **Đầu ra:** Thứ tự các nút khi duyệt cây theo kiểu postorder (trái → phải → gốc), làm bằng 2 cách: đệ quy và vòng lặp (không đệ quy).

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
Duyệt postorder là: duyệt hết cây con trái, rồi cây con phải, cuối cùng mới in nút gốc.

### Cách 1: Đệ quy (`postorder_dequy`)
1. **Điều kiện dừng:** nếu `i >= n` hoặc `a[i] == 0` thì không có nút, `return`.
2. **Duyệt:**
   - Gọi lại hàm với con trái `2*i+1`.
   - Gọi lại hàm với con phải `2*i+2`.
   - In `a[i]`.

### Cách 2: Vòng lặp (`postorder_vonglap`)
Thứ tự gốc → phải → trái đảo ngược lại chính là trái → phải → gốc. Nên ta duyệt theo gốc → phải → trái (giống preorder nhưng đổi bên), ghi vào mảng `ketqua`, rồi in mảng đó từ cuối về đầu.

1. **Khởi tạo:**
   - Nếu `a[0] == 0` thì cây rỗng, `return`.
   - `stack[n]`, cất gốc (vị trí `0`) vào stack, `top = 1`.
   - `ketqua[n]`, `k = 0`: số nút đã ghi.
2. **Duyệt cây:**
   - Vòng `while` chạy khi stack còn phần tử (`top > 0`):
     - Lấy nút trên cùng ra (`top--`, `i = stack[top]`), ghi `a[i]` vào `ketqua[k]`, tăng `k`.
     - Nếu có con trái (`2*i+1 < n` và khác `0`) thì cất vào stack.
     - Nếu có con phải (`2*i+2 < n` và khác `0`) thì cất vào stack.
3. **Kết luận:**
   - Dùng vòng `for j` chạy từ `k - 1` về `0`, in `ketqua[j]`.
   - *Lưu ý:* ở đây cất con trái **trước** con phải (ngược với bài preorder), để con phải được lấy ra trước.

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
Duyet postorder (de quy): 4 5 2 6 7 3 1
Duyet postorder (vong lap): 4 5 2 6 7 3 1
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
Duyet postorder (de quy): 4 2 7 8 5 6 3 1
Duyet postorder (vong lap): 4 2 7 8 5 6 3 1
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
Duyet postorder (de quy):
Duyet postorder (vong lap):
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
Duyet postorder (de quy): 5
Duyet postorder (vong lap): 5
```
