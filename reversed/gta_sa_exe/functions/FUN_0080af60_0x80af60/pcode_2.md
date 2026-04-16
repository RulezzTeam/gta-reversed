_Part 2 of 2_ | [Previous part](pcode.md)

---

| 760 | `0x80b440` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x80b440` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x80b440` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x80b440` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 764 | `0x80b453` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000466, 4)` | Direct copy/assignment of a value |
| 765 | `0x80b453` | **CAST** | `(unique, 0x10000466, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 766 | `0x80b45d` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 767 | `0x80b45e` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 768 | `0x80b461` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 769 | `0x80b464` | **INT_ADD** | `(unique, 0x1000046e, 4)` | `(unique, 0x1000046a, 4), (const, 0x4, 4)` | Integer addition |
| 770 | `0x80b464` | **CAST** | `(unique, 0x1000046a, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 771 | `0x80b464` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000046e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 772 | `0x80b474` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x10000472, 4)` | Signed integer less-than (<) |
| 773 | `0x80b474` | **CBRANCH** | `` | `(ram, 0x80b3fe, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 774 | `0x80b474` | **CAST** | `(unique, 0x10000472, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 775 | `0x80b47d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 776 | `0x80b47d` | **COPY** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 777 | `0x80b480` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (unique, 0x100003a2, 4)` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x80b480` | **MULTIEQUAL** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (ram, 0x8e26e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 779 | `0x80b487` | **RETURN** | `` | `(const, 0x0, 4), (unique, 0x10000486, 4)` | Return from current function |
| 780 | `0x80b487` | **COPY** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4)` | Direct copy/assignment of a value |
| 781 | `0x80b487` | **CAST** | `(unique, 0x10000486, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_MULT** | Integer multiplication |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |