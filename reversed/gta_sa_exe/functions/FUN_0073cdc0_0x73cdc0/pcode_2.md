_Part 2 of 2_ | [Previous part](pcode.md)

---

| 753 | `0x73d178` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 754 | `0x73d17a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 755 | `0x73d17a` | **FLOAT_SUB** | `(unique, 0x1000041a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 756 | `0x73d17c` | **FLOAT_MULT** | `(unique, 0x10000406, 4)` | `(unique, 0x1000041a, 4), (unique, 0x1000040e, 4)` | Floating-point multiplication |
| | | | | | |
| 757 | `0x73d17e` | **FLOAT_ADD** | `(unique, 0x100003ce, 4)` | `(unique, 0x10000406, 4), (unique, 0x100003e2, 4)` | Floating-point addition |
| | | | | | |
| 758 | `0x73d180` | **FLOAT_SQRT** | `(unique, 0x100003c6, 4)` | `(unique, 0x100003ce, 4)` | Floating-point square root |
| | | | | | |
| 759 | `0x73d182` | **CBRANCH** | `` | `(ram, 0x73d189, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 760 | `0x73d184` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 761 | `0x73d187` | **BRANCH** | `` | `(ram, 0x73d18c, 1)` | Unconditional jump to target address |
| | | | | | |
| 762 | `0x73d189` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 763 | `0x73d18c` | **INT_ADD** | `(unique, 0x10000604, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 764 | `0x73d18c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 765 | `0x73d18c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x73d18c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000604, 4)` | Type cast without changing bit representation |
| | | | | | |
| 767 | `0x73d18f` | **INT_ADD** | `(unique, 0x10000608, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 768 | `0x73d18f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 769 | `0x73d18f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000608, 4)` | Type cast without changing bit representation |
| | | | | | |
| 770 | `0x73d192` | **FLOAT_ADD** | `(unique, 0x100003b6, 4)` | `(unique, 0xa900, 4), (const, 0x3e99999a, 4)` | Floating-point addition |
| | | | | | |
| 771 | `0x73d198` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 772 | `0x73d19b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 773 | `0x73d19e` | **CBRANCH** | `` | `(ram, 0x73d1b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 774 | `0x73d1a0` | **INT_ADD** | `(unique, 0x1000060c, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 775 | `0x73d1a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 776 | `0x73d1a0` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 777 | `0x73d1a0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 778 | `0x73d1a0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000060c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 779 | `0x73d1aa` | **CBRANCH** | `` | `(ram, 0x73d1b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 780 | `0x73d1ac` | **FLOAT_SUB** | `(unique, 0x100003ae, 4)` | `(unique, 0x100003b6, 4), (const, 0x3f4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 781 | `0x73d1b2` | **MULTIEQUAL** | `(unique, 0x100003aa, 4)` | `(unique, 0x100003b6, 4), (unique, 0x100003b6, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 782 | `0x73d1b4` | **FLOAT_DIV** | `(unique, 0x10000376, 4)` | `(unique, 0x10000346, 4), (unique, 0x100003c6, 4)` | Floating-point division |
| | | | | | |
| 783 | `0x73d1b8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 784 | `0x73d1b8` | **FLOAT_SUB** | `(unique, 0x10000396, 4)` | `(unique, 0x100003aa, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 785 | `0x73d1b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 786 | `0x73d1bb` | **FLOAT_MULT** | `(unique, 0x10000382, 4)` | `(unique, 0x10000396, 4), (unique, 0x10000376, 4)` | Floating-point multiplication |
| | | | | | |
| 787 | `0x73d1bf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 788 | `0x73d1bf` | **FLOAT_ADD** | `(unique, 0x1000038e, 4)` | `(unique, 0x10000382, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 789 | `0x73d1bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 790 | `0x73d1c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 791 | `0x73d1c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 792 | `0x73d1d1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_AND** | Bitwise AND |
| **FLOAT_DIV** | Floating-point division |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |