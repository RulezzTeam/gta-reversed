_Part 2 of 4_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 779 | `0x736d72` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x736d72` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x736d72` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x736d72` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x736d72` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x736d72` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x736d72` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x736d72` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 787 | `0x736d7a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 788 | `0x736d7c` | **CBRANCH** | `` | `(ram, 0x736d97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 789 | `0x736d82` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x18, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point less-than |
| | | | | | |
| 790 | `0x736d8b` | **CBRANCH** | `` | `(ram, 0x736d97, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 791 | `0x736d8d` | **COPY** | `(stack, 0xffffffffffffffe7, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 792 | `0x736d92` | **BRANCH** | `` | `(ram, 0x73726c, 1)` | Unconditional jump to target address |
| | | | | | |
| 793 | `0x736d9b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 794 | `0x736d9d` | **CBRANCH** | `` | `(ram, 0x736de8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 795 | `0x736d9f` | **INT_ADD** | `(unique, 0x10000c30, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 796 | `0x736d9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 797 | `0x736d9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c30, 4)` | Type cast without changing bit representation |
| | | | | | |
| 798 | `0x736da2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 799 | `0x736da4` | **CBRANCH** | `` | `(ram, 0x73726c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 800 | `0x736daa` | **INT_ADD** | `(unique, 0x10000c34, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 801 | `0x736daa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 802 | `0x736daa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c34, 4)` | Type cast without changing bit representation |
| | | | | | |
| 803 | `0x736dad` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 804 | `0x736db0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 805 | `0x736db2` | **CBRANCH** | `` | `(ram, 0x73726c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 806 | `0x736dbc` | **INT_ADD** | `(unique, 0x10000c38, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 807 | `0x736dbc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 808 | `0x736dbc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c38, 4)` | Type cast without changing bit representation |
| | | | | | |
| 809 | `0x736dbf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 810 | `0x736dc1` | **CBRANCH** | `` | `(ram, 0x736dc8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 811 | `0x736dc3` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 812 | `0x736dc6` | **BRANCH** | `` | `(ram, 0x736dcb, 1)` | Unconditional jump to target address |
| | | | | | |
| 813 | `0x736dc8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 814 | `0x736dcb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 815 | `0x736dcc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 816 | `0x736dd1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 817 | `0x736dd6` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 818 | `0x736dd6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc11, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x736dd6` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xc11, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x736dd6` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xc11, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x736dd6` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xc11, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x736dd6` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xc11, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x736dd6` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xc11, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x736dd6` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xc11, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x736dd6` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0xc11, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x736dd6` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xc11, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x736dd6` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0xc11, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x736dd6` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0xc11, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x736dd6` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0xc11, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x736dd6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc11, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x736dd6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc11, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x736dd6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc11, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x736dd6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc11, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x736dd6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 835 | `0x736de1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 836 | `0x736de6` | **BRANCH** | `` | `(ram, 0x736df1, 1)` | Unconditional jump to target address |
| | | | | | |
| 837 | `0x736dea` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 838 | `0x736dec` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 839 | `0x736df1` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 840 | `0x736df1` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x736df1` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| 842 | `0x736df1` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 843 | `0x736df1` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 844 | `0x736df1` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 845 | `0x736df1` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 846 | `0x736df1` | **MULTIEQUAL** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (stack, 0x20, 1)` | SSA phi-node: merge values from multiple contro... |
| 847 | `0x736df1` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 848 | `0x736df1` | **MULTIEQUAL** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (stack, 0x28, 1)` | SSA phi-node: merge values from multiple contro... |
| 849 | `0x736df1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x7600, 4), (unique, 0x7600, 4)` | SSA phi-node: merge values from multiple contro... |
| 850 | `0x736df1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x1c, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 851 | `0x736df1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 852 | `0x736df1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 853 | `0x736df1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 854 | `0x736df1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 855 | `0x736df1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 856 | `0x736df1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 857 | `0x736df1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 858 | `0x736dfb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a9be0, 8), (unique, 0x1000069c, 4), (stack, 0xff...` | Direct function call |
| 859 | `0x736dfb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc2d, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x736dfb` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xc2d, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x736dfb` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xc2d, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x736dfb` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xc2d, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x736dfb` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xc2d, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x736dfb` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xc2d, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x736dfb` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xc2d, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x736dfb` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0xc2d, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x736dfb` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xc2d, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x736dfb` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0xc2d, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x736dfb` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0xc2d, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x736dfb` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0xc2d, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x736dfb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc2d, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x736dfb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc2d, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x736dfb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc2d, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x736dfb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc2d, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x736dfb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc2d, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x736dfb` | **COPY** | `(unique, 0x1000069c, 4)` | `(const, 0x872ba4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 877 | `0x736e02` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 878 | `0x736e04` | **CBRANCH** | `` | `(ram, 0x73726c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 879 | `0x736e0a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007a4, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 880 | `0x736e0a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 881 | `0x736e0a` | **PTRSUB** | `(unique, 0x100007a4, 4)` | `(const, 0x0, 4), (const, 0xc8897a, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 882 | `0x736e0d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 883 | `0x736e0f` | **CBRANCH** | `` | `(ram, 0x737265, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 884 | `0x736e15` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0xc2100000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 885 | `0x736e1a` | **BRANCH** | `` | `(ram, 0x737252, 1)` | Unconditional jump to target address |
| | | | | | |
| 886 | `0x736e1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x28, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 887 | `0x736e24` | **CBRANCH** | `` | `(ram, 0x736e2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 888 | `0x736e26` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 889 | `0x736e26` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x736e26` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x736e26` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xa16, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x736e26` | **PTRSUB** | `(unique, 0x100006e0, 4)` | `(const, 0x0, 4), (const, 0xc88960, 4)` | Pointer subtraction or struct field offset access |
| 893 | `0x736e26` | **INT_MULT** | `(unique, 0x10000948, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 894 | `0x736e26` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006e0, 4), (unique, 0x10000948, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 895 | `0x736e29` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 896 | `0x736e29` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x736e29` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x736e29` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x736e29` | **PTRSUB** | `(unique, 0x100007d4, 4)` | `(const, 0x0, 4), (const, 0xc88984, 4)` | Pointer subtraction or struct field offset access |
| 900 | `0x736e29` | **INT_MULT** | `(unique, 0x10000950, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 901 | `0x736e29` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007d4, 4), (unique, 0x10000950, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 902 | `0x736e2c` | **BRANCH** | `` | `(ram, 0x736e38, 1)` | Unconditional jump to target address |
| | | | | | |
| 903 | `0x736e2e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4120000...` | Store value to memory address |
| 904 | `0x736e2e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x736e2e` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x736e2e` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xaad, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x736e2e` | **PTRSUB** | `(unique, 0x100006e4, 4)` | `(const, 0x0, 4), (const, 0xc88960, 4)` | Pointer subtraction or struct field offset access |
| 908 | `0x736e2e` | **INT_MULT** | `(unique, 0x10000958, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 909 | `0x736e2e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006e4, 4), (unique, 0x10000958, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 910 | `0x736e31` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4396000...` | Store value to memory address |
| 911 | `0x736e31` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xab0, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x736e31` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xab0, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x736e31` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xab0, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x736e31` | **PTRSUB** | `(unique, 0x100007d8, 4)` | `(const, 0x0, 4), (const, 0xc88984, 4)` | Pointer subtraction or struct field offset access |
| 915 | `0x736e31` | **INT_MULT** | `(unique, 0x10000960, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 916 | `0x736e31` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007d8, 4), (unique, 0x10000960, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 917 | `0x736e38` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x10000b8e, 4), (const, 0x2ee, 4)` | Integer addition |
| 918 | `0x736e38` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (stack, 0x1c, 4)` | Integer addition |
| 919 | `0x736e38` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 920 | `0x736e38` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 921 | `0x736e38` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 922 | `0x736e3f` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 923 | `0x736e45` | **INT2FLOAT** | `(unique, 0x100002c3, 4)` | `(unique, 0x7d00, 4)` | P-code operation |
| | | | | | |
| 924 | `0x736e49` | **CBRANCH** | `` | `(ram, 0x736e51, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 925 | `0x736e4b` | **FLOAT_ADD** | `(unique, 0x100002bb, 4)` | `(unique, 0x100002c3, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 926 | `0x736e51` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 927 | `0x736e51` | **MULTIEQUAL** | `(unique, 0x100002bf, 4)` | `(unique, 0x100002c3, 4), (unique, 0x100002bb, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 928 | `0x736e54` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 929 | `0x736e54` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x736e54` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x736e54` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x736e54` | **PTRSUB** | `(unique, 0x1000076c, 4)` | `(const, 0x0, 4), (const, 0xc88970, 4)` | Pointer subtraction or struct field offset access |
| 933 | `0x736e54` | **INT_MULT** | `(unique, 0x10000968, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 934 | `0x736e54` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000076c, 4), (unique, 0x10000968, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 935 | `0x736e57` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f00000...` | Store value to memory address |
| 936 | `0x736e57` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa54, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x736e57` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xa54, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x736e57` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xa54, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x736e57` | **PTRSUB** | `(unique, 0x1000072c, 4)` | `(const, 0x0, 4), (const, 0xc88964, 4)` | Pointer subtraction or struct field offset access |
| 940 | `0x736e57` | **INT_MULT** | `(unique, 0x10000970, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 941 | `0x736e57` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000072c, 4), (unique, 0x10000970, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 942 | `0x736e5e` | **CBRANCH** | `` | `(ram, 0x736e6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 943 | `0x736e60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4348000...` | Store value to memory address |
| 944 | `0x736e60` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa59, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x736e60` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xa59, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x736e60` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xa59, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x736e60` | **PTRSUB** | `(unique, 0x100007dc, 4)` | `(const, 0x0, 4), (const, 0xc88984, 4)` | Pointer subtraction or struct field offset access |
| 948 | `0x736e60` | **INT_MULT** | `(unique, 0x10000978, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 949 | `0x736e60` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007dc, 4), (unique, 0x10000978, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 950 | `0x736e67` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3e4cccc...` | Store value to memory address |
| 951 | `0x736e67` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa5c, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x736e67` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xa5c, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x736e67` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xa5c, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x736e67` | **PTRSUB** | `(unique, 0x10000790, 4)` | `(const, 0x0, 4), (const, 0xc88974, 4)` | Pointer subtraction or struct field offset access |
| 955 | `0x736e67` | **INT_MULT** | `(unique, 0x10000980, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 956 | `0x736e67` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000790, 4), (unique, 0x10000980, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 957 | `0x736e6e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 958 | `0x736e6e` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 959 | `0x736e6e` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 960 | `0x736e72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 961 | `0x736e74` | **CBRANCH** | `` | `(ram, 0x737193, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 962 | `0x736e7a` | **INT_ADD** | `(unique, 0x10000c1a, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 963 | `0x736e7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 964 | `0x736e7a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c1a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 965 | `0x736e7d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 966 | `0x736e7f` | **CBRANCH** | `` | `(ram, 0x73726c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 967 | `0x736e85` | **INT_ADD** | `(unique, 0x10000c1e, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 968 | `0x736e85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 969 | `0x736e85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c1e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 970 | `0x736e88` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 971 | `0x736e8b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 972 | `0x736e8d` | **CBRANCH** | `` | `(ram, 0x73726c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 973 | `0x736e93` | **INT_ADD** | `(unique, 0x10000c22, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 974 | `0x736e93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 975 | `0x736e93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c22, 4)` | Type cast without changing bit representation |
| | | | | | |
| 976 | `0x736e96` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 977 | `0x736e98` | **CBRANCH** | `` | `(ram, 0x736ea2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 978 | `0x736e9a` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 979 | `0x736e9d` | **BRANCH** | `` | `(ram, 0x736cc5, 1)` | Unconditional jump to target address |
| | | | | | |
| 980 | `0x736ea2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 981 | `0x736ea5` | **BRANCH** | `` | `(ram, 0x736cc5, 1)` | Unconditional jump to target address |
| | | | | | |
| 982 | `0x736eaa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x28, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 983 | `0x736eaf` | **CBRANCH** | `` | `(ram, 0x736eb9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 984 | `0x736eb1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 985 | `0x736eb1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x736eb1` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x736eb1` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x736eb1` | **PTRSUB** | `(unique, 0x100006e8, 4)` | `(const, 0x0, 4), (const, 0xc88960, 4)` | Pointer subtraction or struct field offset access |
| 989 | `0x736eb1` | **INT_MULT** | `(unique, 0x10000988, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 990 | `0x736eb1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006e8, 4), (unique, 0x10000988, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 991 | `0x736eb4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 992 | `0x736eb4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x924, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x736eb4` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x924, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x736eb4` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x924, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x736eb4` | **PTRSUB** | `(unique, 0x100007e0, 4)` | `(const, 0x0, 4), (const, 0xc88984, 4)` | Pointer subtraction or struct field offset access |
| 996 | `0x736eb4` | **INT_MULT** | `(unique, 0x10000990, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 997 | `0x736eb4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e0, 4), (unique, 0x10000990, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 998 | `0x736eb7` | **BRANCH** | `` | `(ram, 0x736ec7, 1)` | Unconditional jump to target address |
| | | | | | |
| 999 | `0x736eb9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4110000...` | Store value to memory address |
| 1000 | `0x736eb9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x736eb9` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x736eb9` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x736eb9` | **PTRSUB** | `(unique, 0x100006ec, 4)` | `(const, 0x0, 4), (const, 0xc88960, 4)` | Pointer subtraction or struct field offset access |
| 1004 | `0x736eb9` | **INT_MULT** | `(unique, 0x10000998, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1005 | `0x736eb9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006ec, 4), (unique, 0x10000998, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1006 | `0x736ec0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4396000...` | Store value to memory address |
| 1007 | `0x736ec0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x736ec0` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x736ec0` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xa06, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x736ec0` | **PTRSUB** | `(unique, 0x100007e4, 4)` | `(const, 0x0, 4), (const, 0xc88984, 4)` | Pointer subtraction or struct field offset access |
| 1011 | `0x736ec0` | **INT_MULT** | `(unique, 0x100009a0, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1012 | `0x736ec0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e4, 4), (unique, 0x100009a0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1013 | `0x736ec7` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x10000b8e, 4), (const, 0x109a, 4)` | Integer addition |
| 1014 | `0x736ec7` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (stack, 0x1c, 4)` | Integer addition |
| 1015 | `0x736ec7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1016 | `0x736ec7` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1017 | `0x736ec7` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1018 | `0x736ece` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1019 | `0x736ed4` | **INT2FLOAT** | `(unique, 0x100002e8, 4)` | `(unique, 0x7d00, 4)` | P-code operation |
| | | | | | |
| 1020 | `0x736ed8` | **CBRANCH** | `` | `(ram, 0x736ee0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1021 | `0x736eda` | **FLOAT_ADD** | `(unique, 0x100002e0, 4)` | `(unique, 0x100002e8, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 1022 | `0x736ee0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1023 | `0x736ee0` | **MULTIEQUAL** | `(unique, 0x100002e4, 4)` | `(unique, 0x100002e8, 4), (unique, 0x100002e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1024 | `0x736ee0` | **PTRSUB** | `(unique, 0x1000075c, 4)` | `(const, 0x0, 4), (const, 0xc8896c, 4)` | Pointer subtraction or struct field offset access |
| 1025 | `0x736ee0` | **INT_MULT** | `(unique, 0x100009a8, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1026 | `0x736ee0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000075c, 4), (unique, 0x100009a8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1027 | `0x736ee3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 1028 | `0x736ee3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x94e, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x736ee3` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x94e, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x736ee3` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x94e, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x736ee3` | **PTRSUB** | `(unique, 0x10000770, 4)` | `(const, 0x0, 4), (const, 0xc88970, 4)` | Pointer subtraction or struct field offset access |
| 1032 | `0x736ee3` | **INT_MULT** | `(unique, 0x100009b0, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1033 | `0x736ee3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000770, 4), (unique, 0x100009b0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1034 | `0x736ee6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1035 | `0x736ee8` | **INT2FLOAT** | `(unique, 0x10000673, 4)` | `(ram, 0xb7cb84, 4)` | P-code operation |
| | | | | | |
| 1036 | `0x736eee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f00000...` | Store value to memory address |
| 1037 | `0x736eee` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x736eee` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x736eee` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x96d, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x736eee` | **PTRSUB** | `(unique, 0x10000730, 4)` | `(const, 0x0, 4), (const, 0xc88964, 4)` | Pointer subtraction or struct field offset access |
| 1041 | `0x736eee` | **INT_MULT** | `(unique, 0x100009b8, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1042 | `0x736eee` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000730, 4), (unique, 0x100009b8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1043 | `0x736ef5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 1044 | `0x736ef5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x736ef5` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x736ef5` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x971, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x736ef5` | **PTRSUB** | `(unique, 0x100007b0, 4)` | `(const, 0x0, 4), (const, 0xc8897c, 4)` | Pointer subtraction or struct field offset access |
| 1048 | `0x736ef5` | **INT_MULT** | `(unique, 0x100009c0, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1049 | `0x736ef5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007b0, 4), (unique, 0x100009c0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1050 | `0x736ef8` | **CBRANCH** | `` | `(ram, 0x736f09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1051 | `0x736eff` | **CALL** | `` | `(ram, 0x532010, 8), (const, 0x11, 4), (unique, 0x17200, 4...` | Direct function call |
| 1052 | `0x736eff` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x736eff` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x736eff` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x736eff` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x736eff` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x736eff` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x736eff` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x736eff` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x736eff` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x736eff` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x736eff` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x736eff` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x736eff` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x736eff` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x7d00, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x736eff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x736eff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x736eff` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1069 | `0x736f09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1070 | `0x736f09` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1071 | `0x736f09` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1072 | `0x736f09` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| 1073 | `0x736f09` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1074 | `0x736f09` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1075 | `0x736f09` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1076 | `0x736f09` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1077 | `0x736f09` | **MULTIEQUAL** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (stack, 0x20, 1)` | SSA phi-node: merge values from multiple contro... |
| 1078 | `0x736f09` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1079 | `0x736f09` | **MULTIEQUAL** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (stack, 0x28, 1)` | SSA phi-node: merge values from multiple contro... |
| 1080 | `0x736f09` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1081 | `0x736f09` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1082 | `0x736f09` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1083 | `0x736f09` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x7d00, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1084 | `0x736f09` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1085 | `0x736f09` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1086 | `0x736f09` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1087 | `0x736f09` | **PTRSUB** | `(unique, 0x10000760, 4)` | `(const, 0x0, 4), (const, 0xc8896c, 4)` | Pointer subtraction or struct field offset access |
| 1088 | `0x736f09` | **INT_MULT** | `(unique, 0x100009c8, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1089 | `0x736f09` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000760, 4), (unique, 0x100009c8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1090 | `0x736f0c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1091 | `0x736f0e` | **CBRANCH** | `` | `(ram, 0x73726c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1092 | `0x736f14` | **INT_ADD** | `(unique, 0x10000bfe, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 1093 | `0x736f14` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1094 | `0x736f14` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1095 | `0x736f14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bfe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1096 | `0x736f18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1097 | `0x736f18` | **PTRSUB** | `(unique, 0x100006a0, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 1098 | `0x736f18` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006a0, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1099 | `0x736f1f` | **INT_ADD** | `(unique, 0x10000c02, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 1100 | `0x736f1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1101 | `0x736f1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c02, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1102 | `0x736f22` | **INT_ADD** | `(unique, 0x10000c06, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 1103 | `0x736f22` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000c06, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1104 | `0x736f25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1105 | `0x736f2b` | **INT_ADD** | `(unique, 0x10000c0a, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| 1106 | `0x736f2b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1107 | `0x736f2b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c0a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1108 | `0x736f32` | **INT_ADD** | `(unique, 0x10000c0e, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 1109 | `0x736f32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1110 | `0x736f32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c0e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1111 | `0x736f3d` | **INT_ADD** | `(unique, 0x10000c12, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1112 | `0x736f3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1113 | `0x736f3d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c12, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1114 | `0x736f40` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1115 | `0x736f42` | **CBRANCH** | `` | `(ram, 0x73726c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1116 | `0x736f48` | **INT_ADD** | `(unique, 0x10000c16, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1117 | `0x736f48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1118 | `0x736f48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c16, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1119 | `0x736f4b` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 1120 | `0x736f4e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1121 | `0x736f50` | **CBRANCH** | `` | `(ram, 0x73726c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1122 | `0x736f59` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1123 | `0x736f5e` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x872b90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1124 | `0x736f63` | **BRANCH** | `` | `(ram, 0x737239, 1)` | Unconditional jump to target address |
| | | | | | |
| 1125 | `0x736f68` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x28, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1126 | `0x736f6d` | **CBRANCH** | `` | `(ram, 0x736f77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1127 | `0x736f6f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1128 | `0x736f6f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x736f6f` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x736f6f` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x736f6f` | **PTRSUB** | `(unique, 0x100006f0, 4)` | `(const, 0x0, 4), (const, 0xc88960, 4)` | Pointer subtraction or struct field offset access |
| 1132 | `0x736f6f` | **INT_MULT** | `(unique, 0x100009d8, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1133 | `0x736f6f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006f0, 4), (unique, 0x100009d8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1134 | `0x736f72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1135 | `0x736f72` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x736f72` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x736f72` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x736f72` | **PTRSUB** | `(unique, 0x100007e8, 4)` | `(const, 0x0, 4), (const, 0xc88984, 4)` | Pointer subtraction or struct field offset access |
| 1139 | `0x736f72` | **INT_MULT** | `(unique, 0x100009e0, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1140 | `0x736f72` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e8, 4), (unique, 0x100009e0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1141 | `0x736f75` | **BRANCH** | `` | `(ram, 0x736f85, 1)` | Unconditional jump to target address |
| | | | | | |
| 1142 | `0x736f77` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x41c8000...` | Store value to memory address |
| 1143 | `0x736f77` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x736f77` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x736f77` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x90e, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x736f77` | **PTRSUB** | `(unique, 0x100006f4, 4)` | `(const, 0x0, 4), (const, 0xc88960, 4)` | Pointer subtraction or struct field offset access |
| 1147 | `0x736f77` | **INT_MULT** | `(unique, 0x100009e8, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1148 | `0x736f77` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006f4, 4), (unique, 0x100009e8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1149 | `0x736f7e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4416000...` | Store value to memory address |
| 1150 | `0x736f7e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x736f7e` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x736f7e` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x911, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x736f7e` | **PTRSUB** | `(unique, 0x100007ec, 4)` | `(const, 0x0, 4), (const, 0xc88984, 4)` | Pointer subtraction or struct field offset access |
| 1154 | `0x736f7e` | **INT_MULT** | `(unique, 0x100009f0, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1155 | `0x736f7e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007ec, 4), (unique, 0x100009f0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1156 | `0x736f85` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x10000b8e, 4), (const, 0xbb8, 4)` | Integer addition |
| 1157 | `0x736f85` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (stack, 0x1c, 4)` | Integer addition |
| 1158 | `0x736f85` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1159 | `0x736f85` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1160 | `0x736f85` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1161 | `0x736f8c` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1162 | `0x736f92` | **INT2FLOAT** | `(unique, 0x10000329, 4)` | `(unique, 0x7d00, 4)` | P-code operation |
| | | | | | |
| 1163 | `0x736f96` | **CBRANCH** | `` | `(ram, 0x736f9e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1164 | `0x736f98` | **FLOAT_ADD** | `(unique, 0x10000321, 4)` | `(unique, 0x10000329, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 1165 | `0x736f9e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 1166 | `0x736f9e` | **MULTIEQUAL** | `(unique, 0x10000325, 4)` | `(unique, 0x10000329, 4), (unique, 0x10000321, 4)` | SSA phi-node: merge values from multiple contro... |
| 1167 | `0x736f9e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x736f9e` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x8ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x736f9e` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x8ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x736f9e` | **PTRSUB** | `(unique, 0x10000774, 4)` | `(const, 0x0, 4), (const, 0xc88970, 4)` | Pointer subtraction or struct field offset access |
| 1171 | `0x736f9e` | **INT_MULT** | `(unique, 0x100009f8, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1172 | `0x736f9e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000774, 4), (unique, 0x100009f8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1173 | `0x736fa1` | **INT2FLOAT** | `(unique, 0x1000067c, 4)` | `(ram, 0xb7cb84, 4)` | P-code operation |
| | | | | | |
| 1174 | `0x736fa7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 1175 | `0x736fa7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x736fa7` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x736fa7` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x903, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x736fa7` | **PTRSUB** | `(unique, 0x100007b4, 4)` | `(const, 0x0, 4), (const, 0xc8897c, 4)` | Pointer subtraction or struct field offset access |
| 1179 | `0x736fa7` | **INT_MULT** | `(unique, 0x10000a00, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1180 | `0x736fa7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007b4, 4), (unique, 0x10000a00, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1181 | `0x736faa` | **BRANCH** | `` | `(ram, 0x7370d1, 1)` | Unconditional jump to target address |
| | | | | | |
| 1182 | `0x736faf` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1183 | `0x736fb2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1184 | `0x736fb3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1185 | `0x736fb8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1186 | `0x736fbd` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 1187 | `0x736fbd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x736fbd` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x736fbd` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x736fbd` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x736fbd` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x736fbd` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x736fbd` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x736fbd` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x736fbd` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x736fbd` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x736fbd` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x736fbd` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x736fbd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x736fbd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x736fbd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x736fbd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x736fbd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1204 | `0x736fc8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1205 | `0x736fcd` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x872b80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1206 | `0x736fd2` | **BRANCH** | `` | `(ram, 0x737239, 1)` | Unconditional jump to target address |
| | | | | | |
| 1207 | `0x736fd7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x28, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1208 | `0x736fdc` | **CBRANCH** | `` | `(ram, 0x736fe6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1209 | `0x736fde` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1210 | `0x736fde` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x736fde` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x736fde` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x834, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x736fde` | **PTRSUB** | `(unique, 0x100006f8, 4)` | `(const, 0x0, 4), (const, 0xc88960, 4)` | Pointer subtraction or struct field offset access |
| 1214 | `0x736fde` | **INT_MULT** | `(unique, 0x10000a14, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1215 | `0x736fde` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006f8, 4), (unique, 0x10000a14, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1216 | `0x736fe1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1217 | `0x736fe1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x736fe1` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x736fe1` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x837, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x736fe1` | **PTRSUB** | `(unique, 0x100007f0, 4)` | `(const, 0x0, 4), (const, 0xc88984, 4)` | Pointer subtraction or struct field offset access |
| 1221 | `0x736fe1` | **INT_MULT** | `(unique, 0x10000a1c, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1222 | `0x736fe1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007f0, 4), (unique, 0x10000a1c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1223 | `0x736fe4` | **BRANCH** | `` | `(ram, 0x736ff0, 1)` | Unconditional jump to target address |
| | | | | | |
| 1224 | `0x736fe6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4120000...` | Store value to memory address |
| 1225 | `0x736fe6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x736fe6` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x736fe6` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x736fe6` | **PTRSUB** | `(unique, 0x100006fc, 4)` | `(const, 0x0, 4), (const, 0xc88960, 4)` | Pointer subtraction or struct field offset access |
| 1229 | `0x736fe6` | **INT_MULT** | `(unique, 0x10000a24, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1230 | `0x736fe6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006fc, 4), (unique, 0x10000a24, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1231 | `0x736fe9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4316000...` | Store value to memory address |
| 1232 | `0x736fe9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x736fe9` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x736fe9` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x736fe9` | **PTRSUB** | `(unique, 0x100007f4, 4)` | `(const, 0x0, 4), (const, 0xc88984, 4)` | Pointer subtraction or struct field offset access |
| 1236 | `0x736fe9` | **INT_MULT** | `(unique, 0x10000a2c, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1237 | `0x736fe9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007f4, 4), (unique, 0x10000a2c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1238 | `0x736ff0` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x10000b8e, 4), (const, 0x2ee, 4)` | Integer addition |
| 1239 | `0x736ff0` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (stack, 0x1c, 4)` | Integer addition |
| 1240 | `0x736ff0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1241 | `0x736ff0` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1242 | `0x736ff0` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1243 | `0x736ff7` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1244 | `0x736ffd` | **INT2FLOAT** | `(unique, 0x1000035a, 4)` | `(unique, 0x7d00, 4)` | P-code operation |
| | | | | | |
| 1245 | `0x737001` | **CBRANCH** | `` | `(ram, 0x737009, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1246 | `0x737003` | **FLOAT_ADD** | `(unique, 0x10000352, 4)` | `(unique, 0x1000035a, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 1247 | `0x737009` | **MULTIEQUAL** | `(unique, 0x10000356, 4)` | `(unique, 0x1000035a, 4), (unique, 0x10000352, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1248 | `0x73700d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 1249 | `0x73700d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x73700d` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x73700d` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x861, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x73700d` | **PTRSUB** | `(unique, 0x10000778, 4)` | `(const, 0x0, 4), (const, 0xc88970, 4)` | Pointer subtraction or struct field offset access |
| 1253 | `0x73700d` | **INT_MULT** | `(unique, 0x10000a34, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1254 | `0x73700d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000778, 4), (unique, 0x10000a34, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1255 | `0x737016` | **FLOAT_ADD** | `(unique, 0x10000362, 4)` | `(stack, 0x18, 4), (const, 0x40800000, 4)` | Floating-point addition |
| | | | | | |
| 1256 | `0x737028` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f00000...` | Store value to memory address |
| 1257 | `0x737028` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x737028` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x737028` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x737028` | **PTRSUB** | `(unique, 0x10000734, 4)` | `(const, 0x0, 4), (const, 0xc88964, 4)` | Pointer subtraction or struct field offset access |
| 1261 | `0x737028` | **INT_MULT** | `(unique, 0x10000a3c, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1262 | `0x737028` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000734, 4), (unique, 0x10000a3c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1263 | `0x73702f` | **CALL** | `` | `(ram, 0x5696c0, 8), (stack, 0x10, 4), (stack, 0x14, 4), (...` | Direct function call |
| 1264 | `0x73702f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x73702f` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x73702f` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x73702f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x73702f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x73702f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x73702f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x73702f` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x73702f` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x73702f` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x73702f` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x73702f` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x73702f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x73702f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x7d00, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x73702f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x73702f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x73702f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1281 | `0x737039` | **BRANCH** | `` | `(ram, 0x737077, 1)` | Unconditional jump to target address |
| | | | | | |
| 1282 | `0x73703b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x28, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1283 | `0x737040` | **CBRANCH** | `` | `(ram, 0x73704a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1284 | `0x737042` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1285 | `0x737042` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x737042` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x737042` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x737042` | **PTRSUB** | `(unique, 0x10000700, 4)` | `(const, 0x0, 4), (const, 0xc88960, 4)` | Pointer subtraction or struct field offset access |
| 1289 | `0x737042` | **INT_MULT** | `(unique, 0x10000a44, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1290 | `0x737042` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000700, 4), (unique, 0x10000a44, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1291 | `0x737045` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1292 | `0x737045` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x737045` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x737045` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x737045` | **PTRSUB** | `(unique, 0x100007f8, 4)` | `(const, 0x0, 4), (const, 0xc88984, 4)` | Pointer subtraction or struct field offset access |
| 1296 | `0x737045` | **INT_MULT** | `(unique, 0x10000a4c, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1297 | `0x737045` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007f8, 4), (unique, 0x10000a4c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1298 | `0x737048` | **BRANCH** | `` | `(ram, 0x737054, 1)` | Unconditional jump to target address |
| | | | | | |
| 1299 | `0x73704a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4120000...` | Store value to memory address |
| 1300 | `0x73704a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x73704a` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x73704a` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x821, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x73704a` | **PTRSUB** | `(unique, 0x10000704, 4)` | `(const, 0x0, 4), (const, 0xc88960, 4)` | Pointer subtraction or struct field offset access |
| 1304 | `0x73704a` | **INT_MULT** | `(unique, 0x10000a54, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1305 | `0x73704a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000704, 4), (unique, 0x10000a54, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1306 | `0x73704d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4316000...` | Store value to memory address |
| 1307 | `0x73704d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x73704d` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x73704d` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x73704d` | **PTRSUB** | `(unique, 0x100007fc, 4)` | `(const, 0x0, 4), (const, 0xc88984, 4)` | Pointer subtraction or struct field offset access |
| 1311 | `0x73704d` | **INT_MULT** | `(unique, 0x10000a5c, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1312 | `0x73704d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007fc, 4), (unique, 0x10000a5c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1313 | `0x737054` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x10000b8e, 4), (const, 0x2ee, 4)` | Integer addition |
| 1314 | `0x737054` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (stack, 0x1c, 4)` | Integer addition |
| 1315 | `0x737054` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1316 | `0x737054` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1317 | `0x737054` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1318 | `0x73705b` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1319 | `0x737061` | **INT2FLOAT** | `(unique, 0x1000038f, 4)` | `(unique, 0x7d00, 4)` | P-code operation |
| | | | | | |
| 1320 | `0x737065` | **CBRANCH** | `` | `(ram, 0x73706d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1321 | `0x737067` | **FLOAT_ADD** | `(unique, 0x10000387, 4)` | `(unique, 0x1000038f, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 1322 | `0x73706d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 1323 | `0x73706d` | **MULTIEQUAL** | `(unique, 0x1000038b, 4)` | `(unique, 0x1000038f, 4), (unique, 0x10000387, 4)` | SSA phi-node: merge values from multiple contro... |
| 1324 | `0x73706d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x73706d` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x73706d` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x73706d` | **PTRSUB** | `(unique, 0x1000077c, 4)` | `(const, 0x0, 4), (const, 0xc88970, 4)` | Pointer subtraction or struct field offset access |
| 1328 | `0x73706d` | **INT_MULT** | `(unique, 0x10000a64, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1329 | `0x73706d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000077c, 4), (unique, 0x10000a64, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1330 | `0x737070` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f00000...` | Store value to memory address |
| 1331 | `0x737070` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x737070` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x737070` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x801, 4)` | Indirect effect: value implicitly modified thro... |
| 1334 | `0x737070` | **PTRSUB** | `(unique, 0x10000738, 4)` | `(const, 0x0, 4), (const, 0xc88964, 4)` | Pointer subtraction or struct field offset access |
| 1335 | `0x737070` | **INT_MULT** | `(unique, 0x10000a6c, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1336 | `0x737070` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000738, 4), (unique, 0x10000a6c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1337 | `0x737077` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007a8, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1338 | `0x737077` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1339 | `0x737077` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1340 | `0x737077` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1341 | `0x737077` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| 1342 | `0x737077` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1343 | `0x737077` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1344 | `0x737077` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1345 | `0x737077` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1346 | `0x737077` | **MULTIEQUAL** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (stack, 0x20, 1)` | SSA phi-node: merge values from multiple contro... |
| 1347 | `0x737077` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1348 | `0x737077` | **MULTIEQUAL** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (stack, 0x28, 1)` | SSA phi-node: merge values from multiple contro... |
| 1349 | `0x737077` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1350 | `0x737077` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1351 | `0x737077` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1352 | `0x737077` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x7d00, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1353 | `0x737077` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1354 | `0x737077` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1355 | `0x737077` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1356 | `0x737077` | **PTRSUB** | `(unique, 0x100007a8, 4)` | `(const, 0x0, 4), (const, 0xc8897a, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1357 | `0x73707a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1358 | `0x73707c` | **CBRANCH** | `` | `(ram, 0x73726c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1359 | `0x737084` | **PTRSUB** | `(unique, 0x100006ac, 4)` | `(const, 0x0, 4), (const, 0xc88954, 4)` | Pointer subtraction or struct field offset access |
| 1360 | `0x737084` | **INT_MULT** | `(unique, 0x10000a74, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1361 | `0x737084` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006ac, 4), (unique, 0x10000a74, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1362 | `0x737092` | **CALL** | `` | `(ram, 0x4dcbe0, 8), (const, 0x81, 4), (unique, 0x6600, 4)...` | Direct function call |
| 1363 | `0x737092` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 1364 | `0x737092` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 1365 | `0x737092` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0x737092` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 1367 | `0x737092` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x737092` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0x737092` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 1370 | `0x737092` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 1371 | `0x737092` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 1372 | `0x737092` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 1373 | `0x737092` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 1374 | `0x737092` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 1375 | `0x737092` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x737092` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 1377 | `0x737092` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x737092` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x737092` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1380 | `0x737097` | **BRANCH** | `` | `(ram, 0x73726c, 1)` | Unconditional jump to target address |
| | | | | | |
| 1381 | `0x73709c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x28, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1382 | `0x7370a1` | **CBRANCH** | `` | `(ram, 0x7370ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1383 | `0x7370a3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1384 | `0x7370a3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x7370a3` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x7370a3` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x7370a3` | **PTRSUB** | `(unique, 0x10000708, 4)` | `(const, 0x0, 4), (const, 0xc88960, 4)` | Pointer subtraction or struct field offset access |
| 1388 | `0x7370a3` | **INT_MULT** | `(unique, 0x10000a7c, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1389 | `0x7370a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000708, 4), (unique, 0x10000a7c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1390 | `0x7370a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1391 | `0x7370a6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x7370a6` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x7370a6` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x7370a6` | **PTRSUB** | `(unique, 0x10000800, 4)` | `(const, 0x0, 4), (const, 0xc88984, 4)` | Pointer subtraction or struct field offset access |
| 1395 | `0x7370a6` | **INT_MULT** | `(unique, 0x10000a84, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1396 | `0x7370a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000800, 4), (unique, 0x10000a84, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1397 | `0x7370a9` | **BRANCH** | `` | `(ram, 0x7370b5, 1)` | Unconditional jump to target address |
| | | | | | |
| 1398 | `0x7370ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4120000...` | Store value to memory address |
| 1399 | `0x7370ab` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x7370ab` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x7370ab` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x7370ab` | **PTRSUB** | `(unique, 0x1000070c, 4)` | `(const, 0x0, 4), (const, 0xc88960, 4)` | Pointer subtraction or struct field offset access |
| 1403 | `0x7370ab` | **INT_MULT** | `(unique, 0x10000a8c, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1404 | `0x7370ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000070c, 4), (unique, 0x10000a8c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1405 | `0x7370ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4316000...` | Store value to memory address |
| 1406 | `0x7370ae` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x7370ae` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x7370ae` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1409 | `0x7370ae` | **PTRSUB** | `(unique, 0x10000804, 4)` | `(const, 0x0, 4), (const, 0xc88984, 4)` | Pointer subtraction or struct field offset access |
| 1410 | `0x7370ae` | **INT_MULT** | `(unique, 0x10000a94, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1411 | `0x7370ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000804, 4), (unique, 0x10000a94, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1412 | `0x7370b5` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x10000b8e, 4), (const, 0x2ee, 4)` | Integer addition |
| 1413 | `0x7370b5` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (stack, 0x1c, 4)` | Integer addition |
| 1414 | `0x7370b5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1415 | `0x7370b5` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1416 | `0x7370b5` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1417 | `0x7370bc` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1418 | `0x7370c2` | **INT2FLOAT** | `(unique, 0x100003b0, 4)` | `(unique, 0x7d00, 4)` | P-code operation |
| | | | | | |
| 1419 | `0x7370c6` | **CBRANCH** | `` | `(ram, 0x7370ce, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1420 | `0x7370c8` | **FLOAT_ADD** | `(unique, 0x100003a8, 4)` | `(unique, 0x100003b0, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 1421 | `0x7370ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 1422 | `0x7370ce` | **MULTIEQUAL** | `(unique, 0x100003ac, 4)` | `(unique, 0x100003b0, 4), (unique, 0x100003a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1423 | `0x7370ce` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x7370ce` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x7370ce` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x729, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x7370ce` | **PTRSUB** | `(unique, 0x10000780, 4)` | `(const, 0x0, 4), (const, 0xc88970, 4)` | Pointer subtraction or struct field offset access |
| 1427 | `0x7370ce` | **INT_MULT** | `(unique, 0x10000a9c, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1428 | `0x7370ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000780, 4), (unique, 0x10000a9c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1429 | `0x7370d1` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1430 | `0x7370d1` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1431 | `0x7370d1` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| 1432 | `0x7370d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x7d00, 4), (unique, 0x7d00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1433 | `0x7370d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1434 | `0x7370d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f00000...` | Store value to memory address |
| 1435 | `0x7370d7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x7370d7` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x7370d7` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x7370d7` | **PTRSUB** | `(unique, 0x1000073c, 4)` | `(const, 0x0, 4), (const, 0xc88964, 4)` | Pointer subtraction or struct field offset access |
| 1439 | `0x7370d7` | **INT_MULT** | `(unique, 0x10000aa4, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1440 | `0x7370d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000073c, 4), (unique, 0x10000aa4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1441 | `0x7370de` | **CBRANCH** | `` | `(ram, 0x73710c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1442 | `0x7370e0` | **INT_ADD** | `(unique, 0x10000bf2, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1443 | `0x7370e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1444 | `0x7370e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bf2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1445 | `0x7370e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1446 | `0x7370e5` | **CBRANCH** | `` | `(ram, 0x73726c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1447 | `0x7370eb` | **INT_ADD** | `(unique, 0x10000bf6, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1448 | `0x7370eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1449 | `0x7370eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bf6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1450 | `0x7370ee` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 1451 | `0x7370f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1452 | `0x7370f3` | **CBRANCH** | `` | `(ram, 0x73726c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1453 | `0x7370f9` | **INT_ADD** | `(unique, 0x10000bfa, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1454 | `0x7370f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1455 | `0x7370f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bfa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1456 | `0x7370fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1457 | `0x7370fe` | **CBRANCH** | `` | `(ram, 0x736faf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1458 | `0x737104` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1459 | `0x737107` | **BRANCH** | `` | `(ram, 0x736fb2, 1)` | Unconditional jump to target address |
| | | | | | |
| 1460 | `0x73710e` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1461 | `0x737110` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1462 | `0x737115` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x872b80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1463 | `0x73711a` | **BRANCH** | `` | `(ram, 0x737239, 1)` | Unconditional jump to target address |
| | | | | | |
| 1464 | `0x73711f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x28, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1465 | `0x737124` | **CBRANCH** | `` | `(ram, 0x73712e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1466 | `0x737126` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1467 | `0x737126` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0x737126` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 1469 | `0x737126` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x737126` | **PTRSUB** | `(unique, 0x10000710, 4)` | `(const, 0x0, 4), (const, 0xc88960, 4)` | Pointer subtraction or struct field offset access |
| 1471 | `0x737126` | **INT_MULT** | `(unique, 0x10000ab0, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1472 | `0x737126` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000710, 4), (unique, 0x10000ab0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1473 | `0x737129` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1474 | `0x737129` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x737129` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x737129` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x737129` | **PTRSUB** | `(unique, 0x10000808, 4)` | `(const, 0x0, 4), (const, 0xc88984, 4)` | Pointer subtraction or struct field offset access |
| 1478 | `0x737129` | **INT_MULT** | `(unique, 0x10000ab8, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1479 | `0x737129` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000808, 4), (unique, 0x10000ab8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1480 | `0x73712c` | **BRANCH** | `` | `(ram, 0x73713c, 1)` | Unconditional jump to target address |
| | | | | | |
| 1481 | `0x73712e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4040000...` | Store value to memory address |
| 1482 | `0x73712e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1483 | `0x73712e` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1484 | `0x73712e` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1485 | `0x73712e` | **PTRSUB** | `(unique, 0x10000714, 4)` | `(const, 0x0, 4), (const, 0xc88960, 4)` | Pointer subtraction or struct field offset access |
| 1486 | `0x73712e` | **INT_MULT** | `(unique, 0x10000ac0, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1487 | `0x73712e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000714, 4), (unique, 0x10000ac0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1488 | `0x737135` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x42b4000...` | Store value to memory address |
| 1489 | `0x737135` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1490 | `0x737135` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1491 | `0x737135` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1492 | `0x737135` | **PTRSUB** | `(unique, 0x1000080c, 4)` | `(const, 0x0, 4), (const, 0xc88984, 4)` | Pointer subtraction or struct field offset access |
| 1493 | `0x737135` | **INT_MULT** | `(unique, 0x10000ac8, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1494 | `0x737135` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000080c, 4), (unique, 0x10000ac8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1495 | `0x73713c` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x10000b8e, 4), (const, 0x2ee, 4)` | Integer addition |
| 1496 | `0x73713c` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (stack, 0x1c, 4)` | Integer addition |
| 1497 | `0x73713c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1498 | `0x73713c` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1499 | `0x73713c` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1500 | `0x737143` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1501 | `0x737149` | **INT2FLOAT** | `(unique, 0x100003e1, 4)` | `(unique, 0x7d00, 4)` | P-code operation |
| | | | | | |
| 1502 | `0x73714d` | **CBRANCH** | `` | `(ram, 0x737155, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1503 | `0x73714f` | **FLOAT_ADD** | `(unique, 0x100003d9, 4)` | `(unique, 0x100003e1, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 1504 | `0x737155` | **MULTIEQUAL** | `(unique, 0x100003dd, 4)` | `(unique, 0x100003e1, 4), (unique, 0x100003d9, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1505 | `0x737159` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 1506 | `0x737159` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x737159` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x737159` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 1509 | `0x737159` | **PTRSUB** | `(unique, 0x10000784, 4)` | `(const, 0x0, 4), (const, 0xc88970, 4)` | Pointer subtraction or struct field offset access |
| 1510 | `0x737159` | **INT_MULT** | `(unique, 0x10000ad0, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1511 | `0x737159` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000784, 4), (unique, 0x10000ad0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1512 | `0x73715c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1513 | `0x73715e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f00000...` | Store value to memory address |
| 1514 | `0x73715e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 1515 | `0x73715e` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 1516 | `0x73715e` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 1517 | `0x73715e` | **PTRSUB** | `(unique, 0x10000740, 4)` | `(const, 0x0, 4), (const, 0xc88964, 4)` | Pointer subtraction or struct field offset access |
| 1518 | `0x73715e` | **INT_MULT** | `(unique, 0x10000ad8, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1519 | `0x73715e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000740, 4), (unique, 0x10000ad8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1520 | `0x737165` | **CBRANCH** | `` | `(ram, 0x737193, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1521 | `0x737167` | **INT_ADD** | `(unique, 0x10000be6, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1522 | `0x737167` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1523 | `0x737167` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000be6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1524 | `0x73716a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1525 | `0x73716c` | **CBRANCH** | `` | `(ram, 0x73726c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1526 | `0x737172` | **INT_ADD** | `(unique, 0x10000bea, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1527 | `0x737172` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1528 | `0x737172` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1529 | `0x737175` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 1530 | `0x737178` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1531 | `0x73717a` | **CBRANCH** | `` | `(ram, 0x73726c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1532 | `0x737180` | **INT_ADD** | `(unique, 0x10000bee, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1533 | `0x737180` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1534 | `0x737180` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1535 | `0x737183` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1536 | `0x737185` | **CBRANCH** | `` | `(ram, 0x736cc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1537 | `0x73718b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1538 | `0x73718e` | **BRANCH** | `` | `(ram, 0x736cc5, 1)` | Unconditional jump to target address |
| | | | | | |
| 1539 | `0x737193` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1540 | `0x737193` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_3.md)