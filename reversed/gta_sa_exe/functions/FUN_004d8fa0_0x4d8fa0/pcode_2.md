_Part 2 of 2_ | [Previous part](pcode.md)

---

| 670 | `0x4d9449` | **INT_MULT** | `(unique, 0x1000051b, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Integer multiplication |
| 671 | `0x4d9449` | **INT_ADD** | `(unique, 0x1000051f, 4)` | `(unique, 0x1000051b, 4), (const, 0xffffffef, 4)` | Integer addition |
| 672 | `0x4d9449` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x1000051f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 673 | `0x4d944d` | **INT_ADD** | `(unique, 0x100005ea, 4)` | `(register, 0x4, 4), (const, 0xf68, 4)` | Integer addition |
| 674 | `0x4d944d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 675 | `0x4d944d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 676 | `0x4d9453` | **BRANCH** | `` | `(ram, 0x4d946f, 1)` | Unconditional jump to target address |
| | | | | | |
| 677 | `0x4d9455` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xfffffff9, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 678 | `0x4d9458` | **CBRANCH** | `` | `(ram, 0x4d946f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 679 | `0x4d945a` | **COPY** | `(register, 0x4, 4)` | `(const, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 680 | `0x4d9461` | **INT_ADD** | `(unique, 0x1000057a, 4)` | `(register, 0x4, 4), (const, 0xf64, 4)` | Integer addition |
| 681 | `0x4d9461` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000057a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 682 | `0x4d9467` | **INT_ADD** | `(unique, 0x1000057e, 4)` | `(register, 0x4, 4), (const, 0x1004, 4)` | Integer addition |
| 683 | `0x4d9467` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 684 | `0x4d9467` | **COPY** | `(unique, 0x1000054e, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| 685 | `0x4d9467` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000057e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 686 | `0x4d946d` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 687 | `0x4d946d` | **CBRANCH** | `` | `(ram, 0x4d946f, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 688 | `0x4d946d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 689 | `0x4d946d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 690 | `0x4d946d` | **BRANCH** | `` | `(ram, 0x4d946d, 1)` | Unconditional jump to target address |
| 691 | `0x4d946d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x4d946d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000054e, 4), (unique, 0x10000552, 4)` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x4d946d` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 694 | `0x4d946d` | **COPY** | `(unique, 0x10000552, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 695 | `0x4d9473` | **INT_ADD** | `(unique, 0x10000696, 4)` | `(register, 0x4, 4), (const, 0xf64, 4)` | Integer addition |
| 696 | `0x4d9473` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000696, 4)` | Type cast without changing bit representation |
| | | | | | |
| 697 | `0x4d9479` | **COPY** | `(register, 0x4, 4)` | `(const, 0x2b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 698 | `0x4d947e` | **COPY** | `(unique, 0x1000053e, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 699 | `0x4d947e` | **COPY** | `(unique, 0x10000556, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 700 | `0x4d947f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 701 | `0x4d947f` | **CBRANCH** | `` | `(ram, 0x4d9481, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 702 | `0x4d947f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 703 | `0x4d947f` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 704 | `0x4d947f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 705 | `0x4d947f` | **BRANCH** | `` | `(ram, 0x4d947f, 1)` | Unconditional jump to target address |
| 706 | `0x4d947f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x4d947f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000053e, 4), (unique, 0x10000542, 4)` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x4d947f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000556, 4), (unique, 0x1000055a, 4)` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x4d947f` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 710 | `0x4d947f` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 711 | `0x4d947f` | **COPY** | `(unique, 0x10000542, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 712 | `0x4d947f` | **COPY** | `(unique, 0x1000055a, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 713 | `0x4d9481` | **CALL** | `` | `(ram, 0x8214bd, 8), (register, 0x0, 4)` | Direct function call |
| 714 | `0x4d9481` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
| **INT_SLESS** | Signed integer less-than (<) |
| **LOAD** | Load value from memory address |
| **INT_SUB** | Integer subtraction |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |