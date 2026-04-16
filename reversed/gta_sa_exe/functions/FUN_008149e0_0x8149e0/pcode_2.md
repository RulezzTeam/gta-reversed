_Part 2 of 6_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 820 | `0x814c77` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000c83, 4), (unique, 0x10000c7f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 821 | `0x814c77` | **CAST** | `(unique, 0x10001077, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 822 | `0x814c81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 823 | `0x814c81` | **INT_ADD** | `(unique, 0x1000107b, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 824 | `0x814c81` | **PTRSUB** | `(unique, 0x10000c93, 4)` | `(register, 0x10, 4), (const, 0xfffffed0, 4)` | Pointer subtraction or struct field offset access |
| 825 | `0x814c81` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000c93, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 826 | `0x814c81` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000107b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 827 | `0x814c88` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 828 | `0x814c92` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 829 | `0x814c92` | **INT_ADD** | `(unique, 0x1000107f, 4)` | `(unique, 0x7100, 4), (stack, 0x4, 4)` | Integer addition |
| 830 | `0x814c92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 831 | `0x814c92` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000107f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 832 | `0x814c9d` | **BRANCH** | `` | `(ram, 0x814caa, 1)` | Unconditional jump to target address |
| | | | | | |
| 833 | `0x814c9f` | **COPY** | `(stack, 0xfffffffffffffe90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 834 | `0x814caa` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 835 | `0x814caa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple contro... |
| 836 | `0x814caa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 837 | `0x814cac` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 838 | `0x814cac` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 839 | `0x814cac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 840 | `0x814cac` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x814cac` | **INT_ADD** | `(unique, 0x10000c9f, 4)` | `(unique, 0x7b00, 4), (const, 0x2, 4)` | Integer addition |
| 842 | `0x814cac` | **PTRSUB** | `(unique, 0x10000ca3, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| 843 | `0x814cac` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000ca3, 4), (unique, 0x10000c9f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 844 | `0x814cb4` | **CBRANCH** | `` | `(ram, 0x814cc1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 845 | `0x814cb6` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 846 | `0x814cb6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 847 | `0x814cb6` | **INT_ADD** | `(unique, 0x10000caf, 4)` | `(unique, 0x7b00, 4), (const, 0x3, 4)` | Integer addition |
| 848 | `0x814cb6` | **PTRSUB** | `(unique, 0x10000cb3, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| 849 | `0x814cb6` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000cb3, 4), (unique, 0x10000caf, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 850 | `0x814cbd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 851 | `0x814cbf` | **CBRANCH** | `` | `(ram, 0x814cc4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 852 | `0x814cc1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 853 | `0x814cc2` | **BRANCH** | `` | `(ram, 0x814cac, 1)` | Unconditional jump to target address |
| | | | | | |
| 854 | `0x814cc8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 855 | `0x814cc8` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 856 | `0x814cc8` | **PTRSUB** | `(unique, 0x10000cc3, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| 857 | `0x814cc8` | **INT_MULT** | `(unique, 0x10000f0b, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 858 | `0x814cc8` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000cc3, 4), (unique, 0x10000f0b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 859 | `0x814cd0` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 860 | `0x814cd0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10001083, 4)` | Load value from memory address |
| 861 | `0x814cd0` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 862 | `0x814cd0` | **INT_ADD** | `(unique, 0x10000ccf, 4)` | `(unique, 0x7b00, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 863 | `0x814cd0` | **PTRSUB** | `(unique, 0x10000cd3, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| 864 | `0x814cd0` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000cd3, 4), (unique, 0x10000ccf, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 865 | `0x814cd0` | **CAST** | `(unique, 0x10001083, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 866 | `0x814cd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 867 | `0x814cd8` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 868 | `0x814cd8` | **PTRSUB** | `(unique, 0x10000ce3, 4)` | `(register, 0x10, 4), (const, 0xfffffed0, 4)` | Pointer subtraction or struct field offset access |
| 869 | `0x814cd8` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000ce3, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 870 | `0x814cdf` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 871 | `0x814ceb` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 872 | `0x814ceb` | **INT_ADD** | `(unique, 0x10001087, 4)` | `(unique, 0x7100, 4), (stack, 0x4, 4)` | Integer addition |
| 873 | `0x814ceb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 874 | `0x814ceb` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10001087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 875 | `0x814cef` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 876 | `0x814cef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 877 | `0x814cef` | **INT_ZEXT** | `(unique, 0x1000108b, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 878 | `0x814cef` | **PTRSUB** | `(unique, 0x10000cf3, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| 879 | `0x814cef` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000cf3, 4), (unique, 0x7b00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 880 | `0x814cef` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000108b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 881 | `0x814cfe` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 882 | `0x814d02` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 883 | `0x814d02` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 884 | `0x814d02` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Integer inequality comparison (!=) |
| 885 | `0x814d02` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 886 | `0x814d02` | **INT_ADD** | `(unique, 0x10000cff, 4)` | `(unique, 0x7b00, 4), (const, 0x2, 4)` | Integer addition |
| 887 | `0x814d02` | **PTRSUB** | `(unique, 0x10000d03, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| 888 | `0x814d02` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000d03, 4), (unique, 0x10000cff, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 889 | `0x814d09` | **CBRANCH** | `` | `(ram, 0x814d16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 890 | `0x814d0b` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 891 | `0x814d0b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 892 | `0x814d0b` | **INT_ADD** | `(unique, 0x10000d0f, 4)` | `(unique, 0x7b00, 4), (const, 0x3, 4)` | Integer addition |
| 893 | `0x814d0b` | **PTRSUB** | `(unique, 0x10000d13, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| 894 | `0x814d0b` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000d13, 4), (unique, 0x10000d0f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 895 | `0x814d12` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 896 | `0x814d14` | **CBRANCH** | `` | `(ram, 0x814d22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 897 | `0x814d16` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 898 | `0x814d16` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 899 | `0x814d16` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x11, 1)` | Integer inequality comparison (!=) |
| 900 | `0x814d16` | **PTRSUB** | `(unique, 0x10000d23, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| 901 | `0x814d16` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000d23, 4), (unique, 0x7b00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 902 | `0x814d1d` | **CBRANCH** | `` | `(ram, 0x814d22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 903 | `0x814d1f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 904 | `0x814d20` | **BRANCH** | `` | `(ram, 0x814d02, 1)` | Unconditional jump to target address |
| | | | | | |
| 905 | `0x814d22` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 906 | `0x814d22` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 907 | `0x814d22` | **PTRSUB** | `(unique, 0x10000d33, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| 908 | `0x814d22` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000d33, 4), (unique, 0x7b00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 909 | `0x814d29` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x11, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 910 | `0x814d2b` | **CBRANCH** | `` | `(ram, 0x815055, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 911 | `0x814d2b` | **COPY** | `(unique, 0x10000feb, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 912 | `0x814d35` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 913 | `0x814d35` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 914 | `0x814d35` | **PTRSUB** | `(unique, 0x10000d43, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| 915 | `0x814d35` | **INT_MULT** | `(unique, 0x10000f17, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 916 | `0x814d35` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000d43, 4), (unique, 0x10000f17, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 917 | `0x814d3d` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 918 | `0x814d3d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000108f, 4)` | Load value from memory address |
| 919 | `0x814d3d` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 920 | `0x814d3d` | **INT_ADD** | `(unique, 0x10000d4f, 4)` | `(unique, 0x7b00, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 921 | `0x814d3d` | **PTRSUB** | `(unique, 0x10000d53, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| 922 | `0x814d3d` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000d53, 4), (unique, 0x10000d4f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 923 | `0x814d3d` | **CAST** | `(unique, 0x1000108f, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 924 | `0x814d45` | **INT_ZEXT** | `(unique, 0x10001093, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 925 | `0x814d45` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10001093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 926 | `0x814d4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 927 | `0x814d4b` | **PTRSUB** | `(unique, 0x10000d63, 4)` | `(register, 0x10, 4), (const, 0xfffffed0, 4)` | Pointer subtraction or struct field offset access |
| 928 | `0x814d4b` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000d63, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 929 | `0x814d56` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 930 | `0x814d58` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 931 | `0x814d5b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 932 | `0x814d5d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 933 | `0x814d5d` | **INT_ADD** | `(unique, 0x10001097, 4)` | `(unique, 0x7100, 4), (stack, 0x4, 4)` | Integer addition |
| 934 | `0x814d5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 935 | `0x814d5d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10001097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 936 | `0x814d61` | **CBRANCH** | `` | `(ram, 0x815055, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 937 | `0x814d70` | **COPY** | `(stack, 0xfffffffffffffe04, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 938 | `0x814d74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 939 | `0x814d74` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 940 | `0x814d80` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x1000109b, 4)` | Signed integer less-than (<) |
| 941 | `0x814d80` | **CBRANCH** | `` | `(ram, 0x815bd7, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 942 | `0x814d80` | **COPY** | `(unique, 0x10000faf, 4)` | `(stack, 0xfffffffffffffe5c, 4)` | Direct copy/assignment of a value |
| 943 | `0x814d80` | **CAST** | `(unique, 0x1000109b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 944 | `0x814d91` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 945 | `0x814d91` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 946 | `0x814d91` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 947 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe04, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffe04, 4)` | SSA phi-node: merge values from multiple contro... |
| 948 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 949 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 950 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 951 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 952 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 953 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 954 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 955 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 956 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 957 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 958 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 959 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 960 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 961 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 962 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 963 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 964 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 965 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 966 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 967 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 968 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 969 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffe5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 970 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple contro... |
| 971 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 972 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 973 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 974 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 975 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 976 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 977 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 978 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(unique, 0x10000fd7, 4), (unique, 0x10000feb, 4)` | SSA phi-node: merge values from multiple contro... |
| 979 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 980 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 981 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 982 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 983 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 984 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 985 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 986 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 987 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 988 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 989 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 990 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 991 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 992 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 993 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 994 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 995 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 996 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 997 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 998 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 999 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1000 | `0x814d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1001 | `0x814d96` | **CBRANCH** | `` | `(ram, 0x814dbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1002 | `0x814da0` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x100010a3, 4), (stack, 0xfffffffffffffe04, 4)` | Integer multiplication |
| 1003 | `0x814da0` | **CAST** | `(unique, 0x100010a3, 4)` | `(stack, 0xfffffffffffffe2c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1004 | `0x814da3` | **INT_ADD** | `(unique, 0x100010a7, 4)` | `(register, 0x8, 4), (stack, 0xfffffffffffffe54, 4)` | Integer addition |
| 1005 | `0x814da3` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100010a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1006 | `0x814da5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1007 | `0x814dab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1008 | `0x814dab` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1009 | `0x814db2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1010 | `0x814db2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1011 | `0x814db9` | **BRANCH** | `` | `(ram, 0x814ddf, 1)` | Unconditional jump to target address |
| | | | | | |
| 1012 | `0x814dbf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1013 | `0x814dc3` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x1000109f, 4), (stack, 0xfffffffffffffe04, 4)` | Integer multiplication |
| 1014 | `0x814dc3` | **CAST** | `(unique, 0x1000109f, 4)` | `(stack, 0xfffffffffffffe2c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1015 | `0x814dca` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffe54, 4)` | Integer addition |
| | | | | | |
| 1016 | `0x814dd3` | **CALL** | `` | `(ram, 0x7551f0, 8), (stack, 0xfffffffffffffe48, 4), (uniq...` | Direct function call |
| 1017 | `0x814dd3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x814dd3` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x814dd3` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x814dd3` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x814dd3` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x814dd3` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x814dd3` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x814dd3` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x814dd3` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x814dd3` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x814dd3` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x814dd3` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x814dd3` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x814dd3` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x814dd3` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x814dd3` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x814dd3` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x814dd3` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x814dd3` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x814dd3` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x814dd3` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x814dd3` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x814dd3` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x814dd3` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x814dd3` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x814dd3` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x814dd3` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x814dd3` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x814dd3` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x814dd3` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x814dd3` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x814dd3` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x814dd3` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x814dd3` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x814dd3` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x814dd3` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x814dd3` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x814dd3` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x814dd3` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x814dd3` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x814dd3` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x814dd3` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x814dd3` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x814dd3` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x814dd3` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x814dd3` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x814dd3` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x814dd3` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x814dd3` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x814dd3` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x814dd3` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x814dd3` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x814dd3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1070 | `0x814ddf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1071 | `0x814ddf` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1072 | `0x814ddf` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 1073 | `0x814ddf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 1074 | `0x814ddf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 1075 | `0x814ddf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 1076 | `0x814ddf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 1077 | `0x814ddf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1078 | `0x814ddf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffe24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1079 | `0x814ddf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1080 | `0x814ddf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1081 | `0x814ddf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1082 | `0x814ddf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1083 | `0x814ddf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1084 | `0x814ddf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1085 | `0x814ddf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1086 | `0x814ddf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1087 | `0x814ddf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1088 | `0x814ddf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1089 | `0x814ddf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1090 | `0x814ddf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1091 | `0x814ddf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1092 | `0x814ddf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1093 | `0x814ddf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1094 | `0x814ddf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1095 | `0x814ddf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1096 | `0x814ddf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1097 | `0x814ddf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1098 | `0x814ddf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1099 | `0x814ddf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1100 | `0x814ddf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1101 | `0x814ddf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1102 | `0x814ddf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1103 | `0x814ddf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1104 | `0x814ddf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1105 | `0x814ddf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1106 | `0x814ddf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1107 | `0x814ddf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1108 | `0x814ddf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1109 | `0x814ddf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1110 | `0x814ddf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1111 | `0x814ddf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1112 | `0x814ddf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1113 | `0x814ddf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1114 | `0x814ddf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1115 | `0x814ddf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1116 | `0x814ddf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1117 | `0x814ddf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1118 | `0x814ddf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1119 | `0x814ddf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1120 | `0x814ddf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1121 | `0x814ddf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1122 | `0x814ddf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1123 | `0x814ddf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1124 | `0x814de4` | **CBRANCH** | `` | `(ram, 0x814dfe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1125 | `0x814dea` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe0...` | Integer multiplication |
| | | | | | |
| 1126 | `0x814ded` | **INT_ADD** | `(unique, 0x100010ab, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| 1127 | `0x814ded` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1128 | `0x814ded` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100010ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1129 | `0x814df4` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1130 | `0x814df4` | **INT_ADD** | `(unique, 0x100010af, 4)` | `(unique, 0x7100, 4), (register, 0x8, 4)` | Integer addition |
| 1131 | `0x814df4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1132 | `0x814df4` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100010af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1133 | `0x814dfc` | **BRANCH** | `` | `(ram, 0x814e1e, 1)` | Unconditional jump to target address |
| | | | | | |
| 1134 | `0x814e06` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe0...` | Integer multiplication |
| | | | | | |
| 1135 | `0x814e09` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 1136 | `0x814e0b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1137 | `0x814e12` | **CALL** | `` | `(ram, 0x7555e0, 8), (stack, 0xfffffffffffffe44, 4), (uniq...` | Direct function call |
| 1138 | `0x814e12` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x814e12` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x814e12` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x814e12` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x814e12` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x814e12` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x814e12` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x814e12` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x814e12` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x814e12` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x814e12` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x814e12` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x814e12` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x814e12` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x814e12` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x814e12` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x814e12` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x814e12` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x814e12` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x814e12` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x814e12` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x814e12` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x814e12` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x814e12` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x814e12` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x814e12` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x814e12` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x814e12` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x814e12` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x814e12` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x814e12` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x814e12` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x814e12` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x814e12` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x814e12` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x814e12` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x814e12` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x814e12` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x814e12` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x814e12` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x814e12` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x814e12` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x814e12` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x814e12` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x814e12` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x814e12` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x814e12` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x814e12` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x814e12` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x814e12` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x814e12` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x814e12` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x814e12` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1191 | `0x814e1e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000f2b, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1192 | `0x814e1e` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1193 | `0x814e1e` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 1194 | `0x814e1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 1195 | `0x814e1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 1196 | `0x814e1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 1197 | `0x814e1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 1198 | `0x814e1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1199 | `0x814e1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1200 | `0x814e1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1201 | `0x814e1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1202 | `0x814e1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffe30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1203 | `0x814e1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffe34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1204 | `0x814e1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1205 | `0x814e1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1206 | `0x814e1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1207 | `0x814e1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1208 | `0x814e1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1209 | `0x814e1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1210 | `0x814e1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1211 | `0x814e1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1212 | `0x814e1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1213 | `0x814e1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1214 | `0x814e1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1215 | `0x814e1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1216 | `0x814e1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1217 | `0x814e1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1218 | `0x814e1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1219 | `0x814e1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1220 | `0x814e1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1221 | `0x814e1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1222 | `0x814e1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1223 | `0x814e1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1224 | `0x814e1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1225 | `0x814e1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1226 | `0x814e1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1227 | `0x814e1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1228 | `0x814e1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1229 | `0x814e1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1230 | `0x814e1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1231 | `0x814e1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1232 | `0x814e1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1233 | `0x814e1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1234 | `0x814e1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1235 | `0x814e1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1236 | `0x814e1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1237 | `0x814e1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1238 | `0x814e1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1239 | `0x814e1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1240 | `0x814e1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1241 | `0x814e1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1242 | `0x814e1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1243 | `0x814e1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1244 | `0x814e1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1245 | `0x814e20` | **CBRANCH** | `` | `(ram, 0x814e6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1246 | `0x814e22` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1247 | `0x814e27` | **CBRANCH** | `` | `(ram, 0x814e48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1248 | `0x814e2d` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x100010bb, 4), (stack, 0xfffffffffffffe04, 4)` | Integer multiplication |
| 1249 | `0x814e2d` | **CAST** | `(unique, 0x100010bb, 4)` | `(stack, 0xfffffffffffffe68, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1250 | `0x814e30` | **INT_ADD** | `(unique, 0x100010c3, 4)` | `(register, 0x8, 4), (unique, 0x100010bf, 4)` | Integer addition |
| 1251 | `0x814e30` | **CAST** | `(unique, 0x100010bf, 4)` | `(unique, 0x10000f2b, 4)` | Type cast without changing bit representation |
| 1252 | `0x814e30` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100010c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1253 | `0x814e32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1254 | `0x814e38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1255 | `0x814e38` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1256 | `0x814e3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1257 | `0x814e3f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1258 | `0x814e46` | **BRANCH** | `` | `(ram, 0x814e82, 1)` | Unconditional jump to target address |
| | | | | | |
| 1259 | `0x814e4c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe08, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1260 | `0x814e50` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x100010b3, 4), (stack, 0xfffffffffffffe04, 4)` | Integer multiplication |
| 1261 | `0x814e50` | **CAST** | `(unique, 0x100010b3, 4)` | `(stack, 0xfffffffffffffe68, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1262 | `0x814e57` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x100010b7, 4)` | Integer addition |
| 1263 | `0x814e57` | **CAST** | `(unique, 0x100010b7, 4)` | `(unique, 0x10000f2b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1264 | `0x814e5c` | **CALL** | `` | `(ram, 0x7551f0, 8), (stack, 0xfffffffffffffe70, 4), (uniq...` | Direct function call |
| 1265 | `0x814e5c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x814e5c` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x814e5c` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x814e5c` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x814e5c` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x814e5c` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x814e5c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x814e5c` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x814e5c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x814e5c` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x814e5c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x814e5c` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x814e5c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x814e5c` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x814e5c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x814e5c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x814e5c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x814e5c` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x814e5c` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x814e5c` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x814e5c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x814e5c` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x814e5c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x814e5c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x814e5c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x814e5c` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x814e5c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x814e5c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x814e5c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x814e5c` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x814e5c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x814e5c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x814e5c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x814e5c` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x814e5c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x814e5c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x814e5c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x814e5c` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x814e5c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x814e5c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x814e5c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x814e5c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x814e5c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x814e5c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x814e5c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x814e5c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x814e5c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x814e5c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x814e5c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x814e5c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x814e5c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x814e5c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x814e5c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1318 | `0x814e68` | **BRANCH** | `` | `(ram, 0x814e82, 1)` | Unconditional jump to target address |
| | | | | | |
| 1319 | `0x814e6a` | **COPY** | `(stack, 0xfffffffffffffe08, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1320 | `0x814e72` | **COPY** | `(stack, 0xfffffffffffffe0c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1321 | `0x814e7a` | **COPY** | `(stack, 0xfffffffffffffe10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1322 | `0x814e82` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1323 | `0x814e82` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1324 | `0x814e82` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 1325 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffe08, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1326 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffe0c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1327 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffe10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1328 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 1329 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 1330 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 1331 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1332 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1333 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1334 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1335 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1336 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1337 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1338 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1339 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1340 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1341 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1342 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1343 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1344 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1345 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1346 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1347 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1348 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1349 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1350 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1351 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1352 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1353 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1354 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1355 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1356 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1357 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1358 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1359 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1360 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1361 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1362 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1363 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1364 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1365 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1366 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1367 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1368 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1369 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1370 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1371 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1372 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1373 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1374 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1375 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1376 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1377 | `0x814e82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1378 | `0x814e87` | **CBRANCH** | `` | `(ram, 0x814ea6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1379 | `0x814e8b` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffe04, 4)` | Integer multiplication |
| | | | | | |
| 1380 | `0x814e8e` | **INT_ADD** | `(unique, 0x100010c7, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | Integer addition |
| 1381 | `0x814e8e` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100010c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1382 | `0x814e90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1383 | `0x814e96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1384 | `0x814e96` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1385 | `0x814e9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1386 | `0x814e9d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1387 | `0x814ea4` | **BRANCH** | `` | `(ram, 0x814ec0, 1)` | Unconditional jump to target address |
| | | | | | |
| 1388 | `0x814eac` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffe04, 4)` | Integer multiplication |
| | | | | | |
| 1389 | `0x814eaf` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 1390 | `0x814eb1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1391 | `0x814eb8` | **CALL** | `` | `(ram, 0x7551f0, 8), (stack, 0xfffffffffffffe6c, 4), (uniq...` | Direct function call |
| 1392 | `0x814eb8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x814eb8` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x814eb8` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x814eb8` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x814eb8` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x814eb8` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x814eb8` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x814eb8` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x814eb8` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x814eb8` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x814eb8` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x814eb8` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x814eb8` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x814eb8` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x814eb8` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x814eb8` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x814eb8` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 1409 | `0x814eb8` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 1410 | `0x814eb8` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 1411 | `0x814eb8` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 1412 | `0x814eb8` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 1413 | `0x814eb8` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 1414 | `0x814eb8` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 1415 | `0x814eb8` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x814eb8` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x814eb8` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x814eb8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x814eb8` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x814eb8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x814eb8` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x814eb8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x814eb8` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x814eb8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x814eb8` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x814eb8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x814eb8` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x814eb8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x814eb8` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x814eb8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x814eb8` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x814eb8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x814eb8` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x814eb8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x814eb8` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x814eb8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x814eb8` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x814eb8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x814eb8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x814eb8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x814eb8` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x814eb8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x814eb8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x814eb8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1445 | `0x814ec0` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1446 | `0x814ec0` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 1447 | `0x814ec0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 1448 | `0x814ec0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1449 | `0x814ec0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffe18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1450 | `0x814ec0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffe1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1451 | `0x814ec0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1452 | `0x814ec0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1453 | `0x814ec0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1454 | `0x814ec0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1455 | `0x814ec0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1456 | `0x814ec0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1457 | `0x814ec0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1458 | `0x814ec0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1459 | `0x814ec0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1460 | `0x814ec0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1461 | `0x814ec0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1462 | `0x814ec0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1463 | `0x814ec0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1464 | `0x814ec0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1465 | `0x814ec0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1466 | `0x814ec0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1467 | `0x814ec0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1468 | `0x814ec0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1469 | `0x814ec0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1470 | `0x814ec0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1471 | `0x814ec0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1472 | `0x814ec0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1473 | `0x814ec0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1474 | `0x814ec0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1475 | `0x814ec0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1476 | `0x814ec0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1477 | `0x814ec0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1478 | `0x814ec0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1479 | `0x814ec0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1480 | `0x814ec0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1481 | `0x814ec0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1482 | `0x814ec0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1483 | `0x814ec0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1484 | `0x814ec0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1485 | `0x814ec0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1486 | `0x814ec0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1487 | `0x814ec0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1488 | `0x814ec0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1489 | `0x814ec0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1490 | `0x814ec0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1491 | `0x814ec0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1492 | `0x814ec0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1493 | `0x814ec0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1494 | `0x814ec0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1495 | `0x814ec7` | **FLOAT_SUB** | `(unique, 0x1000021e, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffe2...` | Floating-point subtraction |
| | | | | | |
| 1496 | `0x814ed7` | **FLOAT_SUB** | `(unique, 0x1000022e, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffe2...` | Floating-point subtraction |
| | | | | | |
| 1497 | `0x814ee6` | **FLOAT_SUB** | `(unique, 0x1000023a, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffe2...` | Floating-point subtraction |
| | | | | | |
| 1498 | `0x814ef2` | **FLOAT_MULT** | `(unique, 0x10000246, 4)` | `(unique, 0x1000022e, 4), (unique, 0x1000022e, 4)` | Floating-point multiplication |
| | | | | | |
| 1499 | `0x814efa` | **FLOAT_MULT** | `(unique, 0x1000026e, 4)` | `(unique, 0x1000021e, 4), (unique, 0x1000021e, 4)` | Floating-point multiplication |
| | | | | | |
| 1500 | `0x814efe` | **FLOAT_ADD** | `(unique, 0x1000024e, 4)` | `(unique, 0x1000026e, 4), (unique, 0x10000246, 4)` | Floating-point addition |
| | | | | | |
| 1501 | `0x814f04` | **FLOAT_MULT** | `(unique, 0x10000262, 4)` | `(unique, 0x1000023a, 4), (unique, 0x1000023a, 4)` | Floating-point multiplication |
| | | | | | |
| 1502 | `0x814f08` | **FLOAT_ADD** | `(unique, 0x1000025a, 4)` | `(unique, 0x10000262, 4), (unique, 0x1000024e, 4)` | Floating-point addition |
| | | | | | |
| 1503 | `0x814f0d` | **CALL** | `(unique, 0x100010cb, 10)` | `(ram, 0x7edb90, 8), (unique, 0x1000025a, 4)` | Direct function call |
| 1504 | `0x814f0d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1505 | `0x814f0d` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1506 | `0x814f0d` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x814f0d` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x814f0d` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1509 | `0x814f0d` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1510 | `0x814f0d` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x814f0d` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x814f0d` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1513 | `0x814f0d` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x814f0d` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1515 | `0x814f0d` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1516 | `0x814f0d` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(unique, 0x1000021e, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1517 | `0x814f0d` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(unique, 0x1000022e, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1518 | `0x814f0d` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(unique, 0x1000023a, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1519 | `0x814f0d` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1520 | `0x814f0d` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1521 | `0x814f0d` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1522 | `0x814f0d` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1523 | `0x814f0d` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1524 | `0x814f0d` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1525 | `0x814f0d` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1526 | `0x814f0d` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1527 | `0x814f0d` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1528 | `0x814f0d` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1529 | `0x814f0d` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1530 | `0x814f0d` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1531 | `0x814f0d` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1532 | `0x814f0d` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1533 | `0x814f0d` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1534 | `0x814f0d` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1535 | `0x814f0d` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1536 | `0x814f0d` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1537 | `0x814f0d` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1538 | `0x814f0d` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x814f0d` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1540 | `0x814f0d` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x814f0d` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x814f0d` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1543 | `0x814f0d` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1544 | `0x814f0d` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1545 | `0x814f0d` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1546 | `0x814f0d` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1547 | `0x814f0d` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1548 | `0x814f0d` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1549 | `0x814f0d` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1550 | `0x814f0d` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1551 | `0x814f0d` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1552 | `0x814f0d` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1553 | `0x814f0d` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1554 | `0x814f0d` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1555 | `0x814f0d` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1556 | `0x814f0d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1557 | `0x814f0d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100010cb, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1558 | `0x814f12` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xfffffffffffffe38, 4)` | P-code operation |
| | | | | | |
| 1559 | `0x814f16` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1560 | `0x814f1a` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xfffffffffffffe3c, 4)` | P-code operation |
| 1561 | `0x814f1a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1562 | `0x814f20` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xfffffffffffffe40, 4)` | P-code operation |
| 1563 | `0x814f20` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1564 | `0x814f24` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xfffffffffffffe18, 4)` | P-code operation |
| | | | | | |
| 1565 | `0x814f28` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xfffffffffffffe10, 4)` | P-code operation |
| 1566 | `0x814f28` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1567 | `0x814f2f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xfffffffffffffe1c, 4)` | P-code operation |
| | | | | | |
| 1568 | `0x814f33` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xfffffffffffffe0c, 4)` | P-code operation |
| 1569 | `0x814f33` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1570 | `0x814f37` | **FLOAT_SUB** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 1571 | `0x814f39` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xfffffffffffffe1c, 4)` | P-code operation |
| | | | | | |
| 1572 | `0x814f3d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xfffffffffffffe08, 4)` | P-code operation |
| 1573 | `0x814f3d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1574 | `0x814f41` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xfffffffffffffe14, 4)` | P-code operation |
| | | | | | |
| 1575 | `0x814f45` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xfffffffffffffe10, 4)` | P-code operation |
| 1576 | `0x814f45` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1577 | `0x814f49` | **FLOAT_SUB** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 1578 | `0x814f4f` | **FLOAT_MULT** | `(unique, 0x10000286, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe0...` | Floating-point multiplication |
| | | | | | |
| 1579 | `0x814f57` | **FLOAT_MULT** | `(unique, 0x10000296, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe0...` | Floating-point multiplication |
| | | | | | |
| 1580 | `0x814f5b` | **FLOAT_SUB** | `(unique, 0x1000028e, 4)` | `(unique, 0x10000286, 4), (unique, 0x10000296, 4)` | Floating-point subtraction |
| | | | | | |
| 1581 | `0x814f5d` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x1000028e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1582 | `0x814f64` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xfffffffffffffe18, 4)` | P-code operation |
| | | | | | |
| 1583 | `0x814f68` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1584 | `0x814f6a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xfffffffffffffe14, 4)` | P-code operation |
| | | | | | |
| 1585 | `0x814f6e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1586 | `0x814f70` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 1587 | `0x814f7d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000f2b, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1588 | `0x814f7f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xfffffffffffffe1c, 4)` | P-code operation |
| | | | | | |
| 1589 | `0x814f83` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1590 | `0x814f88` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 1591 | `0x814f91` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 1592 | `0x814f95` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x2c, 4)` | Integer multiplication |
| 1593 | `0x814f95` | **INT_ADD** | `(unique, 0x100010d5, 4)` | `(stack, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1594 | `0x814f95` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100010d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1595 | `0x814f98` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1596 | `0x814f9a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1597 | `0x814f9a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1598 | `0x814f9a` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1599 | `0x814fa0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1600 | `0x814fa0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1601 | `0x814fa0` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1602 | `0x814fa0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1603 | `0x814fa9` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1604 | `0x814fab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1605 | `0x814fab` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1606 | `0x814fab` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1607 | `0x814fab` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1608 | `0x814fae` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 1609 | `0x814fb0` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000028e, 4)` | P-code operation |
| | | | | | |
| 1610 | `0x814fb7` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1611 | `0x814fb9` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 1612 | `0x814fbb` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 1613 | `0x814fc5` | **CBRANCH** | `` | `(ram, 0x814fdb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1614 | `0x814fcb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1615 | `0x814fcb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 1616 | `0x814fcb` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 1617 | `0x814fcb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1618 | `0x814fd2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1619 | `0x814fd2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 1620 | `0x814fd2` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 1621 | `0x814fd2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1622 | `0x814fd9` | **BRANCH** | `` | `(ram, 0x814fe3, 1)` | Unconditional jump to target address |
| 1623 | `0x814fd9` | **COPY** | `(unique, 0x10000f37, 4)` | `(stack, 0xfffffffffffffe10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1624 | `0x814fdb` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1625 | `0x814fdd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1626 | `0x814fdd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x961, 4)` | Indirect effect: value implicitly modified thro... |
| 1627 | `0x814fdd` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x961, 4)` | Indirect effect: value implicitly modified thro... |
| 1628 | `0x814fdd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1629 | `0x814fe0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1630 | `0x814fe0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified thro... |
| 1631 | `0x814fe0` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified thro... |
| 1632 | `0x814fe0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1633 | `0x814fe3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 1634 | `0x814fe3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000f37, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1635 | `0x814fe3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 1636 | `0x814fe3` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1637 | `0x814fe3` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 1638 | `0x814fe3` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 1639 | `0x814fe3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1640 | `0x814fed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1641 | `0x814fef` | **CBRANCH** | `` | `(ram, 0x815005, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1642 | `0x814ff8` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x100010d9, 4), (stack, 0xfffffffffffffe04, 4)` | Integer multiplication |
| 1643 | `0x814ff8` | **CAST** | `(unique, 0x100010d9, 4)` | `(stack, 0xfffffffffffffeb8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1644 | `0x814ffd` | **INT_ADD** | `(unique, 0x100010e1, 4)` | `(register, 0x8, 4), (unique, 0x100010dd, 4)` | Integer addition |
| 1645 | `0x814ffd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1646 | `0x814ffd` | **CAST** | `(unique, 0x100010dd, 4)` | `(stack, 0xfffffffffffffe90, 4)` | Type cast without changing bit representation |
| 1647 | `0x814ffd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100010e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1648 | `0x815000` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1649 | `0x815000` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified thro... |
| 1650 | `0x815000` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified thro... |
| 1651 | `0x815000` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1652 | `0x815003` | **BRANCH** | `` | `(ram, 0x81500c, 1)` | Unconditional jump to target address |
| | | | | | |
| 1653 | `0x815005` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 1654 | `0x815005` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 1655 | `0x815005` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 1656 | `0x815005` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1657 | `0x81500c` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1658 | `0x81500c` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_3.md)