_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 736 | `0x6a0cd0` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x6a0cd0` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x6a0cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x6a0cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x6a0cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x7600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x6a0cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x6a0cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x6a0cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x100003b9, 4)` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x6a0cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x6a0cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x6a0cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x6a0cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 748 | `0x6a0cd2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000d8e, 4)` | Load value from memory address |
| 749 | `0x6a0cd2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 750 | `0x6a0cd2` | **CAST** | `(unique, 0x10000d8e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 751 | `0x6a0cd5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 752 | `0x6a0cd5` | **FLOAT_MULT** | `(unique, 0x10000389, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 753 | `0x6a0cd5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x1c, 4), (const, 0x2d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 754 | `0x6a0ce1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 755 | `0x6a0ce5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 756 | `0x6a0ce5` | **INT_ADD** | `(unique, 0x10000d92, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 757 | `0x6a0ce5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 758 | `0x6a0ce5` | **FLOAT_SUB** | `(unique, 0x1000038d, 4)` | `(unique, 0xa900, 4), (unique, 0x10000389, 4)` | Floating-point subtraction |
| 759 | `0x6a0ce5` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000d92, 4)` | Type cast without changing bit representation |
| | | | | | |
| 760 | `0x6a0cef` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffc0, 4), (uniqu...` | Store value to memory address |
| | | | | | |
| 761 | `0x6a0cf5` | **CALL** | `` | `(ram, 0x4c7d20, 8), (stack, 0xffffffffffffffbc, 4), (uniq...` | Direct function call |
| 762 | `0x6a0cf5` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x816, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x6a0cf5` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x816, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x6a0cf5` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x816, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x6a0cf5` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x816, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x6a0cf5` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x816, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x6a0cf5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x816, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x6a0cf5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x816, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x6a0cf5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x816, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x6a0cf5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x816, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x6a0cf5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x816, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x6a0cf5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x816, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x6a0cf5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x816, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x6a0cf5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x816, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 775 | `0x6a0cfe` | **FLOAT_ADD** | `(unique, 0x100003ad, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffd...` | Floating-point addition |
| | | | | | |
| 776 | `0x6a0d0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000d96, 4)` | Load value from memory address |
| 777 | `0x6a0d0a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 778 | `0x6a0d0a` | **CAST** | `(unique, 0x10000d96, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 779 | `0x6a0d0d` | **INT_ADD** | `(unique, 0x10000d9a, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| 780 | `0x6a0d0d` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000d9a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 781 | `0x6a0d0f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (stack, 0xffffffff...` | Store value to memory address |
| 782 | `0x6a0d0f` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x6a0d0f` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x6a0d0f` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x6a0d0f` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x6a0d0f` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x844, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x6a0d0f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 788 | `0x6a0d15` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 789 | `0x6a0d15` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x6a0d15` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x6a0d15` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x6a0d15` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x6a0d15` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x6a0d15` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x6a0d15` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 796 | `0x6a0d1c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 797 | `0x6a0d1c` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x6a0d1c` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x6a0d1c` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x6a0d1c` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x6a0d1c` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x850, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x6a0d1c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x6a0d1c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 804 | `0x6a0d23` | **FLOAT_SUB** | `(unique, 0x100003b9, 4)` | `(unique, 0x100003ad, 4), (unique, 0x1000037d, 4)` | Floating-point subtraction |
| | | | | | |
| 805 | `0x6a0d2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000d9e, 4)` | Load value from memory address |
| 806 | `0x6a0d2f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 807 | `0x6a0d2f` | **CAST** | `(unique, 0x10000d9e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 808 | `0x6a0d32` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 809 | `0x6a0d32` | **INT_ADD** | `(unique, 0x10000da2, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 810 | `0x6a0d32` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000da2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 811 | `0x6a0d36` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| 812 | `0x6a0d36` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x6a0d36` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x6a0d36` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x6a0d36` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x6a0d36` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x879, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x6a0d36` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 818 | `0x6a0d3c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 819 | `0x6a0d3c` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x6a0d3c` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x6a0d3c` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x6a0d3c` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x6a0d3c` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x6a0d3c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x6a0d3c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 826 | `0x6a0d47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 827 | `0x6a0d47` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x6a0d47` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x6a0d47` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x6a0d47` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x6a0d47` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x6a0d47` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x6a0d47` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 834 | `0x6a0d4a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 835 | `0x6a0d4c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 836 | `0x6a0d56` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 837 | `0x6a0d56` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x6a0d56` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x6a0d56` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x6a0d56` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x6a0d56` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x6a0d56` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x6a0d56` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x1c, 4), (const, 0x29, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 844 | `0x6a0d5c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 845 | `0x6a0d5c` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x6a0d5c` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x6a0d5c` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x6a0d5c` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x6a0d5c` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x6a0d5c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x6a0d5c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x1c, 4), (const, 0x2d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 852 | `0x6a0d67` | **CBRANCH** | `` | `(ram, 0x6a0d91, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 853 | `0x6a0d69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000da6, 4)` | Load value from memory address |
| 854 | `0x6a0d69` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 855 | `0x6a0d69` | **CAST** | `(unique, 0x10000da6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 856 | `0x6a0d6c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 857 | `0x6a0d6c` | **INT_ADD** | `(unique, 0x10000daa, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 858 | `0x6a0d6c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 859 | `0x6a0d6c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000daa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 860 | `0x6a0d74` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffc0, 4)` | Load value from memory address |
| 861 | `0x6a0d74` | **FLOAT_SUB** | `(unique, 0x100003cd, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 862 | `0x6a0d76` | **FLOAT_DIV** | `(unique, 0x100003d1, 4)` | `(unique, 0x100003cd, 4), (unique, 0x1000037d, 4)` | Floating-point division |
| | | | | | |
| 863 | `0x6a0d7a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x100003...` | Store value to memory address |
| 864 | `0x6a0d7a` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x6a0d7a` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x6a0d7a` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x6a0d7a` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x6a0d7a` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x6a0d7a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 870 | `0x6a0d84` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0x100003d1, 4)` | Floating-point less-than |
| | | | | | |
| 871 | `0x6a0d87` | **CBRANCH** | `` | `(ram, 0x6a0d91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 872 | `0x6a0d8f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x3f80000...` | Store value to memory address |
| 873 | `0x6a0d8f` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x6a0d8f` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x6a0d8f` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x6a0d8f` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x6a0d8f` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x910, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x6a0d8f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 879 | `0x6a0d91` | **MULTIEQUAL** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (ram, 0x8d31b0, 4), (ram, 0x8d31b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 880 | `0x6a0d91` | **MULTIEQUAL** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (ram, 0x8d31b4, 4), (ram, 0x8d31b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 881 | `0x6a0d91` | **MULTIEQUAL** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (ram, 0x8d31b8, 4), (ram, 0x8d31b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 882 | `0x6a0d91` | **MULTIEQUAL** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (ram, 0x8d31bc, 4), (ram, 0x8d31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 883 | `0x6a0d91` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 884 | `0x6a0d91` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 885 | `0x6a0d9d` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 886 | `0x6a0d9e` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 887 | `0x6a0da1` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 888 | `0x6a0da4` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 889 | `0x6a0da7` | **INT_ADD** | `(unique, 0x10000db2, 4)` | `(unique, 0x10000dae, 4), (const, 0xffffffff, 4)` | Integer addition |
| 890 | `0x6a0da7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 891 | `0x6a0da7` | **CAST** | `(unique, 0x10000dae, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Type cast without changing bit representation |
| 892 | `0x6a0da7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000db2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 893 | `0x6a0db4` | **CBRANCH** | `` | `(ram, 0x6a0cd0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 894 | `0x6a0dbf` | **INT_ADD** | `(unique, 0x10000c6c, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 895 | `0x6a0dbf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 896 | `0x6a0dbf` | **MULTIEQUAL** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (ram, 0x8d31b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 897 | `0x6a0dbf` | **MULTIEQUAL** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (ram, 0x8d31b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 898 | `0x6a0dbf` | **MULTIEQUAL** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (ram, 0x8d31b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 899 | `0x6a0dbf` | **MULTIEQUAL** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (ram, 0x8d31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 900 | `0x6a0dbf` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 901 | `0x6a0dbf` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 902 | `0x6a0dbf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 903 | `0x6a0dbf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 904 | `0x6a0dbf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 905 | `0x6a0dbf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c6c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 906 | `0x6a0dc2` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 907 | `0x6a0dc5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x18, 1)` | Integer equality comparison (==) |
| | | | | | |
| 908 | `0x6a0dc8` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 909 | `0x6a0dd0` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 910 | `0x6a0dd8` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 911 | `0x6a0de0` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 912 | `0x6a0de8` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 913 | `0x6a0df0` | **CBRANCH** | `` | `(ram, 0x6a0e2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 914 | `0x6a0df2` | **INT_ADD** | `(unique, 0x10000cb6, 4)` | `(register, 0x4, 4), (const, 0x48b, 4)` | Integer addition |
| 915 | `0x6a0df2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 916 | `0x6a0df2` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 917 | `0x6a0df2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cb6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 918 | `0x6a0dfc` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer multiplication |
| | | | | | |
| 919 | `0x6a0dff` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000920, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 920 | `0x6a0dff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000cba, 4)` | Load value from memory address |
| 921 | `0x6a0dff` | **PTRSUB** | `(unique, 0x10000920, 4)` | `(const, 0x0, 4), (const, 0xc1cb78, 4)` | Pointer subtraction or struct field offset access |
| 922 | `0x6a0dff` | **CAST** | `(unique, 0x10000cba, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 923 | `0x6a0e05` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000928, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 924 | `0x6a0e05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000cbe, 4)` | Load value from memory address |
| 925 | `0x6a0e05` | **PTRSUB** | `(unique, 0x10000928, 4)` | `(const, 0x0, 4), (const, 0xc1cb7c, 4)` | Pointer subtraction or struct field offset access |
| 926 | `0x6a0e05` | **CAST** | `(unique, 0x10000cbe, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 927 | `0x6a0e0b` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 928 | `0x6a0e0f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000930, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 929 | `0x6a0e0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000cc2, 4)` | Load value from memory address |
| 930 | `0x6a0e0f` | **PTRSUB** | `(unique, 0x10000930, 4)` | `(const, 0x0, 4), (const, 0xc1cb80, 4)` | Pointer subtraction or struct field offset access |
| 931 | `0x6a0e0f` | **CAST** | `(unique, 0x10000cc2, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 932 | `0x6a0e15` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 933 | `0x6a0e19` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000938, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 934 | `0x6a0e19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000cc6, 4)` | Load value from memory address |
| 935 | `0x6a0e19` | **PTRSUB** | `(unique, 0x10000938, 4)` | `(const, 0x0, 4), (const, 0xc1cb84, 4)` | Pointer subtraction or struct field offset access |
| 936 | `0x6a0e19` | **CAST** | `(unique, 0x10000cc6, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 937 | `0x6a0e1f` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 938 | `0x6a0e23` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 939 | `0x6a0e27` | **BRANCH** | `` | `(ram, 0x6a0f0f, 1)` | Unconditional jump to target address |
| | | | | | |
| 940 | `0x6a0e2c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 941 | `0x6a0e2e` | **CBRANCH** | `` | `(ram, 0x6a0f0f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 942 | `0x6a0e36` | **CALL** | `` | `(ram, 0x609560, 8)` | Direct function call |
| 943 | `0x6a0e36` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x130c, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x6a0e36` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x130c, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x6a0e36` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x130c, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x6a0e36` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x130c, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x6a0e36` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x130c, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x6a0e36` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x130c, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x6a0e36` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x130c, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x6a0e36` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x130c, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x6a0e36` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x130c, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x6a0e36` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x130c, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x6a0e36` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x130c, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x6a0e36` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x130c, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x6a0e36` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x130c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 956 | `0x6a0e3d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x53ff70, 8)` | Direct function call |
| 957 | `0x6a0e3d` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x1310, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x6a0e3d` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x1310, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x6a0e3d` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x1310, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x6a0e3d` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x1310, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x6a0e3d` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x1310, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x6a0e3d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1310, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x6a0e3d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1310, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x6a0e3d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1310, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x6a0e3d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1310, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x6a0e3d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1310, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x6a0e3d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1310, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x6a0e3d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1310, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x6a0e3d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1310, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 970 | `0x6a0e42` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 971 | `0x6a0e44` | **CBRANCH** | `` | `(ram, 0x6a0f0f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 972 | `0x6a0e4c` | **CALL** | `` | `(ram, 0x609560, 8)` | Direct function call |
| 973 | `0x6a0e4c` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x131f, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x6a0e4c` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x131f, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x6a0e4c` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x131f, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x6a0e4c` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x131f, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x6a0e4c` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x131f, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x6a0e4c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x131f, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x6a0e4c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x131f, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x6a0e4c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x131f, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x6a0e4c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x131f, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x6a0e4c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x131f, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x6a0e4c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x131f, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x6a0e4c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x131f, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x6a0e4c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x131f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 986 | `0x6a0e53` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fc50, 8)` | Direct function call |
| 987 | `0x6a0e53` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x1323, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x6a0e53` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x1323, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x6a0e53` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x1323, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x6a0e53` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x1323, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x6a0e53` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x1323, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x6a0e53` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1323, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x6a0e53` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1323, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x6a0e53` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1323, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x6a0e53` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1323, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x6a0e53` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1323, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x6a0e53` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1323, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x6a0e53` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1323, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x6a0e53` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1323, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1000 | `0x6a0e58` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 1001 | `0x6a0e69` | **CALL** | `` | `(ram, 0x609560, 8)` | Direct function call |
| 1002 | `0x6a0e69` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x1343, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x6a0e69` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x1343, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x6a0e69` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x1343, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x6a0e69` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x1343, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x6a0e69` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x1343, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x6a0e69` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1343, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x6a0e69` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1343, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x6a0e69` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1343, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x6a0e69` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1343, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x6a0e69` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1343, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x6a0e69` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1343, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x6a0e69` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1343, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x6a0e69` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1343, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1015 | `0x6a0e70` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fc10, 8)` | Direct function call |
| 1016 | `0x6a0e70` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x1347, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x6a0e70` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x1347, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x6a0e70` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x1347, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x6a0e70` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x1347, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x6a0e70` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x1347, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x6a0e70` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1347, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x6a0e70` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1347, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x6a0e70` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1347, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x6a0e70` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1347, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x6a0e70` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1347, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x6a0e70` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1347, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x6a0e70` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1347, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x6a0e70` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1347, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1029 | `0x6a0e75` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 1030 | `0x6a0e7d` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 1031 | `0x6a0e83` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1032 | `0x6a0e85` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1033 | `0x6a0e89` | **INT2FLOAT** | `(unique, 0xba500, 10)` | `(register, 0x0, 4)` | P-code operation |
| 1034 | `0x6a0e89` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1035 | `0x6a0e8d` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 1036 | `0x6a0e8f` | **FLOAT_SQRT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10)` | Floating-point square root |
| | | | | | |
| 1037 | `0x6a0e91` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3fc00000, 4)` | P-code operation |
| 1038 | `0x6a0e91` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1039 | `0x6a0e97` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c000000, 4)` | P-code operation |
| 1040 | `0x6a0e97` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1041 | `0x6a0e9d` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1042 | `0x6a0ea5` | **CALLOTHER** | `(unique, 0x10000c70, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 1043 | `0x6a0ea5` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x10000c70, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1044 | `0x6a0ea7` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x8d31bc, 4)` | P-code operation |
| 1045 | `0x6a0ea7` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 1046 | `0x6a0eaf` | **CALLOTHER** | `(unique, 0x10000c7a, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 1047 | `0x6a0eaf` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000c7a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1048 | `0x6a0eb1` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1049 | `0x6a0eb3` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1050 | `0x6a0eb7` | **CALLOTHER** | `(unique, 0x10000c84, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 1051 | `0x6a0eb7` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000c84, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1052 | `0x6a0eb9` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1053 | `0x6a0ebb` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1054 | `0x6a0ec5` | **FLOAT_NEG** | `(unique, 0x10000412, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 1055 | `0x6a0ecc` | **CALL** | `(unique, 0x10000c8e, 10)` | `(ram, 0x420800, 8), (const, 0x0, 4), (unique, 0x10000412, 4)` | Direct function call |
| 1056 | `0x6a0ecc` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x6a0ecc` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x6a0ecc` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x6a0ecc` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x6a0ecc` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x6a0ecc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x6a0ecc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x6a0ecc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x6a0ecc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x6a0ecc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x6a0ecc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x6a0ecc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x6a0ecc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x6a0ecc` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000c8e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1070 | `0x6a0ed1` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1071 | `0x6a0edc` | **FLOAT_NEG** | `(unique, 0x10000422, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 1072 | `0x6a0ee3` | **CALL** | `(unique, 0x10000c98, 10)` | `(ram, 0x420800, 8), (const, 0x0, 4), (unique, 0x10000422, 4)` | Direct function call |
| 1073 | `0x6a0ee3` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x6a0ee3` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x6a0ee3` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x6a0ee3` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x6a0ee3` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x6a0ee3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x6a0ee3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x6a0ee3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x6a0ee3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x6a0ee3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0xa900, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x6a0ee3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x6a0ee3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x6a0ee3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x6a0ee3` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000c98, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1087 | `0x6a0ee8` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1088 | `0x6a0ef3` | **CALL** | `(unique, 0x10000ca2, 10)` | `(ram, 0x420800, 8), (const, 0x0, 4), (unique, 0xa900, 4)` | Direct function call |
| 1089 | `0x6a0ef3` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x1443, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x6a0ef3` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x1443, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x6a0ef3` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x1443, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x6a0ef3` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x1443, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x6a0ef3` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x1443, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x6a0ef3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1443, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x6a0ef3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1443, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x6a0ef3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1443, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x6a0ef3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1443, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x6a0ef3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1443, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x6a0ef3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0xa900, 4), (const, 0x1443, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x6a0ef3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1443, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x6a0ef3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1443, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x6a0ef3` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000ca2, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1103 | `0x6a0ef8` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1104 | `0x6a0f03` | **CALL** | `(unique, 0x10000cac, 10)` | `(ram, 0x420800, 8), (const, 0x0, 4), (unique, 0xa900, 4)` | Direct function call |
| 1105 | `0x6a0f03` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x145a, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x6a0f03` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x145a, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x6a0f03` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x145a, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x6a0f03` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x145a, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x6a0f03` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x145a, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x6a0f03` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x145a, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x6a0f03` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x145a, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x6a0f03` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x145a, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x6a0f03` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x145a, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x6a0f03` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x145a, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x6a0f03` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x145a, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x6a0f03` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0xa900, 4), (const, 0x145a, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x6a0f03` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x145a, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x6a0f03` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000cac, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1119 | `0x6a0f08` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 1120 | `0x6a0f08` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1121 | `0x6a0f0f` | **MULTIEQUAL** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (ram, 0x8d31b0, 4), (ram, 0x8d31b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1122 | `0x6a0f0f` | **MULTIEQUAL** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (ram, 0x8d31b4, 4), (ram, 0x8d31b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1123 | `0x6a0f0f` | **MULTIEQUAL** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (ram, 0x8d31b8, 4), (ram, 0x8d31b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1124 | `0x6a0f0f` | **MULTIEQUAL** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (ram, 0x8d31bc, 4), (ram, 0x8d31bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 1125 | `0x6a0f0f` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1...` | SSA phi-node: merge values from multiple contro... |
| 1126 | `0x6a0f0f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1127 | `0x6a0f0f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1128 | `0x6a0f0f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1129 | `0x6a0f0f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1130 | `0x6a0f0f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1131 | `0x6a0f0f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1132 | `0x6a0f0f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1133 | `0x6a0f0f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1134 | `0x6a0f11` | **INT_ADD** | `(unique, 0x10000cca, 4)` | `(register, 0x4, 4), (const, 0x86c, 4)` | Integer addition |
| 1135 | `0x6a0f11` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1136 | `0x6a0f11` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1137 | `0x6a0f18` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17100, 2), (const, 0x1f4, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 1138 | `0x6a0f1d` | **CBRANCH** | `` | `(ram, 0x6a10a3, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1139 | `0x6a0f23` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17100, 2), (const, 0x1f8, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 1140 | `0x6a0f28` | **CBRANCH** | `` | `(ram, 0x6a0f32, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1141 | `0x6a0f2a` | **INT_ADD** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 1142 | `0x6a0f2b` | **INT_ADD** | `(unique, 0x10000d2e, 4)` | `(register, 0x4, 4), (const, 0x86c, 4)` | Integer addition |
| 1143 | `0x6a0f2b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 2)` | Store value to memory address |
| 1144 | `0x6a0f2b` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0xa01, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x6a0f2b` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0xa01, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x6a0f2b` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0xa01, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x6a0f2b` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0xa01, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x6a0f2b` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xa01, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x6a0f2b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa01, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x6a0f2b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d2e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1151 | `0x6a0f32` | **MULTIEQUAL** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (ram, 0x8d31b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1152 | `0x6a0f32` | **MULTIEQUAL** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (ram, 0x8d31b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1153 | `0x6a0f32` | **MULTIEQUAL** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (ram, 0x8d31b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1154 | `0x6a0f32` | **MULTIEQUAL** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (ram, 0x8d31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1155 | `0x6a0f32` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 1156 | `0x6a0f32` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1157 | `0x6a0f38` | **FLOAT_SUB** | `(unique, 0x1000044a, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | Floating-point subtraction |
| | | | | | |
| 1158 | `0x6a0f3c` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1159 | `0x6a0f40` | **INT_ADD** | `(unique, 0x10000d32, 4)` | `(register, 0x4, 4), (const, 0x7d4, 4)` | Integer addition |
| 1160 | `0x6a0f40` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d32, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1161 | `0x6a0f46` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1162 | `0x6a0f56` | **FLOAT_SUB** | `(unique, 0x10000456, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | Floating-point subtraction |
| | | | | | |
| 1163 | `0x6a0f5e` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1164 | `0x6a0f60` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6800, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1165 | `0x6a0f60` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1166 | `0x6a0f60` | **MULTIEQUAL** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (ram, 0x8d31b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1167 | `0x6a0f60` | **MULTIEQUAL** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (ram, 0x8d31b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1168 | `0x6a0f60` | **MULTIEQUAL** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (ram, 0x8d31b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1169 | `0x6a0f60` | **MULTIEQUAL** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (ram, 0x8d31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1170 | `0x6a0f60` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 1171 | `0x6a0f60` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1172 | `0x6a0f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1173 | `0x6a0f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1174 | `0x6a0f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1175 | `0x6a0f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1176 | `0x6a0f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1177 | `0x6a0f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x100004ca, 4)` | SSA phi-node: merge values from multiple contro... |
| 1178 | `0x6a0f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1179 | `0x6a0f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1180 | `0x6a0f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1181 | `0x6a0f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1182 | `0x6a0f64` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1183 | `0x6a0f64` | **PTRSUB** | `(unique, 0x100009d8, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 1184 | `0x6a0f64` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100009d8, 4), (unique, 0x10000d36, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1185 | `0x6a0f64` | **CAST** | `(unique, 0x10000d36, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1186 | `0x6a0f70` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 1187 | `0x6a0f73` | **CBRANCH** | `` | `(ram, 0x6a0f7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1188 | `0x6a0f75` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x3f80000...` | Store value to memory address |
| 1189 | `0x6a0f75` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x6a0f75` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x6a0f75` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x6a0f75` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x6a0f75` | **PTRSUB** | `(unique, 0x100009e8, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 1194 | `0x6a0f75` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100009e8, 4), (unique, 0x10000d3a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1195 | `0x6a0f75` | **CAST** | `(unique, 0x10000d3a, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1196 | `0x6a0f7d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1197 | `0x6a0f7d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1198 | `0x6a0f7d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1199 | `0x6a0f7d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1200 | `0x6a0f85` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1201 | `0x6a0f85` | **FLOAT_MULT** | `(unique, 0x1000046e, 4)` | `(unique, 0x1000044a, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1202 | `0x6a0f85` | **PTRSUB** | `(unique, 0x100009f8, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 1203 | `0x6a0f85` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100009f8, 4), (unique, 0x10000d3e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1204 | `0x6a0f85` | **CAST** | `(unique, 0x10000d3e, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1205 | `0x6a0f89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000d42, 4)` | Load value from memory address |
| 1206 | `0x6a0f89` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1207 | `0x6a0f89` | **CAST** | `(unique, 0x10000d42, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1208 | `0x6a0f8e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1209 | `0x6a0f92` | **FLOAT_ADD** | `(unique, 0x10000472, 4)` | `(unique, 0x1000046e, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point addition |
| | | | | | |
| 1210 | `0x6a0f9c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1211 | `0x6a0f9c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0xc, 4), (const, 0x2d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1212 | `0x6a0fa2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 1213 | `0x6a0fa2` | **FLOAT_MULT** | `(unique, 0x1000048e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1214 | `0x6a0fa4` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 1215 | `0x6a0fa4` | **INT_ADD** | `(unique, 0x10000d46, 4)` | `(unique, 0x7100, 4), (register, 0x1c, 4)` | Integer addition |
| 1216 | `0x6a0fa4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1217 | `0x6a0fa4` | **FLOAT_SUB** | `(unique, 0x10000492, 4)` | `(unique, 0xa900, 4), (unique, 0x1000048e, 4)` | Floating-point subtraction |
| 1218 | `0x6a0fa4` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000d46, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1219 | `0x6a0fac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100004...` | Store value to memory address |
| 1220 | `0x6a0fac` | **PTRSUB** | `(unique, 0x10000b1d, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 1221 | `0x6a0fac` | **INT_ADD** | `(unique, 0x10000b6d, 4)` | `(unique, 0x10000d4a, 4), (const, 0x4, 4)` | Integer addition |
| 1222 | `0x6a0fac` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000b1d, 4), (unique, 0x10000b6d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1223 | `0x6a0fac` | **CAST** | `(unique, 0x10000d4a, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1224 | `0x6a0fb0` | **CALL** | `` | `(ram, 0x4c7d20, 8), (stack, 0xffffffffffffffb0, 4), (uniq...` | Direct function call |
| 1225 | `0x6a0fb0` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x6a0fb0` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x6a0fb0` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x6a0fb0` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x6a0fb0` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xaec, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x6a0fb0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x6a0fb0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x6a0fb0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x6a0fb0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x6a0fb0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x6a0fb0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x6a0fb0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x6a0fb0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1238 | `0x6a0fbd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1239 | `0x6a0fbd` | **FLOAT_MULT** | `(unique, 0x100004a6, 4)` | `(unique, 0x10000456, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1240 | `0x6a0fbd` | **PTRSUB** | `(unique, 0x10000a24, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 1241 | `0x6a0fbd` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000a24, 4), (unique, 0x10000d4e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1242 | `0x6a0fbd` | **CAST** | `(unique, 0x10000d4e, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1243 | `0x6a0fc5` | **FLOAT_ADD** | `(unique, 0x100004aa, 4)` | `(unique, 0x100004a6, 4), (stack, 0xffffffffffffffac, 4)` | Floating-point addition |
| | | | | | |
| 1244 | `0x6a0fc9` | **FLOAT_ADD** | `(unique, 0x100004ae, 4)` | `(unique, 0x100004aa, 4), (stack, 0xffffffffffffffdc, 4)` | Floating-point addition |
| | | | | | |
| 1245 | `0x6a0fd1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000d52, 4)` | Load value from memory address |
| 1246 | `0x6a0fd1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1247 | `0x6a0fd1` | **CAST** | `(unique, 0x10000d52, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1248 | `0x6a0fd8` | **INT_ADD** | `(unique, 0x10000d56, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| 1249 | `0x6a0fd8` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000d56, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1250 | `0x6a0fda` | **FLOAT_ADD** | `(unique, 0x100004c2, 4)` | `(unique, 0x10000472, 4), (unique, 0x10000083, 4)` | Floating-point addition |
| | | | | | |
| 1251 | `0x6a0fde` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (stack, 0xffffffff...` | Store value to memory address |
| 1252 | `0x6a0fde` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x6a0fde` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x6a0fde` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x6a0fde` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x6a0fde` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x6a0fde` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1258 | `0x6a0fe4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1259 | `0x6a0fe4` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0xb41, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x6a0fe4` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0xb41, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x6a0fe4` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0xb41, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x6a0fe4` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0xb41, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x6a0fe4` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xb41, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x6a0fe4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb41, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x6a0fe4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1266 | `0x6a0feb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 1267 | `0x6a0feb` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0xb47, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x6a0feb` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0xb47, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x6a0feb` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0xb47, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x6a0feb` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0xb47, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x6a0feb` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xb47, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x6a0feb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb47, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x6a0feb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1274 | `0x6a0ff2` | **FLOAT_SUB** | `(unique, 0x100004ca, 4)` | `(unique, 0x100004ae, 4), (unique, 0x100004c2, 4)` | Floating-point subtraction |
| | | | | | |
| 1275 | `0x6a0ff8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000d5a, 4)` | Load value from memory address |
| 1276 | `0x6a0ff8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1277 | `0x6a0ff8` | **CAST** | `(unique, 0x10000d5a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1278 | `0x6a0fff` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 1279 | `0x6a1002` | **INT_ADD** | `(unique, 0x10000d5e, 4)` | `(unique, 0x6c00, 4), (const, 0x18, 4)` | Integer addition |
| 1280 | `0x6a1002` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1281 | `0x6a1002` | **FLOAT_SUB** | `(unique, 0x10000522, 4)` | `(unique, 0x100004ca, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1282 | `0x6a1002` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d5e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1283 | `0x6a1007` | **FLOAT_ABS** | `(unique, 0x1000053e, 4)` | `(unique, 0x10000522, 4)` | Floating-point absolute value |
| | | | | | |
| 1284 | `0x6a100d` | **FLOAT_ABS** | `(unique, 0x1000055e, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Floating-point absolute value |
| | | | | | |
| 1285 | `0x6a1013` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000055e, 4), (unique, 0x1000053e, 4)` | Floating-point less-than |
| | | | | | |
| 1286 | `0x6a101a` | **CBRANCH** | `` | `(ram, 0x6a1022, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1287 | `0x6a1020` | **BRANCH** | `` | `(ram, 0x6a1024, 1)` | Unconditional jump to target address |
| 1288 | `0x6a1020` | **COPY** | `(unique, 0x10000b9e, 4)` | `(unique, 0x10000522, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1289 | `0x6a1024` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000b9e, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1290 | `0x6a1028` | **INT_ADD** | `(unique, 0x10000d62, 4)` | `(unique, 0x6c00, 4), (const, 0x10, 4)` | Integer addition |
| 1291 | `0x6a1028` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000d62, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1292 | `0x6a102b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (stack, 0xffffffff...` | Store value to memory address |
| 1293 | `0x6a102b` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0xbe2, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x6a102b` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0xbe2, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x6a102b` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0xbe2, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x6a102b` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0xbe2, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x6a102b` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xbe2, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x6a102b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbe2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1299 | `0x6a1031` | **INT_ADD** | `(unique, 0x10000d66, 4)` | `(unique, 0x6c00, 4), (const, 0x14, 4)` | Integer addition |
| 1300 | `0x6a1031` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1301 | `0x6a1031` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x6a1031` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x6a1031` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x6a1031` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x6a1031` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x6a1031` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x6a1031` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d66, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1308 | `0x6a103c` | **INT_ADD** | `(unique, 0x10000d6a, 4)` | `(unique, 0x6c00, 4), (const, 0x18, 4)` | Integer addition |
| 1309 | `0x6a103c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 1310 | `0x6a103c` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x6a103c` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x6a103c` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x6a103c` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x6a103c` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x6a103c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x6a103c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d6a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1317 | `0x6a103f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100004...` | Store value to memory address |
| 1318 | `0x6a103f` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0xbf5, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x6a103f` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0xbf5, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x6a103f` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0xbf5, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x6a103f` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0xbf5, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x6a103f` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xbf5, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x6a103f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbf5, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x6a103f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0xc, 4), (const, 0x2d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1325 | `0x6a1045` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 1326 | `0x6a1047` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100004...` | Store value to memory address |
| 1327 | `0x6a1047` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x6a1047` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x6a1047` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x6a1047` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x6a1047` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x6a1047` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x6a1047` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0xc, 4), (const, 0x29, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1334 | `0x6a104d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 1335 | `0x6a1058` | **CBRANCH** | `` | `(ram, 0x6a1083, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1336 | `0x6a105a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000d6e, 4)` | Load value from memory address |
| 1337 | `0x6a105a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1338 | `0x6a105a` | **CAST** | `(unique, 0x10000d6e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1339 | `0x6a105d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 1340 | `0x6a105d` | **INT_ADD** | `(unique, 0x10000d72, 4)` | `(unique, 0x7100, 4), (register, 0x1c, 4)` | Integer addition |
| 1341 | `0x6a105d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1342 | `0x6a105d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000d72, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1343 | `0x6a1065` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1344 | `0x6a1065` | **FLOAT_SUB** | `(unique, 0x1000050a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1345 | `0x6a1065` | **PTRSUB** | `(unique, 0x10000b31, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 1346 | `0x6a1065` | **INT_ADD** | `(unique, 0x10000b75, 4)` | `(unique, 0x10000d76, 4), (const, 0x4, 4)` | Integer addition |
| 1347 | `0x6a1065` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000b31, 4), (unique, 0x10000b75, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1348 | `0x6a1065` | **CAST** | `(unique, 0x10000d76, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1349 | `0x6a1069` | **FLOAT_DIV** | `(unique, 0x100004fe, 4)` | `(unique, 0x1000050a, 4), (unique, 0x100004c2, 4)` | Floating-point division |
| | | | | | |
| 1350 | `0x6a106b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (unique, 0x100004f...` | Store value to memory address |
| 1351 | `0x6a106b` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0xc53, 4)` | Indirect effect: value implicitly modified thro... |
| 1352 | `0x6a106b` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0xc53, 4)` | Indirect effect: value implicitly modified thro... |
| 1353 | `0x6a106b` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0xc53, 4)` | Indirect effect: value implicitly modified thro... |
| 1354 | `0x6a106b` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0xc53, 4)` | Indirect effect: value implicitly modified thro... |
| 1355 | `0x6a106b` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xc53, 4)` | Indirect effect: value implicitly modified thro... |
| 1356 | `0x6a106b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1357 | `0x6a1075` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0x100004fe, 4)` | Floating-point less-than |
| | | | | | |
| 1358 | `0x6a1078` | **CBRANCH** | `` | `(ram, 0x6a1085, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1359 | `0x6a107f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (const, 0x3f800000...` | Store value to memory address |
| 1360 | `0x6a107f` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1361 | `0x6a107f` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1362 | `0x6a107f` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1363 | `0x6a107f` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1364 | `0x6a107f` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1365 | `0x6a107f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1366 | `0x6a1081` | **BRANCH** | `` | `(ram, 0x6a1085, 1)` | Unconditional jump to target address |
| | | | | | |
| 1367 | `0x6a1085` | **INT_ADD** | `(unique, 0x10000d7e, 4)` | `(unique, 0x10000d7a, 4), (const, 0x1, 4)` | Integer addition |
| 1368 | `0x6a1085` | **MULTIEQUAL** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (ram, 0x8d31b0, 4), (ram, 0x8d31b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1369 | `0x6a1085` | **MULTIEQUAL** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (ram, 0x8d31b4, 4), (ram, 0x8d31b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1370 | `0x6a1085` | **MULTIEQUAL** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (ram, 0x8d31b8, 4), (ram, 0x8d31b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1371 | `0x6a1085` | **MULTIEQUAL** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (ram, 0x8d31bc, 4), (ram, 0x8d31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1372 | `0x6a1085` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 1373 | `0x6a1085` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1374 | `0x6a1085` | **CAST** | `(unique, 0x10000d7a, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Type cast without changing bit representation |
| 1375 | `0x6a1085` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000d7e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1376 | `0x6a108d` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 1377 | `0x6a1090` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1378 | `0x6a1093` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1379 | `0x6a1093` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1380 | `0x6a1098` | **CBRANCH** | `` | `(ram, 0x6a0f60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1381 | `0x6a10a7` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 1382 | `0x6a10b2` | **CBRANCH** | `` | `(ram, 0x6a111b, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1383 | `0x6a10b8` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 1384 | `0x6a10c3` | **CBRANCH** | `` | `(ram, 0x6a111b, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1385 | `0x6a10c9` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 1386 | `0x6a10d4` | **CBRANCH** | `` | `(ram, 0x6a111b, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1387 | `0x6a10da` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 1388 | `0x6a10e5` | **CBRANCH** | `` | `(ram, 0x6a111b, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1389 | `0x6a10e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1390 | `0x6a10ea` | **CBRANCH** | `` | `(ram, 0x6a1149, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1391 | `0x6a10ec` | **INT_ADD** | `(unique, 0x10000cd2, 4)` | `(register, 0x4, 4), (const, 0x48b, 4)` | Integer addition |
| 1392 | `0x6a10ec` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1393 | `0x6a10ec` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 1394 | `0x6a10ec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cd2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1395 | `0x6a10f6` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer multiplication |
| | | | | | |
| 1396 | `0x6a10f9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000900, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1397 | `0x6a10f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000cd6, 4)` | Load value from memory address |
| 1398 | `0x6a10f9` | **PTRSUB** | `(unique, 0x10000900, 4)` | `(const, 0x0, 4), (const, 0xc1cb70, 4)` | Pointer subtraction or struct field offset access |
| 1399 | `0x6a10f9` | **CAST** | `(unique, 0x10000cd6, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1400 | `0x6a10ff` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000918, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1401 | `0x6a10ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000cda, 4)` | Load value from memory address |
| 1402 | `0x6a10ff` | **PTRSUB** | `(unique, 0x10000918, 4)` | `(const, 0x0, 4), (const, 0xc1cb74, 4)` | Pointer subtraction or struct field offset access |
| 1403 | `0x6a10ff` | **CAST** | `(unique, 0x10000cda, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1404 | `0x6a1111` | **FLOAT_SUB** | `(unique, 0x100005a2, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 1405 | `0x6a1119` | **BRANCH** | `` | `(ram, 0x6a1149, 1)` | Unconditional jump to target address |
| | | | | | |
| 1406 | `0x6a111b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1407 | `0x6a111e` | **CBRANCH** | `` | `(ram, 0x6a1140, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1408 | `0x6a1120` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1409 | `0x6a1128` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1410 | `0x6a1130` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1411 | `0x6a1138` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1412 | `0x6a1140` | **INT_ADD** | `(unique, 0x10000cce, 4)` | `(register, 0x4, 4), (const, 0x86c, 4)` | Integer addition |
| 1413 | `0x6a1140` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3c, 2)` | Store value to memory address |
| 1414 | `0x6a1140` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x12fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1415 | `0x6a1140` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x12fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x6a1140` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x12fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x6a1140` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x12fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x6a1140` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x12fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x6a1140` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x12fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x6a1140` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1421 | `0x6a1140` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1422 | `0x6a1140` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1423 | `0x6a1140` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1424 | `0x6a1140` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1425 | `0x6a1149` | **MULTIEQUAL** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (ram, 0x8d31b0, 4), (ram, 0x8d31b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1426 | `0x6a1149` | **MULTIEQUAL** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (ram, 0x8d31b4, 4), (ram, 0x8d31b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1427 | `0x6a1149` | **MULTIEQUAL** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (ram, 0x8d31b8, 4), (ram, 0x8d31b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1428 | `0x6a1149` | **MULTIEQUAL** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (ram, 0x8d31bc, 4), (ram, 0x8d31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1429 | `0x6a1149` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 1430 | `0x6a1149` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1431 | `0x6a1149` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (unique, 0x17200, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1432 | `0x6a1149` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (unique, 0x17200, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1433 | `0x6a1149` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x100005a2, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1434 | `0x6a1149` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1435 | `0x6a1149` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1436 | `0x6a1149` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1437 | `0x6a1149` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1438 | `0x6a114d` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1439 | `0x6a114f` | **FLOAT_SUB** | `(unique, 0x100005ae, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | Floating-point subtraction |
| | | | | | |
| 1440 | `0x6a1153` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1441 | `0x6a1157` | **INT_ADD** | `(unique, 0x10000cde, 4)` | `(register, 0x4, 4), (const, 0x7d4, 4)` | Integer addition |
| 1442 | `0x6a1157` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cde, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1443 | `0x6a115d` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1444 | `0x6a116d` | **FLOAT_SUB** | `(unique, 0x100005ba, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | Floating-point subtraction |
| | | | | | |
| 1445 | `0x6a1175` | **BRANCH** | `` | `(ram, 0x6a1180, 1)` | Unconditional jump to target address |
| | | | | | |
| 1446 | `0x6a1180` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6800, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1447 | `0x6a1180` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1448 | `0x6a1180` | **MULTIEQUAL** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (ram, 0x8d31b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1449 | `0x6a1180` | **MULTIEQUAL** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (ram, 0x8d31b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1450 | `0x6a1180` | **MULTIEQUAL** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (ram, 0x8d31b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1451 | `0x6a1180` | **MULTIEQUAL** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (ram, 0x8d31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1452 | `0x6a1180` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 1453 | `0x6a1180` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1454 | `0x6a1180` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1455 | `0x6a1180` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1456 | `0x6a1180` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1457 | `0x6a1180` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1458 | `0x6a1180` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1459 | `0x6a1180` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x1000062e, 4)` | SSA phi-node: merge values from multiple contro... |
| 1460 | `0x6a1180` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1461 | `0x6a1180` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1462 | `0x6a1180` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1463 | `0x6a1180` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1464 | `0x6a1184` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1465 | `0x6a1184` | **PTRSUB** | `(unique, 0x10000a64, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 1466 | `0x6a1184` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000a64, 4), (unique, 0x10000ce2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1467 | `0x6a1184` | **CAST** | `(unique, 0x10000ce2, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1468 | `0x6a1190` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 1469 | `0x6a1193` | **CBRANCH** | `` | `(ram, 0x6a119d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1470 | `0x6a1195` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x3f80000...` | Store value to memory address |
| 1471 | `0x6a1195` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x10ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x6a1195` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x10ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x6a1195` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x10ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x6a1195` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x6a1195` | **PTRSUB** | `(unique, 0x10000a74, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 1476 | `0x6a1195` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000a74, 4), (unique, 0x10000ce6, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1477 | `0x6a1195` | **CAST** | `(unique, 0x10000ce6, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1478 | `0x6a119d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1479 | `0x6a119d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1480 | `0x6a119d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1481 | `0x6a119d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1482 | `0x6a11a5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1483 | `0x6a11a5` | **FLOAT_MULT** | `(unique, 0x100005d2, 4)` | `(unique, 0x100005ae, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1484 | `0x6a11a5` | **PTRSUB** | `(unique, 0x10000a84, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 1485 | `0x6a11a5` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000a84, 4), (unique, 0x10000cea, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1486 | `0x6a11a5` | **CAST** | `(unique, 0x10000cea, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1487 | `0x6a11a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000cee, 4)` | Load value from memory address |
| 1488 | `0x6a11a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1489 | `0x6a11a9` | **CAST** | `(unique, 0x10000cee, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1490 | `0x6a11ae` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1491 | `0x6a11b2` | **FLOAT_ADD** | `(unique, 0x100005d6, 4)` | `(unique, 0x100005d2, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point addition |
| | | | | | |
| 1492 | `0x6a11bc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1493 | `0x6a11bc` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0xc, 4), (const, 0x2d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1494 | `0x6a11c2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 1495 | `0x6a11c2` | **FLOAT_MULT** | `(unique, 0x100005f2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1496 | `0x6a11c4` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 1497 | `0x6a11c4` | **INT_ADD** | `(unique, 0x10000cf2, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 1498 | `0x6a11c4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1499 | `0x6a11c4` | **FLOAT_SUB** | `(unique, 0x100005f6, 4)` | `(unique, 0xa900, 4), (unique, 0x100005f2, 4)` | Floating-point subtraction |
| 1500 | `0x6a11c4` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000cf2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1501 | `0x6a11cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100005...` | Store value to memory address |
| 1502 | `0x6a11cc` | **PTRSUB** | `(unique, 0x10000b4d, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 1503 | `0x6a11cc` | **INT_ADD** | `(unique, 0x10000b7d, 4)` | `(unique, 0x10000cf6, 4), (const, 0x4, 4)` | Integer addition |
| 1504 | `0x6a11cc` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000b4d, 4), (unique, 0x10000b7d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1505 | `0x6a11cc` | **CAST** | `(unique, 0x10000cf6, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1506 | `0x6a11d0` | **CALL** | `` | `(ram, 0x4c7d20, 8), (stack, 0xffffffffffffffb4, 4), (uniq...` | Direct function call |
| 1507 | `0x6a11d0` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x110e, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x6a11d0` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x110e, 4)` | Indirect effect: value implicitly modified thro... |
| 1509 | `0x6a11d0` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x110e, 4)` | Indirect effect: value implicitly modified thro... |
| 1510 | `0x6a11d0` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x110e, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x6a11d0` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x110e, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x6a11d0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x110e, 4)` | Indirect effect: value implicitly modified thro... |
| 1513 | `0x6a11d0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x110e, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x6a11d0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x110e, 4)` | Indirect effect: value implicitly modified thro... |
| 1515 | `0x6a11d0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x110e, 4)` | Indirect effect: value implicitly modified thro... |
| 1516 | `0x6a11d0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x110e, 4)` | Indirect effect: value implicitly modified thro... |
| 1517 | `0x6a11d0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x110e, 4)` | Indirect effect: value implicitly modified thro... |
| 1518 | `0x6a11d0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x110e, 4)` | Indirect effect: value implicitly modified thro... |
| 1519 | `0x6a11d0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x110e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |

---

[Next part →](pcode_3.md)