_Part 2 of 4_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| | | | | | |
| 806 | `0x53b2a2` | **LOAD** | `(unique, 0x10000aaa, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 807 | `0x53b2a2` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x10000b9e, 4), (const, 0x1, 4)` | Bitwise AND |
| 808 | `0x53b2a2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 809 | `0x53b2a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffff9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 810 | `0x53b2a2` | **CAST** | `(unique, 0x10000b9e, 4)` | `(unique, 0x10000aaa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 811 | `0x53b2a6` | **CBRANCH** | `` | `(ram, 0x53b2b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 812 | `0x53b2a6` | **COPY** | `(unique, 0x10000ae6, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 813 | `0x53b2a8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 814 | `0x53b2a8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000241, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 815 | `0x53b2af` | **CBRANCH** | `` | `(ram, 0x53b2b7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 816 | `0x53b2af` | **COPY** | `(unique, 0x10000aea, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 817 | `0x53b2b5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 818 | `0x53b2b5` | **COPY** | `(unique, 0x10000aee, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 819 | `0x53b2b7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 820 | `0x53b2b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 821 | `0x53b2b7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000ae2, 4), (unique, 0x10000ae6, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 822 | `0x53b2b7` | **MULTIEQUAL** | `(unique, 0x10000245, 4)` | `(unique, 0x10000241, 4), (unique, 0x10000241, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 823 | `0x53b2ba` | **CBRANCH** | `` | `(ram, 0x53b2d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 824 | `0x53b2bc` | **LOAD** | `(unique, 0x10000aae, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 825 | `0x53b2bc` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x10000ba2, 4), (const, 0x1, 4)` | Bitwise AND |
| 826 | `0x53b2bc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 827 | `0x53b2bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 828 | `0x53b2bc` | **CAST** | `(unique, 0x10000ba2, 4)` | `(unique, 0x10000aae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 829 | `0x53b2c0` | **CBRANCH** | `` | `(ram, 0x53b2d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 830 | `0x53b2c2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 831 | `0x53b2c2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000245, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 832 | `0x53b2c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 833 | `0x53b2ca` | **CBRANCH** | `` | `(ram, 0x53b2d4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 834 | `0x53b2ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 835 | `0x53b2d1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 836 | `0x53b2d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 837 | `0x53b2d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (unique, 0x10000ba6, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 838 | `0x53b2d4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 839 | `0x53b2d4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 840 | `0x53b2d4` | **MULTIEQUAL** | `(unique, 0x1000024d, 4)` | `(unique, 0x10000245, 4), (unique, 0x10000245, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x53b2d4` | **PTRSUB** | `(unique, 0x10000945, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 842 | `0x53b2d4` | **PTRADD** | `(unique, 0x10000807, 4)` | `(unique, 0x10000945, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 843 | `0x53b2d4` | **CAST** | `(unique, 0x10000ba6, 4)` | `(unique, 0x10000807, 4)` | Type cast without changing bit representation |
| | | | | | |
| 844 | `0x53b2d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 845 | `0x53b2d9` | **CBRANCH** | `` | `(ram, 0x53b2f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 846 | `0x53b2db` | **LOAD** | `(unique, 0x10000ab2, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 847 | `0x53b2db` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x10000baa, 4), (const, 0x1, 4)` | Bitwise AND |
| 848 | `0x53b2db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 849 | `0x53b2db` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 850 | `0x53b2db` | **CAST** | `(unique, 0x10000baa, 4)` | `(unique, 0x10000ab2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 851 | `0x53b2df` | **CBRANCH** | `` | `(ram, 0x53b2f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 852 | `0x53b2e1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 853 | `0x53b2e1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000024d, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 854 | `0x53b2e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 855 | `0x53b2e9` | **CBRANCH** | `` | `(ram, 0x53b2f3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 856 | `0x53b2ed` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x7d00, 4), (stack, 0xffffffffffffff7c, 4), (con...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 857 | `0x53b2f0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 858 | `0x53b2f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 859 | `0x53b2f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (unique, 0x10000bae, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 860 | `0x53b2f3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 861 | `0x53b2f3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 862 | `0x53b2f3` | **MULTIEQUAL** | `(unique, 0x10000255, 4)` | `(unique, 0x1000024d, 4), (unique, 0x1000024d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 863 | `0x53b2f3` | **PTRSUB** | `(unique, 0x10000959, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 864 | `0x53b2f3` | **PTRADD** | `(unique, 0x1000080b, 4)` | `(unique, 0x10000959, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 865 | `0x53b2f3` | **CAST** | `(unique, 0x10000bae, 4)` | `(unique, 0x1000080b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 866 | `0x53b2f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 867 | `0x53b2f8` | **CBRANCH** | `` | `(ram, 0x53b319, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 868 | `0x53b2fa` | **LOAD** | `(unique, 0x10000ab6, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 869 | `0x53b2fa` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x10000bb2, 4), (const, 0x1, 4)` | Bitwise AND |
| 870 | `0x53b2fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 871 | `0x53b2fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 872 | `0x53b2fa` | **CAST** | `(unique, 0x10000bb2, 4)` | `(unique, 0x10000ab6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 873 | `0x53b2fe` | **CBRANCH** | `` | `(ram, 0x53b319, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 874 | `0x53b300` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 875 | `0x53b300` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000255, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 876 | `0x53b300` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 877 | `0x53b308` | **CBRANCH** | `` | `(ram, 0x53b319, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 878 | `0x53b313` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 879 | `0x53b313` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 880 | `0x53b316` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x7d00, 4), (stack, 0xffffffffffffff80, 4), (con...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 881 | `0x53b319` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (unique, 0x10000bb6, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 882 | `0x53b319` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 883 | `0x53b319` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 884 | `0x53b319` | **MULTIEQUAL** | `(unique, 0x1000025d, 4)` | `(unique, 0x10000255, 4), (unique, 0x10000255, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 885 | `0x53b319` | **PTRSUB** | `(unique, 0x10000a4a, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 886 | `0x53b319` | **PTRADD** | `(unique, 0x1000080f, 4)` | `(unique, 0x10000a4a, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 887 | `0x53b319` | **CAST** | `(unique, 0x10000bb6, 4)` | `(unique, 0x1000080f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 888 | `0x53b31c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 889 | `0x53b31e` | **CBRANCH** | `` | `(ram, 0x53b348, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 890 | `0x53b320` | **LOAD** | `(unique, 0x10000aba, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 891 | `0x53b320` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x10000bba, 4), (const, 0x1, 4)` | Bitwise AND |
| 892 | `0x53b320` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 893 | `0x53b320` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 894 | `0x53b320` | **CAST** | `(unique, 0x10000bba, 4)` | `(unique, 0x10000aba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 895 | `0x53b327` | **CBRANCH** | `` | `(ram, 0x53b348, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 896 | `0x53b329` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 897 | `0x53b329` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000025d, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 898 | `0x53b329` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x28, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 899 | `0x53b334` | **CBRANCH** | `` | `(ram, 0x53b348, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 900 | `0x53b33f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 901 | `0x53b33f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x28, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 902 | `0x53b345` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x7d00, 4), (stack, 0xffffffffffffff78, 4), (con...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 903 | `0x53b348` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (unique, 0x10000bbe, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 904 | `0x53b348` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 905 | `0x53b348` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 906 | `0x53b348` | **MULTIEQUAL** | `(unique, 0x10000265, 4)` | `(unique, 0x1000025d, 4), (unique, 0x1000025d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 907 | `0x53b348` | **PTRSUB** | `(unique, 0x10000a52, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 908 | `0x53b348` | **PTRADD** | `(unique, 0x1000097d, 4)` | `(unique, 0x10000a52, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 909 | `0x53b348` | **CAST** | `(unique, 0x10000bbe, 4)` | `(unique, 0x1000097d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 910 | `0x53b34b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 911 | `0x53b34d` | **CBRANCH** | `` | `(ram, 0x53b377, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 912 | `0x53b34f` | **LOAD** | `(unique, 0x10000abe, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 913 | `0x53b34f` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x10000bc2, 4), (const, 0x1, 4)` | Bitwise AND |
| 914 | `0x53b34f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 915 | `0x53b34f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 916 | `0x53b34f` | **CAST** | `(unique, 0x10000bc2, 4)` | `(unique, 0x10000abe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 917 | `0x53b356` | **CBRANCH** | `` | `(ram, 0x53b377, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 918 | `0x53b358` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 919 | `0x53b358` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000265, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 920 | `0x53b358` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x32, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 921 | `0x53b363` | **CBRANCH** | `` | `(ram, 0x53b377, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 922 | `0x53b36e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 923 | `0x53b36e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x32, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 924 | `0x53b374` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x7d00, 4), (stack, 0xffffffffffffff88, 4), (con...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 925 | `0x53b377` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (unique, 0x10000bc6, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 926 | `0x53b377` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 927 | `0x53b377` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 928 | `0x53b377` | **MULTIEQUAL** | `(unique, 0x1000026d, 4)` | `(unique, 0x10000265, 4), (unique, 0x10000265, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 929 | `0x53b377` | **PTRSUB** | `(unique, 0x10000a5a, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 930 | `0x53b377` | **PTRADD** | `(unique, 0x10000991, 4)` | `(unique, 0x10000a5a, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 931 | `0x53b377` | **CAST** | `(unique, 0x10000bc6, 4)` | `(unique, 0x10000991, 4)` | Type cast without changing bit representation |
| | | | | | |
| 932 | `0x53b37a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 933 | `0x53b37c` | **CBRANCH** | `` | `(ram, 0x53b3a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 934 | `0x53b37e` | **LOAD** | `(unique, 0x10000ac2, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 935 | `0x53b37e` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x10000bca, 4), (const, 0x1, 4)` | Bitwise AND |
| 936 | `0x53b37e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 937 | `0x53b37e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x35, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 938 | `0x53b37e` | **CAST** | `(unique, 0x10000bca, 4)` | `(unique, 0x10000ac2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 939 | `0x53b385` | **CBRANCH** | `` | `(ram, 0x53b3a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 940 | `0x53b387` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 941 | `0x53b387` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000026d, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 942 | `0x53b387` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 943 | `0x53b392` | **CBRANCH** | `` | `(ram, 0x53b3a6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 944 | `0x53b39d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 945 | `0x53b39d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 946 | `0x53b3a3` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x7d00, 4), (stack, 0xffffffffffffff84, 4), (con...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 947 | `0x53b3a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (unique, 0x10000bce, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 948 | `0x53b3a6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 949 | `0x53b3a6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 950 | `0x53b3a6` | **MULTIEQUAL** | `(unique, 0x10000275, 4)` | `(unique, 0x1000026d, 4), (unique, 0x1000026d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 951 | `0x53b3a6` | **PTRSUB** | `(unique, 0x10000a62, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 952 | `0x53b3a6` | **PTRADD** | `(unique, 0x100009a5, 4)` | `(unique, 0x10000a62, 4), (const, 0x7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 953 | `0x53b3a6` | **CAST** | `(unique, 0x10000bce, 4)` | `(unique, 0x100009a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 954 | `0x53b3a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 955 | `0x53b3ab` | **CBRANCH** | `` | `(ram, 0x53b3d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 956 | `0x53b3ad` | **LOAD** | `(unique, 0x10000ac6, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 957 | `0x53b3ad` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x10000bd2, 4), (const, 0x1, 4)` | Bitwise AND |
| 958 | `0x53b3ad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 959 | `0x53b3ad` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 960 | `0x53b3ad` | **CAST** | `(unique, 0x10000bd2, 4)` | `(unique, 0x10000ac6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 961 | `0x53b3b4` | **CBRANCH** | `` | `(ram, 0x53b3d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 962 | `0x53b3b6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 963 | `0x53b3b6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000275, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 964 | `0x53b3b6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x46, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 965 | `0x53b3c1` | **CBRANCH** | `` | `(ram, 0x53b3d2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 966 | `0x53b3c9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 967 | `0x53b3c9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x46, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 968 | `0x53b3cf` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x7d00, 4), (stack, 0xffffffffffffff58, 4), (con...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 969 | `0x53b3d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (unique, 0x10000bd6, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 970 | `0x53b3d2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 971 | `0x53b3d2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 972 | `0x53b3d2` | **MULTIEQUAL** | `(unique, 0x1000027d, 4)` | `(unique, 0x10000275, 4), (unique, 0x10000275, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 973 | `0x53b3d2` | **PTRSUB** | `(unique, 0x10000a6a, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 974 | `0x53b3d2` | **PTRADD** | `(unique, 0x100009b9, 4)` | `(unique, 0x10000a6a, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 975 | `0x53b3d2` | **CAST** | `(unique, 0x10000bd6, 4)` | `(unique, 0x100009b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 976 | `0x53b3d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 977 | `0x53b3d7` | **CBRANCH** | `` | `(ram, 0x53b3fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 978 | `0x53b3d9` | **LOAD** | `(unique, 0x10000aca, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 979 | `0x53b3d9` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x10000bda, 4), (const, 0x1, 4)` | Bitwise AND |
| 980 | `0x53b3d9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 981 | `0x53b3d9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x49, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 982 | `0x53b3d9` | **CAST** | `(unique, 0x10000bda, 4)` | `(unique, 0x10000aca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 983 | `0x53b3e0` | **CBRANCH** | `` | `(ram, 0x53b3fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 984 | `0x53b3e2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 985 | `0x53b3e2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000027d, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 986 | `0x53b3e2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x50, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 987 | `0x53b3ed` | **CBRANCH** | `` | `(ram, 0x53b3fe, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 988 | `0x53b3f5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 989 | `0x53b3f5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x50, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 990 | `0x53b3fb` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x7d00, 4), (stack, 0xffffffffffffff54, 4), (con...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 991 | `0x53b3fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (unique, 0x10000bde, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 992 | `0x53b3fe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 993 | `0x53b3fe` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 994 | `0x53b3fe` | **MULTIEQUAL** | `(unique, 0x10000285, 4)` | `(unique, 0x1000027d, 4), (unique, 0x1000027d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 995 | `0x53b3fe` | **PTRSUB** | `(unique, 0x10000a72, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 996 | `0x53b3fe` | **PTRADD** | `(unique, 0x100009cd, 4)` | `(unique, 0x10000a72, 4), (const, 0x9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 997 | `0x53b3fe` | **CAST** | `(unique, 0x10000bde, 4)` | `(unique, 0x100009cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 998 | `0x53b401` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 999 | `0x53b403` | **CBRANCH** | `` | `(ram, 0x53b42a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1000 | `0x53b405` | **LOAD** | `(unique, 0x10000ace, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1001 | `0x53b405` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x10000be2, 4), (const, 0x1, 4)` | Bitwise AND |
| 1002 | `0x53b405` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1003 | `0x53b405` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x53, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1004 | `0x53b405` | **CAST** | `(unique, 0x10000be2, 4)` | `(unique, 0x10000ace, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1005 | `0x53b40c` | **CBRANCH** | `` | `(ram, 0x53b42a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1006 | `0x53b40e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1007 | `0x53b40e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000285, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 1008 | `0x53b40e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x5a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1009 | `0x53b419` | **CBRANCH** | `` | `(ram, 0x53b42a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1010 | `0x53b421` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1011 | `0x53b421` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x5a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1012 | `0x53b427` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x7d00, 4), (stack, 0xffffffffffffff68, 4), (con...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1013 | `0x53b42a` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1014 | `0x53b42a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 1015 | `0x53b42a` | **MULTIEQUAL** | `(unique, 0x100002b5, 4)` | `(unique, 0x10000285, 4), (unique, 0x10000285, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1016 | `0x53b42d` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x64, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1017 | `0x53b436` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000be6, 4), (const, 0x3c, 4)` | Signed integer less-than (<) |
| 1018 | `0x53b436` | **CBRANCH** | `` | `(ram, 0x53b290, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 1019 | `0x53b436` | **CAST** | `(unique, 0x10000be6, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1020 | `0x53b44e` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1021 | `0x53b450` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1022 | `0x53b452` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1023 | `0x53b45a` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1024 | `0x53b45e` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1025 | `0x53b462` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1026 | `0x53b466` | **PTRADD** | `(unique, 0x10000bea, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x8, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 1027 | `0x53b466` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000bea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1028 | `0x53b470` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 1029 | `0x53b470` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1030 | `0x53b470` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1031 | `0x53b470` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1032 | `0x53b470` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1033 | `0x53b470` | **MULTIEQUAL** | `(ram, 0x8ccff0, 1)` | `(ram, 0x8ccff0, 1), (ram, 0x8ccff0, 1)` | SSA phi-node: merge values from multiple contro... |
| 1034 | `0x53b470` | **MULTIEQUAL** | `(ram, 0x8ccff1, 1)` | `(ram, 0x8ccff1, 1), (ram, 0x8ccff1, 1)` | SSA phi-node: merge values from multiple contro... |
| 1035 | `0x53b470` | **MULTIEQUAL** | `(ram, 0x8ccff2, 1)` | `(ram, 0x8ccff2, 1), (ram, 0x8ccff2, 1)` | SSA phi-node: merge values from multiple contro... |
| 1036 | `0x53b470` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 1037 | `0x53b470` | **MULTIEQUAL** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (ram, 0xb6f038, 4)` | SSA phi-node: merge values from multiple contro... |
| 1038 | `0x53b470` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1039 | `0x53b470` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1040 | `0x53b470` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1041 | `0x53b470` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1042 | `0x53b470` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 1043 | `0x53b470` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1044 | `0x53b470` | **MULTIEQUAL** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (ram, 0xc403f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1045 | `0x53b470` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1046 | `0x53b470` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1047 | `0x53b470` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1048 | `0x53b470` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1049 | `0x53b470` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1050 | `0x53b470` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1051 | `0x53b470` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1052 | `0x53b470` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1053 | `0x53b470` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1054 | `0x53b470` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1055 | `0x53b470` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1056 | `0x53b470` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1057 | `0x53b470` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1058 | `0x53b470` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1059 | `0x53b470` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1060 | `0x53b470` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1061 | `0x53b470` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1062 | `0x53b470` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1063 | `0x53b470` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1064 | `0x53b470` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1065 | `0x53b470` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1066 | `0x53b470` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1067 | `0x53b470` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1068 | `0x53b470` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1069 | `0x53b470` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1070 | `0x53b470` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1071 | `0x53b470` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1072 | `0x53b470` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1073 | `0x53b470` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1074 | `0x53b470` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1075 | `0x53b470` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1076 | `0x53b470` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1077 | `0x53b470` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1078 | `0x53b470` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1079 | `0x53b470` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1080 | `0x53b470` | **PTRSUB** | `(unique, 0x10000a82, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 1081 | `0x53b470` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000a82, 4), (register, 0x14, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1082 | `0x53b477` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1083 | `0x53b479` | **CBRANCH** | `` | `(ram, 0x53b53b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1084 | `0x53b47f` | **LOAD** | `(unique, 0x10000ad2, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1085 | `0x53b47f` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x10000bee, 4), (const, 0x1, 4)` | Bitwise AND |
| 1086 | `0x53b47f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1087 | `0x53b47f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1088 | `0x53b47f` | **CAST** | `(unique, 0x10000bee, 4)` | `(unique, 0x10000ad2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1089 | `0x53b483` | **CBRANCH** | `` | `(ram, 0x53b53b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1090 | `0x53b48d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1091 | `0x53b48d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1092 | `0x53b493` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x10000bf2, 4), (const, 0x28, 4)` | Integer multiplication |
| 1093 | `0x53b493` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0xffffffffffffff44, 4), (unique, 0x100009fd, 4), ...` | Pointer arithmetic with element-size scaling |
| 1094 | `0x53b493` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bf6, 4)` | Load value from memory address |
| 1095 | `0x53b493` | **FLOAT_SUB** | `(unique, 0x100002c6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1096 | `0x53b493` | **INT_ADD** | `(unique, 0x100009fd, 4)` | `(unique, 0x7200, 4), (const, 0x4, 4)` | Integer addition |
| 1097 | `0x53b493` | **CAST** | `(unique, 0x10000bf2, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 1098 | `0x53b493` | **CAST** | `(unique, 0x10000bf6, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1099 | `0x53b497` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x10000bfa, 4), (const, 0x28, 4)` | Integer multiplication |
| 1100 | `0x53b497` | **CAST** | `(unique, 0x10000bfa, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1101 | `0x53b49b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 1102 | `0x53b49d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff44, 4), (unique, 0x10000a01, 4), ...` | Pointer arithmetic with element-size scaling |
| 1103 | `0x53b49d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bfe, 4)` | Load value from memory address |
| 1104 | `0x53b49d` | **FLOAT_SUB** | `(unique, 0x10000312, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1105 | `0x53b49d` | **INT_ADD** | `(unique, 0x10000a01, 4)` | `(unique, 0x7200, 4), (const, 0x8, 4)` | Integer addition |
| 1106 | `0x53b49d` | **CAST** | `(unique, 0x10000bfe, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1107 | `0x53b4a2` | **FLOAT_MULT** | `(unique, 0x100002d6, 4)` | `(unique, 0x100002c6, 4), (unique, 0x100002c6, 4)` | Floating-point multiplication |
| | | | | | |
| 1108 | `0x53b4a6` | **FLOAT_MULT** | `(unique, 0x100002fe, 4)` | `(unique, 0x10000312, 4), (unique, 0x10000312, 4)` | Floating-point multiplication |
| | | | | | |
| 1109 | `0x53b4a8` | **FLOAT_ADD** | `(unique, 0x100002e2, 4)` | `(unique, 0x100002fe, 4), (unique, 0x100002d6, 4)` | Floating-point addition |
| | | | | | |
| 1110 | `0x53b4ac` | **FLOAT_SQRT** | `(unique, 0x100002ee, 4)` | `(unique, 0x100002e2, 4)` | Floating-point square root |
| | | | | | |
| 1111 | `0x53b4b0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002ee, 4), (const, 0x40c00000, 4)` | Floating-point less-than |
| | | | | | |
| 1112 | `0x53b4bb` | **CBRANCH** | `` | `(ram, 0x53b53b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1113 | `0x53b4c4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1114 | `0x53b4c4` | **FLOAT_ADD** | `(unique, 0x10000332, 4)` | `(stack, 0xffffffffffffff20, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1115 | `0x53b4c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1116 | `0x53b4cb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1117 | `0x53b4cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1118 | `0x53b4ce` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 1119 | `0x53b4d1` | **CALL** | `` | `(ram, 0x823820, 8), (unique, 0xaa00, 8)` | Direct function call |
| 1120 | `0x53b4d1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x53b4d1` | **INDIRECT** | `(ram, 0x8ccff0, 1)` | `(ram, 0x8ccff0, 1), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x53b4d1` | **INDIRECT** | `(ram, 0x8ccff1, 1)` | `(ram, 0x8ccff1, 1), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x53b4d1` | **INDIRECT** | `(ram, 0x8ccff2, 1)` | `(ram, 0x8ccff2, 1), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x53b4d1` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x53b4d1` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x53b4d1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x53b4d1` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x53b4d1` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x53b4d1` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x53b4d1` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x53b4d1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x53b4d1` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x53b4d1` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x53b4d1` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x53b4d1` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x53b4d1` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x53b4d1` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10000332, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x53b4d1` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x53b4d1` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x53b4d1` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x53b4d1` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x53b4d1` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x53b4d1` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x53b4d1` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x53b4d1` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x53b4d1` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x53b4d1` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x53b4d1` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x53b4d1` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x53b4d1` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x53b4d1` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x53b4d1` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x53b4d1` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x53b4d1` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x53b4d1` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x53b4d1` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x53b4d1` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x53b4d1` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x53b4d1` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x53b4d1` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x53b4d1` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x53b4d1` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x53b4d1` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x53b4d1` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x53b4d1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x53b4d1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x53b4d1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1168 | `0x53b4d9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1169 | `0x53b4d9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x53b4d9` | **INDIRECT** | `(ram, 0x8ccff0, 1)` | `(ram, 0x8ccff0, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x53b4d9` | **INDIRECT** | `(ram, 0x8ccff1, 1)` | `(ram, 0x8ccff1, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x53b4d9` | **INDIRECT** | `(ram, 0x8ccff2, 1)` | `(ram, 0x8ccff2, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x53b4d9` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x53b4d9` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x53b4d9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x53b4d9` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x53b4d9` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x53b4d9` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x53b4d9` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x53b4d9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x53b4d9` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x53b4d9` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x53b4d9` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x53b4d9` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x53b4d9` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x53b4d9` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x53b4d9` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x53b4d9` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x53b4d9` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x53b4d9` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x53b4d9` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x53b4d9` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x53b4d9` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x53b4d9` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x53b4d9` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x53b4d9` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x53b4d9` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x53b4d9` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x53b4d9` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x53b4d9` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x53b4d9` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x53b4d9` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x53b4d9` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x53b4d9` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x53b4d9` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x53b4d9` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x53b4d9` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x53b4d9` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x53b4d9` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x53b4d9` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x53b4d9` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x53b4d9` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x53b4d9` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x53b4d9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x53b4d9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x53b4d9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1217 | `0x53b4e2` | **INT2FLOAT** | `(unique, 0x10000376, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1218 | `0x53b4e6` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 1219 | `0x53b4ec` | **INT_ADD** | `(unique, 0x10000c06, 4)` | `(unique, 0x10000c02, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1220 | `0x53b4ec` | **CAST** | `(unique, 0x10000c02, 4)` | `(stack, 0xffffffffffffff1c, 4)` | Type cast without changing bit representation |
| 1221 | `0x53b4ec` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000c06, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1222 | `0x53b4ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x1, 1)` | Store value to memory address |
| 1223 | `0x53b4ef` | **PTRSUB** | `(unique, 0x10000a92, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 1224 | `0x53b4ef` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000a92, 4), (register, 0x14, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1225 | `0x53b4f7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1226 | `0x53b4f7` | **FLOAT_MULT** | `(unique, 0x10000352, 4)` | `(unique, 0x10000376, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1227 | `0x53b4f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1228 | `0x53b500` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1229 | `0x53b500` | **FLOAT_MULT** | `(unique, 0x1000039e, 4)` | `(unique, 0x10000376, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1230 | `0x53b50b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1231 | `0x53b50b` | **FLOAT_MULT** | `(unique, 0x10000392, 4)` | `(unique, 0x10000376, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1232 | `0x53b50b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1233 | `0x53b515` | **FLOAT_ADD** | `(unique, 0x1000036a, 4)` | `(unique, 0x10000352, 4), (stack, 0xffffffffffffff38, 4)` | Floating-point addition |
| | | | | | |
| 1234 | `0x53b521` | **FLOAT_ADD** | `(unique, 0x100003aa, 4)` | `(stack, 0xffffffffffffff3c, 4), (unique, 0x1000039e, 4)` | Floating-point addition |
| | | | | | |
| 1235 | `0x53b530` | **FLOAT_ADD** | `(unique, 0x100003b6, 4)` | `(stack, 0xffffffffffffff40, 4), (unique, 0x10000392, 4)` | Floating-point addition |
| | | | | | |
| 1236 | `0x53b53b` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| 1237 | `0x53b53b` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 1238 | `0x53b53b` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1239 | `0x53b53b` | **MULTIEQUAL** | `(ram, 0x8ccff0, 1)` | `(ram, 0x8ccff0, 1), (ram, 0x8ccff0, 1), (ram, 0x8ccff0, 1...` | SSA phi-node: merge values from multiple contro... |
| 1240 | `0x53b53b` | **MULTIEQUAL** | `(ram, 0x8ccff1, 1)` | `(ram, 0x8ccff1, 1), (ram, 0x8ccff1, 1), (ram, 0x8ccff1, 1...` | SSA phi-node: merge values from multiple contro... |
| 1241 | `0x53b53b` | **MULTIEQUAL** | `(ram, 0x8ccff2, 1)` | `(ram, 0x8ccff2, 1), (ram, 0x8ccff2, 1), (ram, 0x8ccff2, 1...` | SSA phi-node: merge values from multiple contro... |
| 1242 | `0x53b53b` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 1243 | `0x53b53b` | **MULTIEQUAL** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (ram, 0xb6f038, 4), (ram, 0xb6f038, 4...` | SSA phi-node: merge values from multiple contro... |
| 1244 | `0x53b53b` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1245 | `0x53b53b` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1246 | `0x53b53b` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1247 | `0x53b53b` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1248 | `0x53b53b` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 1249 | `0x53b53b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1250 | `0x53b53b` | **MULTIEQUAL** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (ram, 0xc403f4, 4), (ram, 0xc403f4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1251 | `0x53b53b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1252 | `0x53b53b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1253 | `0x53b53b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1254 | `0x53b53b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1255 | `0x53b53b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1256 | `0x53b53b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1257 | `0x53b53b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1258 | `0x53b53b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1259 | `0x53b53b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1260 | `0x53b53b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1261 | `0x53b53b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1262 | `0x53b53b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1263 | `0x53b53b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1264 | `0x53b53b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1265 | `0x53b53b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1266 | `0x53b53b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1267 | `0x53b53b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1268 | `0x53b53b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1269 | `0x53b53b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1270 | `0x53b53b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1271 | `0x53b53b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1272 | `0x53b53b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1273 | `0x53b53b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1274 | `0x53b53b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1275 | `0x53b53b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1276 | `0x53b53b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1277 | `0x53b53b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1278 | `0x53b53b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1279 | `0x53b53b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1280 | `0x53b53b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1281 | `0x53b53b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1282 | `0x53b53b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1283 | `0x53b53b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1284 | `0x53b53b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1285 | `0x53b53b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1286 | `0x53b53c` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1287 | `0x53b542` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (const, 0x3c, 4)` | Signed integer less-than (<) |
| 1288 | `0x53b542` | **CBRANCH** | `` | `(ram, 0x53b470, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1289 | `0x53b554` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x40800000, 4), (stack, 0xffffffffffffff20, 4)` | Floating-point less-than |
| | | | | | |
| 1290 | `0x53b557` | **CBRANCH** | `` | `(ram, 0x53bab0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1291 | `0x53b55d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1292 | `0x53b55f` | **CBRANCH** | `` | `(ram, 0x53bab0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1293 | `0x53b569` | **FLOAT_SUB** | `(unique, 0x100003d2, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x40c00000, 4)` | Floating-point subtraction |
| | | | | | |
| 1294 | `0x53b56f` | **FLOAT_ADD** | `(unique, 0x100003d6, 4)` | `(unique, 0x100003d2, 4), (const, 0x40400000, 4)` | Floating-point addition |
| | | | | | |
| 1295 | `0x53b57b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x40e00000, 4), (unique, 0x100003d6, 4)` | Floating-point less-than |
| | | | | | |
| 1296 | `0x53b582` | **CBRANCH** | `` | `(ram, 0x53b590, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1297 | `0x53b586` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x40e00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1298 | `0x53b58e` | **BRANCH** | `` | `(ram, 0x53b594, 1)` | Unconditional jump to target address |
| | | | | | |
| 1299 | `0x53b594` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 1300 | `0x53b594` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x53b594` | **INDIRECT** | `(ram, 0x8ccff0, 1)` | `(ram, 0x8ccff0, 1), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x53b594` | **INDIRECT** | `(ram, 0x8ccff1, 1)` | `(ram, 0x8ccff1, 1), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x53b594` | **INDIRECT** | `(ram, 0x8ccff2, 1)` | `(ram, 0x8ccff2, 1), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x53b594` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x53b594` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x53b594` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x53b594` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x53b594` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x53b594` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x53b594` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x53b594` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x53b594` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x53b594` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x53b594` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x53b594` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x53b594` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x53b594` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0x53b594` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x53b594` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (unique, 0x100003d6, 4)` | SSA phi-node: merge values from multiple contro... |
| 1320 | `0x53b594` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x53b594` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x53b594` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x53b594` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x53b594` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x53b594` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x53b594` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x53b594` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x53b594` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x53b594` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x53b594` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x53b594` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x53b594` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x53b594` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 1334 | `0x53b594` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x53b594` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x53b594` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x53b594` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 1338 | `0x53b594` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 1339 | `0x53b594` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 1340 | `0x53b594` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 1341 | `0x53b594` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 1342 | `0x53b594` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 1343 | `0x53b594` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 1344 | `0x53b594` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x53b594` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x53b594` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x53b594` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x53b594` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1349 | `0x53b5a8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000c0a, 4), (const, 0x28, 4)` | Integer multiplication |
| 1350 | `0x53b5a8` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffff44, 4), (unique, 0x6a00, 4), (con...` | Pointer arithmetic with element-size scaling |
| 1351 | `0x53b5a8` | **CAST** | `(unique, 0x10000c0a, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1352 | `0x53b5ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1353 | `0x53b5b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c0e, 4)` | Load value from memory address |
| 1354 | `0x53b5b6` | **CAST** | `(unique, 0x10000c0e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1355 | `0x53b5b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1356 | `0x53b5b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c12, 4)` | Load value from memory address |
| 1357 | `0x53b5b8` | **CAST** | `(unique, 0x10000c12, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1358 | `0x53b5bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1359 | `0x53b5bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c16, 4)` | Load value from memory address |
| 1360 | `0x53b5bb` | **CAST** | `(unique, 0x10000c16, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1361 | `0x53b5fd` | **FLOAT_ADD** | `(unique, 0x10000426, 4)` | `(unique, 0x17200, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| | | | | | |
| 1362 | `0x53b617` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (const, 0x41200000, 4), (const, 0x3f8...` | Direct function call |
| 1363 | `0x53b617` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1364 | `0x53b617` | **INDIRECT** | `(ram, 0x8ccff0, 1)` | `(ram, 0x8ccff0, 1), (const, 0xb2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1365 | `0x53b617` | **INDIRECT** | `(ram, 0x8ccff1, 1)` | `(ram, 0x8ccff1, 1), (const, 0xb2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0x53b617` | **INDIRECT** | `(ram, 0x8ccff2, 1)` | `(ram, 0x8ccff2, 1), (const, 0xb2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1367 | `0x53b617` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xb2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x53b617` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0xb2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0x53b617` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xb2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1370 | `0x53b617` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xb2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1371 | `0x53b617` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xb2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1372 | `0x53b617` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xb2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1373 | `0x53b617` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xb2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1374 | `0x53b617` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1375 | `0x53b617` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0xb2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x53b617` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xb2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1377 | `0x53b617` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xb2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x53b617` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xb2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x53b617` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xb2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x53b617` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x53b617` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1382 | `0x53b617` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xb2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1383 | `0x53b617` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xb2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x53b617` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xb2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x53b617` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x53b617` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xb2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x53b617` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x53b617` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x53b617` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x53b617` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xb2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x53b617` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x53b617` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x53b617` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x53b617` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x53b617` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x53b617` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x53b617` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x53b617` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x17200, 4), (const, 0xb2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x53b617` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x17200, 4), (const, 0xb2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x53b617` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000426, 4), (const, 0xb2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x53b617` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x53b617` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x53b617` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x53b617` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xb2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x53b617` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x53b617` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x53b617` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x53b617` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1409 | `0x53b617` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb2f, 4)` | Indirect effect: value implicitly modified thro... |
| 1410 | `0x53b617` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1411 | `0x53b630` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (register, 0x0, 4)` | Direct function call |
| 1412 | `0x53b630` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1413 | `0x53b630` | **INDIRECT** | `(ram, 0x8ccff0, 1)` | `(ram, 0x8ccff0, 1), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1414 | `0x53b630` | **INDIRECT** | `(ram, 0x8ccff1, 1)` | `(ram, 0x8ccff1, 1), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1415 | `0x53b630` | **INDIRECT** | `(ram, 0x8ccff2, 1)` | `(ram, 0x8ccff2, 1), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x53b630` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x53b630` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x53b630` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x53b630` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x53b630` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x53b630` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x53b630` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x53b630` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x53b630` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x53b630` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x53b630` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x53b630` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x53b630` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x53b630` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x53b630` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x53b630` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x53b630` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x53b630` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x53b630` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x53b630` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x53b630` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x53b630` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x53b630` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x53b630` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x53b630` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x53b630` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x53b630` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x53b630` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x53b630` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0x53b630` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x53b630` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x53b630` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1448 | `0x53b630` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1449 | `0x53b630` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1450 | `0x53b630` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1451 | `0x53b630` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1452 | `0x53b630` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1453 | `0x53b630` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1454 | `0x53b630` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1455 | `0x53b630` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1456 | `0x53b630` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1457 | `0x53b630` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1458 | `0x53b630` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1459 | `0x53b630` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1460 | `0x53b649` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (register, 0x0, 4)` | Direct function call |
| 1461 | `0x53b649` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified thro... |
| 1462 | `0x53b649` | **INDIRECT** | `(ram, 0x8ccff0, 1)` | `(ram, 0x8ccff0, 1), (const, 0xb67, 4)` | Indirect effect: value implicitly modified thro... |
| 1463 | `0x53b649` | **INDIRECT** | `(ram, 0x8ccff1, 1)` | `(ram, 0x8ccff1, 1), (const, 0xb67, 4)` | Indirect effect: value implicitly modified thro... |
| 1464 | `0x53b649` | **INDIRECT** | `(ram, 0x8ccff2, 1)` | `(ram, 0x8ccff2, 1), (const, 0xb67, 4)` | Indirect effect: value implicitly modified thro... |
| 1465 | `0x53b649` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xb67, 4)` | Indirect effect: value implicitly modified thro... |
| 1466 | `0x53b649` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified thro... |
| 1467 | `0x53b649` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0x53b649` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified thro... |
| 1469 | `0x53b649` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x53b649` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x53b649` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x53b649` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x53b649` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x53b649` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x53b649` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x53b649` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x53b649` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x53b649` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified thro... |
| 1479 | `0x53b649` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified thro... |
| 1480 | `0x53b649` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified thro... |
| 1481 | `0x53b649` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified thro... |
| 1482 | `0x53b649` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified thro... |
| 1483 | `0x53b649` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified thro... |
| 1484 | `0x53b649` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified thro... |
| 1485 | `0x53b649` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified thro... |
| 1486 | `0x53b649` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified thro... |
| 1487 | `0x53b649` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified thro... |
| 1488 | `0x53b649` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified thro... |
| 1489 | `0x53b649` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified thro... |
| 1490 | `0x53b649` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified thro... |
| 1491 | `0x53b649` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified thro... |
| 1492 | `0x53b649` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x53b649` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified thro... |
| 1494 | `0x53b649` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified thro... |
| 1495 | `0x53b649` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified thro... |
| 1496 | `0x53b649` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified thro... |
| 1497 | `0x53b649` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0x53b649` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified thro... |
| 1499 | `0x53b649` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified thro... |
| 1500 | `0x53b649` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified thro... |
| 1501 | `0x53b649` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified thro... |
| 1502 | `0x53b649` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified thro... |
| 1503 | `0x53b649` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified thro... |
| 1504 | `0x53b649` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified thro... |
| 1505 | `0x53b649` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified thro... |
| 1506 | `0x53b649` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x53b649` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x53b649` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1509 | `0x53b652` | **FLOAT_MULT** | `(unique, 0x1000044a, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xbf99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 1510 | `0x53b667` | **FLOAT_MULT** | `(unique, 0x10000466, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 1511 | `0x53b674` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1512 | `0x53b683` | **CALL** | `` | `(ram, 0x70ba00, 8), (unique, 0x6c00, 4), (const, 0x2, 4),...` | Direct function call |
| 1513 | `0x53b683` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x53b683` | **INDIRECT** | `(ram, 0x8ccff0, 1)` | `(ram, 0x8ccff0, 1), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1515 | `0x53b683` | **INDIRECT** | `(ram, 0x8ccff1, 1)` | `(ram, 0x8ccff1, 1), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1516 | `0x53b683` | **INDIRECT** | `(ram, 0x8ccff2, 1)` | `(ram, 0x8ccff2, 1), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1517 | `0x53b683` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1518 | `0x53b683` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1519 | `0x53b683` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1520 | `0x53b683` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1521 | `0x53b683` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1522 | `0x53b683` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1523 | `0x53b683` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1524 | `0x53b683` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1525 | `0x53b683` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1526 | `0x53b683` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1527 | `0x53b683` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1528 | `0x53b683` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1529 | `0x53b683` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1530 | `0x53b683` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1531 | `0x53b683` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1532 | `0x53b683` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1533 | `0x53b683` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1534 | `0x53b683` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1535 | `0x53b683` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1536 | `0x53b683` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1537 | `0x53b683` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1538 | `0x53b683` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x53b683` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1540 | `0x53b683` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x53b683` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x53b683` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1543 | `0x53b683` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1544 | `0x53b683` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1545 | `0x53b683` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1546 | `0x53b683` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1547 | `0x53b683` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1548 | `0x53b683` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1549 | `0x53b683` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1550 | `0x53b683` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1551 | `0x53b683` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1552 | `0x53b683` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1553 | `0x53b683` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1554 | `0x53b683` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1555 | `0x53b683` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1556 | `0x53b683` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1557 | `0x53b683` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1558 | `0x53b683` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1559 | `0x53b683` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1560 | `0x53b683` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1561 | `0x53b697` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x40c00000, 4), (stack, 0xffffffffffffff20, 4)` | Floating-point less-than |
| | | | | | |
| 1562 | `0x53b69a` | **CBRANCH** | `` | `(ram, 0x53bab0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1563 | `0x53b6a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1564 | `0x53b6a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c1a, 4)` | Load value from memory address |
| 1565 | `0x53b6a4` | **CAST** | `(unique, 0x10000c1a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1566 | `0x53b6ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1567 | `0x53b6ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c1e, 4)` | Load value from memory address |
| 1568 | `0x53b6ad` | **CAST** | `(unique, 0x10000c1e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1569 | `0x53b6b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c22, 4)` | Load value from memory address |
| 1570 | `0x53b6b0` | **CAST** | `(unique, 0x10000c22, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1571 | `0x53b6c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1572 | `0x53b6c9` | **FLOAT_ADD** | `(unique, 0x100004a6, 4)` | `(unique, 0x17200, 4), (const, 0x40266666, 4)` | Floating-point addition |
| | | | | | |
| 1573 | `0x53b6d7` | **CBRANCH** | `` | `(ram, 0x53b6de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1574 | `0x53b6d9` | **INT_ADD** | `(unique, 0x10000c2a, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 1575 | `0x53b6d9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000c2a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1576 | `0x53b6dc` | **BRANCH** | `` | `(ram, 0x53b6e3, 1)` | Unconditional jump to target address |
| | | | | | |
| 1577 | `0x53b6de` | **PTRSUB** | `(unique, 0x10000c26, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 1578 | `0x53b6de` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000c26, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1579 | `0x53b6e3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1580 | `0x53b6e3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1581 | `0x53b6e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1582 | `0x53b6ea` | **FLOAT_SUB** | `(unique, 0x100004b2, 4)` | `(unique, 0xa900, 4), (unique, 0x100004a6, 4)` | Floating-point subtraction |
| | | | | | |
| 1583 | `0x53b6ee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1584 | `0x53b6ee` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1585 | `0x53b6f1` | **FLOAT_SUB** | `(unique, 0x100004ce, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 1586 | `0x53b6f5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1587 | `0x53b6f7` | **FLOAT_SUB** | `(unique, 0x100004e2, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 1588 | `0x53b707` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 1589 | `0x53b707` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1590 | `0x53b707` | **INDIRECT** | `(ram, 0x8ccff0, 1)` | `(ram, 0x8ccff0, 1), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1591 | `0x53b707` | **INDIRECT** | `(ram, 0x8ccff1, 1)` | `(ram, 0x8ccff1, 1), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1592 | `0x53b707` | **INDIRECT** | `(ram, 0x8ccff2, 1)` | `(ram, 0x8ccff2, 1), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1593 | `0x53b707` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1594 | `0x53b707` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1595 | `0x53b707` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1596 | `0x53b707` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1597 | `0x53b707` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1598 | `0x53b707` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1599 | `0x53b707` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1600 | `0x53b707` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1601 | `0x53b707` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1602 | `0x53b707` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x17200, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1603 | `0x53b707` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x17200, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1604 | `0x53b707` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x100004a6, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1605 | `0x53b707` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1606 | `0x53b707` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1607 | `0x53b707` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1608 | `0x53b707` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1609 | `0x53b707` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1610 | `0x53b707` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1611 | `0x53b707` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1612 | `0x53b707` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1613 | `0x53b707` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1614 | `0x53b707` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1615 | `0x53b707` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x100004e2, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1616 | `0x53b707` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x100004ce, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1617 | `0x53b707` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x100004b2, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1618 | `0x53b707` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1619 | `0x53b707` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1620 | `0x53b707` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1621 | `0x53b707` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1622 | `0x53b707` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1623 | `0x53b707` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1624 | `0x53b707` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1625 | `0x53b707` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1626 | `0x53b707` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1627 | `0x53b707` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1628 | `0x53b707` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1629 | `0x53b707` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1630 | `0x53b707` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1631 | `0x53b707` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1632 | `0x53b707` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1633 | `0x53b707` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1634 | `0x53b707` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_3.md)