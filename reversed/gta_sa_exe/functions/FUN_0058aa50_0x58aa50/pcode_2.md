_Part 2 of 2_ | [Previous part](pcode.md)

---

| 799 | `0x58ae7b` | **COPY** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1)` | Direct copy/assignment of a value |
| 800 | `0x58ae7b` | **COPY** | `(ram, 0xbab1d0, 4)` | `(ram, 0xbab1d0, 4)` | Direct copy/assignment of a value |
| 801 | `0x58ae7b` | **COPY** | `(ram, 0xbab1d4, 4)` | `(ram, 0xbab1d4, 4)` | Direct copy/assignment of a value |
| 802 | `0x58ae7b` | **COPY** | `(ram, 0xbab1d8, 4)` | `(ram, 0xbab1d8, 4)` | Direct copy/assignment of a value |
| 803 | `0x58ae7b` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 804 | `0x58ae7b` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 805 | `0x58ae7b` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 806 | `0x58ae7b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 807 | `0x58ae7b` | **COPY** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4)` | Direct copy/assignment of a value |
| 808 | `0x58ae7b` | **COPY** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1)` | Direct copy/assignment of a value |
| 809 | `0x58ae7b` | **COPY** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1)` | Direct copy/assignment of a value |
| 810 | `0x58ae7b` | **COPY** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1)` | Direct copy/assignment of a value |
| 811 | `0x58ae7b` | **COPY** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4)` | Direct copy/assignment of a value |
| 812 | `0x58ae7b` | **COPY** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4)` | Direct copy/assignment of a value |
| 813 | `0x58ae7b` | **COPY** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4)` | Direct copy/assignment of a value |
| 814 | `0x58ae7b` | **COPY** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4)` | Direct copy/assignment of a value |
| 815 | `0x58ae7b` | **COPY** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4)` | Direct copy/assignment of a value |
| 816 | `0x58ae7b` | **COPY** | `(ram, 0xbaa938, 4)` | `(ram, 0xbaa938, 4)` | Direct copy/assignment of a value |
| 817 | `0x58ae7b` | **COPY** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1)` | Direct copy/assignment of a value |
| 818 | `0x58ae7b` | **COPY** | `(ram, 0xbab1d0, 4)` | `(ram, 0xbab1d0, 4)` | Direct copy/assignment of a value |
| 819 | `0x58ae7b` | **COPY** | `(ram, 0xbab1d4, 4)` | `(ram, 0xbab1d4, 4)` | Direct copy/assignment of a value |
| 820 | `0x58ae7b` | **COPY** | `(ram, 0xbab1d8, 4)` | `(ram, 0xbab1d8, 4)` | Direct copy/assignment of a value |
| 821 | `0x58ae7b` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 822 | `0x58ae7b` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 823 | `0x58ae7b` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 824 | `0x58ae7b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **INT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |