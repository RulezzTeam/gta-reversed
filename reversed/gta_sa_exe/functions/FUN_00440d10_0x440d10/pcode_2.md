_Part 2 of 2_ | [Previous part](pcode.md)

---

| 793 | `0x441088` | **COPY** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4)` | Direct copy/assignment of a value |
| 794 | `0x441088` | **COPY** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4)` | Direct copy/assignment of a value |
| 795 | `0x441088` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 796 | `0x44108f` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 797 | `0x44109a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 798 | `0x44109a` | **COPY** | `(ram, 0x96a7c8, 1)` | `(ram, 0x96a7c8, 1)` | Direct copy/assignment of a value |
| 799 | `0x44109a` | **COPY** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4)` | Direct copy/assignment of a value |
| 800 | `0x44109a` | **COPY** | `(ram, 0x96a7d4, 4)` | `(ram, 0x96a7d4, 4)` | Direct copy/assignment of a value |
| 801 | `0x44109a` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 802 | `0x44109a` | **COPY** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1)` | Direct copy/assignment of a value |
| 803 | `0x44109a` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 804 | `0x44109a` | **COPY** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1)` | Direct copy/assignment of a value |
| 805 | `0x44109a` | **COPY** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4)` | Direct copy/assignment of a value |
| 806 | `0x44109a` | **COPY** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4)` | Direct copy/assignment of a value |
| 807 | `0x44109a` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 808 | `0x44109a` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 809 | `0x44109a` | **COPY** | `(ram, 0x96a7c8, 1)` | `(ram, 0x96a7c8, 1)` | Direct copy/assignment of a value |
| 810 | `0x44109a` | **COPY** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4)` | Direct copy/assignment of a value |
| 811 | `0x44109a` | **COPY** | `(ram, 0x96a7d4, 4)` | `(ram, 0x96a7d4, 4)` | Direct copy/assignment of a value |
| 812 | `0x44109a` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 813 | `0x44109a` | **COPY** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1)` | Direct copy/assignment of a value |
| 814 | `0x44109a` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 815 | `0x44109a` | **COPY** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1)` | Direct copy/assignment of a value |
| 816 | `0x44109a` | **COPY** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4)` | Direct copy/assignment of a value |
| 817 | `0x44109a` | **COPY** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4)` | Direct copy/assignment of a value |
| 818 | `0x44109a` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 819 | `0x44109a` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 820 | `0x44109a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_ADD** | Floating-point addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **FLOAT_LESS** | Floating-point less-than |
| **RETURN** | Return from current function |
| **INT_SUB** | Integer subtraction |