_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 900 | `0x4a1a96` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd5, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 901 | `0x4a1a98` | **CBRANCH** | `` | `(ram, 0x4a1bed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 902 | `0x4a1aa5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 903 | `0x4a1aa7` | **CBRANCH** | `` | `(ram, 0x4a1abe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 904 | `0x4a1aa9` | **INT_ADD** | `(unique, 0x10000a4e, 4)` | `(unique, 0x10000900, 4), (const, 0x1c, 4)` | Integer addition |
| 905 | `0x4a1aa9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a4e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 906 | `0x4a1aac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 907 | `0x4a1ab2` | **INT_ADD** | `(unique, 0x10000a52, 4)` | `(unique, 0x10000900, 4), (const, 0x20, 4)` | Integer addition |
| 908 | `0x4a1ab2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 909 | `0x4a1ab2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a52, 4)` | Type cast without changing bit representation |
| | | | | | |
| 910 | `0x4a1ab9` | **INT_ADD** | `(unique, 0x10000a56, 4)` | `(unique, 0x10000900, 4), (const, 0x24, 4)` | Integer addition |
| 911 | `0x4a1ab9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 912 | `0x4a1ab9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a56, 4)` | Type cast without changing bit representation |
| | | | | | |
| 913 | `0x4a1abc` | **BRANCH** | `` | `(ram, 0x4a1adb, 1)` | Unconditional jump to target address |
| 914 | `0x4a1abc` | **COPY** | `(unique, 0x100009ce, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 915 | `0x4a1ad3` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 916 | `0x4a1ad7` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| 917 | `0x4a1ad7` | **COPY** | `(unique, 0x100009d2, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 918 | `0x4a1adb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100009ce, 4), (unique, 0x100009d2, 4)` | SSA phi-node: merge values from multiple contro... |
| 919 | `0x4a1adb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple contro... |
| 920 | `0x4a1adb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple contro... |
| 921 | `0x4a1adb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffed8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 922 | `0x4a1ae0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffed8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 923 | `0x4a1ae9` | **CALL** | `` | `(ram, 0x7ed9b0, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 924 | `0x4a1ae9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(register, 0x4, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xffffffffffffffd5, 1)` | `(stack, 0xffffffffffffffd5, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 1)` | `(stack, 0xffffffffffffffd6, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x4a1ae9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 980 | `0x4a1af4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 981 | `0x4a1af4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xc, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 982 | `0x4a1af7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 983 | `0x4a1afb` | **FLOAT_SUB** | `(unique, 0x10000121, 4)` | `(stack, 0xfffffffffffffef4, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 984 | `0x4a1b00` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 985 | `0x4a1b08` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 986 | `0x4a1b08` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xd, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 987 | `0x4a1b0c` | **FLOAT_SUB** | `(unique, 0x10000131, 4)` | `(stack, 0xfffffffffffffef8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 988 | `0x4a1b14` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 989 | `0x4a1b14` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 990 | `0x4a1b17` | **FLOAT_SUB** | `(unique, 0x10000141, 4)` | `(stack, 0xfffffffffffffefc, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 991 | `0x4a1b1f` | **CALL** | `` | `(ram, 0x7ed9b0, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 992 | `0x4a1b1f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x10000121, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x10000131, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x10000141, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xffffffffffffffd5, 1)` | `(stack, 0xffffffffffffffd5, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 1)` | `(stack, 0xffffffffffffffd6, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x4a1b1f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1048 | `0x4a1b2d` | **FLOAT_MULT** | `(unique, 0x10000151, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xfffffffffffffed...` | Floating-point multiplication |
| | | | | | |
| 1049 | `0x4a1b35` | **FLOAT_MULT** | `(unique, 0x10000161, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xfffffffffffffee...` | Floating-point multiplication |
| | | | | | |
| 1050 | `0x4a1b39` | **FLOAT_SUB** | `(unique, 0x10000159, 4)` | `(unique, 0x10000151, 4), (unique, 0x10000161, 4)` | Floating-point subtraction |
| | | | | | |
| 1051 | `0x4a1b43` | **FLOAT_MULT** | `(unique, 0x10000175, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xfffffffffffffee...` | Floating-point multiplication |
| | | | | | |
| 1052 | `0x4a1b4b` | **FLOAT_MULT** | `(unique, 0x10000185, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xfffffffffffffed...` | Floating-point multiplication |
| | | | | | |
| 1053 | `0x4a1b4f` | **FLOAT_SUB** | `(unique, 0x1000017d, 4)` | `(unique, 0x10000175, 4), (unique, 0x10000185, 4)` | Floating-point subtraction |
| | | | | | |
| 1054 | `0x4a1b59` | **FLOAT_MULT** | `(unique, 0x10000199, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xfffffffffffffed...` | Floating-point multiplication |
| | | | | | |
| 1055 | `0x4a1b61` | **FLOAT_MULT** | `(unique, 0x100001c9, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xfffffffffffffed...` | Floating-point multiplication |
| | | | | | |
| 1056 | `0x4a1b65` | **FLOAT_SUB** | `(unique, 0x100001a1, 4)` | `(unique, 0x10000199, 4), (unique, 0x100001c9, 4)` | Floating-point subtraction |
| | | | | | |
| 1057 | `0x4a1b6b` | **FLOAT_MULT** | `(unique, 0x100001a9, 4)` | `(unique, 0x100001a1, 4), (stack, 0xfffffffffffffedc, 4)` | Floating-point multiplication |
| | | | | | |
| 1058 | `0x4a1b73` | **FLOAT_MULT** | `(unique, 0x100001b9, 4)` | `(unique, 0x1000017d, 4), (stack, 0xfffffffffffffee0, 4)` | Floating-point multiplication |
| | | | | | |
| 1059 | `0x4a1b77` | **FLOAT_SUB** | `(unique, 0x100001b1, 4)` | `(unique, 0x100001a9, 4), (unique, 0x100001b9, 4)` | Floating-point subtraction |
| | | | | | |
| 1060 | `0x4a1b81` | **FLOAT_MULT** | `(unique, 0x100001dd, 4)` | `(unique, 0x10000159, 4), (stack, 0xfffffffffffffee0, 4)` | Floating-point multiplication |
| | | | | | |
| 1061 | `0x4a1b89` | **FLOAT_MULT** | `(unique, 0x100001ed, 4)` | `(unique, 0x100001a1, 4), (stack, 0xfffffffffffffed8, 4)` | Floating-point multiplication |
| | | | | | |
| 1062 | `0x4a1b91` | **FLOAT_SUB** | `(unique, 0x100001e5, 4)` | `(unique, 0x100001dd, 4), (unique, 0x100001ed, 4)` | Floating-point subtraction |
| | | | | | |
| 1063 | `0x4a1ba1` | **FLOAT_MULT** | `(unique, 0x10000201, 4)` | `(unique, 0x1000017d, 4), (stack, 0xfffffffffffffed8, 4)` | Floating-point multiplication |
| | | | | | |
| 1064 | `0x4a1ba9` | **FLOAT_MULT** | `(unique, 0x10000211, 4)` | `(unique, 0x10000159, 4), (stack, 0xfffffffffffffedc, 4)` | Floating-point multiplication |
| | | | | | |
| 1065 | `0x4a1bad` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000015...` | Store value to memory address |
| 1066 | `0x4a1bad` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1067 | `0x4a1bb3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 1068 | `0x4a1bb3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x4a1bb3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1070 | `0x4a1bb6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 1071 | `0x4a1bb6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x4a1bb6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1073 | `0x4a1bbd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1074 | `0x4a1bc0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1075 | `0x4a1bc0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1076 | `0x4a1bc6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1077 | `0x4a1bc6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x4a1bc6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1079 | `0x4a1bd1` | **FLOAT_SUB** | `(unique, 0x10000209, 4)` | `(unique, 0x10000201, 4), (unique, 0x10000211, 4)` | Floating-point subtraction |
| | | | | | |
| 1080 | `0x4a1bd3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1081 | `0x4a1bd3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x4a1bd3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1083 | `0x4a1be2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 1084 | `0x4a1be2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x4a1be2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1086 | `0x4a1be5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 1087 | `0x4a1be5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x4a1be5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1089 | `0x4a1be8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 1090 | `0x4a1be8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x4a1be8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1092 | `0x4a1beb` | **BRANCH** | `` | `(ram, 0x4a1c4e, 1)` | Unconditional jump to target address |
| | | | | | |
| 1093 | `0x4a1bf4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1094 | `0x4a1bf8` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1095 | `0x4a1bfd` | **CBRANCH** | `` | `(ram, 0x4a1c2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1096 | `0x4a1bff` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| 1097 | `0x4a1bff` | **COPY** | `(unique, 0x100009de, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| 1098 | `0x4a1bff` | **COPY** | `(unique, 0x100009ee, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1099 | `0x4a1c06` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1100 | `0x4a1c06` | **CBRANCH** | `` | `(ram, 0x4a1c08, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1101 | `0x4a1c06` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1102 | `0x4a1c06` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1103 | `0x4a1c06` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 1104 | `0x4a1c06` | **BRANCH** | `` | `(ram, 0x4a1c06, 1)` | Unconditional jump to target address |
| 1105 | `0x4a1c06` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1106 | `0x4a1c06` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100009de, 4), (unique, 0x100009e2, 4)` | SSA phi-node: merge values from multiple contro... |
| 1107 | `0x4a1c06` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100009ee, 4), (unique, 0x100009f2, 4)` | SSA phi-node: merge values from multiple contro... |
| 1108 | `0x4a1c06` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x4a1c06` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1110 | `0x4a1c06` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1111 | `0x4a1c06` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1112 | `0x4a1c06` | **COPY** | `(unique, 0x100009e2, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 1113 | `0x4a1c06` | **COPY** | `(unique, 0x100009f2, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1114 | `0x4a1c1d` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1115 | `0x4a1c21` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1116 | `0x4a1c25` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1117 | `0x4a1c29` | **BRANCH** | `` | `(ram, 0x4a1c4c, 1)` | Unconditional jump to target address |
| | | | | | |
| 1118 | `0x4a1c33` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x8, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 1119 | `0x4a1c33` | **COPY** | `(unique, 0x100009d6, 4)` | `(stack, 0xffffffffffffff10, 4)` | Direct copy/assignment of a value |
| 1120 | `0x4a1c33` | **COPY** | `(unique, 0x100009e6, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1121 | `0x4a1c36` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1122 | `0x4a1c36` | **CBRANCH** | `` | `(ram, 0x4a1c38, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1123 | `0x4a1c36` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1124 | `0x4a1c36` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1125 | `0x4a1c36` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 1126 | `0x4a1c36` | **BRANCH** | `` | `(ram, 0x4a1c36, 1)` | Unconditional jump to target address |
| 1127 | `0x4a1c36` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1128 | `0x4a1c36` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100009d6, 4), (unique, 0x100009da, 4)` | SSA phi-node: merge values from multiple contro... |
| 1129 | `0x4a1c36` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100009e6, 4), (unique, 0x100009ea, 4)` | SSA phi-node: merge values from multiple contro... |
| 1130 | `0x4a1c36` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc97, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x4a1c36` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1132 | `0x4a1c36` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1133 | `0x4a1c36` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1134 | `0x4a1c36` | **COPY** | `(unique, 0x100009da, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 1135 | `0x4a1c36` | **COPY** | `(unique, 0x100009ea, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1136 | `0x4a1c38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1137 | `0x4a1c3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1138 | `0x4a1c3a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x9, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1139 | `0x4a1c3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1140 | `0x4a1c3d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xa, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1141 | `0x4a1c4e` | **INT_ADD** | `(unique, 0x10000a5a, 4)` | `(unique, 0x10000900, 4), (const, 0x36, 4)` | Integer addition |
| 1142 | `0x4a1c4e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1143 | `0x4a1c4e` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1144 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1145 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1146 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1147 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(unique, 0x10000159, 4), (stack, 0xfffffffffffffee4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1148 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x1000017d, 4), (stack, 0xfffffffffffffee8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1149 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x100001a1, 4), (stack, 0xfffffffffffffeec, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1150 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1151 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1152 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1153 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1154 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1155 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x100001b1, 4), (stack, 0xffffffffffffff04, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1156 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x100001e5, 4), (stack, 0xffffffffffffff08, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1157 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x10000209, 4), (stack, 0xffffffffffffff0c, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1158 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1159 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1160 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1161 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1162 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1163 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1164 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1165 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1166 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1167 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1168 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1169 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1170 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1171 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1172 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1173 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1174 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1175 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1176 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1177 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1178 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1179 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1180 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1181 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1182 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1183 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1184 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1185 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1186 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1187 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1188 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1189 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1190 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1191 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1192 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1193 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1194 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd5, 1)` | `(stack, 0xffffffffffffffd5, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1195 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd6, 1)` | `(stack, 0xffffffffffffffd6, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1196 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1197 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1198 | `0x4a1c4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1199 | `0x4a1c4e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a5a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1200 | `0x4a1c51` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1201 | `0x4a1c53` | **CBRANCH** | `` | `(ram, 0x4a1c65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1202 | `0x4a1c55` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1203 | `0x4a1c5c` | **INT2FLOAT** | `(unique, 0x1000023e, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 1204 | `0x4a1c60` | **FLOAT_ADD** | `(unique, 0x1000023a, 4)` | `(unique, 0x1000023e, 4), (unique, 0x1000023e, 4)` | Floating-point addition |
| | | | | | |
| 1205 | `0x4a1c62` | **INT_ADD** | `(unique, 0x10000a5e, 4)` | `(unique, 0x10000900, 4), (const, 0x38, 4)` | Integer addition |
| 1206 | `0x4a1c62` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 1207 | `0x4a1c62` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x4a1c62` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a5e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1209 | `0x4a1c65` | **INT_ADD** | `(unique, 0x10000a62, 4)` | `(unique, 0x10000900, 4), (const, 0x38, 4)` | Integer addition |
| 1210 | `0x4a1c65` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1211 | `0x4a1c65` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1212 | `0x4a1c65` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a62, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1213 | `0x4a1c68` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 1214 | `0x4a1c73` | **CBRANCH** | `` | `(ram, 0x4a1c96, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1215 | `0x4a1c75` | **INT_ADD** | `(unique, 0x10000a66, 4)` | `(unique, 0x10000900, 4), (const, 0x38, 4)` | Integer addition |
| 1216 | `0x4a1c75` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1217 | `0x4a1c75` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a66, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1218 | `0x4a1c78` | **BRANCH** | `` | `(ram, 0x4a1c80, 1)` | Unconditional jump to target address |
| | | | | | |
| 1219 | `0x4a1c80` | **MULTIEQUAL** | `(unique, 0x1000024e, 4)` | `(unique, 0xa900, 4), (unique, 0x10000252, 4)` | SSA phi-node: merge values from multiple contro... |
| 1220 | `0x4a1c80` | **FLOAT_ADD** | `(unique, 0x10000252, 4)` | `(unique, 0x1000024e, 4), (const, 0x43b40000, 4)` | Floating-point addition |
| | | | | | |
| 1221 | `0x4a1c86` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000252, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 1222 | `0x4a1c91` | **CBRANCH** | `` | `(ram, 0x4a1c80, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1223 | `0x4a1c93` | **INT_ADD** | `(unique, 0x10000a6a, 4)` | `(unique, 0x10000900, 4), (const, 0x38, 4)` | Integer addition |
| 1224 | `0x4a1c93` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 1225 | `0x4a1c93` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x4a1c93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a6a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1227 | `0x4a1c96` | **INT_ADD** | `(unique, 0x10000a6e, 4)` | `(unique, 0x10000900, 4), (const, 0x38, 4)` | Integer addition |
| 1228 | `0x4a1c96` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1229 | `0x4a1c96` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1230 | `0x4a1c96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a6e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1231 | `0x4a1c99` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x43b40000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1232 | `0x4a1ca4` | **CBRANCH** | `` | `(ram, 0x4a1cc6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1233 | `0x4a1ca6` | **INT_ADD** | `(unique, 0x10000a72, 4)` | `(unique, 0x10000900, 4), (const, 0x38, 4)` | Integer addition |
| 1234 | `0x4a1ca6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1235 | `0x4a1ca6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a72, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1236 | `0x4a1cb0` | **MULTIEQUAL** | `(unique, 0x10000272, 4)` | `(unique, 0xa900, 4), (unique, 0x10000276, 4)` | SSA phi-node: merge values from multiple contro... |
| 1237 | `0x4a1cb0` | **FLOAT_SUB** | `(unique, 0x10000276, 4)` | `(unique, 0x10000272, 4), (const, 0x43b40000, 4)` | Floating-point subtraction |
| | | | | | |
| 1238 | `0x4a1cb6` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x43b40000, 4), (unique, 0x10000276, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1239 | `0x4a1cc1` | **CBRANCH** | `` | `(ram, 0x4a1cb0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1240 | `0x4a1cc3` | **INT_ADD** | `(unique, 0x10000a76, 4)` | `(unique, 0x10000900, 4), (const, 0x38, 4)` | Integer addition |
| 1241 | `0x4a1cc3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 1242 | `0x4a1cc3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x4a1cc3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a76, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1244 | `0x4a1cc6` | **INT_ADD** | `(unique, 0x10000a7a, 4)` | `(unique, 0x10000900, 4), (const, 0x38, 4)` | Integer addition |
| 1245 | `0x4a1cc6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1246 | `0x4a1cc6` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1247 | `0x4a1cc6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a7a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1248 | `0x4a1cd1` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1249 | `0x4a1cd4` | **CBRANCH** | `` | `(ram, 0x4a1d3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1250 | `0x4a1cd6` | **INT_ADD** | `(unique, 0x10000a7e, 4)` | `(unique, 0x10000900, 4), (const, 0x38, 4)` | Integer addition |
| 1251 | `0x4a1cd6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1252 | `0x4a1cd6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a7e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1253 | `0x4a1cda` | **FLOAT_MULT** | `(unique, 0x1000029a, 4)` | `(unique, 0xa900, 4), (const, 0x3c8efa2e, 4)` | Floating-point multiplication |
| | | | | | |
| 1254 | `0x4a1ce0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff04, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1255 | `0x4a1ce4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1256 | `0x4a1cee` | **CALL** | `` | `(ram, 0x4a1780, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 1257 | `0x4a1cee` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x4a1cee` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x4a1cee` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x4a1cee` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x4a1cee` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x4a1cee` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x4a1cee` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x4a1cee` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x4a1cee` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x4a1cee` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x4a1cee` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x4a1cee` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x4a1cee` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x4a1cee` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x4a1cee` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x4a1cee` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x4a1cee` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x4a1cee` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x4a1cee` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x4a1cee` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x4a1cee` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x4a1cee` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x4a1cee` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x4a1cee` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x4a1cee` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x4a1cee` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x4a1cee` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x4a1cee` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x4a1cee` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x4a1cee` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x4a1cee` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x4a1cee` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x4a1cee` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x4a1cee` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x4a1cee` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x4a1cee` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x4a1cee` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x4a1cee` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x4a1cee` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x4a1cee` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x4a1cee` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x4a1cee` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x4a1cee` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x4a1cee` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x4a1cee` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x4a1cee` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x4a1cee` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x4a1cee` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x4a1cee` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x4a1cee` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x4a1cee` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x4a1cee` | **INDIRECT** | `(stack, 0xffffffffffffffd5, 1)` | `(stack, 0xffffffffffffffd5, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x4a1cee` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 1)` | `(stack, 0xffffffffffffffd6, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x4a1cee` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x4a1cee` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x4a1cee` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1313 | `0x4a1cf7` | **FLOAT_MULT** | `(unique, 0x100002ba, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xfffffffffffffee...` | Floating-point multiplication |
| | | | | | |
| 1314 | `0x4a1d02` | **FLOAT_MULT** | `(unique, 0x100002ca, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xfffffffffffffee...` | Floating-point multiplication |
| | | | | | |
| 1315 | `0x4a1d06` | **FLOAT_SUB** | `(unique, 0x100002c2, 4)` | `(unique, 0x100002ba, 4), (unique, 0x100002ca, 4)` | Floating-point subtraction |
| | | | | | |
| 1316 | `0x4a1d10` | **FLOAT_MULT** | `(unique, 0x100002de, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xfffffffffffffee...` | Floating-point multiplication |
| | | | | | |
| 1317 | `0x4a1d18` | **FLOAT_MULT** | `(unique, 0x100002ee, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xfffffffffffffee...` | Floating-point multiplication |
| | | | | | |
| 1318 | `0x4a1d1c` | **FLOAT_SUB** | `(unique, 0x100002e6, 4)` | `(unique, 0x100002de, 4), (unique, 0x100002ee, 4)` | Floating-point subtraction |
| | | | | | |
| 1319 | `0x4a1d26` | **FLOAT_MULT** | `(unique, 0x10000302, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xfffffffffffffee...` | Floating-point multiplication |
| | | | | | |
| 1320 | `0x4a1d2e` | **FLOAT_MULT** | `(unique, 0x10000312, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xfffffffffffffee...` | Floating-point multiplication |
| | | | | | |
| 1321 | `0x4a1d32` | **FLOAT_SUB** | `(unique, 0x1000030a, 4)` | `(unique, 0x10000302, 4), (unique, 0x10000312, 4)` | Floating-point subtraction |
| | | | | | |
| 1322 | `0x4a1d38` | **BRANCH** | `` | `(ram, 0x4a1d65, 1)` | Unconditional jump to target address |
| | | | | | |
| 1323 | `0x4a1d3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1324 | `0x4a1d3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1325 | `0x4a1d3e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1326 | `0x4a1d41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1327 | `0x4a1d41` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1328 | `0x4a1d48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1329 | `0x4a1d48` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1330 | `0x4a1d53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1331 | `0x4a1d53` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1332 | `0x4a1d5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1333 | `0x4a1d5e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1334 | `0x4a1d65` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1335 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x100002c2, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1336 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(unique, 0x100002e6, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1337 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x1000030a, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1338 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1339 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1340 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1341 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1342 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1343 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1344 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1345 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1346 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1347 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1348 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1349 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1350 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1351 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1352 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1353 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1354 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1355 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1356 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1357 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1358 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1359 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1360 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1361 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1362 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1363 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1364 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1365 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1366 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1367 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1368 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1369 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1370 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1371 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1372 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1373 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1374 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1375 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1376 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1377 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1378 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1379 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1380 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1381 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1382 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1383 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1384 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1385 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd5, 1)` | `(stack, 0xffffffffffffffd5, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1386 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd6, 1)` | `(stack, 0xffffffffffffffd6, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1387 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1388 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1389 | `0x4a1d65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1390 | `0x4a1d6b` | **CALL** | `` | `(ram, 0x4a9460, 8), (register, 0x0, 4)` | Direct function call |
| 1391 | `0x4a1d6b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1409 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1410 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1411 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1412 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1413 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1414 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1415 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xffffffffffffffd5, 1)` | `(stack, 0xffffffffffffffd5, 1), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 1)` | `(stack, 0xffffffffffffffd6, 1), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x4a1d6b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1447 | `0x4a1d70` | **INT_ADD** | `(unique, 0x10000a82, 4)` | `(unique, 0x10000900, 4), (const, 0x32, 4)` | Integer addition |
| 1448 | `0x4a1d70` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1449 | `0x4a1d70` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 1450 | `0x4a1d70` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a82, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1451 | `0x4a1d78` | **INT2FLOAT** | `(unique, 0x1000034a, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 1452 | `0x4a1d7c` | **FLOAT_MULT** | `(unique, 0x1000032e, 4)` | `(unique, 0x1000034a, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 1453 | `0x4a1d82` | **FLOAT_SUB** | `(unique, 0x10000332, 4)` | `(unique, 0x1000032e, 4), (const, 0x3f000000, 4)` | Floating-point subtraction |
| | | | | | |
| 1454 | `0x4a1d88` | **FLOAT_MULT** | `(unique, 0x10000336, 4)` | `(unique, 0x10000332, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point multiplication |
| | | | | | |
| 1455 | `0x4a1d8f` | **FLOAT_ADD** | `(unique, 0x1000033a, 4)` | `(unique, 0x10000336, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point addition |
| | | | | | |
| 1456 | `0x4a1d9d` | **INT_ADD** | `(unique, 0x10000a86, 4)` | `(unique, 0x10000900, 4), (const, 0x33, 4)` | Integer addition |
| 1457 | `0x4a1d9d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1458 | `0x4a1d9d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 1459 | `0x4a1d9d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a86, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1460 | `0x4a1da5` | **INT2FLOAT** | `(unique, 0x1000036e, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1461 | `0x4a1da9` | **FLOAT_MULT** | `(unique, 0x10000352, 4)` | `(unique, 0x1000036e, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 1462 | `0x4a1daf` | **FLOAT_SUB** | `(unique, 0x10000356, 4)` | `(unique, 0x10000352, 4), (const, 0x3f000000, 4)` | Floating-point subtraction |
| | | | | | |
| 1463 | `0x4a1db5` | **FLOAT_MULT** | `(unique, 0x1000035a, 4)` | `(unique, 0x10000356, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point multiplication |
| | | | | | |
| 1464 | `0x4a1dbc` | **FLOAT_ADD** | `(unique, 0x1000035e, 4)` | `(unique, 0x1000035a, 4), (stack, 0xffffffffffffff6c, 4)` | Floating-point addition |
| | | | | | |
| 1465 | `0x4a1dca` | **INT_ADD** | `(unique, 0x10000a8a, 4)` | `(unique, 0x10000900, 4), (const, 0x30, 4)` | Integer addition |
| 1466 | `0x4a1dca` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1467 | `0x4a1dca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a8a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1468 | `0x4a1dcd` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1469 | `0x4a1dcf` | **CBRANCH** | `` | `(ram, 0x4a1e10, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1470 | `0x4a1dd1` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1471 | `0x4a1dd8` | **INT2FLOAT** | `(unique, 0x10000382, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 1472 | `0x4a1ddc` | **FLOAT_MULT** | `(unique, 0x10000376, 4)` | `(unique, 0x10000382, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 1473 | `0x4a1de2` | **FLOAT_MULT** | `(unique, 0x1000037a, 4)` | `(unique, 0x10000376, 4), (unique, 0x1000033a, 4)` | Floating-point multiplication |
| | | | | | |
| 1474 | `0x4a1df0` | **INT_ADD** | `(unique, 0x10000a8e, 4)` | `(unique, 0x10000900, 4), (const, 0x30, 4)` | Integer addition |
| 1475 | `0x4a1df0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1476 | `0x4a1df0` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 1477 | `0x4a1df0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a8e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1478 | `0x4a1df8` | **INT2FLOAT** | `(unique, 0x10000396, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 1479 | `0x4a1dfc` | **FLOAT_MULT** | `(unique, 0x1000038a, 4)` | `(unique, 0x10000396, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 1480 | `0x4a1e02` | **FLOAT_MULT** | `(unique, 0x1000038e, 4)` | `(unique, 0x1000038a, 4), (unique, 0x1000035e, 4)` | Floating-point multiplication |
| | | | | | |
| 1481 | `0x4a1e10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x1000033a, 4), (unique, 0x1000037a, 4)` | SSA phi-node: merge values from multiple contro... |
| 1482 | `0x4a1e10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x1000035e, 4), (unique, 0x1000038e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1483 | `0x4a1e17` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1484 | `0x4a1e19` | **COPY** | `(stack, 0xffffffffffffff5c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1485 | `0x4a1e21` | **COPY** | `(stack, 0xffffffffffffff5d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1486 | `0x4a1e29` | **COPY** | `(stack, 0xffffffffffffff5e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1487 | `0x4a1e31` | **CBRANCH** | `` | `(ram, 0x4a1e88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1488 | `0x4a1e3a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1489 | `0x4a1e3c` | **CBRANCH** | `` | `(ram, 0x4a1e88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1490 | `0x4a1e3e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1491 | `0x4a1e40` | **CBRANCH** | `` | `(ram, 0x4a1e55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1492 | `0x4a1e46` | **INT_ADD** | `(unique, 0x10000a9e, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x10, 4)` | Integer addition |
| 1493 | `0x4a1e46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1494 | `0x4a1e46` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a9e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1495 | `0x4a1e49` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1496 | `0x4a1e4b` | **CBRANCH** | `` | `(ram, 0x4a1e83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1497 | `0x4a1e4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1498 | `0x4a1e53` | **BRANCH** | `` | `(ram, 0x4a1e95, 1)` | Unconditional jump to target address |
| | | | | | |
| 1499 | `0x4a1e55` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1500 | `0x4a1e57` | **CBRANCH** | `` | `(ram, 0x4a1e6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1501 | `0x4a1e5d` | **INT_ADD** | `(unique, 0x10000a9a, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x14, 4)` | Integer addition |
| 1502 | `0x4a1e5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1503 | `0x4a1e5d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a9a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1504 | `0x4a1e60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1505 | `0x4a1e62` | **CBRANCH** | `` | `(ram, 0x4a1e83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1506 | `0x4a1e64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1507 | `0x4a1e6a` | **BRANCH** | `` | `(ram, 0x4a1e95, 1)` | Unconditional jump to target address |
| | | | | | |
| 1508 | `0x4a1e6c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1509 | `0x4a1e6e` | **CBRANCH** | `` | `(ram, 0x4a1e95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1510 | `0x4a1e74` | **INT_ADD** | `(unique, 0x10000a96, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x18, 4)` | Integer addition |
| 1511 | `0x4a1e74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1512 | `0x4a1e74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a96, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1513 | `0x4a1e77` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1514 | `0x4a1e79` | **CBRANCH** | `` | `(ram, 0x4a1e83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1515 | `0x4a1e7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1516 | `0x4a1e81` | **BRANCH** | `` | `(ram, 0x4a1e95, 1)` | Unconditional jump to target address |
| | | | | | |
| 1517 | `0x4a1e83` | **INT_ADD** | `(unique, 0x10000aa2, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xc, 4)` | Integer addition |
| 1518 | `0x4a1e83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1519 | `0x4a1e83` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000aa2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1520 | `0x4a1e86` | **BRANCH** | `` | `(ram, 0x4a1e8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1521 | `0x4a1e8c` | **INT_ADD** | `(unique, 0x10000a92, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xc, 4)` | Integer addition |
| 1522 | `0x4a1e8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1523 | `0x4a1e8c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a92, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1524 | `0x4a1e8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 1525 | `0x4a1e8f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1526 | `0x4a1e95` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 1527 | `0x4a1e95` | **COPY** | `(unique, 0x100009ca, 4)` | `(stack, 0xfffffffffffffef0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1528 | `0x4a1e99` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xfffffffffffffef...` | Integer inequality comparison (!=) |
| | | | | | |
| 1529 | `0x4a1e9d` | **CBRANCH** | `` | `(ram, 0x4a1eb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1530 | `0x4a1e9f` | **CALL** | `` | `(ram, 0x4a1600, 8)` | Direct function call |
| 1531 | `0x4a1e9f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1532 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1533 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1534 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1535 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1536 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1537 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1538 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1540 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1543 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1544 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1545 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1546 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1547 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1548 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1549 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1550 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1551 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1552 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1553 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1554 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1555 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1556 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1557 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1558 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1559 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1560 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1561 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1562 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1563 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1564 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1565 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1566 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1567 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1568 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1569 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1570 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1571 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1572 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1573 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1574 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1575 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1576 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1577 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1578 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1579 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1580 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1581 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1582 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xffffffffffffffd5, 1)` | `(stack, 0xffffffffffffffd5, 1), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1583 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 1)` | `(stack, 0xffffffffffffffd6, 1), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1584 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1585 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1586 | `0x4a1e9f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1587 | `0x4a1ea8` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x100009ca, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1588 | `0x4a1eac` | **CALL** | `` | `(ram, 0x4a13b0, 8), (unique, 0x100009ca, 4), (const, 0x0,...` | Direct function call |
| 1589 | `0x4a1eac` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1590 | `0x4a1eac` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1591 | `0x4a1eac` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1592 | `0x4a1eac` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1593 | `0x4a1eac` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1594 | `0x4a1eac` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1595 | `0x4a1eac` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1596 | `0x4a1eac` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1597 | `0x4a1eac` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1598 | `0x4a1eac` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1599 | `0x4a1eac` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1600 | `0x4a1eac` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1601 | `0x4a1eac` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1602 | `0x4a1eac` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1603 | `0x4a1eac` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1604 | `0x4a1eac` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1605 | `0x4a1eac` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1606 | `0x4a1eac` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1607 | `0x4a1eac` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1608 | `0x4a1eac` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1609 | `0x4a1eac` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1610 | `0x4a1eac` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1611 | `0x4a1eac` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1612 | `0x4a1eac` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1613 | `0x4a1eac` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1614 | `0x4a1eac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1615 | `0x4a1eac` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1616 | `0x4a1eac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1617 | `0x4a1eac` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1618 | `0x4a1eac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1619 | `0x4a1eac` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1620 | `0x4a1eac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1621 | `0x4a1eac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1622 | `0x4a1eac` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1623 | `0x4a1eac` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1624 | `0x4a1eac` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1625 | `0x4a1eac` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1626 | `0x4a1eac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1627 | `0x4a1eac` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1628 | `0x4a1eac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1629 | `0x4a1eac` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1630 | `0x4a1eac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1631 | `0x4a1eac` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1632 | `0x4a1eac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1633 | `0x4a1eac` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1634 | `0x4a1eac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1635 | `0x4a1eac` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1636 | `0x4a1eac` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1637 | `0x4a1eac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1638 | `0x4a1eac` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1639 | `0x4a1eac` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1640 | `0x4a1eac` | **INDIRECT** | `(stack, 0xffffffffffffffd5, 1)` | `(stack, 0xffffffffffffffd5, 1), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1641 | `0x4a1eac` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 1)` | `(stack, 0xffffffffffffffd6, 1), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1642 | `0x4a1eac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1643 | `0x4a1eac` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1644 | `0x4a1eac` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1645 | `0x4a1eb4` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1646 | `0x4a1eb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1647 | `0x4a1eb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1648 | `0x4a1eb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1649 | `0x4a1eb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1650 | `0x4a1eb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1651 | `0x4a1eb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1652 | `0x4a1eb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1653 | `0x4a1eb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1654 | `0x4a1eb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1655 | `0x4a1eb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1656 | `0x4a1eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1657 | `0x4a1eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1658 | `0x4a1eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1659 | `0x4a1eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1660 | `0x4a1eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1661 | `0x4a1eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1662 | `0x4a1eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1663 | `0x4a1eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1664 | `0x4a1eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1665 | `0x4a1eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1666 | `0x4a1eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1667 | `0x4a1eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1668 | `0x4a1eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1669 | `0x4a1eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1670 | `0x4a1eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1671 | `0x4a1eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1672 | `0x4a1eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1673 | `0x4a1eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1674 | `0x4a1eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1675 | `0x4a1eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1676 | `0x4a1eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1677 | `0x4a1eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1678 | `0x4a1eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1679 | `0x4a1eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1680 | `0x4a1eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1681 | `0x4a1eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1682 | `0x4a1eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1683 | `0x4a1eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd5, 1)` | `(stack, 0xffffffffffffffd5, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1684 | `0x4a1eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd6, 1)` | `(stack, 0xffffffffffffffd6, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1685 | `0x4a1eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1686 | `0x4a1eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1687 | `0x4a1eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1688 | `0x4a1ec3` | **FLOAT_MULT** | `(unique, 0x100003c6, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff6...` | Floating-point multiplication |
| | | | | | |
| 1689 | `0x4a1ed6` | **FLOAT_MULT** | `(unique, 0x100003ce, 4)` | `(stack, 0xfffffffffffffed8, 4), (unique, 0x100003c6, 4)` | Floating-point multiplication |
| | | | | | |
| 1690 | `0x4a1ee2` | **FLOAT_MULT** | `(unique, 0x100004de, 4)` | `(unique, 0x100003c6, 4), (stack, 0xfffffffffffffedc, 4)` | Floating-point multiplication |
| | | | | | |
| 1691 | `0x4a1ef0` | **FLOAT_MULT** | `(unique, 0x100003de, 4)` | `(unique, 0x100003c6, 4), (stack, 0xfffffffffffffee0, 4)` | Floating-point multiplication |
| | | | | | |
| 1692 | `0x4a1efb` | **FLOAT_MULT** | `(unique, 0x1000063e, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff6...` | Floating-point multiplication |
| | | | | | |
| 1693 | `0x4a1f09` | **FLOAT_MULT** | `(unique, 0x10000646, 4)` | `(stack, 0xfffffffffffffed8, 4), (unique, 0x1000063e, 4)` | Floating-point multiplication |
| | | | | | |
| 1694 | `0x4a1f1a` | **FLOAT_MULT** | `(unique, 0x10000652, 4)` | `(stack, 0xfffffffffffffedc, 4), (unique, 0x1000063e, 4)` | Floating-point multiplication |
| | | | | | |
| 1695 | `0x4a1f25` | **FLOAT_MULT** | `(unique, 0x1000065a, 4)` | `(unique, 0x1000063e, 4), (stack, 0xfffffffffffffee0, 4)` | Floating-point multiplication |
| | | | | | |
| 1696 | `0x4a1f38` | **FLOAT_MULT** | `(unique, 0x1000069a, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff6...` | Floating-point multiplication |
| | | | | | |
| 1697 | `0x4a1f43` | **FLOAT_MULT** | `(unique, 0x100006a2, 4)` | `(stack, 0xfffffffffffffee4, 4), (unique, 0x1000069a, 4)` | Floating-point multiplication |
| | | | | | |
| 1698 | `0x4a1f50` | **FLOAT_MULT** | `(unique, 0x100006ae, 4)` | `(stack, 0xfffffffffffffee8, 4), (unique, 0x1000069a, 4)` | Floating-point multiplication |
| | | | | | |
| 1699 | `0x4a1f59` | **FLOAT_MULT** | `(unique, 0x100006b6, 4)` | `(unique, 0x1000069a, 4), (stack, 0xfffffffffffffeec, 4)` | Floating-point multiplication |
| | | | | | |
| 1700 | `0x4a1f6b` | **FLOAT_MULT** | `(unique, 0x100004c6, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff6...` | Floating-point multiplication |
| | | | | | |
| 1701 | `0x4a1f76` | **FLOAT_MULT** | `(unique, 0x100004be, 4)` | `(stack, 0xfffffffffffffee4, 4), (unique, 0x100004c6, 4)` | Floating-point multiplication |
| | | | | | |
| 1702 | `0x4a1f83` | **FLOAT_MULT** | `(unique, 0x100004ae, 4)` | `(stack, 0xfffffffffffffee8, 4), (unique, 0x100004c6, 4)` | Floating-point multiplication |
| | | | | | |
| 1703 | `0x4a1f8c` | **FLOAT_MULT** | `(unique, 0x1000049e, 4)` | `(unique, 0x100004c6, 4), (stack, 0xfffffffffffffeec, 4)` | Floating-point multiplication |
| | | | | | |
| 1704 | `0x4a1f97` | **FLOAT_ADD** | `(unique, 0x10000496, 4)` | `(unique, 0x1000065a, 4), (unique, 0x1000049e, 4)` | Floating-point addition |

---

[Next part →](pcode_3.md)