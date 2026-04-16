_Part 2 of 2_ | [Previous part](pcode.md)

---

| 694 | `0x4268d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x4268d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x4268d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x4268d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x4268d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 699 | `0x4268d8` | **INT_ADD** | `(unique, 0x10000732, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 700 | `0x4268d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 701 | `0x4268d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000732, 4)` | Type cast without changing bit representation |
| | | | | | |
| 702 | `0x4268db` | **INT_ADD** | `(unique, 0x10000736, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 703 | `0x4268db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 704 | `0x4268db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000736, 4)` | Type cast without changing bit representation |
| | | | | | |
| 705 | `0x4268e2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 706 | `0x4268e7` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 707 | `0x4268ef` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 708 | `0x4268f4` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 709 | `0x4268fc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 710 | `0x426901` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 711 | `0x426909` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 712 | `0x42690b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 713 | `0x426910` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 714 | `0x426919` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x421a50, 8), (unique, 0x17200, 4), (unique, 0x7f00...` | Direct function call |
| 715 | `0x426919` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x426919` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x426919` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x426919` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x426919` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x426919` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x426919` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x426919` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x426919` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x426919` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x426919` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x426919` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x426919` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x426919` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x426919` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x426919` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x426919` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x426919` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x426919` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x426919` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x426919` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x426919` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x426919` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x426919` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x426919` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x426919` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x426919` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x426919` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 743 | `0x426921` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 744 | `0x426923` | **CBRANCH** | `` | `(ram, 0x42695b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 745 | `0x426925` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 746 | `0x426927` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 747 | `0x426928` | **FLOAT_ADD** | `(unique, 0x1000045f, 4)` | `(unique, 0xa900, 4), (const, 0x3dd67750, 4)` | Floating-point addition |
| | | | | | |
| 748 | `0x426934` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x1000045f, 4)` | Store value to memory address |
| | | | | | |
| 749 | `0x426938` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x40c90fdb, 4), (unique, 0x1000045f, 4)` | Floating-point less-than |
| | | | | | |
| 750 | `0x42693b` | **CBRANCH** | `` | `(ram, 0x426947, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 751 | `0x42693d` | **FLOAT_SUB** | `(unique, 0x10000463, 4)` | `(unique, 0x1000045f, 4), (const, 0x40c90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 752 | `0x426943` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x10000463, 4)` | Store value to memory address |
| | | | | | |
| 753 | `0x426945` | **BRANCH** | `` | `(ram, 0x426949, 1)` | Unconditional jump to target address |
| | | | | | |
| 754 | `0x42694c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x7, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 755 | `0x42694c` | **CBRANCH** | `` | `(ram, 0x4268d4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 756 | `0x426958` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 757 | `0x426965` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_LESS** | Floating-point less-than |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **FLOAT_SQRT** | Floating-point square root |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |