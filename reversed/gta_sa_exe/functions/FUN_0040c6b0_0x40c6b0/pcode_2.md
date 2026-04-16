_Part 2 of 2_ | [Previous part](pcode.md)

---

| | | | | | |
| 728 | `0x40cb3f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x649a, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 729 | `0x40cb3f` | **CBRANCH** | `` | `(ram, 0x40cb49, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 730 | `0x40cb47` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(stack, 0x8, 4), (const, 0x6676, 4)` | Signed integer less-than (<) |
| 731 | `0x40cb47` | **CBRANCH** | `` | `(ram, 0x40cb63, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 732 | `0x40cb49` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003f0, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 733 | `0x40cb49` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 734 | `0x40cb49` | **INT_AND** | `(unique, 0x1000047a, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Bitwise AND |
| 735 | `0x40cb49` | **INT_EQUAL** | `(unique, 0x10000460, 1)` | `(unique, 0x1000047a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 736 | `0x40cb49` | **PTRSUB** | `(unique, 0x100003f0, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 737 | `0x40cb50` | **CBRANCH** | `` | `(ram, 0x40cb63, 1), (unique, 0x10000460, 1)` | Conditional branch based on boolean condition |
| 738 | `0x40cb50` | **MULTIEQUAL** | `(unique, 0x10000465, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1)` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x40cb50` | **MULTIEQUAL** | `(unique, 0x10000466, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x40cb50` | **MULTIEQUAL** | `(unique, 0x1000046a, 4)` | `(ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x40cb50` | **MULTIEQUAL** | `(unique, 0x1000046e, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x40cb50` | **MULTIEQUAL** | `(unique, 0x10000472, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x40cb50` | **MULTIEQUAL** | `(unique, 0x10000476, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x40cb50` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 745 | `0x40cb5e` | **CALL** | `` | `(ram, 0x407480, 8), (unique, 0x10000466, 4)` | Direct function call |
| 746 | `0x40cb5e` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(unique, 0x10000465, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x40cb5e` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(unique, 0x10000466, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x40cb5e` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(unique, 0x1000046a, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x40cb5e` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(unique, 0x1000046e, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x40cb5e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000472, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x40cb5e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000476, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 752 | `0x40cb63` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000414, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 753 | `0x40cb63` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 754 | `0x40cb63` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 755 | `0x40cb63` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1), (unique, 0x100004...` | SSA phi-node: merge values from multiple contro... |
| 756 | `0x40cb63` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4), (unique, 0x100004...` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x40cb63` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4), (unique, 0x100004...` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x40cb63` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4), (unique, 0x100004...` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x40cb63` | **PTRSUB** | `(unique, 0x10000414, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 760 | `0x40cb6a` | **CBRANCH** | `` | `(ram, 0x40cb88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 761 | `0x40cb71` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000418, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 762 | `0x40cb71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 763 | `0x40cb71` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x40cb71` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x40cb71` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x40cb71` | **PTRSUB** | `(unique, 0x10000418, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 767 | `0x40cb78` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000040c, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 768 | `0x40cb78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100004d4, 4)` | Load value from memory address |
| 769 | `0x40cb78` | **PTRSUB** | `(unique, 0x1000040c, 4)` | `(const, 0x0, 4), (const, 0x8e4ccc, 4)` | Pointer subtraction or struct field offset access |
| 770 | `0x40cb78` | **CAST** | `(unique, 0x100004d4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 771 | `0x40cb7e` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Integer multiplication |
| | | | | | |
| 772 | `0x40cb81` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x8e4cb4, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 773 | `0x40cb88` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1)` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x40cb88` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x40cb88` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x40cb88` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 777 | `0x40cb8b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 778 | `0x40cb91` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 779 | `0x40cb91` | **COPY** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1)` | Direct copy/assignment of a value |
| 780 | `0x40cb91` | **COPY** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4)` | Direct copy/assignment of a value |
| 781 | `0x40cb91` | **COPY** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4)` | Direct copy/assignment of a value |
| 782 | `0x40cb91` | **COPY** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_LEFT** | Left bit shift |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **INT_2COMP** | Two's complement negation (unary minus) |