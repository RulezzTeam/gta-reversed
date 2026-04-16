_Part 2 of 4_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 788 | `0x736d42` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xb1b, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x736d42` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xb1b, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x736d42` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0xb1b, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x736d42` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0xb1b, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x736d42` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xb1b, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x736d42` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xb1b, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x736d42` | **INDIRECT** | `(stack, 0x1c, 4)` | `(unique, 0x7d00, 4), (const, 0xb1b, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x736d42` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xb1b, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x736d42` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xb1b, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x736d42` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xb1b, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x736d42` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xb1b, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x736d42` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xb1b, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x736d42` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xb1b, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x736d42` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xb1b, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x736d42` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xb1b, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x736d42` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xb1b, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x736d42` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xb1b, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x736d42` | **INDIRECT** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (const, 0xb1b, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x736d42` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xb1b, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x736d42` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0xb1b, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x736d42` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000c3b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 809 | `0x736d4e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x12, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 810 | `0x736d50` | **CBRANCH** | `` | `(ram, 0x736d58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 811 | `0x736d52` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 812 | `0x736d56` | **BRANCH** | `` | `(ram, 0x736d5a, 1)` | Unconditional jump to target address |
| | | | | | |
| 813 | `0x736d5a` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(unique, 0xa900, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 814 | `0x736d66` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 815 | `0x736d72` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6e8580, 8), (stack, 0x3c, 4), (stack, 0x40, 4), (...` | Direct function call |
| 816 | `0x736d72` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x736d72` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x736d72` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x736d72` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x736d72` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x736d72` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x736d72` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x736d72` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x736d72` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x736d72` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x736d72` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x736d72` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x736d72` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x736d72` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x736d72` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x736d72` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x736d72` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x736d72` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x736d72` | **INDIRECT** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x736d72` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x736d72` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 837 | `0x736d7a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 838 | `0x736d7c` | **CBRANCH** | `` | `(ram, 0x736d97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 839 | `0x736d82` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x44, 4), (stack, 0x18, 4)` | Floating-point less-than |
| | | | | | |
| 840 | `0x736d8b` | **CBRANCH** | `` | `(ram, 0x736d97, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 841 | `0x736d8d` | **COPY** | `(stack, 0x13, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 842 | `0x736d92` | **BRANCH** | `` | `(ram, 0x73726c, 1)` | Unconditional jump to target address |
| | | | | | |
| 843 | `0x736d9b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x30, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 844 | `0x736d9d` | **CBRANCH** | `` | `(ram, 0x736de8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 845 | `0x736d9f` | **INT_ADD** | `(unique, 0x10000c45, 4)` | `(stack, 0x30, 4), (const, 0x18, 4)` | Integer addition |
| 846 | `0x736d9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 847 | `0x736d9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c45, 4)` | Type cast without changing bit representation |
| | | | | | |
| 848 | `0x736da2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 849 | `0x736da4` | **CBRANCH** | `` | `(ram, 0x73726c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 850 | `0x736daa` | **INT_ADD** | `(unique, 0x10000c49, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 851 | `0x736daa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 852 | `0x736daa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c49, 4)` | Type cast without changing bit representation |
| | | | | | |
| 853 | `0x736dad` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 854 | `0x736db0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 855 | `0x736db2` | **CBRANCH** | `` | `(ram, 0x73726c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 856 | `0x736dbc` | **INT_ADD** | `(unique, 0x10000c4d, 4)` | `(stack, 0x30, 4), (const, 0x14, 4)` | Integer addition |
| 857 | `0x736dbc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 858 | `0x736dbc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c4d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 859 | `0x736dbf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 860 | `0x736dc1` | **CBRANCH** | `` | `(ram, 0x736dc8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 861 | `0x736dc3` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 862 | `0x736dc6` | **BRANCH** | `` | `(ram, 0x736dcb, 1)` | Unconditional jump to target address |
| | | | | | |
| 863 | `0x736dc8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x30, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 864 | `0x736dcb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 865 | `0x736dcc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 866 | `0x736dd1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 867 | `0x736dd6` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 868 | `0x736dd6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x736dd6` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x736dd6` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x736dd6` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x736dd6` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x736dd6` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x736dd6` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x736dd6` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x736dd6` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x736dd6` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x736dd6` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x736dd6` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x736dd6` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x736dd6` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x736dd6` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x736dd6` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x736dd6` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x736dd6` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x736dd6` | **INDIRECT** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x736dd6` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x736dd6` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 889 | `0x736de1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 890 | `0x736de6` | **BRANCH** | `` | `(ram, 0x736df1, 1)` | Unconditional jump to target address |
| | | | | | |
| 891 | `0x736dea` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 892 | `0x736dec` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 893 | `0x736df1` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 894 | `0x736df1` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 895 | `0x736df1` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| 896 | `0x736df1` | **MULTIEQUAL** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (stack, 0x12, 1)` | SSA phi-node: merge values from multiple contro... |
| 897 | `0x736df1` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1)` | SSA phi-node: merge values from multiple contro... |
| 898 | `0x736df1` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 899 | `0x736df1` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 900 | `0x736df1` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 901 | `0x736df1` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 902 | `0x736df1` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 903 | `0x736df1` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 904 | `0x736df1` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 905 | `0x736df1` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 906 | `0x736df1` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 907 | `0x736df1` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 908 | `0x736df1` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 909 | `0x736df1` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 910 | `0x736df1` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 911 | `0x736df1` | **MULTIEQUAL** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (stack, 0x4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 912 | `0x736df1` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 913 | `0x736df1` | **MULTIEQUAL** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (stack, 0x54, 1)` | SSA phi-node: merge values from multiple contro... |
| 914 | `0x736df1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x7600, 4), (unique, 0x7600, 4)` | SSA phi-node: merge values from multiple contro... |
| 915 | `0x736df1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x1c, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 916 | `0x736dfb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a9be0, 8), (unique, 0x10000685, 4), (stack, 0xff...` | Direct function call |
| 917 | `0x736dfb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x736dfb` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x736dfb` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x736dfb` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x736dfb` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x736dfb` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x736dfb` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x736dfb` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x736dfb` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x736dfb` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x736dfb` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x736dfb` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x736dfb` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x736dfb` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x736dfb` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x736dfb` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x736dfb` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x736dfb` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x736dfb` | **INDIRECT** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x736dfb` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x736dfb` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x736dfb` | **COPY** | `(unique, 0x10000685, 4)` | `(const, 0x872ba4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 939 | `0x736e02` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 940 | `0x736e04` | **CBRANCH** | `` | `(ram, 0x73726c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 941 | `0x736e0a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000799, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 942 | `0x736e0a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 943 | `0x736e0a` | **PTRSUB** | `(unique, 0x10000799, 4)` | `(const, 0x0, 4), (const, 0xc8897a, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 944 | `0x736e0d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 945 | `0x736e0f` | **CBRANCH** | `` | `(ram, 0x737265, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 946 | `0x736e15` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xc2100000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 947 | `0x736e1a` | **BRANCH** | `` | `(ram, 0x737252, 1)` | Unconditional jump to target address |
| | | | | | |
| 948 | `0x736e1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x54, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 949 | `0x736e24` | **CBRANCH** | `` | `(ram, 0x736e2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 950 | `0x736e26` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 951 | `0x736e26` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x736e26` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x736e26` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xa09, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x736e26` | **PTRSUB** | `(unique, 0x100006d5, 4)` | `(const, 0x0, 4), (const, 0xc88960, 4)` | Pointer subtraction or struct field offset access |
| 955 | `0x736e26` | **INT_MULT** | `(unique, 0x10000941, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 956 | `0x736e26` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006d5, 4), (unique, 0x10000941, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 957 | `0x736e29` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 958 | `0x736e29` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x736e29` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x736e29` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x736e29` | **PTRSUB** | `(unique, 0x100007c9, 4)` | `(const, 0x0, 4), (const, 0xc88984, 4)` | Pointer subtraction or struct field offset access |
| 962 | `0x736e29` | **INT_MULT** | `(unique, 0x10000949, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 963 | `0x736e29` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007c9, 4), (unique, 0x10000949, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 964 | `0x736e2c` | **BRANCH** | `` | `(ram, 0x736e38, 1)` | Unconditional jump to target address |
| | | | | | |
| 965 | `0x736e2e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4120000...` | Store value to memory address |
| 966 | `0x736e2e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xaa0, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x736e2e` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xaa0, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x736e2e` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xaa0, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x736e2e` | **PTRSUB** | `(unique, 0x100006d9, 4)` | `(const, 0x0, 4), (const, 0xc88960, 4)` | Pointer subtraction or struct field offset access |
| 970 | `0x736e2e` | **INT_MULT** | `(unique, 0x10000951, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 971 | `0x736e2e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006d9, 4), (unique, 0x10000951, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 972 | `0x736e31` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4396000...` | Store value to memory address |
| 973 | `0x736e31` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x736e31` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x736e31` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x736e31` | **PTRSUB** | `(unique, 0x100007cd, 4)` | `(const, 0x0, 4), (const, 0xc88984, 4)` | Pointer subtraction or struct field offset access |
| 977 | `0x736e31` | **INT_MULT** | `(unique, 0x10000959, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 978 | `0x736e31` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007cd, 4), (unique, 0x10000959, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 979 | `0x736e38` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x10000b8b, 4), (const, 0x2ee, 4)` | Integer addition |
| 980 | `0x736e38` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (stack, 0x48, 4)` | Integer addition |
| 981 | `0x736e38` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 982 | `0x736e38` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 983 | `0x736e38` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 984 | `0x736e3f` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 985 | `0x736e45` | **INT2FLOAT** | `(unique, 0x100002ad, 4)` | `(unique, 0x7d00, 4)` | P-code operation |
| | | | | | |
| 986 | `0x736e49` | **CBRANCH** | `` | `(ram, 0x736e51, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 987 | `0x736e4b` | **FLOAT_ADD** | `(unique, 0x100002a5, 4)` | `(unique, 0x100002ad, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 988 | `0x736e51` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x38, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 989 | `0x736e51` | **MULTIEQUAL** | `(unique, 0x100002a9, 4)` | `(unique, 0x100002ad, 4), (unique, 0x100002a5, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 990 | `0x736e54` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 991 | `0x736e54` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x736e54` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x736e54` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x736e54` | **PTRSUB** | `(unique, 0x10000761, 4)` | `(const, 0x0, 4), (const, 0xc88970, 4)` | Pointer subtraction or struct field offset access |
| 995 | `0x736e54` | **INT_MULT** | `(unique, 0x10000961, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 996 | `0x736e54` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000761, 4), (unique, 0x10000961, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 997 | `0x736e57` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f00000...` | Store value to memory address |
| 998 | `0x736e57` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa47, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x736e57` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xa47, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x736e57` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xa47, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x736e57` | **PTRSUB** | `(unique, 0x10000721, 4)` | `(const, 0x0, 4), (const, 0xc88964, 4)` | Pointer subtraction or struct field offset access |
| 1002 | `0x736e57` | **INT_MULT** | `(unique, 0x10000969, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1003 | `0x736e57` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000721, 4), (unique, 0x10000969, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1004 | `0x736e5e` | **CBRANCH** | `` | `(ram, 0x736e6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1005 | `0x736e60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4348000...` | Store value to memory address |
| 1006 | `0x736e60` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x736e60` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x736e60` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x736e60` | **PTRSUB** | `(unique, 0x100007d1, 4)` | `(const, 0x0, 4), (const, 0xc88984, 4)` | Pointer subtraction or struct field offset access |
| 1010 | `0x736e60` | **INT_MULT** | `(unique, 0x10000971, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1011 | `0x736e60` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007d1, 4), (unique, 0x10000971, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1012 | `0x736e67` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3e4cccc...` | Store value to memory address |
| 1013 | `0x736e67` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x736e67` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x736e67` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x736e67` | **PTRSUB** | `(unique, 0x10000785, 4)` | `(const, 0x0, 4), (const, 0xc88974, 4)` | Pointer subtraction or struct field offset access |
| 1017 | `0x736e67` | **INT_MULT** | `(unique, 0x10000979, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1018 | `0x736e67` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000785, 4), (unique, 0x10000979, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1019 | `0x736e6e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1020 | `0x736e6e` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1021 | `0x736e6e` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1022 | `0x736e72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x30, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1023 | `0x736e74` | **CBRANCH** | `` | `(ram, 0x737193, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1024 | `0x736e7a` | **INT_ADD** | `(unique, 0x10000c2b, 4)` | `(stack, 0x30, 4), (const, 0x18, 4)` | Integer addition |
| 1025 | `0x736e7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1026 | `0x736e7a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c2b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1027 | `0x736e7d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1028 | `0x736e7f` | **CBRANCH** | `` | `(ram, 0x73726c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1029 | `0x736e85` | **INT_ADD** | `(unique, 0x10000c2f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1030 | `0x736e85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1031 | `0x736e85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c2f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1032 | `0x736e88` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 1033 | `0x736e8b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1034 | `0x736e8d` | **CBRANCH** | `` | `(ram, 0x73726c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1035 | `0x736e93` | **INT_ADD** | `(unique, 0x10000c33, 4)` | `(stack, 0x30, 4), (const, 0x14, 4)` | Integer addition |
| 1036 | `0x736e93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1037 | `0x736e93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c33, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1038 | `0x736e96` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1039 | `0x736e98` | **CBRANCH** | `` | `(ram, 0x736ea2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1040 | `0x736e9a` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1041 | `0x736e9d` | **BRANCH** | `` | `(ram, 0x736cc5, 1)` | Unconditional jump to target address |
| | | | | | |
| 1042 | `0x736ea2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x30, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1043 | `0x736ea5` | **BRANCH** | `` | `(ram, 0x736cc5, 1)` | Unconditional jump to target address |
| | | | | | |
| 1044 | `0x736eaa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x54, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1045 | `0x736eaf` | **CBRANCH** | `` | `(ram, 0x736eb9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1046 | `0x736eb1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1047 | `0x736eb1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x914, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x736eb1` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x914, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x736eb1` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x914, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x736eb1` | **PTRSUB** | `(unique, 0x100006dd, 4)` | `(const, 0x0, 4), (const, 0xc88960, 4)` | Pointer subtraction or struct field offset access |
| 1051 | `0x736eb1` | **INT_MULT** | `(unique, 0x10000981, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1052 | `0x736eb1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006dd, 4), (unique, 0x10000981, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1053 | `0x736eb4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1054 | `0x736eb4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x917, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x736eb4` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x917, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x736eb4` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x917, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x736eb4` | **PTRSUB** | `(unique, 0x100007d5, 4)` | `(const, 0x0, 4), (const, 0xc88984, 4)` | Pointer subtraction or struct field offset access |
| 1058 | `0x736eb4` | **INT_MULT** | `(unique, 0x10000989, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1059 | `0x736eb4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007d5, 4), (unique, 0x10000989, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1060 | `0x736eb7` | **BRANCH** | `` | `(ram, 0x736ec7, 1)` | Unconditional jump to target address |
| | | | | | |
| 1061 | `0x736eb9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4110000...` | Store value to memory address |
| 1062 | `0x736eb9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x736eb9` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x736eb9` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x736eb9` | **PTRSUB** | `(unique, 0x100006e1, 4)` | `(const, 0x0, 4), (const, 0xc88960, 4)` | Pointer subtraction or struct field offset access |
| 1066 | `0x736eb9` | **INT_MULT** | `(unique, 0x10000991, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1067 | `0x736eb9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006e1, 4), (unique, 0x10000991, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1068 | `0x736ec0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4396000...` | Store value to memory address |
| 1069 | `0x736ec0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x736ec0` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x736ec0` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x736ec0` | **PTRSUB** | `(unique, 0x100007d9, 4)` | `(const, 0x0, 4), (const, 0xc88984, 4)` | Pointer subtraction or struct field offset access |
| 1073 | `0x736ec0` | **INT_MULT** | `(unique, 0x10000999, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1074 | `0x736ec0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007d9, 4), (unique, 0x10000999, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1075 | `0x736ec7` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x10000b8b, 4), (const, 0x109a, 4)` | Integer addition |
| 1076 | `0x736ec7` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (stack, 0x48, 4)` | Integer addition |
| 1077 | `0x736ec7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1078 | `0x736ec7` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1079 | `0x736ec7` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1080 | `0x736ece` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1081 | `0x736ed4` | **INT2FLOAT** | `(unique, 0x100002d2, 4)` | `(unique, 0x7d00, 4)` | P-code operation |
| | | | | | |
| 1082 | `0x736ed8` | **CBRANCH** | `` | `(ram, 0x736ee0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1083 | `0x736eda` | **FLOAT_ADD** | `(unique, 0x100002ca, 4)` | `(unique, 0x100002d2, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 1084 | `0x736ee0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1085 | `0x736ee0` | **MULTIEQUAL** | `(unique, 0x100002ce, 4)` | `(unique, 0x100002d2, 4), (unique, 0x100002ca, 4)` | SSA phi-node: merge values from multiple contro... |
| 1086 | `0x736ee0` | **PTRSUB** | `(unique, 0x10000751, 4)` | `(const, 0x0, 4), (const, 0xc8896c, 4)` | Pointer subtraction or struct field offset access |
| 1087 | `0x736ee0` | **INT_MULT** | `(unique, 0x100009a1, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1088 | `0x736ee0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000751, 4), (unique, 0x100009a1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1089 | `0x736ee3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 1090 | `0x736ee3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x736ee3` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x736ee3` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x941, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x736ee3` | **PTRSUB** | `(unique, 0x10000765, 4)` | `(const, 0x0, 4), (const, 0xc88970, 4)` | Pointer subtraction or struct field offset access |
| 1094 | `0x736ee3` | **INT_MULT** | `(unique, 0x100009a9, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1095 | `0x736ee3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000765, 4), (unique, 0x100009a9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1096 | `0x736ee6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1097 | `0x736ee8` | **INT2FLOAT** | `(unique, 0x1000065c, 4)` | `(ram, 0xb7cb84, 4)` | P-code operation |
| | | | | | |
| 1098 | `0x736eee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f00000...` | Store value to memory address |
| 1099 | `0x736eee` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x736eee` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x736eee` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x736eee` | **PTRSUB** | `(unique, 0x10000725, 4)` | `(const, 0x0, 4), (const, 0xc88964, 4)` | Pointer subtraction or struct field offset access |
| 1103 | `0x736eee` | **INT_MULT** | `(unique, 0x100009b1, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1104 | `0x736eee` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000725, 4), (unique, 0x100009b1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1105 | `0x736ef5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 1106 | `0x736ef5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x736ef5` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x736ef5` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x964, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x736ef5` | **PTRSUB** | `(unique, 0x100007a5, 4)` | `(const, 0x0, 4), (const, 0xc8897c, 4)` | Pointer subtraction or struct field offset access |
| 1110 | `0x736ef5` | **INT_MULT** | `(unique, 0x100009b9, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1111 | `0x736ef5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007a5, 4), (unique, 0x100009b9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1112 | `0x736ef8` | **CBRANCH** | `` | `(ram, 0x736f09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1113 | `0x736eff` | **CALL** | `` | `(ram, 0x532010, 8), (const, 0x11, 4), (unique, 0x17200, 4...` | Direct function call |
| 1114 | `0x736eff` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x978, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x736eff` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x978, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x736eff` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x978, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x736eff` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0x978, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x736eff` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x978, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x736eff` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x978, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x736eff` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x978, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x736eff` | **INDIRECT** | `(stack, 0x1c, 4)` | `(unique, 0x7d00, 4), (const, 0x978, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x736eff` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x978, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x736eff` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x978, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x736eff` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x978, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x736eff` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x978, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x736eff` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x978, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x736eff` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x978, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x736eff` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x978, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x736eff` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x978, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x736eff` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x978, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x736eff` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x978, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x736eff` | **INDIRECT** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (const, 0x978, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x736eff` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x978, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x736eff` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x978, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1135 | `0x736f09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1136 | `0x736f09` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1137 | `0x736f09` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1138 | `0x736f09` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| 1139 | `0x736f09` | **MULTIEQUAL** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (stack, 0x12, 1)` | SSA phi-node: merge values from multiple contro... |
| 1140 | `0x736f09` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1)` | SSA phi-node: merge values from multiple contro... |
| 1141 | `0x736f09` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1142 | `0x736f09` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1143 | `0x736f09` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(unique, 0x7d00, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1144 | `0x736f09` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1145 | `0x736f09` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1146 | `0x736f09` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1147 | `0x736f09` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1148 | `0x736f09` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1149 | `0x736f09` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 1150 | `0x736f09` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1151 | `0x736f09` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 1152 | `0x736f09` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 1153 | `0x736f09` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 1154 | `0x736f09` | **MULTIEQUAL** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (stack, 0x4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1155 | `0x736f09` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 1156 | `0x736f09` | **MULTIEQUAL** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (stack, 0x54, 1)` | SSA phi-node: merge values from multiple contro... |
| 1157 | `0x736f09` | **PTRSUB** | `(unique, 0x10000755, 4)` | `(const, 0x0, 4), (const, 0xc8896c, 4)` | Pointer subtraction or struct field offset access |
| 1158 | `0x736f09` | **INT_MULT** | `(unique, 0x100009c1, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1159 | `0x736f09` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000755, 4), (unique, 0x100009c1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1160 | `0x736f0c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1161 | `0x736f0e` | **CBRANCH** | `` | `(ram, 0x73726c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1162 | `0x736f14` | **INT_ADD** | `(unique, 0x10000c0f, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 1163 | `0x736f14` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1164 | `0x736f14` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1165 | `0x736f14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c0f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1166 | `0x736f18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1167 | `0x736f18` | **PTRSUB** | `(unique, 0x10000689, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 1168 | `0x736f18` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000689, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1169 | `0x736f1f` | **INT_ADD** | `(unique, 0x10000c13, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 1170 | `0x736f1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1171 | `0x736f1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c13, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1172 | `0x736f22` | **INT_ADD** | `(unique, 0x10000c17, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 1173 | `0x736f22` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000c17, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1174 | `0x736f25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1175 | `0x736f2b` | **INT_ADD** | `(unique, 0x10000c1b, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| 1176 | `0x736f2b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1177 | `0x736f2b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c1b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1178 | `0x736f32` | **INT_ADD** | `(unique, 0x10000c1f, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 1179 | `0x736f32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1180 | `0x736f32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c1f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1181 | `0x736f3d` | **INT_ADD** | `(unique, 0x10000c23, 4)` | `(stack, 0x30, 4), (const, 0x18, 4)` | Integer addition |
| 1182 | `0x736f3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1183 | `0x736f3d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c23, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1184 | `0x736f40` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1185 | `0x736f42` | **CBRANCH** | `` | `(ram, 0x73726c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1186 | `0x736f48` | **INT_ADD** | `(unique, 0x10000c27, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1187 | `0x736f48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1188 | `0x736f48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c27, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1189 | `0x736f4b` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 1190 | `0x736f4e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1191 | `0x736f50` | **CBRANCH** | `` | `(ram, 0x73726c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1192 | `0x736f59` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1193 | `0x736f5e` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x872b90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1194 | `0x736f63` | **BRANCH** | `` | `(ram, 0x737239, 1)` | Unconditional jump to target address |
| | | | | | |
| 1195 | `0x736f68` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x54, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1196 | `0x736f6d` | **CBRANCH** | `` | `(ram, 0x736f77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1197 | `0x736f6f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1198 | `0x736f6f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x736f6f` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x736f6f` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x736f6f` | **PTRSUB** | `(unique, 0x100006e5, 4)` | `(const, 0x0, 4), (const, 0xc88960, 4)` | Pointer subtraction or struct field offset access |
| 1202 | `0x736f6f` | **INT_MULT** | `(unique, 0x100009d1, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1203 | `0x736f6f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006e5, 4), (unique, 0x100009d1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1204 | `0x736f72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1205 | `0x736f72` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x736f72` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x736f72` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x736f72` | **PTRSUB** | `(unique, 0x100007dd, 4)` | `(const, 0x0, 4), (const, 0xc88984, 4)` | Pointer subtraction or struct field offset access |
| 1209 | `0x736f72` | **INT_MULT** | `(unique, 0x100009d9, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1210 | `0x736f72` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007dd, 4), (unique, 0x100009d9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1211 | `0x736f75` | **BRANCH** | `` | `(ram, 0x736f85, 1)` | Unconditional jump to target address |
| | | | | | |
| 1212 | `0x736f77` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x41c8000...` | Store value to memory address |
| 1213 | `0x736f77` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x736f77` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x736f77` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x736f77` | **PTRSUB** | `(unique, 0x100006e9, 4)` | `(const, 0x0, 4), (const, 0xc88960, 4)` | Pointer subtraction or struct field offset access |
| 1217 | `0x736f77` | **INT_MULT** | `(unique, 0x100009e1, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1218 | `0x736f77` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006e9, 4), (unique, 0x100009e1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1219 | `0x736f7e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4416000...` | Store value to memory address |
| 1220 | `0x736f7e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x904, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x736f7e` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x904, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x736f7e` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x904, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x736f7e` | **PTRSUB** | `(unique, 0x100007e1, 4)` | `(const, 0x0, 4), (const, 0xc88984, 4)` | Pointer subtraction or struct field offset access |
| 1224 | `0x736f7e` | **INT_MULT** | `(unique, 0x100009e9, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1225 | `0x736f7e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e1, 4), (unique, 0x100009e9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1226 | `0x736f85` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x10000b8b, 4), (const, 0xbb8, 4)` | Integer addition |
| 1227 | `0x736f85` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (stack, 0x48, 4)` | Integer addition |
| 1228 | `0x736f85` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1229 | `0x736f85` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1230 | `0x736f85` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1231 | `0x736f8c` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1232 | `0x736f92` | **INT2FLOAT** | `(unique, 0x10000313, 4)` | `(unique, 0x7d00, 4)` | P-code operation |
| | | | | | |
| 1233 | `0x736f96` | **CBRANCH** | `` | `(ram, 0x736f9e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1234 | `0x736f98` | **FLOAT_ADD** | `(unique, 0x1000030b, 4)` | `(unique, 0x10000313, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 1235 | `0x736f9e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 1236 | `0x736f9e` | **MULTIEQUAL** | `(unique, 0x1000030f, 4)` | `(unique, 0x10000313, 4), (unique, 0x1000030b, 4)` | SSA phi-node: merge values from multiple contro... |
| 1237 | `0x736f9e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x736f9e` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x736f9e` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x736f9e` | **PTRSUB** | `(unique, 0x10000769, 4)` | `(const, 0x0, 4), (const, 0xc88970, 4)` | Pointer subtraction or struct field offset access |
| 1241 | `0x736f9e` | **INT_MULT** | `(unique, 0x100009f1, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1242 | `0x736f9e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000769, 4), (unique, 0x100009f1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1243 | `0x736fa1` | **INT2FLOAT** | `(unique, 0x10000665, 4)` | `(ram, 0xb7cb84, 4)` | P-code operation |
| | | | | | |
| 1244 | `0x736fa7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 1245 | `0x736fa7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x736fa7` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x736fa7` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x736fa7` | **PTRSUB** | `(unique, 0x100007a9, 4)` | `(const, 0x0, 4), (const, 0xc8897c, 4)` | Pointer subtraction or struct field offset access |
| 1249 | `0x736fa7` | **INT_MULT** | `(unique, 0x100009f9, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1250 | `0x736fa7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007a9, 4), (unique, 0x100009f9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1251 | `0x736faa` | **BRANCH** | `` | `(ram, 0x7370d1, 1)` | Unconditional jump to target address |
| | | | | | |
| 1252 | `0x736faf` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x30, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1253 | `0x736fb2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1254 | `0x736fb3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1255 | `0x736fb8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1256 | `0x736fbd` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 1257 | `0x736fbd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x736fbd` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x736fbd` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x77a, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x736fbd` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0x77a, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x736fbd` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x77a, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x736fbd` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x736fbd` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x736fbd` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x736fbd` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x736fbd` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x736fbd` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x736fbd` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x736fbd` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x736fbd` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x736fbd` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x736fbd` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x736fbd` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x736fbd` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x736fbd` | **INDIRECT** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (const, 0x77a, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x736fbd` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x736fbd` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x77a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1278 | `0x736fc8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1279 | `0x736fcd` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x872b80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1280 | `0x736fd2` | **BRANCH** | `` | `(ram, 0x737239, 1)` | Unconditional jump to target address |
| | | | | | |
| 1281 | `0x736fd7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x54, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1282 | `0x736fdc` | **CBRANCH** | `` | `(ram, 0x736fe6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1283 | `0x736fde` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1284 | `0x736fde` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x736fde` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x736fde` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x827, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x736fde` | **PTRSUB** | `(unique, 0x100006ed, 4)` | `(const, 0x0, 4), (const, 0xc88960, 4)` | Pointer subtraction or struct field offset access |
| 1288 | `0x736fde` | **INT_MULT** | `(unique, 0x10000a0d, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1289 | `0x736fde` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006ed, 4), (unique, 0x10000a0d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1290 | `0x736fe1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1291 | `0x736fe1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x736fe1` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x736fe1` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x736fe1` | **PTRSUB** | `(unique, 0x100007e5, 4)` | `(const, 0x0, 4), (const, 0xc88984, 4)` | Pointer subtraction or struct field offset access |
| 1295 | `0x736fe1` | **INT_MULT** | `(unique, 0x10000a15, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1296 | `0x736fe1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e5, 4), (unique, 0x10000a15, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1297 | `0x736fe4` | **BRANCH** | `` | `(ram, 0x736ff0, 1)` | Unconditional jump to target address |
| | | | | | |
| 1298 | `0x736fe6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4120000...` | Store value to memory address |
| 1299 | `0x736fe6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x736fe6` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x736fe6` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x736fe6` | **PTRSUB** | `(unique, 0x100006f1, 4)` | `(const, 0x0, 4), (const, 0xc88960, 4)` | Pointer subtraction or struct field offset access |
| 1303 | `0x736fe6` | **INT_MULT** | `(unique, 0x10000a1d, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1304 | `0x736fe6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006f1, 4), (unique, 0x10000a1d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1305 | `0x736fe9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4316000...` | Store value to memory address |
| 1306 | `0x736fe9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x736fe9` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x736fe9` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x736fe9` | **PTRSUB** | `(unique, 0x100007e9, 4)` | `(const, 0x0, 4), (const, 0xc88984, 4)` | Pointer subtraction or struct field offset access |
| 1310 | `0x736fe9` | **INT_MULT** | `(unique, 0x10000a25, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1311 | `0x736fe9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e9, 4), (unique, 0x10000a25, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1312 | `0x736ff0` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x10000b8b, 4), (const, 0x2ee, 4)` | Integer addition |
| 1313 | `0x736ff0` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (stack, 0x48, 4)` | Integer addition |
| 1314 | `0x736ff0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1315 | `0x736ff0` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1316 | `0x736ff0` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1317 | `0x736ff7` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1318 | `0x736ffd` | **INT2FLOAT** | `(unique, 0x10000344, 4)` | `(unique, 0x7d00, 4)` | P-code operation |
| | | | | | |
| 1319 | `0x737001` | **CBRANCH** | `` | `(ram, 0x737009, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1320 | `0x737003` | **FLOAT_ADD** | `(unique, 0x1000033c, 4)` | `(unique, 0x10000344, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 1321 | `0x737009` | **MULTIEQUAL** | `(unique, 0x10000340, 4)` | `(unique, 0x10000344, 4), (unique, 0x1000033c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1322 | `0x73700d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 1323 | `0x73700d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x73700d` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x73700d` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x73700d` | **PTRSUB** | `(unique, 0x1000076d, 4)` | `(const, 0x0, 4), (const, 0xc88970, 4)` | Pointer subtraction or struct field offset access |
| 1327 | `0x73700d` | **INT_MULT** | `(unique, 0x10000a2d, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1328 | `0x73700d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000076d, 4), (unique, 0x10000a2d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1329 | `0x737016` | **FLOAT_ADD** | `(unique, 0x1000034c, 4)` | `(stack, 0x44, 4), (const, 0x40800000, 4)` | Floating-point addition |
| | | | | | |
| 1330 | `0x737028` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f00000...` | Store value to memory address |
| 1331 | `0x737028` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x737028` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x737028` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x88a, 4)` | Indirect effect: value implicitly modified thro... |
| 1334 | `0x737028` | **PTRSUB** | `(unique, 0x10000729, 4)` | `(const, 0x0, 4), (const, 0xc88964, 4)` | Pointer subtraction or struct field offset access |
| 1335 | `0x737028` | **INT_MULT** | `(unique, 0x10000a35, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1336 | `0x737028` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000729, 4), (unique, 0x10000a35, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1337 | `0x73702f` | **CALL** | `` | `(ram, 0x5696c0, 8), (stack, 0x3c, 4), (stack, 0x40, 4), (...` | Direct function call |
| 1338 | `0x73702f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified thro... |
| 1339 | `0x73702f` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified thro... |
| 1340 | `0x73702f` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x88d, 4)` | Indirect effect: value implicitly modified thro... |
| 1341 | `0x73702f` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0x88d, 4)` | Indirect effect: value implicitly modified thro... |
| 1342 | `0x73702f` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x88d, 4)` | Indirect effect: value implicitly modified thro... |
| 1343 | `0x73702f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified thro... |
| 1344 | `0x73702f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x73702f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(unique, 0x7d00, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x73702f` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x73702f` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x73702f` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x73702f` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified thro... |
| 1350 | `0x73702f` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified thro... |
| 1351 | `0x73702f` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified thro... |
| 1352 | `0x73702f` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified thro... |
| 1353 | `0x73702f` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified thro... |
| 1354 | `0x73702f` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified thro... |
| 1355 | `0x73702f` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified thro... |
| 1356 | `0x73702f` | **INDIRECT** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (const, 0x88d, 4)` | Indirect effect: value implicitly modified thro... |
| 1357 | `0x73702f` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified thro... |
| 1358 | `0x73702f` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x88d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1359 | `0x737039` | **BRANCH** | `` | `(ram, 0x737077, 1)` | Unconditional jump to target address |
| | | | | | |
| 1360 | `0x73703b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x54, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1361 | `0x737040` | **CBRANCH** | `` | `(ram, 0x73704a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1362 | `0x737042` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1363 | `0x737042` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1364 | `0x737042` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1365 | `0x737042` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0x737042` | **PTRSUB** | `(unique, 0x100006f5, 4)` | `(const, 0x0, 4), (const, 0xc88960, 4)` | Pointer subtraction or struct field offset access |
| 1367 | `0x737042` | **INT_MULT** | `(unique, 0x10000a3d, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1368 | `0x737042` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006f5, 4), (unique, 0x10000a3d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1369 | `0x737045` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1370 | `0x737045` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1371 | `0x737045` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1372 | `0x737045` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1373 | `0x737045` | **PTRSUB** | `(unique, 0x100007ed, 4)` | `(const, 0x0, 4), (const, 0xc88984, 4)` | Pointer subtraction or struct field offset access |
| 1374 | `0x737045` | **INT_MULT** | `(unique, 0x10000a45, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1375 | `0x737045` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007ed, 4), (unique, 0x10000a45, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1376 | `0x737048` | **BRANCH** | `` | `(ram, 0x737054, 1)` | Unconditional jump to target address |
| | | | | | |
| 1377 | `0x73704a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4120000...` | Store value to memory address |
| 1378 | `0x73704a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x73704a` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x73704a` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x73704a` | **PTRSUB** | `(unique, 0x100006f9, 4)` | `(const, 0x0, 4), (const, 0xc88960, 4)` | Pointer subtraction or struct field offset access |
| 1382 | `0x73704a` | **INT_MULT** | `(unique, 0x10000a4d, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1383 | `0x73704a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006f9, 4), (unique, 0x10000a4d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1384 | `0x73704d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4316000...` | Store value to memory address |
| 1385 | `0x73704d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x73704d` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x73704d` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x817, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x73704d` | **PTRSUB** | `(unique, 0x100007f1, 4)` | `(const, 0x0, 4), (const, 0xc88984, 4)` | Pointer subtraction or struct field offset access |
| 1389 | `0x73704d` | **INT_MULT** | `(unique, 0x10000a55, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1390 | `0x73704d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007f1, 4), (unique, 0x10000a55, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1391 | `0x737054` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x10000b8b, 4), (const, 0x2ee, 4)` | Integer addition |
| 1392 | `0x737054` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (stack, 0x48, 4)` | Integer addition |
| 1393 | `0x737054` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1394 | `0x737054` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1395 | `0x737054` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1396 | `0x73705b` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1397 | `0x737061` | **INT2FLOAT** | `(unique, 0x10000379, 4)` | `(unique, 0x7d00, 4)` | P-code operation |
| | | | | | |
| 1398 | `0x737065` | **CBRANCH** | `` | `(ram, 0x73706d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1399 | `0x737067` | **FLOAT_ADD** | `(unique, 0x10000371, 4)` | `(unique, 0x10000379, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 1400 | `0x73706d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 1401 | `0x73706d` | **MULTIEQUAL** | `(unique, 0x10000375, 4)` | `(unique, 0x10000379, 4), (unique, 0x10000371, 4)` | SSA phi-node: merge values from multiple contro... |
| 1402 | `0x73706d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x73706d` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x73706d` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x73706d` | **PTRSUB** | `(unique, 0x10000771, 4)` | `(const, 0x0, 4), (const, 0xc88970, 4)` | Pointer subtraction or struct field offset access |
| 1406 | `0x73706d` | **INT_MULT** | `(unique, 0x10000a5d, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1407 | `0x73706d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000771, 4), (unique, 0x10000a5d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1408 | `0x737070` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f00000...` | Store value to memory address |
| 1409 | `0x737070` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1410 | `0x737070` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1411 | `0x737070` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1412 | `0x737070` | **PTRSUB** | `(unique, 0x1000072d, 4)` | `(const, 0x0, 4), (const, 0xc88964, 4)` | Pointer subtraction or struct field offset access |
| 1413 | `0x737070` | **INT_MULT** | `(unique, 0x10000a65, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1414 | `0x737070` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000072d, 4), (unique, 0x10000a65, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1415 | `0x737077` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000079d, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1416 | `0x737077` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1417 | `0x737077` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1418 | `0x737077` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1419 | `0x737077` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| 1420 | `0x737077` | **MULTIEQUAL** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (stack, 0x12, 1)` | SSA phi-node: merge values from multiple contro... |
| 1421 | `0x737077` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1)` | SSA phi-node: merge values from multiple contro... |
| 1422 | `0x737077` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1423 | `0x737077` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1424 | `0x737077` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(unique, 0x7d00, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1425 | `0x737077` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1426 | `0x737077` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1427 | `0x737077` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1428 | `0x737077` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1429 | `0x737077` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1430 | `0x737077` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 1431 | `0x737077` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1432 | `0x737077` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 1433 | `0x737077` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 1434 | `0x737077` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 1435 | `0x737077` | **MULTIEQUAL** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (stack, 0x4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1436 | `0x737077` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 1437 | `0x737077` | **MULTIEQUAL** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (stack, 0x54, 1)` | SSA phi-node: merge values from multiple contro... |
| 1438 | `0x737077` | **PTRSUB** | `(unique, 0x1000079d, 4)` | `(const, 0x0, 4), (const, 0xc8897a, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1439 | `0x73707a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1440 | `0x73707c` | **CBRANCH** | `` | `(ram, 0x73726c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1441 | `0x737084` | **PTRSUB** | `(unique, 0x100006a1, 4)` | `(const, 0x0, 4), (const, 0xc88954, 4)` | Pointer subtraction or struct field offset access |
| 1442 | `0x737084` | **INT_MULT** | `(unique, 0x10000a6d, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1443 | `0x737084` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006a1, 4), (unique, 0x10000a6d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1444 | `0x737092` | **CALL** | `` | `(ram, 0x4dcbe0, 8), (const, 0x81, 4), (unique, 0x6600, 4)...` | Direct function call |
| 1445 | `0x737092` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x737092` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x737092` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 1448 | `0x737092` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 1449 | `0x737092` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 1450 | `0x737092` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 1451 | `0x737092` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 1452 | `0x737092` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 1453 | `0x737092` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 1454 | `0x737092` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 1455 | `0x737092` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 1456 | `0x737092` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 1457 | `0x737092` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 1458 | `0x737092` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 1459 | `0x737092` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 1460 | `0x737092` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 1461 | `0x737092` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 1462 | `0x737092` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 1463 | `0x737092` | **INDIRECT** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 1464 | `0x737092` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 1465 | `0x737092` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1466 | `0x737097` | **BRANCH** | `` | `(ram, 0x73726c, 1)` | Unconditional jump to target address |
| | | | | | |
| 1467 | `0x73709c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x54, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1468 | `0x7370a1` | **CBRANCH** | `` | `(ram, 0x7370ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1469 | `0x7370a3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1470 | `0x7370a3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x7370a3` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x7370a3` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x7370a3` | **PTRSUB** | `(unique, 0x100006fd, 4)` | `(const, 0x0, 4), (const, 0xc88960, 4)` | Pointer subtraction or struct field offset access |
| 1474 | `0x7370a3` | **INT_MULT** | `(unique, 0x10000a75, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1475 | `0x7370a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006fd, 4), (unique, 0x10000a75, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1476 | `0x7370a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1477 | `0x7370a6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x7370a6` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1479 | `0x7370a6` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1480 | `0x7370a6` | **PTRSUB** | `(unique, 0x100007f5, 4)` | `(const, 0x0, 4), (const, 0xc88984, 4)` | Pointer subtraction or struct field offset access |
| 1481 | `0x7370a6` | **INT_MULT** | `(unique, 0x10000a7d, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1482 | `0x7370a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007f5, 4), (unique, 0x10000a7d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1483 | `0x7370a9` | **BRANCH** | `` | `(ram, 0x7370b5, 1)` | Unconditional jump to target address |
| | | | | | |
| 1484 | `0x7370ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4120000...` | Store value to memory address |
| 1485 | `0x7370ab` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1486 | `0x7370ab` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1487 | `0x7370ab` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1488 | `0x7370ab` | **PTRSUB** | `(unique, 0x10000701, 4)` | `(const, 0x0, 4), (const, 0xc88960, 4)` | Pointer subtraction or struct field offset access |
| 1489 | `0x7370ab` | **INT_MULT** | `(unique, 0x10000a85, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1490 | `0x7370ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000701, 4), (unique, 0x10000a85, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1491 | `0x7370ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4316000...` | Store value to memory address |
| 1492 | `0x7370ae` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x7370ae` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1494 | `0x7370ae` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1495 | `0x7370ae` | **PTRSUB** | `(unique, 0x100007f9, 4)` | `(const, 0x0, 4), (const, 0xc88984, 4)` | Pointer subtraction or struct field offset access |
| 1496 | `0x7370ae` | **INT_MULT** | `(unique, 0x10000a8d, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1497 | `0x7370ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007f9, 4), (unique, 0x10000a8d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1498 | `0x7370b5` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x10000b8b, 4), (const, 0x2ee, 4)` | Integer addition |
| 1499 | `0x7370b5` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (stack, 0x48, 4)` | Integer addition |
| 1500 | `0x7370b5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1501 | `0x7370b5` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1502 | `0x7370b5` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1503 | `0x7370bc` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1504 | `0x7370c2` | **INT2FLOAT** | `(unique, 0x1000039a, 4)` | `(unique, 0x7d00, 4)` | P-code operation |
| | | | | | |
| 1505 | `0x7370c6` | **CBRANCH** | `` | `(ram, 0x7370ce, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1506 | `0x7370c8` | **FLOAT_ADD** | `(unique, 0x10000392, 4)` | `(unique, 0x1000039a, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 1507 | `0x7370ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 1508 | `0x7370ce` | **MULTIEQUAL** | `(unique, 0x10000396, 4)` | `(unique, 0x1000039a, 4), (unique, 0x10000392, 4)` | SSA phi-node: merge values from multiple contro... |
| 1509 | `0x7370ce` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 1510 | `0x7370ce` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x7370ce` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x7370ce` | **PTRSUB** | `(unique, 0x10000775, 4)` | `(const, 0x0, 4), (const, 0xc88970, 4)` | Pointer subtraction or struct field offset access |
| 1513 | `0x7370ce` | **INT_MULT** | `(unique, 0x10000a95, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1514 | `0x7370ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000775, 4), (unique, 0x10000a95, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1515 | `0x7370d1` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1516 | `0x7370d1` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1517 | `0x7370d1` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| 1518 | `0x7370d1` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(unique, 0x7d00, 4), (unique, 0x7d00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1519 | `0x7370d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x30, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1520 | `0x7370d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f00000...` | Store value to memory address |
| 1521 | `0x7370d7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified thro... |
| 1522 | `0x7370d7` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified thro... |
| 1523 | `0x7370d7` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x733, 4)` | Indirect effect: value implicitly modified thro... |
| 1524 | `0x7370d7` | **PTRSUB** | `(unique, 0x10000731, 4)` | `(const, 0x0, 4), (const, 0xc88964, 4)` | Pointer subtraction or struct field offset access |
| 1525 | `0x7370d7` | **INT_MULT** | `(unique, 0x10000a9d, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1526 | `0x7370d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000731, 4), (unique, 0x10000a9d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1527 | `0x7370de` | **CBRANCH** | `` | `(ram, 0x73710c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1528 | `0x7370e0` | **INT_ADD** | `(unique, 0x10000c03, 4)` | `(stack, 0x30, 4), (const, 0x18, 4)` | Integer addition |
| 1529 | `0x7370e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1530 | `0x7370e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c03, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1531 | `0x7370e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1532 | `0x7370e5` | **CBRANCH** | `` | `(ram, 0x73726c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1533 | `0x7370eb` | **INT_ADD** | `(unique, 0x10000c07, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1534 | `0x7370eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1535 | `0x7370eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c07, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1536 | `0x7370ee` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 1537 | `0x7370f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1538 | `0x7370f3` | **CBRANCH** | `` | `(ram, 0x73726c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1539 | `0x7370f9` | **INT_ADD** | `(unique, 0x10000c0b, 4)` | `(stack, 0x30, 4), (const, 0x14, 4)` | Integer addition |
| 1540 | `0x7370f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1541 | `0x7370f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c0b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1542 | `0x7370fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1543 | `0x7370fe` | **CBRANCH** | `` | `(ram, 0x736faf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1544 | `0x737104` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1545 | `0x737107` | **BRANCH** | `` | `(ram, 0x736fb2, 1)` | Unconditional jump to target address |
| | | | | | |
| 1546 | `0x73710e` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1547 | `0x737110` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1548 | `0x737115` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x872b80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1549 | `0x73711a` | **BRANCH** | `` | `(ram, 0x737239, 1)` | Unconditional jump to target address |
| | | | | | |
| 1550 | `0x73711f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x54, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1551 | `0x737124` | **CBRANCH** | `` | `(ram, 0x73712e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1552 | `0x737126` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1553 | `0x737126` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| 1554 | `0x737126` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| 1555 | `0x737126` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| 1556 | `0x737126` | **PTRSUB** | `(unique, 0x10000705, 4)` | `(const, 0x0, 4), (const, 0xc88960, 4)` | Pointer subtraction or struct field offset access |
| 1557 | `0x737126` | **INT_MULT** | `(unique, 0x10000aa9, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1558 | `0x737126` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000705, 4), (unique, 0x10000aa9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1559 | `0x737129` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1560 | `0x737129` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 1561 | `0x737129` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 1562 | `0x737129` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 1563 | `0x737129` | **PTRSUB** | `(unique, 0x100007fd, 4)` | `(const, 0x0, 4), (const, 0xc88984, 4)` | Pointer subtraction or struct field offset access |
| 1564 | `0x737129` | **INT_MULT** | `(unique, 0x10000ab1, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1565 | `0x737129` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007fd, 4), (unique, 0x10000ab1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1566 | `0x73712c` | **BRANCH** | `` | `(ram, 0x73713c, 1)` | Unconditional jump to target address |
| | | | | | |

---

[Next part →](pcode_3.md)