_Part 2 of 2_ | [Previous part](pcode.md)

---

| 699 | `0x652e3d` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x652e3d` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x652e3d` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x652e3d` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x652e3d` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x652e3d` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x652e3d` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x652e3d` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x652e3d` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x652e3d` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 709 | `0x652e45` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 710 | `0x652e47` | **CBRANCH** | `` | `(ram, 0x652ec5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 711 | `0x652e55` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x48, 4), (const, 0xa, 4)` | Store value to memory address |
| | | | | | |
| 712 | `0x652e5f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x44, 4), (stack, 0x20, 4)` | Store value to memory address |
| | | | | | |
| 713 | `0x652e67` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x24, 4)` | Store value to memory address |
| 714 | `0x652e67` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x44, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 715 | `0x652e6b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x28, 4)` | Store value to memory address |
| 716 | `0x652e6b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x44, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 717 | `0x652e6e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 718 | `0x652e74` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 719 | `0x652e79` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6504c0, 8)` | Direct function call |
| 720 | `0x652e79` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x652e79` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x652e79` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x652e79` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x652e79` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x652e79` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x652e79` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x652e79` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x652e79` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x652e79` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x652e79` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 731 | `0x652e81` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 732 | `0x652e83` | **CBRANCH** | `` | `(ram, 0x652de1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 733 | `0x652e8d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6504c0, 8)` | Direct function call |
| 734 | `0x652e8d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x652e8d` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x652e8d` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x652e8d` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x652e8d` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x652e8d` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x652e8d` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x652e8d` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x652e8d` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x652e8d` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x652e8d` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 745 | `0x652e95` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 746 | `0x652e97` | **CBRANCH** | `` | `(ram, 0x652ec5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 747 | `0x652ea5` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x48, 4), (const, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 748 | `0x652eaf` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x44, 4), (stack, 0x2c, 4)` | Store value to memory address |
| | | | | | |
| 749 | `0x652eb7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x30, 4)` | Store value to memory address |
| 750 | `0x652eb7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x44, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 751 | `0x652ebb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x34, 4)` | Store value to memory address |
| 752 | `0x652ebb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x44, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 753 | `0x652ebe` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 754 | `0x652ec4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 755 | `0x652ec8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 756 | `0x652ece` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_LESS** | Floating-point less-than |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_ADD** | Floating-point addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **FLOAT_MULT** | Floating-point multiplication |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |