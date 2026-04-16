_Part 2 of 2_ | [Previous part](pcode.md)

---

| 717 | `0x5e9148` | **CBRANCH** | `` | `(ram, 0x5e9152, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 718 | `0x5e914a` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer addition |
| | | | | | |
| 719 | `0x5e914c` | **INT_ADD** | `(unique, 0x100006d7, 4)` | `(unique, 0x17200, 4), (const, 0x8c, 4)` | Integer addition |
| 720 | `0x5e914c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 721 | `0x5e914c` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x5e914c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x5e914c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x5e914c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x5e914c` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x5e914c` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x5e914c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 728 | `0x5e9152` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100006db, 4)` | Load value from memory address |
| 729 | `0x5e9152` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 730 | `0x5e9152` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 731 | `0x5e9152` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x5e9152` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x5e9152` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x5e9152` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1...` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x5e9152` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4), (ram, 0xc40400, 4...` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x5e9152` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 737 | `0x5e9152` | **CAST** | `(unique, 0x100006db, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 738 | `0x5e9159` | **CBRANCH** | `` | `(ram, 0x5e919e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 739 | `0x5e9160` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 740 | `0x5e9162` | **CBRANCH** | `` | `(ram, 0x5e919e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 741 | `0x5e9164` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 742 | `0x5e9164` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x15a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 743 | `0x5e916a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 744 | `0x5e916c` | **CBRANCH** | `` | `(ram, 0x5e919e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 745 | `0x5e916e` | **INT_ADD** | `(unique, 0x100006df, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 746 | `0x5e916e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 747 | `0x5e916e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 748 | `0x5e9171` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 749 | `0x5e9174` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000268, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 750 | `0x5e9174` | **INT_AND** | `(unique, 0x10000268, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 751 | `0x5e9177` | **CBRANCH** | `` | `(ram, 0x5e918d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 752 | `0x5e9179` | **INT_ADD** | `(unique, 0x100006e3, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 753 | `0x5e9179` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 754 | `0x5e9179` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 755 | `0x5e917c` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 756 | `0x5e917f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 757 | `0x5e9182` | **CBRANCH** | `` | `(ram, 0x5e919e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 758 | `0x5e9184` | **INT_ADD** | `(unique, 0x100006e7, 4)` | `(unique, 0x17200, 4), (const, 0x594, 4)` | Integer addition |
| 759 | `0x5e9184` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 760 | `0x5e9184` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 761 | `0x5e9184` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 762 | `0x5e918b` | **CBRANCH** | `` | `(ram, 0x5e919e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 763 | `0x5e918d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 764 | `0x5e918d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 765 | `0x5e9191` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Bitwise OR |
| | | | | | |
| 766 | `0x5e9194` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 767 | `0x5e9194` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x5e9194` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x5e9194` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x5e9194` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x5e9194` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x5e9194` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 773 | `0x5e919d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 774 | `0x5e919d` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 775 | `0x5e919d` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 776 | `0x5e919d` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 777 | `0x5e919d` | **COPY** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1)` | Direct copy/assignment of a value |
| 778 | `0x5e919d` | **COPY** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 779 | `0x5e91a4` | **CALL** | `` | `(ram, 0x6073a0, 8)` | Direct function call |
| 780 | `0x5e91a4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x5e91a4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x5e91a4` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x5e91a4` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x5e91a4` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x5e91a4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x5e91a4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x5e91a4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 788 | `0x5e91a9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100006eb, 4)` | Load value from memory address |
| 789 | `0x5e91a9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 790 | `0x5e91a9` | **CAST** | `(unique, 0x100006eb, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 791 | `0x5e91af` | **INT_AND** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 792 | `0x5e91af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 793 | `0x5e91b2` | **CBRANCH** | `` | `(ram, 0x5e920d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 794 | `0x5e91b4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 795 | `0x5e91b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 796 | `0x5e91bf` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3e800000, 4), (unique, 0x100006ef, 4)` | Floating-point less-than |
| 797 | `0x5e91bf` | **CAST** | `(unique, 0x100006ef, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 798 | `0x5e91c2` | **CBRANCH** | `` | `(ram, 0x5e920d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 799 | `0x5e91c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 800 | `0x5e91c4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x120, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 801 | `0x5e91ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 802 | `0x5e91cc` | **CBRANCH** | `` | `(ram, 0x5e91d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 803 | `0x5e91ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3e80000...` | Store value to memory address |
| 804 | `0x5e91ce` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x5e91ce` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x5e91ce` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x5e91ce` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x5e91ce` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x5e91ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 810 | `0x5e91d5` | **BRANCH** | `` | `(ram, 0x5e920d, 1)` | Unconditional jump to target address |
| | | | | | |
| 811 | `0x5e91dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 812 | `0x5e91e6` | **CALL** | `(unique, 0x100006f3, 10)` | `(ram, 0x822130, 8)` | Direct function call |
| 813 | `0x5e91e6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xaf7, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x5e91e6` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xaf7, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x5e91e6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xaf7, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x5e91e6` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0xaf7, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x5e91e6` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0xaf7, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x5e91e6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaf7, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x5e91e6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaf7, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x5e91e6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xaf7, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x5e91e6` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100006f3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 822 | `0x5e91ec` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 823 | `0x5e91ef` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 824 | `0x5e91f5` | **CALL** | `(unique, 0x100006fd, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7600, 4), (unique, 0x6600,...` | Direct function call |
| 825 | `0x5e91f5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xb0f, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x5e91f5` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xb0f, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x5e91f5` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb0f, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x5e91f5` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0xb0f, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x5e91f5` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0xb0f, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x5e91f5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb0f, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x5e91f5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb0f, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x5e91f5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb0f, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x5e91f5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 834 | `0x5e91fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 835 | `0x5e91fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 836 | `0x5e91fc` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x5e91fc` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x5e91fc` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x5e91fc` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0xb13, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x5e91fc` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 841 | `0x5e91fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 842 | `0x5e91fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 843 | `0x5e9201` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 844 | `0x5e9201` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xb19, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x5e9201` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xb19, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x5e9201` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb19, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x5e9201` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0xb19, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x5e9201` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0xb19, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x5e9201` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 850 | `0x5e9204` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 851 | `0x5e9204` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 852 | `0x5e920a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 853 | `0x5e920a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x5e920a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x5e920a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x5e920a` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x5e920a` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x5e920a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 859 | `0x5e920d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 860 | `0x5e920d` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 861 | `0x5e920d` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 862 | `0x5e920d` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 863 | `0x5e920d` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1...` | SSA phi-node: merge values from multiple contro... |
| 864 | `0x5e920d` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4), (ram, 0xc40400, 4...` | SSA phi-node: merge values from multiple contro... |
| 865 | `0x5e920d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 866 | `0x5e920d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 867 | `0x5e920d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 868 | `0x5e920d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x166, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 869 | `0x5e9213` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 870 | `0x5e9215` | **CBRANCH** | `` | `(ram, 0x5e92b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 871 | `0x5e921b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 872 | `0x5e921e` | **CBRANCH** | `` | `(ram, 0x5e92b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 873 | `0x5e9224` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 874 | `0x5e9226` | **CBRANCH** | `` | `(ram, 0x5e92b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 875 | `0x5e922c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 876 | `0x5e922c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 877 | `0x5e922f` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000701, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 878 | `0x5e922f` | **CAST** | `(unique, 0x10000701, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 879 | `0x5e923a` | **CBRANCH** | `` | `(ram, 0x5e92b8, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 880 | `0x5e923c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 881 | `0x5e923c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 882 | `0x5e923f` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000705, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 883 | `0x5e923f` | **CAST** | `(unique, 0x10000705, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 884 | `0x5e924a` | **CBRANCH** | `` | `(ram, 0x5e92b8, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 885 | `0x5e924c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 886 | `0x5e924c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 887 | `0x5e924f` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000709, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 888 | `0x5e924f` | **CAST** | `(unique, 0x10000709, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 889 | `0x5e925a` | **CBRANCH** | `` | `(ram, 0x5e92b8, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 890 | `0x5e925c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 891 | `0x5e925c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x14d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 892 | `0x5e9262` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 893 | `0x5e9265` | **CBRANCH** | `` | `(ram, 0x5e926b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 894 | `0x5e9267` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 895 | `0x5e9269` | **CBRANCH** | `` | `(ram, 0x5e92b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 896 | `0x5e926b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 897 | `0x5e926b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x136, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 898 | `0x5e9271` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000070d, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 899 | `0x5e9271` | **CAST** | `(unique, 0x1000070d, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 900 | `0x5e927c` | **CBRANCH** | `` | `(ram, 0x5e92b8, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 901 | `0x5e927e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 902 | `0x5e927e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x137, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 903 | `0x5e9284` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000711, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 904 | `0x5e9284` | **CAST** | `(unique, 0x10000711, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 905 | `0x5e928f` | **CBRANCH** | `` | `(ram, 0x5e92b8, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 906 | `0x5e9291` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 907 | `0x5e9291` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x29, 4)` | Integer equality comparison (==) |
| 908 | `0x5e9291` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x14c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 909 | `0x5e9298` | **CBRANCH** | `` | `(ram, 0x5e92b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 910 | `0x5e929a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 911 | `0x5e929a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 912 | `0x5e92a0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002c9, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 913 | `0x5e92a0` | **INT_AND** | `(unique, 0x100002c9, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 914 | `0x5e92a3` | **CBRANCH** | `` | `(ram, 0x5e92b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 915 | `0x5e92a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 916 | `0x5e92a5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x15a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 917 | `0x5e92ab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 918 | `0x5e92ad` | **CBRANCH** | `` | `(ram, 0x5e92b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 919 | `0x5e92b1` | **CALL** | `` | `(ram, 0x5433b0, 8)` | Direct function call |
| 920 | `0x5e92b1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x5e92b1` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x5e92b1` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x5e92b1` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x5e92b1` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x5e92b1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x5e92b1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x5e92b1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 928 | `0x5e92b6` | **BRANCH** | `` | `(ram, 0x5e92bf, 1)` | Unconditional jump to target address |
| | | | | | |
| 929 | `0x5e92ba` | **CALL** | `` | `(ram, 0x5485e0, 8)` | Direct function call |
| 930 | `0x5e92ba` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x5e92ba` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x5e92ba` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x5e92ba` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0xadc, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x5e92ba` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x5e92ba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x5e92ba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x5e92ba` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 938 | `0x5e92bf` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 939 | `0x5e92bf` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 940 | `0x5e92bf` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 941 | `0x5e92bf` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 942 | `0x5e92bf` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4)` | SSA phi-node: merge values from multiple contro... |
| 943 | `0x5e92bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 944 | `0x5e92bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 945 | `0x5e92bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 946 | `0x5e92c1` | **CALL** | `` | `(ram, 0x5e8910, 8)` | Direct function call |
| 947 | `0x5e92c1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x5e92c1` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x5e92c1` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x5e92c1` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x5e92c1` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x5e92c1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x5e92c1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x5e92c1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 955 | `0x5e92c8` | **CALL** | `` | `(ram, 0x5e57f0, 8)` | Direct function call |
| 956 | `0x5e92c8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x5e92c8` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x5e92c8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x5e92c8` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x5e92c8` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x5e92c8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x5e92c8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x5e92c8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 964 | `0x5e92cd` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 965 | `0x5e92cd` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffef7fff, 4)` | Bitwise AND |
| 966 | `0x5e92cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 967 | `0x5e92cd` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x5e92cd` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x5e92cd` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x5e92cd` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x5e92cd` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x5e92cd` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 973 | `0x5e92dd` | **CALL** | `` | `(ram, 0x608260, 8)` | Direct function call |
| 974 | `0x5e92dd` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x5e92dd` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x5e92dd` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x5e92dd` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x5e92dd` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x5e92dd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x5e92dd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x5e92dd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 982 | `0x5e92e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 983 | `0x5e92e2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x37, 4)` | Integer inequality comparison (!=) |
| 984 | `0x5e92e2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x14c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 985 | `0x5e92e9` | **CBRANCH** | `` | `(ram, 0x5e92f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 986 | `0x5e92ed` | **CALL** | `` | `(ram, 0x5e4c50, 8)` | Direct function call |
| 987 | `0x5e92ed` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x5e92ed` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x5e92ed` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x5e92ed` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x5e92ed` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x5e92ed` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x5e92ed` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x5e92ed` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 995 | `0x5e92f2` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 996 | `0x5e92f2` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 997 | `0x5e92f2` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 998 | `0x5e92f2` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 999 | `0x5e92f2` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4)` | SSA phi-node: merge values from multiple contro... |
| 1000 | `0x5e92f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1001 | `0x5e92f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1002 | `0x5e92f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1003 | `0x5e92f4` | **CALL** | `` | `(ram, 0x5e1b10, 8)` | Direct function call |
| 1004 | `0x5e92f4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x5e92f4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x5e92f4` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x5e92f4` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x5e92f4` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x5e92f4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x5e92f4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x5e92f4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1012 | `0x5e92f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1013 | `0x5e92fd` | **INT_ADD** | `(unique, 0x10000715, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 1014 | `0x5e92fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1015 | `0x5e92fd` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 1016 | `0x5e92fd` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x5e92fd` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x5e92fd` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x5e92fd` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x5e92fd` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x5e92fd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x5e92fd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x5e92fd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x5e92fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000715, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1025 | `0x5e9300` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1026 | `0x5e9300` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1027 | `0x5e9306` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1028 | `0x5e9306` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1029 | `0x5e930c` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfff0ffff, 4)` | Bitwise AND |
| | | | | | |
| 1030 | `0x5e9312` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0x40000, 4)` | Bitwise AND |
| 1031 | `0x5e9312` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1032 | `0x5e9317` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 1033 | `0x5e9317` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x5e9317` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x5e9317` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x5e9317` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x5e9317` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x5e9317` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1039 | `0x5e931d` | **CBRANCH** | `` | `(ram, 0x5e932d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1040 | `0x5e931f` | **INT_ADD** | `(unique, 0x1000071d, 4)` | `(unique, 0x10000719, 4), (const, 0x72f, 4)` | Integer addition |
| 1041 | `0x5e931f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1042 | `0x5e931f` | **CAST** | `(unique, 0x10000719, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1043 | `0x5e931f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000071d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1044 | `0x5e9325` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1045 | `0x5e9327` | **CBRANCH** | `` | `(ram, 0x5e9473, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1046 | `0x5e932d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56d230, 8)` | Direct function call |
| 1047 | `0x5e932d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x818, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x5e932d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x818, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x5e932d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x818, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x5e932d` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x818, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x5e932d` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x818, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x5e932d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x818, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x5e932d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x818, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x5e932d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x818, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1055 | `0x5e9332` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1056 | `0x5e9334` | **CBRANCH** | `` | `(ram, 0x5e9473, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1057 | `0x5e933a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1058 | `0x5e933a` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 1059 | `0x5e933a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1060 | `0x5e933a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1061 | `0x5e9340` | **CBRANCH** | `` | `(ram, 0x5e9473, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1062 | `0x5e9346` | **INT_ADD** | `(unique, 0x10000725, 4)` | `(unique, 0x10000721, 4), (const, 0x72f, 4)` | Integer addition |
| 1063 | `0x5e9346` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1064 | `0x5e9346` | **CAST** | `(unique, 0x10000721, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1065 | `0x5e9346` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000725, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1066 | `0x5e934c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1067 | `0x5e934e` | **CBRANCH** | `` | `(ram, 0x5e9358, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1068 | `0x5e9350` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer addition |
| | | | | | |
| 1069 | `0x5e9352` | **INT_ADD** | `(unique, 0x1000072d, 4)` | `(unique, 0x10000729, 4), (const, 0x72f, 4)` | Integer addition |
| 1070 | `0x5e9352` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 1071 | `0x5e9352` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x5e9352` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x5e9352` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x5e9352` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x847, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x5e9352` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x5e9352` | **CAST** | `(unique, 0x10000729, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1077 | `0x5e9352` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000072d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1078 | `0x5e9358` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000457, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1079 | `0x5e9358` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1080 | `0x5e9358` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1081 | `0x5e9358` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1082 | `0x5e9358` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1083 | `0x5e9358` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4)` | SSA phi-node: merge values from multiple contro... |
| 1084 | `0x5e9358` | **INT_AND** | `(unique, 0x10000457, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 1085 | `0x5e935f` | **CBRANCH** | `` | `(ram, 0x5e9473, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1086 | `0x5e936a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1087 | `0x5e936c` | **INT_ADD** | `(unique, 0x10000731, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 1088 | `0x5e936c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000731, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1089 | `0x5e936f` | **CBRANCH** | `` | `(ram, 0x5e9376, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1090 | `0x5e9371` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1091 | `0x5e9376` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1092 | `0x5e9376` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1093 | `0x5e9376` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1094 | `0x5e9379` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1095 | `0x5e937b` | **CBRANCH** | `` | `(ram, 0x5e9382, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1096 | `0x5e937d` | **INT_ADD** | `(unique, 0x10000735, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1097 | `0x5e937d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000735, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1098 | `0x5e9380` | **BRANCH** | `` | `(ram, 0x5e9385, 1)` | Unconditional jump to target address |
| | | | | | |
| 1099 | `0x5e9382` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1100 | `0x5e9385` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1101 | `0x5e9387` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1102 | `0x5e938c` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 1103 | `0x5e938c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x5e938c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x5e938c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x5e938c` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x886, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x5e938c` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x5e938c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x5e938c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x5e938c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1111 | `0x5e9396` | **CALL** | `(unique, 0x10000739, 10)` | `(ram, 0x406da0, 8)` | Direct function call |
| 1112 | `0x5e9396` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x5e9396` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x5e9396` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x5e9396` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x5e9396` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x5e9396` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x5e9396` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x5e9396` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x5e9396` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000739, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1121 | `0x5e939b` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x451c4000, 4)` | P-code operation |
| 1122 | `0x5e939b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 1123 | `0x5e93a6` | **CBRANCH** | `` | `(ram, 0x5e9473, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1124 | `0x5e93ac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 1125 | `0x5e93ac` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x5e93ac` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x5e93ac` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x5e93ac` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x5e93ac` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x5e93ac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x5e93ac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x5e93ac` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1133 | `0x5e93b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1134 | `0x5e93b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1135 | `0x5e93b4` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7f, 4)` | Bitwise AND |
| | | | | | |
| 1136 | `0x5e93bb` | **INT2FLOAT** | `(unique, 0x1000031e, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1137 | `0x5e93bf` | **FLOAT_MULT** | `(unique, 0x10000312, 4)` | `(unique, 0x1000031e, 4), (const, 0x3ac49ba6, 4)` | Floating-point multiplication |
| | | | | | |
| 1138 | `0x5e93c5` | **FLOAT_ADD** | `(unique, 0x10000316, 4)` | `(unique, 0x10000312, 4), (const, 0x3e19999a, 4)` | Floating-point addition |
| | | | | | |
| 1139 | `0x5e93cf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 1140 | `0x5e93cf` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x8ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x5e93cf` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x8ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x5e93cf` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x8ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x5e93cf` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x8ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x5e93cf` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x8ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x5e93cf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x5e93cf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x5e93cf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1148 | `0x5e93d4` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7f, 4)` | Bitwise AND |
| | | | | | |
| 1149 | `0x5e93d7` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer subtraction |
| | | | | | |
| 1150 | `0x5e93de` | **INT2FLOAT** | `(unique, 0x1000033a, 4)` | `(unique, 0x10000743, 4)` | P-code operation |
| 1151 | `0x5e93de` | **CAST** | `(unique, 0x10000743, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1152 | `0x5e93e2` | **FLOAT_MULT** | `(unique, 0x1000032e, 4)` | `(unique, 0x1000033a, 4), (const, 0x3be56042, 4)` | Floating-point multiplication |
| | | | | | |
| 1153 | `0x5e93e8` | **INT_ADD** | `(unique, 0x10000747, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1154 | `0x5e93e8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1155 | `0x5e93e8` | **FLOAT_ADD** | `(unique, 0x10000332, 4)` | `(unique, 0x1000032e, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1156 | `0x5e93e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000747, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1157 | `0x5e93eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1158 | `0x5e93eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1159 | `0x5e93f2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 1160 | `0x5e93f2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x5e93f2` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x5e93f2` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x5e93f2` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x5e93f2` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x5e93f2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000332, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x5e93f2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x5e93f2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1168 | `0x5e93f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1169 | `0x5e93f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1170 | `0x5e93fa` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7f, 4)` | Bitwise AND |
| | | | | | |
| 1171 | `0x5e93fd` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer subtraction |
| | | | | | |
| 1172 | `0x5e9404` | **INT2FLOAT** | `(unique, 0x1000035a, 4)` | `(unique, 0x1000074b, 4)` | P-code operation |
| 1173 | `0x5e9404` | **CAST** | `(unique, 0x1000074b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1174 | `0x5e9408` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1175 | `0x5e940d` | **FLOAT_MULT** | `(unique, 0x1000034e, 4)` | `(unique, 0x1000035a, 4), (const, 0x3be56042, 4)` | Floating-point multiplication |
| | | | | | |
| 1176 | `0x5e9413` | **INT_ADD** | `(unique, 0x1000074f, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 1177 | `0x5e9413` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1178 | `0x5e9413` | **FLOAT_ADD** | `(unique, 0x10000352, 4)` | `(unique, 0x1000034e, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1179 | `0x5e9413` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000074f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1180 | `0x5e941a` | **INT_ADD** | `(unique, 0x10000753, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 1181 | `0x5e941a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1182 | `0x5e941a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000753, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1183 | `0x5e941d` | **FLOAT_ADD** | `(unique, 0x10000362, 4)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 1184 | `0x5e9427` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 1185 | `0x5e9427` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x5e9427` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x5e9427` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x5e9427` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x5e9427` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x5e9427` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x5e9427` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x5e9427` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000352, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x5e9427` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000362, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1194 | `0x5e9434` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfff, 4)` | Bitwise AND |
| | | | | | |
| 1195 | `0x5e9439` | **FLOAT_NEG** | `(unique, 0x10000372, 4)` | `(unique, 0x10000316, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 1196 | `0x5e943b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7d0, 4)` | Integer addition |
| | | | | | |
| 1197 | `0x5e9463` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1198 | `0x5e946b` | **CALL** | `` | `(ram, 0x706f60, 8), (const, 0x1, 4), (ram, 0xc40400, 4), ...` | Direct function call |
| 1199 | `0x5e946b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x5e946b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x5e946b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x5e946b` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x5e946b` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x5e946b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x5e946b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x5e946b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1207 | `0x5e9473` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1208 | `0x5e9473` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1209 | `0x5e9473` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 1210 | `0x5e9473` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1211 | `0x5e9473` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1...` | SSA phi-node: merge values from multiple contro... |
| 1212 | `0x5e9473` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4), (ram, 0xc40400, 4...` | SSA phi-node: merge values from multiple contro... |
| 1213 | `0x5e9473` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1214 | `0x5e9473` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1215 | `0x5e9473` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1216 | `0x5e9473` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1217 | `0x5e9479` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 1218 | `0x5e9479` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1219 | `0x5e947b` | **CBRANCH** | `` | `(ram, 0x5e9498, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1220 | `0x5e947d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1221 | `0x5e947d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x163, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1222 | `0x5e9483` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1223 | `0x5e9485` | **CBRANCH** | `` | `(ram, 0x5e9494, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1224 | `0x5e9487` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffffeff, 4)` | Bitwise AND |
| | | | | | |
| 1225 | `0x5e948c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 1226 | `0x5e948c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x5e948c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x5e948c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x5e948c` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x5e948c` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x5e948c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1232 | `0x5e9492` | **BRANCH** | `` | `(ram, 0x5e94a3, 1)` | Unconditional jump to target address |
| | | | | | |
| 1233 | `0x5e949b` | **CALL** | `` | `(ram, 0x611570, 8)` | Direct function call |
| 1234 | `0x5e949b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x5e949b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x5e949b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x5e949b` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x5e949b` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x5e949b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x5e949b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x5e949b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1242 | `0x5e94a3` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1243 | `0x5e94a3` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1244 | `0x5e94a3` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1245 | `0x5e94a3` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1246 | `0x5e94a3` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4)` | SSA phi-node: merge values from multiple contro... |
| 1247 | `0x5e94a3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1248 | `0x5e94a3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1249 | `0x5e94a3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1250 | `0x5e94ab` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000757, 4)` | Load value from memory address |
| 1251 | `0x5e94ab` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 1252 | `0x5e94ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1253 | `0x5e94ab` | **CAST** | `(unique, 0x10000757, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1254 | `0x5e94af` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (ram, 0xb7cb4c, 4)` | Integer addition |
| | | | | | |
| 1255 | `0x5e94b1` | **INT_AND** | `(unique, 0xade00, 4)` | `(register, 0x8, 4), (const, 0x3fff, 4)` | Bitwise AND |
| 1256 | `0x5e94b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1257 | `0x5e94b7` | **CBRANCH** | `` | `(ram, 0x5e94da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1258 | `0x5e94b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1259 | `0x5e94b9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1260 | `0x5e94bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003be, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1261 | `0x5e94bf` | **INT_AND** | `(unique, 0x100003be, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 1262 | `0x5e94c2` | **CBRANCH** | `` | `(ram, 0x5e94da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1263 | `0x5e94d5` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x51, 4), (const, 0x0, 4), (c...` | Direct function call |
| 1264 | `0x5e94d5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xa51, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x5e94d5` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xa51, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x5e94d5` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xa51, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x5e94d5` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0xa51, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x5e94d5` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0xa51, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x5e94d5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa51, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x5e94d5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa51, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x5e94d5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1272 | `0x5e94da` | **LOAD** | `(unique, 0x10000649, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1273 | `0x5e94da` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 1274 | `0x5e94da` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1275 | `0x5e94da` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1276 | `0x5e94da` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1277 | `0x5e94da` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1278 | `0x5e94da` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4), (ram, 0xc40400, 4)` | SSA phi-node: merge values from multiple contro... |
| 1279 | `0x5e94da` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1280 | `0x5e94da` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1281 | `0x5e94da` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1282 | `0x5e94da` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1c6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1283 | `0x5e94da` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000649, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1284 | `0x5e94e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 1285 | `0x5e94e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 1286 | `0x5e94e4` | **INT_MULT** | `(unique, 0x1000061c, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer multiplication |
| 1287 | `0x5e94e4` | **INT_ADD** | `(unique, 0x10000620, 4)` | `(unique, 0x1000061c, 4), (const, 0x168, 4)` | Integer addition |
| 1288 | `0x5e94e4` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x10000620, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1289 | `0x5e94ec` | **CBRANCH** | `` | `(ram, 0x5e951e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1290 | `0x5e94ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1291 | `0x5e94ee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer inequality comparison (!=) |
| 1292 | `0x5e94ee` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x14c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1293 | `0x5e94f5` | **CBRANCH** | `` | `(ram, 0x5e951e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1294 | `0x5e94f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1295 | `0x5e94f7` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 1296 | `0x5e94f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1297 | `0x5e94f7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1298 | `0x5e94fd` | **CBRANCH** | `` | `(ram, 0x5e951e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1299 | `0x5e9505` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601070, 8)` | Direct function call |
| 1300 | `0x5e9505` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x5e9505` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x5e9505` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x5e9505` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x5e9505` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x5e9505` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x5e9505` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x5e9505` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1308 | `0x5e950a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1309 | `0x5e950c` | **CBRANCH** | `` | `(ram, 0x5e951e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1310 | `0x5e9519` | **CALL** | `` | `(ram, 0x4e69f0, 8), (const, 0x99, 4)` | Direct function call |
| 1311 | `0x5e9519` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x5e9519` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x5e9519` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x5e9519` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x5e9519` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x5e9519` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x5e9519` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0x5e9519` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1319 | `0x5e951e` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1320 | `0x5e951e` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 1321 | `0x5e951e` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1322 | `0x5e951e` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1...` | SSA phi-node: merge values from multiple contro... |
| 1323 | `0x5e951e` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4), (ram, 0xc40400, 4...` | SSA phi-node: merge values from multiple contro... |
| 1324 | `0x5e951e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1325 | `0x5e951e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1326 | `0x5e951e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1327 | `0x5e9524` | **CALL** | `` | `(ram, 0x4e6ae0, 8)` | Direct function call |
| 1328 | `0x5e9524` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x5e9524` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x5e9524` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x5e9524` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x5e9524` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x5e9524` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 1334 | `0x5e9524` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x5e9524` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1336 | `0x5e9529` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 1337 | `0x5e9529` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 1338 | `0x5e9529` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 1339 | `0x5e9529` | **COPY** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1)` | Direct copy/assignment of a value |
| 1340 | `0x5e9529` | **COPY** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1341 | `0x5e9530` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1342 | `0x5e9530` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 1343 | `0x5e9530` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 1344 | `0x5e9530` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 1345 | `0x5e9530` | **COPY** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1)` | Direct copy/assignment of a value |
| 1346 | `0x5e9530` | **COPY** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4)` | Direct copy/assignment of a value |
| 1347 | `0x5e9530` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 1348 | `0x5e9530` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 1349 | `0x5e9530` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 1350 | `0x5e9530` | **COPY** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1)` | Direct copy/assignment of a value |
| 1351 | `0x5e9530` | **COPY** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4)` | Direct copy/assignment of a value |
| 1352 | `0x5e9530` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1353 | `0x5e9530` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 1354 | `0x5e9530` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 1355 | `0x5e9530` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 1356 | `0x5e9530` | **COPY** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1)` | Direct copy/assignment of a value |
| 1357 | `0x5e9530` | **COPY** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4)` | Direct copy/assignment of a value |
| 1358 | `0x5e9530` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1359 | `0x5e9530` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 1360 | `0x5e9530` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 1361 | `0x5e9530` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 1362 | `0x5e9530` | **COPY** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1)` | Direct copy/assignment of a value |
| 1363 | `0x5e9530` | **COPY** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4)` | Direct copy/assignment of a value |
| 1364 | `0x5e9530` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_NEG** | Floating-point negation (unary minus) |