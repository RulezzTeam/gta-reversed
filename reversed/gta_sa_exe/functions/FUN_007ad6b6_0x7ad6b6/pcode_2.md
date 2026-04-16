_Part 2 of 2_ | [Previous part](pcode.md)

---

| 646 | `0x7adb1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 647 | `0x7adb1e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| | | | | | |
| 648 | `0x7adb20` | **BRANCH** | `` | `(ram, 0x7adb7d, 1)` | Unconditional jump to target address |
| | | | | | |
| 649 | `0x7adb22` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0x76, 1)` | Integer equality comparison (==) |
| | | | | | |
| 650 | `0x7adb26` | **CBRANCH** | `` | `(ram, 0x7adb4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 651 | `0x7adb28` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0x63, 1)` | Integer equality comparison (==) |
| | | | | | |
| 652 | `0x7adb2c` | **CBRANCH** | `` | `(ram, 0x7adb5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 653 | `0x7adb2e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0x73, 1)` | Integer equality comparison (==) |
| | | | | | |
| 654 | `0x7adb32` | **CBRANCH** | `` | `(ram, 0x7adb74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 655 | `0x7adb47` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0x76, 1)` | Integer equality comparison (==) |
| | | | | | |
| 656 | `0x7adb4b` | **CBRANCH** | `` | `(ram, 0x7adb59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 657 | `0x7adb59` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0x63, 1)` | Integer equality comparison (==) |
| | | | | | |
| 658 | `0x7adb5d` | **CBRANCH** | `` | `(ram, 0x7adb74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 659 | `0x7adb6c` | **CALL** | `` | `(ram, 0x7899a1, 8)` | Direct function call |
| | | | | | |
| 660 | `0x7adb7b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (stack, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 661 | `0x7adb7d` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 662 | `0x7adb7e` | **INT_ADD** | `(unique, 0x1000046e, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 663 | `0x7adb7e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 664 | `0x7adb7e` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 665 | `0x7adb7e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 666 | `0x7adb81` | **CBRANCH** | `` | `(ram, 0x7adaf8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 667 | `0x7adb87` | **INT_ADD** | `(unique, 0x10000472, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 668 | `0x7adb87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 669 | `0x7adb87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000472, 4)` | Type cast without changing bit representation |
| | | | | | |
| 670 | `0x7adb8a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 671 | `0x7adb8a` | **INT_ADD** | `(unique, 0x10000476, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 672 | `0x7adb8a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 673 | `0x7adb8a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000476, 4)` | Type cast without changing bit representation |
| | | | | | |
| 674 | `0x7adb8d` | **INT_ADD** | `(unique, 0x1000047a, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 675 | `0x7adb8d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 676 | `0x7adb8d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 677 | `0x7adb91` | **INT_ADD** | `(unique, 0x1000047e, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 678 | `0x7adb91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 679 | `0x7adb91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 680 | `0x7adb94` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 681 | `0x7adb94` | **INT_ADD** | `(unique, 0x10000482, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 682 | `0x7adb94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 683 | `0x7adb94` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000482, 4)` | Type cast without changing bit representation |
| | | | | | |
| 684 | `0x7adb9a` | **INT_ADD** | `(unique, 0x10000486, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 685 | `0x7adb9a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 686 | `0x7adb9a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000486, 4)` | Type cast without changing bit representation |
| | | | | | |
| 687 | `0x7adb9d` | **INT_ADD** | `(unique, 0x1000048a, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 688 | `0x7adb9d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 689 | `0x7adb9d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 690 | `0x7adb9d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 691 | `0x7adba0` | **CBRANCH** | `` | `(ram, 0x7adbbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 692 | `0x7adba2` | **INT_ADD** | `(unique, 0x1000048e, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 693 | `0x7adba2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 694 | `0x7adba2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 695 | `0x7adba5` | **INT_ADD** | `(unique, 0x10000492, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 696 | `0x7adba5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 697 | `0x7adba5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000492, 4)` | Type cast without changing bit representation |
| | | | | | |
| 698 | `0x7adba8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 699 | `0x7adba8` | **INT_ADD** | `(unique, 0x10000496, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 700 | `0x7adba8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 701 | `0x7adba8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000496, 4)` | Type cast without changing bit representation |
| | | | | | |
| 702 | `0x7adbab` | **INT_ADD** | `(unique, 0x1000049a, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 703 | `0x7adbab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 704 | `0x7adbab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000049a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 705 | `0x7adbaf` | **INT_ADD** | `(unique, 0x1000049e, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 706 | `0x7adbaf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 707 | `0x7adbaf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000049e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 708 | `0x7adbb2` | **INT_ADD** | `(unique, 0x100004a2, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 709 | `0x7adbb2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 710 | `0x7adbb2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 711 | `0x7adbb5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 712 | `0x7adbb5` | **INT_ADD** | `(unique, 0x100004a6, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 713 | `0x7adbb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 714 | `0x7adbb5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 715 | `0x7adbb8` | **INT_ADD** | `(unique, 0x100004aa, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 716 | `0x7adbb8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 717 | `0x7adbb8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 718 | `0x7adbc0` | **CALL** | `` | `(ram, 0x8214bd, 8), (register, 0x0, 4)` | Direct function call |
| 719 | `0x7adbc0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_LEFT** | Left bit shift |
| **CALL** | Direct function call |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |