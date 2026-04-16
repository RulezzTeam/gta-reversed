_Part 2 of 2_ | [Previous part](pcode.md)

---

| 703 | `0x61f2e2` | **CBRANCH** | `` | `(ram, 0x61f30c, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 704 | `0x61f2e4` | **INT_ADD** | `(unique, 0x10000509, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 705 | `0x61f2e4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 706 | `0x61f2e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000509, 4)` | Type cast without changing bit representation |
| | | | | | |
| 707 | `0x61f2e7` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 708 | `0x61f2f2` | **CBRANCH** | `` | `(ram, 0x61f30c, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 709 | `0x61f2f4` | **INT_ADD** | `(unique, 0x1000052d, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 710 | `0x61f2f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 711 | `0x61f2f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 712 | `0x61f2f7` | **INT_ADD** | `(unique, 0x10000531, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 713 | `0x61f2f7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 714 | `0x61f2f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000531, 4)` | Type cast without changing bit representation |
| | | | | | |
| 715 | `0x61f305` | **CALL** | `` | `(ram, 0x5fde20, 8), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Direct function call |
| 716 | `0x61f305` | **INDIRECT** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x61f305` | **INDIRECT** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x61f305` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x886, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x61f305` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x61f305` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x61f305` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 722 | `0x61f30a` | **BRANCH** | `` | `(ram, 0x61f356, 1)` | Unconditional jump to target address |
| | | | | | |
| 723 | `0x61f30e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 724 | `0x61f30e` | **INDIRECT** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x61f30e` | **INDIRECT** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x61f30e` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x61f30e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x61f30e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x61f30e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 730 | `0x61f313` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 731 | `0x61f315` | **CBRANCH** | `` | `(ram, 0x61f336, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 732 | `0x61f317` | **INT_ADD** | `(unique, 0x10000519, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 733 | `0x61f317` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 734 | `0x61f317` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000519, 4)` | Type cast without changing bit representation |
| | | | | | |
| 735 | `0x61f31a` | **INT_ADD** | `(unique, 0x1000051d, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 736 | `0x61f31a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 737 | `0x61f31a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 738 | `0x61f31d` | **INT_ADD** | `(unique, 0x10000521, 4)` | `(stack, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 739 | `0x61f31d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 740 | `0x61f31d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000521, 4)` | Type cast without changing bit representation |
| | | | | | |
| 741 | `0x61f323` | **INT_ADD** | `(unique, 0x10000525, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 742 | `0x61f323` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 743 | `0x61f323` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000525, 4)` | Type cast without changing bit representation |
| | | | | | |
| 744 | `0x61f327` | **INT_ADD** | `(unique, 0x10000529, 4)` | `(stack, 0x4, 4), (const, 0x558, 4)` | Integer addition |
| 745 | `0x61f327` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 746 | `0x61f327` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000529, 4)` | Type cast without changing bit representation |
| | | | | | |
| 747 | `0x61f334` | **BRANCH** | `` | `(ram, 0x61f34b, 1)` | Unconditional jump to target address |
| | | | | | |
| 748 | `0x61f336` | **INT_ADD** | `(unique, 0x1000050d, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 749 | `0x61f336` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 750 | `0x61f336` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000050d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 751 | `0x61f339` | **INT_ADD** | `(unique, 0x10000511, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 752 | `0x61f339` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 753 | `0x61f339` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000511, 4)` | Type cast without changing bit representation |
| | | | | | |
| 754 | `0x61f33c` | **INT_ADD** | `(unique, 0x10000515, 4)` | `(stack, 0x4, 4), (const, 0x73c, 4)` | Integer addition |
| 755 | `0x61f33c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 756 | `0x61f33c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000515, 4)` | Type cast without changing bit representation |
| | | | | | |
| 757 | `0x61f348` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 758 | `0x61f34b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x61f34b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x61f34b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 761 | `0x61f351` | **CALL** | `` | `(ram, 0x5fdc00, 8), (stack, 0xffffffffffffffb4, 4), (stac...` | Direct function call |
| 762 | `0x61f351` | **INDIRECT** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x61f351` | **INDIRECT** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x61f351` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x61f351` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x61f351` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x61f351` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 768 | `0x61f356` | **INT_ADD** | `(unique, 0x10000631, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 769 | `0x61f356` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 770 | `0x61f356` | **MULTIEQUAL** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (ram, 0x8d2e70, 4), (ram, 0x8d2e70, 4...` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x61f356` | **MULTIEQUAL** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (ram, 0x8d2e74, 4), (ram, 0x8d2e74, 4...` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x61f356` | **MULTIEQUAL** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2...` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x61f356` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x61f356` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x61f356` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x61f356` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000631, 4)` | Type cast without changing bit representation |
| | | | | | |
| 777 | `0x61f359` | **INT_ADD** | `(unique, 0x10000635, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 778 | `0x61f359` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 779 | `0x61f359` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000635, 4)` | Type cast without changing bit representation |
| | | | | | |
| 780 | `0x61f35c` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 781 | `0x61f35f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003e5, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 782 | `0x61f35f` | **INT_AND** | `(unique, 0x100003e5, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 783 | `0x61f362` | **CBRANCH** | `` | `(ram, 0x61f393, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 784 | `0x61f369` | **CALL** | `` | `(ram, 0x40164f, 8)` | Direct function call |
| 785 | `0x61f369` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 786 | `0x61f369` | **INDIRECT** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x61f369` | **COPY** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4)` | Direct copy/assignment of a value |
| 788 | `0x61f369` | **INDIRECT** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x61f369` | **COPY** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4)` | Direct copy/assignment of a value |
| 790 | `0x61f369` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x61f369` | **COPY** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2)` | Direct copy/assignment of a value |
| 792 | `0x61f369` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x61f369` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x61f369` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 795 | `0x61f39a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 796 | `0x61f39a` | **COPY** | `(ram, 0x8d2e70, 4)` | `(ram, 0x8d2e70, 4)` | Direct copy/assignment of a value |
| 797 | `0x61f39a` | **COPY** | `(ram, 0x8d2e74, 4)` | `(ram, 0x8d2e74, 4)` | Direct copy/assignment of a value |
| 798 | `0x61f39a` | **COPY** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_OR** | Bitwise OR |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **RETURN** | Return from current function |