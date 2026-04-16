_Part 2 of 2_ | [Previous part](pcode.md)

---

| | | | | | |
| 810 | `0x5a4dae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 811 | `0x5a4dae` | **FLOAT_MULT** | `(unique, 0x1000042e, 4)` | `(stack, 0x1c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 812 | `0x5a4dae` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 813 | `0x5a4db2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 814 | `0x5a4db6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 815 | `0x5a4dbf` | **CALL** | `` | `(ram, 0x5a4840, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 816 | `0x5a4dbf` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x5a4dbf` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x5a4dbf` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x5a4dbf` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x5a4dbf` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x5a4dbf` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x5a4dbf` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x5a4dbf` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x5a4dbf` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x5a4dbf` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x5a4dbf` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x5a4dbf` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x5a4dbf` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x5a4dbf` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x5a4dbf` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x5a4dbf` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x5a4dbf` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x5a4dbf` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x5a4dbf` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x5a4dbf` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x5a4dbf` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x5a4dbf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 838 | `0x5a4dcb` | **SUBPIECE** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 839 | `0x5a4dcf` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 840 | `0x5a4dd9` | **SUBPIECE** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 841 | `0x5a4ddd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100007c1, 4), (stack, 0xfff...` | Store value to memory address |
| 842 | `0x5a4ddd` | **CAST** | `(unique, 0x100007c1, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 843 | `0x5a4de7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 844 | `0x5a4de9` | **SUBPIECE** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 845 | `0x5a4ded` | **INT_ADD** | `(unique, 0x100007c9, 4)` | `(unique, 0x100007c5, 4), (const, 0x1, 4)` | Integer addition |
| 846 | `0x5a4ded` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 847 | `0x5a4ded` | **CAST** | `(unique, 0x100007c5, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 848 | `0x5a4ded` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 849 | `0x5a4df7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 850 | `0x5a4df7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 851 | `0x5a4dfa` | **SUBPIECE** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 852 | `0x5a4dfe` | **INT_ADD** | `(unique, 0x100007d1, 4)` | `(unique, 0x100007cd, 4), (const, 0x2, 4)` | Integer addition |
| 853 | `0x5a4dfe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 854 | `0x5a4dfe` | **CAST** | `(unique, 0x100007cd, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 855 | `0x5a4dfe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 856 | `0x5a4e08` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 857 | `0x5a4e08` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 858 | `0x5a4e0b` | **INT_ADD** | `(unique, 0x100007d9, 4)` | `(unique, 0x100007d5, 4), (const, 0x3, 4)` | Integer addition |
| 859 | `0x5a4e0b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 860 | `0x5a4e0b` | **CAST** | `(unique, 0x100007d5, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 861 | `0x5a4e0b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 862 | `0x5a4e16` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 863 | `0x5a4e16` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 864 | `0x5a4e19` | **CBRANCH** | `` | `(ram, 0x5a4e4d, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 865 | `0x5a4e1f` | **FLOAT_ADD** | `(unique, 0x10000456, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | Floating-point addition |
| | | | | | |
| 866 | `0x5a4e23` | **FLOAT_ADD** | `(unique, 0x1000045a, 4)` | `(unique, 0x10000456, 4), (stack, 0xffffffffffffffe0, 4)` | Floating-point addition |
| | | | | | |
| 867 | `0x5a4e27` | **FLOAT_ADD** | `(unique, 0x1000045e, 4)` | `(unique, 0x1000045a, 4), (stack, 0xffffffffffffffdc, 4)` | Floating-point addition |
| | | | | | |
| 868 | `0x5a4e2b` | **FLOAT_DIV** | `(unique, 0x10000462, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000045e, 4)` | Floating-point division |
| | | | | | |
| 869 | `0x5a4e33` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 870 | `0x5a4e33` | **FLOAT_MULT** | `(unique, 0x100004ae, 4)` | `(unique, 0x10000462, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 871 | `0x5a4e35` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x100004...` | Store value to memory address |
| | | | | | |
| 872 | `0x5a4e39` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 873 | `0x5a4e39` | **FLOAT_MULT** | `(unique, 0x100004a2, 4)` | `(unique, 0x10000462, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 874 | `0x5a4e39` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 875 | `0x5a4e3c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 876 | `0x5a4e3c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 877 | `0x5a4e41` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 878 | `0x5a4e41` | **FLOAT_MULT** | `(unique, 0x10000496, 4)` | `(unique, 0x10000462, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 879 | `0x5a4e41` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 880 | `0x5a4e44` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 881 | `0x5a4e44` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 882 | `0x5a4e47` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 883 | `0x5a4e47` | **FLOAT_MULT** | `(unique, 0x1000048a, 4)` | `(unique, 0x10000462, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 884 | `0x5a4e47` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 885 | `0x5a4e4a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 886 | `0x5a4e4a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 887 | `0x5a4e5a` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 888 | `0x5a4e5c` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 889 | `0x5a4e66` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 890 | `0x5a4e70` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 891 | `0x5a4e7a` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 892 | `0x5a4e7c` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 893 | `0x5a4e8b` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 894 | `0x5a4e8d` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 895 | `0x5a4e97` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 896 | `0x5a4eae` | **INT_ADD** | `(unique, 0x100007e1, 4)` | `(unique, 0x100007dd, 4), (const, 0x4, 4)` | Integer addition |
| 897 | `0x5a4eae` | **CAST** | `(unique, 0x100007dd, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Type cast without changing bit representation |
| 898 | `0x5a4eae` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100007e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 899 | `0x5a4eb0` | **INT_ADD** | `(unique, 0x100007e9, 4)` | `(unique, 0x100007e5, 4), (const, 0x4, 4)` | Integer addition |
| 900 | `0x5a4eb0` | **CAST** | `(unique, 0x100007e5, 4)` | `(stack, 0xffffffffffffff98, 4)` | Type cast without changing bit representation |
| 901 | `0x5a4eb0` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100007e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 902 | `0x5a4eb2` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 903 | `0x5a4ec1` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 904 | `0x5a4ecb` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 905 | `0x5a4ecd` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 906 | `0x5a4edf` | **INT_ADD** | `(unique, 0x100007ed, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x14, 4)` | Integer addition |
| 907 | `0x5a4edf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 908 | `0x5a4edf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 909 | `0x5a4ee2` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 910 | `0x5a4ee9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 911 | `0x5a4ee9` | **CBRANCH** | `` | `(ram, 0x5a4a50, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 912 | `0x5a4ee9` | **COPY** | `(unique, 0x100006ed, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 913 | `0x5a4ee9` | **COPY** | `(unique, 0x100006f5, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 914 | `0x5a4ee9` | **COPY** | `(unique, 0x10000701, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| 915 | `0x5a4ee9` | **COPY** | `(unique, 0x10000705, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 916 | `0x5a4ee9` | **COPY** | `(unique, 0x1000070d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 917 | `0x5a4ef1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100006fd, 4), (unique, 0x10000701, 4)` | SSA phi-node: merge values from multiple contro... |
| 918 | `0x5a4ef1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 919 | `0x5a4ef1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 920 | `0x5a4ef1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 921 | `0x5a4ef1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 922 | `0x5a4ef1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 923 | `0x5a4ef1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 924 | `0x5a4ef1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 925 | `0x5a4ef1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 926 | `0x5a4ef1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 927 | `0x5a4ef1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 928 | `0x5a4ef1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 929 | `0x5a4ef1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 930 | `0x5a4ef1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 931 | `0x5a4ef1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 932 | `0x5a4ef1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 933 | `0x5a4ef1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 934 | `0x5a4ef1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 935 | `0x5a4ef1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 936 | `0x5a4ef1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 937 | `0x5a4ef1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 938 | `0x5a4ef1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 939 | `0x5a4ef2` | **CALL** | `` | `(ram, 0x74c800, 8), (register, 0x18, 4)` | Direct function call |
| 940 | `0x5a4ef2` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x5a4ef2` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x5a4ef2` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x5a4ef2` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x5a4ef2` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x5a4ef2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x5a4ef2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x5a4ef2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x5a4ef2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x5a4ef2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x5a4ef2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x5a4ef2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x5a4ef2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x5a4ef2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x5a4ef2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x5a4ef2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x5a4ef2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x5a4ef2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x5a4ef2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x5a4ef2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x5a4ef2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 961 | `0x5a4ef8` | **CALL** | `` | `(ram, 0x74ccb0, 8), (register, 0x18, 4)` | Direct function call |
| 962 | `0x5a4ef8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x5a4ef8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x5a4ef8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x5a4ef8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x5a4ef8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x5a4ef8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x5a4ef8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x5a4ef8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x5a4ef8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x5a4ef8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x5a4ef8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x5a4ef8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x5a4ef8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x5a4ef8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x5a4ef8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x5a4ef8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x5a4ef8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x5a4ef8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x5a4ef8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x5a4ef8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x5a4ef8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 983 | `0x5a4f01` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 984 | `0x5a4f0c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **FLOAT_DIV** | Floating-point division |
| **RETURN** | Return from current function |