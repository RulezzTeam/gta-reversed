_Part 2 of 2_ | [Previous part](pcode.md)

---

| 752 | `0x45bf1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000425, 4)` | Type cast without changing bit representation |
| | | | | | |
| 753 | `0x45bf29` | **INT_AND** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 754 | `0x45bf31` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 755 | `0x45bf31` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x45bf31` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x45bf31` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x45bf31` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x45bf31` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x45bf31` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x45bf31` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x45bf31` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x45bf31` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 764 | `0x45bf3a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 765 | `0x45bf45` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 766 | `0x45bf45` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x641, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x45bf45` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x45bf45` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x45bf45` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x45bf45` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x45bf45` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x45bf45` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x45bf45` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x45bf45` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 775 | `0x45bf4a` | **MULTIEQUAL** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (ram, 0xb72914, 1)` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x45bf4a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 777 | `0x45bf54` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 778 | `0x45bf61` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 779 | `0x45bf61` | **COPY** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1)` | Direct copy/assignment of a value |
| 780 | `0x45bf61` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_SUB** | Floating-point subtraction |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **STORE** | Store value to memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_AND** | Bitwise AND |
| **BRANCH** | Unconditional jump to target address |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |