_Part 2 of 2_ | [Previous part](pcode.md)

---

| | | | | | |
| 750 | `0x41a3f8` | **INT_MULT** | `(register, 0x0, 4)` | `(ram, 0x9655d8, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 751 | `0x41a3fb` | **INT_ADD** | `(unique, 0x100003c3, 4)` | `(register, 0x0, 4), (unique, 0x1000036e, 4)` | Integer addition |
| 752 | `0x41a3fb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 753 | `0x41a3fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 754 | `0x41a3ff` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 755 | `0x41a3ff` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x41a3ff` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x41a3ff` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x41a3ff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 759 | `0x41a402` | **CBRANCH** | `` | `(ram, 0x41a415, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 760 | `0x41a40b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 761 | `0x41a40b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003cb, 4), (stack, 0x14, 4)` | Store value to memory address |
| 762 | `0x41a40b` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x41a40b` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x41a40b` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x41a40b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x41a40b` | **CAST** | `(unique, 0x100003cb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 767 | `0x41a40e` | **COPY** | `(stack, 0xfffffffffffffee6, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 768 | `0x41a413` | **BRANCH** | `` | `(ram, 0x41a41c, 1)` | Unconditional jump to target address |
| | | | | | |
| 769 | `0x41a415` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 770 | `0x41a415` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003c7, 4), (const, 0x0, 4)` | Store value to memory address |
| 771 | `0x41a415` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x41a415` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x41a415` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x949, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x41a415` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x41a415` | **CAST** | `(unique, 0x100003c7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 776 | `0x41a41c` | **MULTIEQUAL** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (ram, 0x9655cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x41a41c` | **MULTIEQUAL** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (ram, 0x9655d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x41a41c` | **MULTIEQUAL** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (ram, 0x9655e4, 1)` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x41a41c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 780 | `0x41a41c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 781 | `0x41a424` | **INT_MULT** | `(register, 0x0, 4)` | `(ram, 0x9655d8, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 782 | `0x41a427` | **INT_ADD** | `(unique, 0x100003cf, 4)` | `(register, 0x0, 4), (unique, 0x1000036e, 4)` | Integer addition |
| 783 | `0x41a427` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 784 | `0x41a429` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0x9655d8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 785 | `0x41a430` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 786 | `0x41a430` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003d3, 4), (register, 0x...` | Store value to memory address |
| 787 | `0x41a430` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x41a430` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(register, 0x4, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x41a430` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x41a430` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x41a430` | **CAST** | `(unique, 0x100003d3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 792 | `0x41a434` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 1)` | Store value to memory address |
| 793 | `0x41a434` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0x800, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x41a434` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x800, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x41a434` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x800, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x41a434` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x800, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 797 | `0x41a437` | **MULTIEQUAL** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (ram, 0x9655cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x41a437` | **MULTIEQUAL** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (ram, 0x9655d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x41a437` | **MULTIEQUAL** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (ram, 0x9655e4, 1)` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x41a437` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x41a437` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 802 | `0x41a43b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000372, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 803 | `0x41a43d` | **CBRANCH** | `` | `(ram, 0x41a4dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 804 | `0x41a443` | **INT_ADD** | `(unique, 0x100003d7, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 805 | `0x41a443` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 806 | `0x41a443` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 807 | `0x41a443` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 808 | `0x41a44b` | **INT2FLOAT** | `(unique, 0x10000259, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 809 | `0x41a44f` | **FLOAT_MULT** | `(unique, 0x1000024d, 4)` | `(unique, 0x10000259, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| | | | | | |
| 810 | `0x41a455` | **FLOAT_ABS** | `(unique, 0x10000251, 4)` | `(unique, 0x1000024d, 4)` | Floating-point absolute value |
| | | | | | |
| 811 | `0x41a457` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000251, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than |
| | | | | | |
| 812 | `0x41a462` | **CBRANCH** | `` | `(ram, 0x41a4dd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 813 | `0x41a46f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 814 | `0x41a474` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 815 | `0x41a479` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x415cf0, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 816 | `0x41a479` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x41a479` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x41a479` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x41a479` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x41a479` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x41a479` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x41a479` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x41a479` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x41a479` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x41a479` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x41a479` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x41a479` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 828 | `0x41a481` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 829 | `0x41a483` | **CBRANCH** | `` | `(ram, 0x41a4dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 830 | `0x41a48d` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x62, 4), (ram, 0x9655d8, 4)` | Signed integer less-than (<) |
| 831 | `0x41a48d` | **CBRANCH** | `` | `(ram, 0x41a1ce, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 832 | `0x41a497` | **INT_MULT** | `(register, 0x0, 4)` | `(ram, 0x9655d8, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 833 | `0x41a49a` | **INT_ADD** | `(unique, 0x100003db, 4)` | `(register, 0x0, 4), (unique, 0x1000036e, 4)` | Integer addition |
| 834 | `0x41a49a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 835 | `0x41a49c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 836 | `0x41a49e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 837 | `0x41a49e` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0x8c4, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x41a49e` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x8c4, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x41a49e` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x8c4, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x41a49e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 841 | `0x41a4a1` | **CBRANCH** | `` | `(ram, 0x41a4b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 842 | `0x41a4aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 843 | `0x41a4aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003e3, 4), (stack, 0x14, 4)` | Store value to memory address |
| 844 | `0x41a4aa` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x41a4aa` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x41a4aa` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x41a4aa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x41a4aa` | **CAST** | `(unique, 0x100003e3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 849 | `0x41a4ad` | **COPY** | `(stack, 0xfffffffffffffee6, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 850 | `0x41a4b2` | **BRANCH** | `` | `(ram, 0x41a4bb, 1)` | Unconditional jump to target address |
| | | | | | |
| 851 | `0x41a4b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 852 | `0x41a4b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003df, 4), (const, 0x0, 4)` | Store value to memory address |
| 853 | `0x41a4b4` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0x946, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x41a4b4` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x946, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x41a4b4` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x946, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x41a4b4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x946, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x41a4b4` | **CAST** | `(unique, 0x100003df, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 858 | `0x41a4bb` | **MULTIEQUAL** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (ram, 0x9655cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 859 | `0x41a4bb` | **MULTIEQUAL** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (ram, 0x9655d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 860 | `0x41a4bb` | **MULTIEQUAL** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (ram, 0x9655e4, 1)` | SSA phi-node: merge values from multiple contro... |
| 861 | `0x41a4bb` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 862 | `0x41a4bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 863 | `0x41a4c3` | **INT_MULT** | `(register, 0x0, 4)` | `(ram, 0x9655d8, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 864 | `0x41a4c6` | **INT_ADD** | `(unique, 0x100003e7, 4)` | `(register, 0x0, 4), (unique, 0x1000036e, 4)` | Integer addition |
| 865 | `0x41a4c6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 866 | `0x41a4c8` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0x9655d8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 867 | `0x41a4d4` | **INT_SUB** | `(register, 0x4, 2)` | `(const, 0xffff, 2), (register, 0x1c, 2)` | Integer subtraction |
| | | | | | |
| 868 | `0x41a4d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 869 | `0x41a4d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003eb, 4), (register, 0x...` | Store value to memory address |
| 870 | `0x41a4d6` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x41a4d6` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(register, 0x4, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x41a4d6` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x916, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x41a4d6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x41a4d6` | **CAST** | `(unique, 0x100003eb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 875 | `0x41a4da` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 1)` | Store value to memory address |
| 876 | `0x41a4da` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x41a4da` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x41a4da` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x41a4da` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 880 | `0x41a4dd` | **MULTIEQUAL** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (ram, 0x9655cc, 4), (ram, 0x9655cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 881 | `0x41a4dd` | **MULTIEQUAL** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (ram, 0x9655d8, 4), (ram, 0x9655d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 882 | `0x41a4dd` | **MULTIEQUAL** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (ram, 0x9655e4, 1), (ram, 0x9655e4, 1...` | SSA phi-node: merge values from multiple contro... |
| 883 | `0x41a4dd` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 884 | `0x41a4dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 885 | `0x41a4dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 886 | `0x41a4dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 887 | `0x41a4dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 888 | `0x41a4dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 889 | `0x41a4dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 890 | `0x41a4dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 891 | `0x41a4dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 892 | `0x41a4dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 893 | `0x41a4e1` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 894 | `0x41a4e2` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xfffffff8, 4)` | Integer addition |
| | | | | | |
| 895 | `0x41a4e5` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xfffffff6, 4)` | Integer addition |
| | | | | | |
| 896 | `0x41a4e8` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| | | | | | |
| 897 | `0x41a4ee` | **CBRANCH** | `` | `(ram, 0x41a3c5, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 898 | `0x41a4f4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 899 | `0x41a4f4` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 900 | `0x41a4f4` | **MULTIEQUAL** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (ram, 0x9655cc, 4), (ram, 0x9655cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 901 | `0x41a4f4` | **MULTIEQUAL** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (ram, 0x9655d8, 4), (ram, 0x9655d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 902 | `0x41a4f4` | **MULTIEQUAL** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (ram, 0x9655e4, 1), (ram, 0x9655e4, 1...` | SSA phi-node: merge values from multiple contro... |
| 903 | `0x41a4f4` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 904 | `0x41a4f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 905 | `0x41a4f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 906 | `0x41a4f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 907 | `0x41a4f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 908 | `0x41a4f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff10, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 909 | `0x41a4f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff14, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 910 | `0x41a4f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 911 | `0x41a4f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 912 | `0x41a4f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 913 | `0x41a4f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 914 | `0x41a4f8` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 915 | `0x41a4f8` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| | | | | | |
| 916 | `0x41a4f9` | **CBRANCH** | `` | `(ram, 0x41a579, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 917 | `0x41a4fd` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x1c, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 918 | `0x41a500` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 919 | `0x41a500` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 920 | `0x41a500` | **MULTIEQUAL** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (ram, 0x9655cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 921 | `0x41a500` | **MULTIEQUAL** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (ram, 0x9655d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 922 | `0x41a500` | **MULTIEQUAL** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (ram, 0x9655e4, 1)` | SSA phi-node: merge values from multiple contro... |
| 923 | `0x41a500` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 924 | `0x41a500` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 925 | `0x41a500` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 926 | `0x41a500` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 927 | `0x41a500` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 928 | `0x41a500` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 929 | `0x41a500` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 930 | `0x41a500` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 931 | `0x41a500` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 932 | `0x41a500` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 933 | `0x41a504` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000043b, 4)` | Load value from memory address |
| 934 | `0x41a504` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 935 | `0x41a504` | **CAST** | `(unique, 0x1000043b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 936 | `0x41a507` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 937 | `0x41a50a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 938 | `0x41a50f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 939 | `0x41a514` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x415590, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 940 | `0x41a514` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x41a514` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x41a514` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x41a514` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x41a514` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x41a514` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x41a514` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x41a514` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x41a514` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x41a514` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x41a514` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x41a514` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 952 | `0x41a51c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 953 | `0x41a51e` | **CBRANCH** | `` | `(ram, 0x41a571, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 954 | `0x41a528` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x62, 4), (ram, 0x9655d8, 4)` | Signed integer less-than (<) |
| 955 | `0x41a528` | **CBRANCH** | `` | `(ram, 0x41a1ce, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 956 | `0x41a532` | **INT_MULT** | `(register, 0x0, 4)` | `(ram, 0x9655d8, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 957 | `0x41a535` | **INT_ADD** | `(unique, 0x1000043f, 4)` | `(register, 0x0, 4), (unique, 0x1000036e, 4)` | Integer addition |
| 958 | `0x41a535` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000043f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 959 | `0x41a537` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 960 | `0x41a539` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 961 | `0x41a539` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x41a539` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x41a539` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x41a539` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 965 | `0x41a53c` | **CBRANCH** | `` | `(ram, 0x41a54f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 966 | `0x41a545` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 967 | `0x41a545` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000447, 4), (stack, 0x14, 4)` | Store value to memory address |
| 968 | `0x41a545` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x41a545` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x41a545` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x41a545` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x41a545` | **CAST** | `(unique, 0x10000447, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 973 | `0x41a548` | **COPY** | `(stack, 0xfffffffffffffee6, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 974 | `0x41a54d` | **BRANCH** | `` | `(ram, 0x41a556, 1)` | Unconditional jump to target address |
| | | | | | |
| 975 | `0x41a54f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 976 | `0x41a54f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000443, 4), (const, 0x0, 4)` | Store value to memory address |
| 977 | `0x41a54f` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x41a54f` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x41a54f` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x71f, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x41a54f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x41a54f` | **CAST** | `(unique, 0x10000443, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 982 | `0x41a556` | **MULTIEQUAL** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (ram, 0x9655cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 983 | `0x41a556` | **MULTIEQUAL** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (ram, 0x9655d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 984 | `0x41a556` | **MULTIEQUAL** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (ram, 0x9655e4, 1)` | SSA phi-node: merge values from multiple contro... |
| 985 | `0x41a556` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 986 | `0x41a556` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 987 | `0x41a55e` | **INT_MULT** | `(register, 0x0, 4)` | `(ram, 0x9655d8, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 988 | `0x41a561` | **INT_ADD** | `(unique, 0x1000044b, 4)` | `(register, 0x0, 4), (unique, 0x1000036e, 4)` | Integer addition |
| 989 | `0x41a561` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000044b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 990 | `0x41a563` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0x9655d8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 991 | `0x41a56a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 992 | `0x41a56a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000044f, 4), (register, 0x...` | Store value to memory address |
| 993 | `0x41a56a` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 994 | `0x41a56a` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x41a56a` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(register, 0x4, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x41a56a` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x41a56a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x41a56a` | **CAST** | `(unique, 0x1000044f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 999 | `0x41a56e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x3, 1)` | Store value to memory address |
| 1000 | `0x41a56e` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x41a56e` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x41a56e` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x41a56e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1004 | `0x41a571` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1005 | `0x41a571` | **MULTIEQUAL** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (ram, 0x9655cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1006 | `0x41a571` | **MULTIEQUAL** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (ram, 0x9655d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1007 | `0x41a571` | **MULTIEQUAL** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (ram, 0x9655e4, 1)` | SSA phi-node: merge values from multiple contro... |
| 1008 | `0x41a571` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1009 | `0x41a571` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1010 | `0x41a572` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffe4, 4)` | Integer addition |
| | | | | | |
| 1011 | `0x41a575` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1012 | `0x41a577` | **CBRANCH** | `` | `(ram, 0x41a500, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1013 | `0x41a57d` | **COPY** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4)` | Direct copy/assignment of a value |
| 1014 | `0x41a57d` | **COPY** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4)` | Direct copy/assignment of a value |
| 1015 | `0x41a57d` | **COPY** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1)` | Direct copy/assignment of a value |
| 1016 | `0x41a57d` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1017 | `0x41a57d` | **COPY** | `(register, 0x0, 1)` | `(stack, 0xfffffffffffffee6, 1)` | Direct copy/assignment of a value |
| 1018 | `0x41a57d` | **COPY** | `(register, 0x0, 1)` | `(stack, 0xfffffffffffffee6, 1)` | Direct copy/assignment of a value |
| 1019 | `0x41a57d` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1020 | `0x41a57d` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1021 | `0x41a57d` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1022 | `0x41a57d` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1023 | `0x41a57d` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1024 | `0x41a57d` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1025 | `0x41a588` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1026 | `0x41a595` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1027 | `0x41a595` | **COPY** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4)` | Direct copy/assignment of a value |
| 1028 | `0x41a595` | **COPY** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4)` | Direct copy/assignment of a value |
| 1029 | `0x41a595` | **COPY** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1)` | Direct copy/assignment of a value |
| 1030 | `0x41a595` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1031 | `0x41a595` | **COPY** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4)` | Direct copy/assignment of a value |
| 1032 | `0x41a595` | **COPY** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4)` | Direct copy/assignment of a value |
| 1033 | `0x41a595` | **COPY** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1)` | Direct copy/assignment of a value |
| 1034 | `0x41a595` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| 1035 | `0x41a595` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1036 | `0x41a595` | **COPY** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4)` | Direct copy/assignment of a value |
| 1037 | `0x41a595` | **COPY** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4)` | Direct copy/assignment of a value |
| 1038 | `0x41a595` | **COPY** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1)` | Direct copy/assignment of a value |
| 1039 | `0x41a595` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| 1040 | `0x41a595` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1041 | `0x41a595` | **COPY** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4)` | Direct copy/assignment of a value |
| 1042 | `0x41a595` | **COPY** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4)` | Direct copy/assignment of a value |
| 1043 | `0x41a595` | **COPY** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1)` | Direct copy/assignment of a value |
| 1044 | `0x41a595` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| 1045 | `0x41a595` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1046 | `0x41a595` | **COPY** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4)` | Direct copy/assignment of a value |
| 1047 | `0x41a595` | **COPY** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4)` | Direct copy/assignment of a value |
| 1048 | `0x41a595` | **COPY** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1)` | Direct copy/assignment of a value |
| 1049 | `0x41a595` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| 1050 | `0x41a595` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1051 | `0x41a595` | **COPY** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4)` | Direct copy/assignment of a value |
| 1052 | `0x41a595` | **COPY** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4)` | Direct copy/assignment of a value |
| 1053 | `0x41a595` | **COPY** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1)` | Direct copy/assignment of a value |
| 1054 | `0x41a595` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| 1055 | `0x41a595` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1056 | `0x41a595` | **COPY** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4)` | Direct copy/assignment of a value |
| 1057 | `0x41a595` | **COPY** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4)` | Direct copy/assignment of a value |
| 1058 | `0x41a595` | **COPY** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1)` | Direct copy/assignment of a value |
| 1059 | `0x41a595` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| 1060 | `0x41a595` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1061 | `0x41a595` | **COPY** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4)` | Direct copy/assignment of a value |
| 1062 | `0x41a595` | **COPY** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4)` | Direct copy/assignment of a value |
| 1063 | `0x41a595` | **COPY** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1)` | Direct copy/assignment of a value |
| 1064 | `0x41a595` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| 1065 | `0x41a595` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1066 | `0x41a595` | **COPY** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4)` | Direct copy/assignment of a value |
| 1067 | `0x41a595` | **COPY** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4)` | Direct copy/assignment of a value |
| 1068 | `0x41a595` | **COPY** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1)` | Direct copy/assignment of a value |
| 1069 | `0x41a595` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| 1070 | `0x41a595` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_SUB** | Integer subtraction |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_LESS** | Floating-point less-than |