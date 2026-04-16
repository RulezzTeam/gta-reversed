_Part 2 of 2_ | [Previous part](pcode.md)

---

| 738 | `0x50f957` | **MULTIEQUAL** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1), (ram, 0xb7295a, 1)` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x50f957` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x50f957` | **MULTIEQUAL** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (ram, 0xbaa45d, 1)` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x50f957` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x50f957` | **MULTIEQUAL** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (ram, 0xc403f4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 743 | `0x50f95e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 744 | `0x50f95e` | **COPY** | `(ram, 0xb6ffe4, 4)` | `(ram, 0xb6ffe4, 4)` | Direct copy/assignment of a value |
| 745 | `0x50f95e` | **COPY** | `(ram, 0xb7295a, 1)` | `(ram, 0xb7295a, 1)` | Direct copy/assignment of a value |
| 746 | `0x50f95e` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 747 | `0x50f95e` | **COPY** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1)` | Direct copy/assignment of a value |
| 748 | `0x50f95e` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 749 | `0x50f95e` | **COPY** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_ADD** | Floating-point addition |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |