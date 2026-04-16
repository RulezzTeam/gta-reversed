_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 748 | `0x41ff11` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8)` | Direct function call |
| 749 | `0x41ff11` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x41ff11` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x41ff11` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x41ff11` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x41ff11` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x41ff11` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x41ff11` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 756 | `0x41ff16` | **INT_ADD** | `(unique, 0x100009f7, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 757 | `0x41ff16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 758 | `0x41ff16` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 759 | `0x41ff19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 760 | `0x41ff19` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 761 | `0x41ff1c` | **INT_ADD** | `(unique, 0x100009fb, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 762 | `0x41ff1c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 763 | `0x41ff1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 764 | `0x41ff1f` | **INT_ADD** | `(unique, 0x100009ff, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 765 | `0x41ff1f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 766 | `0x41ff1f` | **FLOAT_MULT** | `(unique, 0x100002b0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 767 | `0x41ff1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 768 | `0x41ff25` | **INT_ADD** | `(unique, 0x10000a03, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 769 | `0x41ff25` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 770 | `0x41ff25` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a03, 4)` | Type cast without changing bit representation |
| | | | | | |
| 771 | `0x41ff28` | **INT_ADD** | `(unique, 0x10000a07, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 772 | `0x41ff28` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 773 | `0x41ff28` | **FLOAT_MULT** | `(unique, 0x100002c4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 774 | `0x41ff28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a07, 4)` | Type cast without changing bit representation |
| | | | | | |
| 775 | `0x41ff2b` | **FLOAT_ADD** | `(unique, 0x100002b8, 4)` | `(unique, 0x100002c4, 4), (unique, 0x100002b0, 4)` | Floating-point addition |
| | | | | | |
| 776 | `0x41ff35` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x100002b8, 4)` | Floating-point less-than |
| | | | | | |
| 777 | `0x41ff38` | **CBRANCH** | `` | `(ram, 0x420262, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 778 | `0x41ff3e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 779 | `0x41ff40` | **INT_ADD** | `(unique, 0x10000a0b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 780 | `0x41ff40` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a0b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 781 | `0x41ff43` | **CBRANCH** | `` | `(ram, 0x41ff48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 782 | `0x41ff45` | **PTRADD** | `(unique, 0x10000a0f, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 783 | `0x41ff45` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a0f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 784 | `0x41ff48` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 785 | `0x41ff52` | **CALL** | `(unique, 0x10000a13, 4)` | `(ram, 0x56e010, 8)` | Direct function call |
| 786 | `0x41ff52` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x41ff52` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x41ff52` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x41ff52` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x41ff52` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x41ff52` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0xa60, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x41ff52` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x41ff52` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a13, 4)` | Type cast without changing bit representation |
| | | | | | |
| 794 | `0x41ff57` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 795 | `0x41ff59` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 796 | `0x41ff59` | **FLOAT_SUB** | `(unique, 0x100002e8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 797 | `0x41ff5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 798 | `0x41ff5b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 799 | `0x41ff61` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 800 | `0x41ff67` | **INT_ADD** | `(unique, 0x10000a17, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 801 | `0x41ff67` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a17, 4)` | Type cast without changing bit representation |
| | | | | | |
| 802 | `0x41ff6a` | **CBRANCH** | `` | `(ram, 0x41ff6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 803 | `0x41ff6c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 804 | `0x41ff6f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 805 | `0x41ff79` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8)` | Direct function call |
| 806 | `0x41ff79` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xaa1, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x41ff79` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xaa1, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x41ff79` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xaa1, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x41ff79` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xaa1, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x41ff79` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xaa1, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x41ff79` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0xaa1, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x41ff79` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xaa1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 813 | `0x41ff7e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 814 | `0x41ff7e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 815 | `0x41ff81` | **INT_ADD** | `(unique, 0x10000a1b, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 816 | `0x41ff81` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 817 | `0x41ff81` | **FLOAT_SUB** | `(unique, 0x10000300, 4)` | `(unique, 0x10000a1f, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 818 | `0x41ff81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a1b, 4)` | Type cast without changing bit representation |
| 819 | `0x41ff81` | **CAST** | `(unique, 0x10000a1f, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 820 | `0x41ff8a` | **CALL** | `(unique, 0x10000a23, 4)` | `(ram, 0x56e090, 8)` | Direct function call |
| 821 | `0x41ff8a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xac4, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x41ff8a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xac4, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x41ff8a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xac4, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x41ff8a` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xac4, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x41ff8a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xac4, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x41ff8a` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0xac4, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x41ff8a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xac4, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x41ff8a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a23, 4)` | Type cast without changing bit representation |
| | | | | | |
| 829 | `0x41ff8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 830 | `0x41ff97` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e090, 8)` | Direct function call |
| 831 | `0x41ff97` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xacf, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x41ff97` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xacf, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x41ff97` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xacf, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x41ff97` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xacf, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x41ff97` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xacf, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x41ff97` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0xacf, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x41ff97` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xacf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 838 | `0x41ff9c` | **INT_ADD** | `(unique, 0x10000a27, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 839 | `0x41ff9c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 840 | `0x41ff9c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a27, 4)` | Type cast without changing bit representation |
| | | | | | |
| 841 | `0x41ffa6` | **FLOAT_MULT** | `(unique, 0x10000320, 4)` | `(unique, 0x10000300, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 842 | `0x41ffac` | **FLOAT_MULT** | `(unique, 0x100003b4, 4)` | `(unique, 0x17200, 4), (unique, 0x100002e8, 4)` | Floating-point multiplication |
| | | | | | |
| 843 | `0x41ffb0` | **FLOAT_ADD** | `(unique, 0x100003ac, 4)` | `(unique, 0x100003b4, 4), (unique, 0x10000320, 4)` | Floating-point addition |
| | | | | | |
| 844 | `0x41ffb4` | **FLOAT_MULT** | `(unique, 0x10000334, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 845 | `0x41ffba` | **FLOAT_MULT** | `(unique, 0x100003ec, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 846 | `0x41ffbe` | **FLOAT_ADD** | `(unique, 0x10000340, 4)` | `(unique, 0x100003ec, 4), (unique, 0x10000334, 4)` | Floating-point addition |
| | | | | | |
| 847 | `0x41ffc2` | **FLOAT_SQRT** | `(unique, 0x1000034c, 4)` | `(unique, 0x10000340, 4)` | Floating-point square root |
| | | | | | |
| 848 | `0x41ffca` | **FLOAT_MULT** | `(unique, 0x100003d4, 4)` | `(unique, 0x10000300, 4), (unique, 0x10000300, 4)` | Floating-point multiplication |
| | | | | | |
| 849 | `0x41ffd2` | **FLOAT_MULT** | `(unique, 0x100003e0, 4)` | `(unique, 0x100002e8, 4), (unique, 0x100002e8, 4)` | Floating-point multiplication |
| | | | | | |
| 850 | `0x41ffd6` | **FLOAT_ADD** | `(unique, 0x100003cc, 4)` | `(unique, 0x100003e0, 4), (unique, 0x100003d4, 4)` | Floating-point addition |
| | | | | | |
| 851 | `0x41ffd8` | **FLOAT_SQRT** | `(unique, 0x100003c4, 4)` | `(unique, 0x100003cc, 4)` | Floating-point square root |
| | | | | | |
| 852 | `0x41ffde` | **FLOAT_MULT** | `(unique, 0x10000364, 4)` | `(unique, 0x100003c4, 4), (unique, 0x1000034c, 4)` | Floating-point multiplication |
| | | | | | |
| 853 | `0x41ffe2` | **FLOAT_MULT** | `(unique, 0x10000370, 4)` | `(unique, 0x10000364, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 854 | `0x41ffe8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000370, 4), (unique, 0x100003ac, 4)` | Floating-point less-than |
| | | | | | |
| 855 | `0x41ffef` | **CBRANCH** | `` | `(ram, 0x420262, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 856 | `0x42000f` | **CALL** | `` | `(ram, 0x56e010, 8)` | Direct function call |
| 857 | `0x42000f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x42000f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x42000f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x42000f` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x42000f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x42000f` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x42000f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 864 | `0x420020` | **CALL** | `` | `(ram, 0x40fe60, 8)` | Direct function call |
| 865 | `0x420020` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x420020` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x420020` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x420020` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x420020` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x420020` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x420020` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 872 | `0x42002a` | **CALL** | `(unique, 0x10000a2b, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 873 | `0x42002a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x42002a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x42002a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x42002a` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x42002a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x42002a` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x42002a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x42002a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000a2b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 881 | `0x42002f` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x41400000, 4)` | P-code operation |
| | | | | | |
| 882 | `0x420037` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 883 | `0x42003a` | **CBRANCH** | `` | `(ram, 0x420055, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 884 | `0x42003c` | **INT_ADD** | `(unique, 0x10000a39, 4)` | `(unique, 0x10000a35, 4), (const, 0x3bb, 4)` | Integer addition |
| 885 | `0x42003c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 886 | `0x42003c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x42003c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x42003c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x42003c` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x42003c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x42003c` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0xc27, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x42003c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x42003c` | **CAST** | `(unique, 0x10000a35, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 894 | `0x42003c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a39, 4)` | Type cast without changing bit representation |
| | | | | | |
| 895 | `0x420049` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfa, 4)` | Integer addition |
| | | | | | |
| 896 | `0x42004f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 897 | `0x42004f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xc34, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x42004f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xc34, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x42004f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc34, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x42004f` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xc34, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x42004f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc34, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x42004f` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0xc34, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x42004f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc34, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x42004f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xef, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 905 | `0x420055` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 906 | `0x420055` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 907 | `0x420055` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 908 | `0x420055` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 909 | `0x420055` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 910 | `0x420055` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 911 | `0x420055` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 912 | `0x42006f` | **CALL** | `` | `(ram, 0x56e010, 8)` | Direct function call |
| 913 | `0x42006f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x42006f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x42006f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x42006f` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x42006f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x42006f` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0xc59, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x42006f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 920 | `0x42007d` | **CALL** | `` | `(ram, 0x40fe60, 8)` | Direct function call |
| 921 | `0x42007d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x42007d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x42007d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x42007d` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x42007d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x42007d` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x42007d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 928 | `0x420087` | **CALL** | `(unique, 0x10000a3d, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 929 | `0x420087` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xc7a, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x420087` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xc7a, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x420087` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc7a, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x420087` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xc7a, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x420087` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc7a, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x420087` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0xc7a, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x420087` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc7a, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x420087` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000a3d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 937 | `0x42008c` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 938 | `0x42008c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 939 | `0x420097` | **CBRANCH** | `` | `(ram, 0x420262, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 940 | `0x4200a1` | **FLOAT_MULT** | `(unique, 0x10000448, 4)` | `(stack, 0x28, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 941 | `0x4200a9` | **FLOAT_MULT** | `(unique, 0x10000474, 4)` | `(stack, 0x24, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 942 | `0x4200ad` | **FLOAT_ADD** | `(unique, 0x10000450, 4)` | `(unique, 0x10000474, 4), (unique, 0x10000448, 4)` | Floating-point addition |
| | | | | | |
| 943 | `0x4200b7` | **FLOAT_ADD** | `(unique, 0x1000045c, 4)` | `(unique, 0x10000450, 4), (const, 0x0, 4)` | Floating-point addition |
| | | | | | |
| 944 | `0x4200c1` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f4ccccd, 4), (unique, 0x1000045c, 4)` | Floating-point less-than |
| | | | | | |
| 945 | `0x4200c4` | **CBRANCH** | `` | `(ram, 0x420262, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 946 | `0x4200cc` | **CALL** | `` | `(ram, 0x56e090, 8)` | Direct function call |
| 947 | `0x4200cc` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xd17, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x4200cc` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd17, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x4200cc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd17, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x4200cc` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xd17, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x4200cc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd17, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x4200cc` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0xd17, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x4200cc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd17, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 954 | `0x4200d6` | **CALL** | `(unique, 0x10000a47, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 955 | `0x4200d6` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x4200d6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x4200d6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x4200d6` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x4200d6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x4200d6` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0xd24, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x4200d6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x4200d6` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000a47, 10)` | Type cast without changing bit representation |
| | | | | | |
| 963 | `0x4200db` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3f19999a, 4)` | P-code operation |
| | | | | | |
| 964 | `0x4200e3` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 965 | `0x4200e6` | **CBRANCH** | `` | `(ram, 0x420262, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 966 | `0x4200ee` | **CALL** | `(unique, 0x10000a51, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 967 | `0x4200ee` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x4200ee` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x4200ee` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x4200ee` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x4200ee` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x4200ee` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x4200ee` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x4200ee` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000a51, 10)` | Type cast without changing bit representation |
| | | | | | |
| 975 | `0x4200f3` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 976 | `0x4200f9` | **CALL** | `` | `(ram, 0x56e090, 8)` | Direct function call |
| 977 | `0x4200f9` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xd61, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x4200f9` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd61, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x4200f9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd61, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x4200f9` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xd61, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x4200f9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd61, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x4200f9` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0xd61, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x4200f9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 984 | `0x420103` | **CALL** | `(unique, 0x10000a5b, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 985 | `0x420103` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xd6e, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x420103` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd6e, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x420103` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd6e, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x420103` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xd6e, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x420103` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd6e, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x420103` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0xd6e, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x420103` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd6e, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x420103` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000a5b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 993 | `0x420108` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3e4ccccd, 4)` | P-code operation |
| 994 | `0x420108` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 995 | `0x42010e` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 996 | `0x420114` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 997 | `0x420117` | **CBRANCH** | `` | `(ram, 0x420262, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 998 | `0x42011d` | **INT_ADD** | `(unique, 0x10000a69, 4)` | `(unique, 0x10000a65, 4), (const, 0x3bb, 4)` | Integer addition |
| 999 | `0x42011d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x17, 1)` | Store value to memory address |
| 1000 | `0x42011d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xd9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x42011d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x42011d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x42011d` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xd9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x42011d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x42011d` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0xd9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x42011d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x42011d` | **CAST** | `(unique, 0x10000a65, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1008 | `0x42011d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a69, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1009 | `0x42012a` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfa, 4)` | Integer addition |
| | | | | | |
| 1010 | `0x420137` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 1011 | `0x420137` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xdb1, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x420137` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xdb1, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x420137` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xdb1, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x420137` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xdb1, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x420137` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdb1, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x420137` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0xdb1, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x420137` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdb1, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x420137` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xef, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1019 | `0x42013d` | **CALL** | `` | `(ram, 0x56e090, 8)` | Direct function call |
| 1020 | `0x42013d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xdb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x42013d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xdb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x42013d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xdb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x42013d` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xdb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x42013d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x42013d` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0xdb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x42013d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdb4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1027 | `0x42014b` | **CALL** | `` | `(ram, 0x40fec0, 8)` | Direct function call |
| 1028 | `0x42014b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xdc8, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x42014b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xdc8, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x42014b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xdc8, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x42014b` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xdc8, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x42014b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdc8, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x42014b` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0xdc8, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x42014b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1035 | `0x42015e` | **CALL** | `` | `(ram, 0x56e010, 8)` | Direct function call |
| 1036 | `0x42015e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x42015e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x42015e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x42015e` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x42015e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x42015e` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0xddf, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x42015e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1043 | `0x42016c` | **CALL** | `` | `(ram, 0x40fe30, 8)` | Direct function call |
| 1044 | `0x42016c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x42016c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x42016c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x42016c` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x42016c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x42016c` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x42016c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1051 | `0x42019f` | **CALL** | `(unique, 0x10000a6d, 10)` | `(ram, 0x53cc70, 8)` | Direct function call |
| 1052 | `0x42019f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x42019f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x42019f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x42019f` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x42019f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x42019f` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x42019f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x42019f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000a6d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1060 | `0x4201a7` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1061 | `0x4201b3` | **CALL** | `(unique, 0x10000a77, 10)` | `(ram, 0x53cc70, 8)` | Direct function call |
| 1062 | `0x4201b3` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x4201b3` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x4201b3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x4201b3` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x4201b3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x4201b3` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0xe71, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x4201b3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x4201b3` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000a77, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1070 | `0x4201b8` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1071 | `0x4201b8` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 1072 | `0x4201bf` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 1073 | `0x4201bf` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 1074 | `0x4201ce` | **CBRANCH** | `` | `(ram, 0x4201e7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1075 | `0x4201d0` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 1076 | `0x4201d0` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 1077 | `0x4201d0` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1078 | `0x4201d6` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 1079 | `0x4201d6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 1080 | `0x4201e1` | **CBRANCH** | `` | `(ram, 0x4201d0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1081 | `0x4201e7` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 1082 | `0x4201e7` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1083 | `0x4201ef` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 1084 | `0x4201f2` | **CBRANCH** | `` | `(ram, 0x420221, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1085 | `0x420200` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 1086 | `0x420200` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 1087 | `0x420200` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1088 | `0x420206` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| | | | | | |
| 1089 | `0x42020e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 1090 | `0x420211` | **CBRANCH** | `` | `(ram, 0x420200, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1091 | `0x420213` | **FLOAT2FLOAT** | `(stack, 0x10, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1092 | `0x420223` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1093 | `0x420224` | **CALL** | `(unique, 0x10000a81, 10)` | `(ram, 0x427fe0, 8)` | Direct function call |
| 1094 | `0x420224` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xf22, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x420224` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xf22, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x420224` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf22, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x420224` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xf22, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x420224` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf22, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x420224` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0xf22, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x420224` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf22, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x420224` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000a81, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1102 | `0x420229` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1103 | `0x42022d` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 1104 | `0x420232` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1105 | `0x42023a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x10, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 1106 | `0x420243` | **CBRANCH** | `` | `(ram, 0x42024b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 1107 | `0x420243` | **COPY** | `(unique, 0x100008d1, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1108 | `0x420247` | **COPY** | `(unique, 0x100008d5, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1109 | `0x42024b` | **MULTIEQUAL** | `(unique, 0x10000520, 4)` | `(unique, 0x100008d1, 4), (unique, 0x100008d5, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1110 | `0x420251` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x10000520, 4)` | Floating-point less-than |
| | | | | | |
| 1111 | `0x420254` | **CBRANCH** | `` | `(ram, 0x42025c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1112 | `0x420254` | **COPY** | `(unique, 0x100008d9, 4)` | `(unique, 0x10000520, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1113 | `0x420258` | **COPY** | `(unique, 0x100008dd, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1114 | `0x42025c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000a...` | Store value to memory address |
| 1115 | `0x42025c` | **MULTIEQUAL** | `(unique, 0x10000524, 4)` | `(unique, 0x100008d9, 4), (unique, 0x100008dd, 4)` | SSA phi-node: merge values from multiple contro... |
| 1116 | `0x42025c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xfbe, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x42025c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xfbe, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x42025c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xfbe, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x42025c` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xfbe, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x42025c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfbe, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x42025c` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0xfbe, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x42025c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfbe, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x42025c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x125, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1124 | `0x42025c` | **CAST** | `(unique, 0x10000a8b, 4)` | `(unique, 0x10000524, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1125 | `0x420262` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 1126 | `0x420262` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1127 | `0x420262` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1128 | `0x420262` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 1129 | `0x420262` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1130 | `0x420262` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1...` | SSA phi-node: merge values from multiple contro... |
| 1131 | `0x420262` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1132 | `0x420266` | **FLOAT_MULT** | `(unique, 0x10000540, 4)` | `(stack, 0x28, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 1133 | `0x42026e` | **FLOAT_MULT** | `(unique, 0x1000056c, 4)` | `(stack, 0x24, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 1134 | `0x420272` | **FLOAT_ADD** | `(unique, 0x10000548, 4)` | `(unique, 0x1000056c, 4), (unique, 0x10000540, 4)` | Floating-point addition |
| | | | | | |
| 1135 | `0x42027c` | **FLOAT_ADD** | `(unique, 0x10000554, 4)` | `(unique, 0x10000548, 4), (const, 0x0, 4)` | Floating-point addition |
| | | | | | |
| 1136 | `0x42027e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000554, 4), (const, 0xbf4ccccd, 4)` | Floating-point less-than |
| | | | | | |
| 1137 | `0x420289` | **CBRANCH** | `` | `(ram, 0x42039c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1138 | `0x420291` | **CALL** | `` | `(ram, 0x56e090, 8)` | Direct function call |
| 1139 | `0x420291` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x420291` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x420291` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x420291` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x420291` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x420291` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x103a, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x420291` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1146 | `0x42029b` | **CALL** | `(unique, 0x10000a8f, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 1147 | `0x42029b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1047, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x42029b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1047, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x42029b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1047, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x42029b` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1047, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x42029b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1047, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x42029b` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1047, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x42029b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1047, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x42029b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000a8f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1155 | `0x4202a0` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3e99999a, 4)` | P-code operation |
| | | | | | |
| 1156 | `0x4202a8` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 1157 | `0x4202ab` | **CBRANCH** | `` | `(ram, 0x42039c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1158 | `0x4202cb` | **CALL** | `` | `(ram, 0x56e010, 8)` | Direct function call |
| 1159 | `0x4202cb` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1094, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x4202cb` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1094, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x4202cb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1094, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x4202cb` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1094, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x4202cb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1094, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x4202cb` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1094, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x4202cb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1094, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1166 | `0x4202dc` | **CALL** | `` | `(ram, 0x40fe60, 8)` | Direct function call |
| 1167 | `0x4202dc` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x4202dc` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x4202dc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x4202dc` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x4202dc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x4202dc` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x4202dc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1174 | `0x4202e6` | **CALL** | `(unique, 0x10000a99, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 1175 | `0x4202e6` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x4202e6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x4202e6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x4202e6` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x4202e6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x4202e6` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x4202e6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x4202e6` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000a99, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1183 | `0x4202eb` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x42340000, 4)` | P-code operation |
| 1184 | `0x4202eb` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 1185 | `0x4202f6` | **CBRANCH** | `` | `(ram, 0x42039c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1186 | `0x420310` | **CALL** | `` | `(ram, 0x41cc70, 8)` | Direct function call |
| 1187 | `0x420310` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x10f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x420310` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x10f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x420310` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x10f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x420310` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x10f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x420310` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x420310` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x10f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x420310` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1194 | `0x42031e` | **CALL** | `` | `(ram, 0x56e010, 8)` | Direct function call |
| 1195 | `0x42031e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1108, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x42031e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1108, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x42031e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1108, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x42031e` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1108, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x42031e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1108, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x42031e` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1108, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x42031e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1108, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1202 | `0x42032c` | **CALL** | `` | `(ram, 0x40fe60, 8)` | Direct function call |
| 1203 | `0x42032c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x111c, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x42032c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x111c, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x42032c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x111c, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x42032c` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x111c, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x42032c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x111c, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x42032c` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x111c, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x42032c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x111c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1210 | `0x420335` | **CALL** | `(unique, 0x10000aa3, 10)` | `(ram, 0x40fdb0, 8)` | Direct function call |
| 1211 | `0x420335` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x112b, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x420335` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x112b, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x420335` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x112b, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x420335` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x112b, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x420335` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x112b, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x420335` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x112b, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x420335` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x112b, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x420335` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000aa3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1219 | `0x42033a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1220 | `0x420344` | **CALL** | `(unique, 0x10000aad, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 1221 | `0x420344` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1144, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x420344` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1144, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x420344` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1144, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x420344` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1144, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x420344` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1144, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x420344` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1144, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x420344` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1144, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x420344` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000aad, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1229 | `0x420349` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| | | | | | |
| 1230 | `0x420351` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 1231 | `0x420354` | **CBRANCH** | `` | `(ram, 0x42039c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1232 | `0x42035a` | **FLOAT_ABS** | `(unique, 0x100005e8, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 1233 | `0x42035c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100005e8, 4), (const, 0x41700000, 4)` | Floating-point less-than |
| | | | | | |
| 1234 | `0x420367` | **CBRANCH** | `` | `(ram, 0x42038a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1235 | `0x42036d` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1236 | `0x420378` | **CBRANCH** | `` | `(ram, 0x420383, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1237 | `0x42037a` | **INT_ADD** | `(unique, 0x10000ac3, 4)` | `(unique, 0x10000abf, 4), (const, 0x3bb, 4)` | Integer addition |
| 1238 | `0x42037a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4, 1)` | Store value to memory address |
| 1239 | `0x42037a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x11d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x42037a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x11d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x42037a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x11d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x42037a` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x11d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x42037a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x42037a` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x11d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x42037a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x42037a` | **CAST** | `(unique, 0x10000abf, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1247 | `0x42037a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ac3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1248 | `0x420381` | **BRANCH** | `` | `(ram, 0x42038a, 1)` | Unconditional jump to target address |
| | | | | | |
| 1249 | `0x420383` | **INT_ADD** | `(unique, 0x10000abb, 4)` | `(unique, 0x10000ab7, 4), (const, 0x3bb, 4)` | Integer addition |
| 1250 | `0x420383` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x5, 1)` | Store value to memory address |
| 1251 | `0x420383` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x420383` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x420383` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x420383` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x420383` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x420383` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x420383` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x420383` | **CAST** | `(unique, 0x10000ab7, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1259 | `0x420383` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000abb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1260 | `0x42038a` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 1261 | `0x42038a` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1262 | `0x42038a` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1263 | `0x42038a` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 1264 | `0x42038a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1265 | `0x42038a` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1266 | `0x42038a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1267 | `0x420390` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7d0, 4)` | Integer addition |
| | | | | | |
| 1268 | `0x420396` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 1269 | `0x420396` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x11e7, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x420396` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x11e7, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x420396` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x11e7, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x420396` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x11e7, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x420396` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11e7, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x420396` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x11e7, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x420396` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11e7, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x420396` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xef, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1277 | `0x42039c` | **INT_ADD** | `(unique, 0x10000acb, 4)` | `(unique, 0x10000ac7, 4), (const, 0x42d, 4)` | Integer addition |
| 1278 | `0x42039c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1279 | `0x42039c` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 1280 | `0x42039c` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1281 | `0x42039c` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1282 | `0x42039c` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 1283 | `0x42039c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1284 | `0x42039c` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1...` | SSA phi-node: merge values from multiple contro... |
| 1285 | `0x42039c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1286 | `0x42039c` | **CAST** | `(unique, 0x10000ac7, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1287 | `0x42039c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000acb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1288 | `0x4203a2` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 1289 | `0x4203a4` | **CBRANCH** | `` | `(ram, 0x4203c1, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1290 | `0x4203a6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 1291 | `0x4203a6` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x4203a6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x4203a6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x4203a6` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x4203a6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x4203a6` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x4203a6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1298 | `0x4203ad` | **LOAD** | `(unique, 0x100008c9, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1299 | `0x4203ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1300 | `0x4203ad` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x100008c9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1301 | `0x4203b1` | **INT_XOR** | `(register, 0x0, 1)` | `(unique, 0x100005fd, 1), (unique, 0x100005fe, 1)` | Bitwise exclusive OR |
| | | | | | |
| 1302 | `0x4203b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000acf, 1), (const, 0xad, 1)` | Integer equality comparison (==) |
| 1303 | `0x4203b3` | **SUBPIECE** | `(unique, 0x100005fd, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1304 | `0x4203b3` | **SUBPIECE** | `(unique, 0x100005fe, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1305 | `0x4203b3` | **CAST** | `(unique, 0x10000acf, 1)` | `(register, 0x0, 1)` | Type cast without changing bit representation |
| | | | | | |
| 1306 | `0x4203b5` | **CBRANCH** | `` | `(ram, 0x4203c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1307 | `0x4203b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2d, 4)` | Store value to memory address |
| 1308 | `0x4203b7` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x4203b7` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x4203b7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x4203b7` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x4203b7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x4203b7` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x4203b7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x4203b7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x145, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1316 | `0x4203c1` | **INT_ADD** | `(unique, 0x10000ad4, 4)` | `(unique, 0x10000ad0, 4), (const, 0x3ba, 4)` | Integer addition |
| 1317 | `0x4203c1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1318 | `0x4203c1` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 1319 | `0x4203c1` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1320 | `0x4203c1` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1321 | `0x4203c1` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 1322 | `0x4203c1` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1323 | `0x4203c1` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1324 | `0x4203c1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1325 | `0x4203c1` | **CAST** | `(unique, 0x10000ad0, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1326 | `0x4203c1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ad4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1327 | `0x4203c7` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 1328 | `0x4203cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1329 | `0x4203cf` | **CBRANCH** | `` | `(ram, 0x4203e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1330 | `0x4203dc` | **CALL** | `(unique, 0x10000ad8, 10)` | `(ram, 0x424130, 8)` | Direct function call |
| 1331 | `0x4203dc` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x4203dc` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x4203dc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1334 | `0x4203dc` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x4203dc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x4203dc` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x4203dc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1338 | `0x4203dc` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000ad8, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1339 | `0x4203e4` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 1340 | `0x4203e4` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 1341 | `0x4203e4` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1342 | `0x4203e4` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1343 | `0x4203e4` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 1344 | `0x4203e4` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1345 | `0x4203e4` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1346 | `0x4203e4` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1347 | `0x4203ea` | **FLOAT_MULT** | `(unique, 0x100007a4, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 1348 | `0x4203f4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1349 | `0x4203f4` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000ae2, 4)` | P-code operation |
| 1350 | `0x4203f4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xf5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1351 | `0x4203f4` | **CAST** | `(unique, 0x10000ae2, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1352 | `0x4203fa` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 1353 | `0x4203fc` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| 1354 | `0x4203fc` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 1355 | `0x420407` | **CBRANCH** | `` | `(ram, 0x42040b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1356 | `0x420409` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 1357 | `0x42040b` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0x100007a4, 4)` | P-code operation |
| 1358 | `0x42040b` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| 1359 | `0x42040b` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1360 | `0x420414` | **CBRANCH** | `` | `(ram, 0x420439, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1361 | `0x420416` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1362 | `0x420416` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0x10000ae6, 4)` | P-code operation |
| 1363 | `0x420416` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| 1364 | `0x420416` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xf5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1365 | `0x420416` | **CAST** | `(unique, 0x10000ae6, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1366 | `0x420421` | **CBRANCH** | `` | `(ram, 0x42042f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1367 | `0x420423` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1368 | `0x420423` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000aee, 4)` | P-code operation |
| 1369 | `0x420423` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xf5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1370 | `0x420423` | **CAST** | `(unique, 0x10000aee, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1371 | `0x420429` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0x100007a4, 4)` | P-code operation |
| 1372 | `0x420429` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 1373 | `0x42042d` | **BRANCH** | `` | `(ram, 0x420439, 1)` | Unconditional jump to target address |
| | | | | | |
| 1374 | `0x42042f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100007a4, 4)` | P-code operation |
| | | | | | |
| 1375 | `0x420433` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1376 | `0x420433` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x10000aea, 4)` | P-code operation |
| 1377 | `0x420433` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 1378 | `0x420433` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xf5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1379 | `0x420433` | **CAST** | `(unique, 0x10000aea, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1380 | `0x420439` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000af2, 4)` | Load value from memory address |
| 1381 | `0x420439` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 1382 | `0x420439` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x10a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1383 | `0x420439` | **CAST** | `(unique, 0x10000af2, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1384 | `0x42043f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 1385 | `0x42043f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000a...` | Store value to memory address |
| 1386 | `0x42043f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x42043f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x42043f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x42043f` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x42043f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x42043f` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x42043f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x42043f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xf5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1394 | `0x42043f` | **CAST** | `(unique, 0x10000af6, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1395 | `0x420445` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 1396 | `0x420445` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1397 | `0x420447` | **CBRANCH** | `` | `(ram, 0x420553, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1398 | `0x42044f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8)` | Direct function call |
| 1399 | `0x42044f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x42044f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x42044f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x42044f` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x42044f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x42044f` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x42044f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1406 | `0x420454` | **INT_ADD** | `(unique, 0x10000afa, 4)` | `(register, 0x0, 4), (const, 0x480, 4)` | Integer addition |
| 1407 | `0x420454` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1408 | `0x420454` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000afa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1409 | `0x42045d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1410 | `0x42045f` | **CBRANCH** | `` | `(ram, 0x420465, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1411 | `0x420461` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1412 | `0x420463` | **BRANCH** | `` | `(ram, 0x420467, 1)` | Unconditional jump to target address |
| | | | | | |
| 1413 | `0x420465` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1414 | `0x420467` | **INT_ADD** | `(unique, 0x10000afe, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 1415 | `0x420467` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1416 | `0x420467` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1417 | `0x420467` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000afe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1418 | `0x42046c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1419 | `0x42046c` | **CBRANCH** | `` | `(ram, 0x420553, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1420 | `0x420474` | **COPY** | `(unique, 0x100007b2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1421 | `0x42047c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8)` | Direct function call |
| 1422 | `0x42047c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x42047c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x42047c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x42047c` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x42047c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x42047c` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x42047c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1429 | `0x420484` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1430 | `0x420486` | **CBRANCH** | `` | `(ram, 0x4204d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1431 | `0x42048c` | **CALL** | `` | `(ram, 0x56e0d0, 8)` | Direct function call |
| 1432 | `0x42048c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x42048c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x42048c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x42048c` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x42048c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x42048c` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x42048c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1439 | `0x420496` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d1080, 8)` | Direct function call |
| 1440 | `0x420496` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x420496` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x420496` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x420496` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x420496` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0x420496` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x420496` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1447 | `0x42049b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1448 | `0x42049e` | **CBRANCH** | `` | `(ram, 0x4204b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1449 | `0x4204a4` | **CALL** | `` | `(ram, 0x56e0d0, 8)` | Direct function call |
| 1450 | `0x4204a4` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 1451 | `0x4204a4` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 1452 | `0x4204a4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 1453 | `0x4204a4` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 1454 | `0x4204a4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 1455 | `0x4204a4` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 1456 | `0x4204a4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1457 | `0x4204ae` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d1080, 8)` | Direct function call |
| 1458 | `0x4204ae` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified thro... |
| 1459 | `0x4204ae` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified thro... |
| 1460 | `0x4204ae` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified thro... |
| 1461 | `0x4204ae` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified thro... |
| 1462 | `0x4204ae` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified thro... |
| 1463 | `0x4204ae` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x62d, 4)` | Indirect effect: value implicitly modified thro... |
| 1464 | `0x4204ae` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1465 | `0x4204b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1466 | `0x4204b6` | **CBRANCH** | `` | `(ram, 0x4204ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1467 | `0x4204b8` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 1468 | `0x4204b8` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1469 | `0x4204b8` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1470 | `0x4204b8` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 1471 | `0x4204b8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1472 | `0x4204b8` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1473 | `0x4204b8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1474 | `0x4204b8` | **COPY** | `(unique, 0x100007b1, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1475 | `0x4204ba` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 1476 | `0x4204ba` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1477 | `0x4204ba` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1478 | `0x4204ba` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 1479 | `0x4204ba` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1480 | `0x4204ba` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1481 | `0x4204ba` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1482 | `0x4204ba` | **MULTIEQUAL** | `(unique, 0x100007af, 1)` | `(unique, 0x100007b2, 1), (unique, 0x100007b1, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1483 | `0x4204be` | **CALL** | `` | `(ram, 0x56e0d0, 8)` | Direct function call |
| 1484 | `0x4204be` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified thro... |
| 1485 | `0x4204be` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified thro... |
| 1486 | `0x4204be` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified thro... |
| 1487 | `0x4204be` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified thro... |
| 1488 | `0x4204be` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified thro... |
| 1489 | `0x4204be` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x643, 4)` | Indirect effect: value implicitly modified thro... |
| 1490 | `0x4204be` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1491 | `0x4204c8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d1080, 8)` | Direct function call |
| 1492 | `0x4204c8` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x4204c8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified thro... |
| 1494 | `0x4204c8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified thro... |
| 1495 | `0x4204c8` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified thro... |
| 1496 | `0x4204c8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified thro... |
| 1497 | `0x4204c8` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x650, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0x4204c8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1499 | `0x4204cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1500 | `0x4204d8` | **CALL** | `` | `(ram, 0x56e210, 8)` | Direct function call |
| 1501 | `0x4204d8` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1502 | `0x4204d8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1503 | `0x4204d8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1504 | `0x4204d8` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1505 | `0x4204d8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1506 | `0x4204d8` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x4204d8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1508 | `0x4204e6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601070, 8)` | Direct function call |
| 1509 | `0x4204e6` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 1510 | `0x4204e6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x4204e6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x4204e6` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 1513 | `0x4204e6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x4204e6` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 1515 | `0x4204e6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1516 | `0x4204eb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1517 | `0x4204ed` | **CBRANCH** | `` | `(ram, 0x420522, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1518 | `0x4204f5` | **BOOL_NEGATE** | `(unique, 0x100007b0, 1)` | `(unique, 0x100007af, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 1519 | `0x4204f7` | **CBRANCH** | `` | `(ram, 0x42051e, 1), (unique, 0x100007b0, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1520 | `0x4204f9` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 1521 | `0x4204f9` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1522 | `0x4204f9` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1523 | `0x4204f9` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 1524 | `0x4204f9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1525 | `0x4204f9` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1526 | `0x4204f9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |

---

[Next part →](pcode_3.md)