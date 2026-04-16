_Part 9 of 9_ | [Previous part](pcode_8.md)

---

| 6872 | `0x419c13` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1d47, 4)` | Indirect effect: value implicitly modified thro... |
| 6873 | `0x419c13` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1d47, 4)` | Indirect effect: value implicitly modified thro... |
| 6874 | `0x419c13` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1d47, 4)` | Indirect effect: value implicitly modified thro... |
| 6875 | `0x419c13` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6876 | `0x419c1b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6877 | `0x419c1d` | **CBRANCH** | `` | `(ram, 0x419c24, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6878 | `0x419c1f` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(const, 0x1000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6879 | `0x419c24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6880 | `0x419c28` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 6881 | `0x419c2b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x1000199d, 4)` | Signed integer less-than (<) |
| 6882 | `0x419c2b` | **CBRANCH** | `` | `(ram, 0x419be0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 6883 | `0x419c2b` | **CAST** | `(unique, 0x1000199d, 4)` | `(stack, 0xffffffffffffff20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6884 | `0x419c2d` | **SUBPIECE** | `(stack, 0xffffffffffffff0b, 1)` | `(unique, 0x100013e1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 6885 | `0x419c2d` | **INT_RIGHT** | `(unique, 0x100013e1, 4)` | `(unique, 0x100019a1, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 6886 | `0x419c2d` | **CAST** | `(unique, 0x100019a1, 4)` | `(stack, 0xffffffffffffff08, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6887 | `0x419c31` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff0b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6888 | `0x419c33` | **CBRANCH** | `` | `(ram, 0x419c9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 6889 | `0x419c33` | **COPY** | `(unique, 0x1000149d, 4)` | `(stack, 0xffffffffffffff1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6890 | `0x419c35` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6891 | `0x419c35` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6892 | `0x419c38` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6893 | `0x419c3b` | **FLOAT_MULT** | `(unique, 0x10000a51, 4)` | `(unique, 0x100019a5, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| 6894 | `0x419c3b` | **CAST** | `(unique, 0x100019a5, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6895 | `0x419c49` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6896 | `0x419c49` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6897 | `0x419c4c` | **FLOAT_MULT** | `(unique, 0x10000a5d, 4)` | `(unique, 0x100019a9, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| 6898 | `0x419c4c` | **CAST** | `(unique, 0x100019a9, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6899 | `0x419c56` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6900 | `0x419c56` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6901 | `0x419c5d` | **FLOAT_MULT** | `(unique, 0x10000a69, 4)` | `(unique, 0x100019ad, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| 6902 | `0x419c5d` | **CAST** | `(unique, 0x100019ad, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6903 | `0x419c63` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000a...` | Store value to memory address |
| 6904 | `0x419c63` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x1dd1, 4)` | Indirect effect: value implicitly modified thro... |
| 6905 | `0x419c63` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x1dd1, 4)` | Indirect effect: value implicitly modified thro... |
| 6906 | `0x419c63` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x1dd1, 4)` | Indirect effect: value implicitly modified thro... |
| 6907 | `0x419c63` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x1dd1, 4)` | Indirect effect: value implicitly modified thro... |
| 6908 | `0x419c63` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x1dd1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6909 | `0x419c65` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000a...` | Store value to memory address |
| 6910 | `0x419c65` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x1dd4, 4)` | Indirect effect: value implicitly modified thro... |
| 6911 | `0x419c65` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x1dd4, 4)` | Indirect effect: value implicitly modified thro... |
| 6912 | `0x419c65` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x1dd4, 4)` | Indirect effect: value implicitly modified thro... |
| 6913 | `0x419c65` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x1dd4, 4)` | Indirect effect: value implicitly modified thro... |
| 6914 | `0x419c65` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x1dd4, 4)` | Indirect effect: value implicitly modified thro... |
| 6915 | `0x419c65` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6916 | `0x419c70` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000a...` | Store value to memory address |
| 6917 | `0x419c70` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x1de5, 4)` | Indirect effect: value implicitly modified thro... |
| 6918 | `0x419c70` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x1de5, 4)` | Indirect effect: value implicitly modified thro... |
| 6919 | `0x419c70` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x1de5, 4)` | Indirect effect: value implicitly modified thro... |
| 6920 | `0x419c70` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x1de5, 4)` | Indirect effect: value implicitly modified thro... |
| 6921 | `0x419c70` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x1de5, 4)` | Indirect effect: value implicitly modified thro... |
| 6922 | `0x419c70` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6923 | `0x419c7a` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x1e, 4), (unique, 0x100019b1, 4)` | Signed integer less-than (<) |
| 6924 | `0x419c7a` | **CBRANCH** | `` | `(ram, 0x419cbe, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 6925 | `0x419c7a` | **CAST** | `(unique, 0x100019b1, 4)` | `(stack, 0xffffffffffffff18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6926 | `0x419c86` | **PTRADD** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xb, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6927 | `0x419c89` | **INT_ADD** | `(unique, 0x100019b9, 4)` | `(unique, 0x100019b5, 4), (const, 0x1, 4)` | Integer addition |
| 6928 | `0x419c89` | **CAST** | `(unique, 0x100019b5, 4)` | `(stack, 0xffffffffffffff18, 4)` | Type cast without changing bit representation |
| 6929 | `0x419c89` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100019b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6930 | `0x419c8a` | **INT_ADD** | `(unique, 0x100019c1, 4)` | `(unique, 0x100019bd, 4), (const, 0x1, 4)` | Integer addition |
| 6931 | `0x419c8a` | **CAST** | `(unique, 0x100019bd, 4)` | `(stack, 0xffffffffffffff28, 4)` | Type cast without changing bit representation |
| 6932 | `0x419c8a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100019c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6933 | `0x419c97` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xbf80000...` | Store value to memory address |
| 6934 | `0x419c97` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x1e20, 4)` | Indirect effect: value implicitly modified thro... |
| 6935 | `0x419c97` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x1e20, 4)` | Indirect effect: value implicitly modified thro... |
| 6936 | `0x419c97` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x1e20, 4)` | Indirect effect: value implicitly modified thro... |
| 6937 | `0x419c97` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x1e20, 4)` | Indirect effect: value implicitly modified thro... |
| 6938 | `0x419c97` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x1e20, 4)` | Indirect effect: value implicitly modified thro... |
| 6939 | `0x419c97` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x15, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 6940 | `0x419c97` | **COPY** | `(unique, 0x100014a1, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6941 | `0x419c9e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 6942 | `0x419c9e` | **MULTIEQUAL** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (ram, 0x968980, 4), (ram, 0x968980, 4)` | SSA phi-node: merge values from multiple contro... |
| 6943 | `0x419c9e` | **MULTIEQUAL** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (ram, 0x968984, 4), (ram, 0x968984, 4)` | SSA phi-node: merge values from multiple contro... |
| 6944 | `0x419c9e` | **MULTIEQUAL** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (ram, 0x9689c8, 4), (ram, 0x9689c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 6945 | `0x419c9e` | **MULTIEQUAL** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (ram, 0x9689cc, 4), (ram, 0x9689cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 6946 | `0x419c9e` | **MULTIEQUAL** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (ram, 0x9689d0, 4), (ram, 0x9689d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6947 | `0x419c9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 6948 | `0x419c9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 6949 | `0x419c9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x10001499, 4), (unique, 0x1000149d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 6950 | `0x419c9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 6951 | `0x419c9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 6952 | `0x419c9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 6953 | `0x419c9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 6954 | `0x419c9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 6955 | `0x419c9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 6956 | `0x419c9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 6957 | `0x419c9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 6958 | `0x419c9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 6959 | `0x419c9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 6960 | `0x419c9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 6961 | `0x419c9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 6962 | `0x419c9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 6963 | `0x419c9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 6964 | `0x419c9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 6965 | `0x419c9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 6966 | `0x419c9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 6967 | `0x419c9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 6968 | `0x419c9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 6969 | `0x419c9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 6970 | `0x419c9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 6971 | `0x419c9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 6972 | `0x419c9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 6973 | `0x419c9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 6974 | `0x419c9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 6975 | `0x419c9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 6976 | `0x419c9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 6977 | `0x419c9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 6978 | `0x419c9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 6979 | `0x419c9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 6980 | `0x419c9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 6981 | `0x419c9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 6982 | `0x419c9e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6983 | `0x419caa` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 6984 | `0x419cab` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6985 | `0x419cb8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x100019c5, 4)` | Signed integer less-than (<) |
| 6986 | `0x419cb8` | **CBRANCH** | `` | `(ram, 0x419bc0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 6987 | `0x419cb8` | **CAST** | `(unique, 0x100019c5, 4)` | `(stack, 0xffffffffffffff24, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6988 | `0x419cbe` | **MULTIEQUAL** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (ram, 0x968980, 4), (ram, 0x968980, 4...` | SSA phi-node: merge values from multiple contro... |
| 6989 | `0x419cbe` | **MULTIEQUAL** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (ram, 0x968984, 4), (ram, 0x968984, 4...` | SSA phi-node: merge values from multiple contro... |
| 6990 | `0x419cbe` | **MULTIEQUAL** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (ram, 0x9689c8, 4), (ram, 0x9689c8, 4...` | SSA phi-node: merge values from multiple contro... |
| 6991 | `0x419cbe` | **MULTIEQUAL** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (ram, 0x9689cc, 4), (ram, 0x9689cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 6992 | `0x419cbe` | **MULTIEQUAL** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (ram, 0x9689d0, 4), (ram, 0x9689d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 6993 | `0x419cbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 6994 | `0x419cbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 6995 | `0x419cbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 6996 | `0x419cbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (register, 0x0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 6997 | `0x419cbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 6998 | `0x419cbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 6999 | `0x419cbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 7000 | `0x419cbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 7001 | `0x419cbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 7002 | `0x419cbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 7003 | `0x419cbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 7004 | `0x419cbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 7005 | `0x419cbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 7006 | `0x419cbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 7007 | `0x419cbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 7008 | `0x419cbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 7009 | `0x419cbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 7010 | `0x419cbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 7011 | `0x419cbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 7012 | `0x419cbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 7013 | `0x419cbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 7014 | `0x419cbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 7015 | `0x419cbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 7016 | `0x419cbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 7017 | `0x419cbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 7018 | `0x419cbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 7019 | `0x419cbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 7020 | `0x419cbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 7021 | `0x419cbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 7022 | `0x419cbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 7023 | `0x419cbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 7024 | `0x419cbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 7025 | `0x419cbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 7026 | `0x419cbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 7027 | `0x419cbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7028 | `0x419cc2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7029 | `0x419cc4` | **CBRANCH** | `` | `(ram, 0x419e2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7030 | `0x419cce` | **INT_SUB** | `(unique, 0x100019cd, 4)` | `(stack, 0xffffffffffffff40, 4), (unique, 0x100019c9, 4)` | Integer subtraction |
| 7031 | `0x419cce` | **CAST** | `(unique, 0x100019c9, 4)` | `(stack, 0xffffffffffffff48, 4)` | Type cast without changing bit representation |
| 7032 | `0x419cce` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100019cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7033 | `0x419cd4` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100019d1, 4)` | Signed integer less-than (<) |
| 7034 | `0x419cd4` | **CBRANCH** | `` | `(ram, 0x419e2c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 7035 | `0x419cd4` | **CAST** | `(unique, 0x100019d1, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7036 | `0x419cda` | **PTRSUB** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4), (const, 0x967140, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7037 | `0x419ce2` | **COPY** | `(unique, 0x100014c1, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7038 | `0x419ce6` | **MULTIEQUAL** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (ram, 0x968980, 4)` | SSA phi-node: merge values from multiple contro... |
| 7039 | `0x419ce6` | **MULTIEQUAL** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (ram, 0x968984, 4)` | SSA phi-node: merge values from multiple contro... |
| 7040 | `0x419ce6` | **MULTIEQUAL** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (ram, 0x9689c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 7041 | `0x419ce6` | **MULTIEQUAL** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (ram, 0x9689cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 7042 | `0x419ce6` | **MULTIEQUAL** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (ram, 0x9689d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7043 | `0x419ce6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 7044 | `0x419ce6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 7045 | `0x419ce6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 7046 | `0x419ce6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 7047 | `0x419ce6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 7048 | `0x419ce6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x100014c1, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7049 | `0x419ce6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 7050 | `0x419ce6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 7051 | `0x419ce6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 7052 | `0x419ce6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 7053 | `0x419ce6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 7054 | `0x419ce6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 7055 | `0x419ce6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 7056 | `0x419ce6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 7057 | `0x419ce6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 7058 | `0x419ce6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 7059 | `0x419ce6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 7060 | `0x419ce6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 7061 | `0x419ce6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 7062 | `0x419ce6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 7063 | `0x419ce6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 7064 | `0x419ce6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 7065 | `0x419ce6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 7066 | `0x419ce6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 7067 | `0x419ce6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 7068 | `0x419ce6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 7069 | `0x419ce6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 7070 | `0x419ce6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 7071 | `0x419ce6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 7072 | `0x419ce6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 7073 | `0x419ce6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 7074 | `0x419ce6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 7075 | `0x419ce6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7076 | `0x419cea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffff48, 4)` | Load value from memory address |
| | | | | | |
| 7077 | `0x419cec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100019d5, 4)` | Load value from memory address |
| 7078 | `0x419cec` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 7079 | `0x419cec` | **CAST** | `(unique, 0x100019d5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7080 | `0x419cf2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer multiplication |
| 7081 | `0x419cf2` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 7082 | `0x419cf9` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7083 | `0x419cfd` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x6753c21c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7084 | `0x419d09` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100019d9, 4)` | Signed integer less-than (<) |
| 7085 | `0x419d09` | **CBRANCH** | `` | `(ram, 0x419e12, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 7086 | `0x419d09` | **CAST** | `(unique, 0x100019d9, 4)` | `(stack, 0xffffffffffffff14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7087 | `0x419d1d` | **INT_MULT** | `(unique, 0x10001318, 4)` | `(unique, 0x100019dd, 4), (const, 0xb, 4)` | Integer multiplication |
| 7088 | `0x419d1d` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xc, 4), (unique, 0x10001318, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 7089 | `0x419d1d` | **CAST** | `(unique, 0x100019dd, 4)` | `(stack, 0xffffffffffffff18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7090 | `0x419d24` | **BRANCH** | `` | `(ram, 0x419d30, 1)` | Unconditional jump to target address |
| 7091 | `0x419d24` | **COPY** | `(unique, 0x100014ad, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7092 | `0x419d30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 7093 | `0x419d30` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6c00, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 7094 | `0x419d30` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 7095 | `0x419d30` | **MULTIEQUAL** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (ram, 0x968980, 4)` | SSA phi-node: merge values from multiple contro... |
| 7096 | `0x419d30` | **MULTIEQUAL** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (ram, 0x968984, 4)` | SSA phi-node: merge values from multiple contro... |
| 7097 | `0x419d30` | **MULTIEQUAL** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (ram, 0x9689c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 7098 | `0x419d30` | **MULTIEQUAL** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (ram, 0x9689cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 7099 | `0x419d30` | **MULTIEQUAL** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (ram, 0x9689d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7100 | `0x419d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 7101 | `0x419d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 7102 | `0x419d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x100014ad, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 7103 | `0x419d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 7104 | `0x419d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 7105 | `0x419d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 7106 | `0x419d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 7107 | `0x419d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x6c00, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple contro... |
| 7108 | `0x419d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 7109 | `0x419d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 7110 | `0x419d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 7111 | `0x419d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 7112 | `0x419d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 7113 | `0x419d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 7114 | `0x419d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 7115 | `0x419d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 7116 | `0x419d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 7117 | `0x419d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 7118 | `0x419d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 7119 | `0x419d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 7120 | `0x419d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 7121 | `0x419d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 7122 | `0x419d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 7123 | `0x419d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 7124 | `0x419d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 7125 | `0x419d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 7126 | `0x419d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 7127 | `0x419d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 7128 | `0x419d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 7129 | `0x419d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 7130 | `0x419d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 7131 | `0x419d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 7132 | `0x419d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 7133 | `0x419d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 7134 | `0x419d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 7135 | `0x419d30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 7136 | `0x419d30` | **PTRSUB** | `(unique, 0x10000d18, 4)` | `(const, 0x0, 4), (const, 0x965a30, 4)` | Pointer subtraction or struct field offset access |
| 7137 | `0x419d30` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000d18, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7138 | `0x419d37` | **INT_ADD** | `(unique, 0x100019e1, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xc, 4)` | Integer addition |
| 7139 | `0x419d37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7140 | `0x419d37` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100019e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7141 | `0x419d3a` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 7142 | `0x419d3d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7143 | `0x419d42` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 7144 | `0x419d4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffff48, 4)` | Load value from memory address |
| | | | | | |
| 7145 | `0x419d4f` | **PTRSUB** | `(unique, 0x10000dc0, 4)` | `(const, 0x0, 4), (const, 0x967340, 4)` | Pointer subtraction or struct field offset access |
| 7146 | `0x419d4f` | **INT_MULT** | `(unique, 0x10001328, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer multiplication |
| 7147 | `0x419d4f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000dc0, 4), (unique, 0x10001328, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7148 | `0x419d57` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x412130, 8), (unique, 0x6f00, 4), (register, 0x0, ...` | Direct function call |
| 7149 | `0x419d57` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 7150 | `0x419d57` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 7151 | `0x419d57` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 7152 | `0x419d57` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 7153 | `0x419d57` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 7154 | `0x419d57` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 7155 | `0x419d57` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 7156 | `0x419d57` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 7157 | `0x419d57` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 7158 | `0x419d57` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 7159 | `0x419d57` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 7160 | `0x419d57` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 7161 | `0x419d57` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 7162 | `0x419d57` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 7163 | `0x419d57` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 7164 | `0x419d57` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 7165 | `0x419d57` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 7166 | `0x419d57` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 7167 | `0x419d57` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 7168 | `0x419d57` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 7169 | `0x419d57` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 7170 | `0x419d57` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 7171 | `0x419d57` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 7172 | `0x419d57` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 7173 | `0x419d57` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 7174 | `0x419d57` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 7175 | `0x419d57` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 7176 | `0x419d57` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 7177 | `0x419d57` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 7178 | `0x419d57` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 7179 | `0x419d57` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 7180 | `0x419d57` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 7181 | `0x419d57` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 7182 | `0x419d57` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 7183 | `0x419d57` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 7184 | `0x419d57` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 7185 | `0x419d57` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 7186 | `0x419d57` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 7187 | `0x419d57` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 7188 | `0x419d57` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 7189 | `0x419d57` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7190 | `0x419d5f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7191 | `0x419d61` | **CBRANCH** | `` | `(ram, 0x419e05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 7192 | `0x419d61` | **COPY** | `(unique, 0x100014a5, 4)` | `(stack, 0xffffffffffffff1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7193 | `0x419d67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 7194 | `0x419d67` | **PTRSUB** | `(unique, 0x10000d1c, 4)` | `(const, 0x0, 4), (const, 0x965a30, 4)` | Pointer subtraction or struct field offset access |
| 7195 | `0x419d67` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000d1c, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7196 | `0x419d6e` | **INT_ADD** | `(unique, 0x100019e5, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xc, 4)` | Integer addition |
| 7197 | `0x419d6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7198 | `0x419d6e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100019e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7199 | `0x419d71` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 7200 | `0x419d74` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 7201 | `0x419d74` | **INT_ADD** | `(unique, 0x100019e9, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 7202 | `0x419d74` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100019e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7203 | `0x419d78` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 7204 | `0x419d7b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7205 | `0x419d7e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100019ed, 4), (unique, 0x17...` | Store value to memory address |
| 7206 | `0x419d7e` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x1f1c, 4)` | Indirect effect: value implicitly modified thro... |
| 7207 | `0x419d7e` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x1f1c, 4)` | Indirect effect: value implicitly modified thro... |
| 7208 | `0x419d7e` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x1f1c, 4)` | Indirect effect: value implicitly modified thro... |
| 7209 | `0x419d7e` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x1f1c, 4)` | Indirect effect: value implicitly modified thro... |
| 7210 | `0x419d7e` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x1f1c, 4)` | Indirect effect: value implicitly modified thro... |
| 7211 | `0x419d7e` | **CAST** | `(unique, 0x100019ed, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7212 | `0x419d81` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100019f1, 4)` | Load value from memory address |
| 7213 | `0x419d81` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 7214 | `0x419d81` | **CAST** | `(unique, 0x100019f1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7215 | `0x419d84` | **INT_ADD** | `(unique, 0x100019f9, 4)` | `(unique, 0x100019f5, 4), (const, 0x22, 4)` | Integer addition |
| 7216 | `0x419d84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 7217 | `0x419d84` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x1f22, 4)` | Indirect effect: value implicitly modified thro... |
| 7218 | `0x419d84` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x1f22, 4)` | Indirect effect: value implicitly modified thro... |
| 7219 | `0x419d84` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x1f22, 4)` | Indirect effect: value implicitly modified thro... |
| 7220 | `0x419d84` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x1f22, 4)` | Indirect effect: value implicitly modified thro... |
| 7221 | `0x419d84` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x1f22, 4)` | Indirect effect: value implicitly modified thro... |
| 7222 | `0x419d84` | **CAST** | `(unique, 0x100019f5, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 7223 | `0x419d84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100019f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7224 | `0x419d8b` | **INT_ADD** | `(unique, 0x100019fd, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x10, 4)` | Integer addition |
| 7225 | `0x419d8b` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100019fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7226 | `0x419d8e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 7227 | `0x419d91` | **INT_ADD** | `(unique, 0x10001a05, 4)` | `(unique, 0x10001a01, 4), (const, 0x23, 4)` | Integer addition |
| 7228 | `0x419d91` | **CAST** | `(unique, 0x10001a01, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 7229 | `0x419d91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001a05, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7230 | `0x419d94` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 7231 | `0x419d94` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x1f34, 4)` | Indirect effect: value implicitly modified thro... |
| 7232 | `0x419d94` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x1f34, 4)` | Indirect effect: value implicitly modified thro... |
| 7233 | `0x419d94` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x1f34, 4)` | Indirect effect: value implicitly modified thro... |
| 7234 | `0x419d94` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x1f34, 4)` | Indirect effect: value implicitly modified thro... |
| 7235 | `0x419d94` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x1f34, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7236 | `0x419d97` | **INT_ADD** | `(unique, 0x10001a09, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x12, 4)` | Integer addition |
| 7237 | `0x419d97` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7238 | `0x419d97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001a09, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7239 | `0x419d9a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7240 | `0x419d9d` | **INT_ADD** | `(unique, 0x10001a11, 4)` | `(unique, 0x10001a0d, 4), (const, 0x25, 4)` | Integer addition |
| 7241 | `0x419d9d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 7242 | `0x419d9d` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x1f3c, 4)` | Indirect effect: value implicitly modified thro... |
| 7243 | `0x419d9d` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x1f3c, 4)` | Indirect effect: value implicitly modified thro... |
| 7244 | `0x419d9d` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x1f3c, 4)` | Indirect effect: value implicitly modified thro... |
| 7245 | `0x419d9d` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x1f3c, 4)` | Indirect effect: value implicitly modified thro... |
| 7246 | `0x419d9d` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x1f3c, 4)` | Indirect effect: value implicitly modified thro... |
| 7247 | `0x419d9d` | **CAST** | `(unique, 0x10001a0d, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 7248 | `0x419d9d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001a11, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7249 | `0x419da0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 7250 | `0x419da2` | **FLOAT_MULT** | `(unique, 0x10000aad, 4)` | `(unique, 0x10001a15, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| 7251 | `0x419da2` | **CAST** | `(unique, 0x10001a15, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7252 | `0x419db0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7253 | `0x419db0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7254 | `0x419db3` | **FLOAT_MULT** | `(unique, 0x10000ab9, 4)` | `(unique, 0x10001a19, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| 7255 | `0x419db3` | **CAST** | `(unique, 0x10001a19, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7256 | `0x419dbd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7257 | `0x419dbd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7258 | `0x419dc4` | **FLOAT_MULT** | `(unique, 0x10000ac5, 4)` | `(unique, 0x10001a1d, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| 7259 | `0x419dc4` | **CAST** | `(unique, 0x10001a1d, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7260 | `0x419dca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000a...` | Store value to memory address |
| 7261 | `0x419dca` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x1f89, 4)` | Indirect effect: value implicitly modified thro... |
| 7262 | `0x419dca` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x1f89, 4)` | Indirect effect: value implicitly modified thro... |
| 7263 | `0x419dca` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x1f89, 4)` | Indirect effect: value implicitly modified thro... |
| 7264 | `0x419dca` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x1f89, 4)` | Indirect effect: value implicitly modified thro... |
| 7265 | `0x419dca` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x1f89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7266 | `0x419dcc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000a...` | Store value to memory address |
| 7267 | `0x419dcc` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x1f8c, 4)` | Indirect effect: value implicitly modified thro... |
| 7268 | `0x419dcc` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x1f8c, 4)` | Indirect effect: value implicitly modified thro... |
| 7269 | `0x419dcc` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x1f8c, 4)` | Indirect effect: value implicitly modified thro... |
| 7270 | `0x419dcc` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x1f8c, 4)` | Indirect effect: value implicitly modified thro... |
| 7271 | `0x419dcc` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x1f8c, 4)` | Indirect effect: value implicitly modified thro... |
| 7272 | `0x419dcc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7273 | `0x419dd7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000a...` | Store value to memory address |
| 7274 | `0x419dd7` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x1f9d, 4)` | Indirect effect: value implicitly modified thro... |
| 7275 | `0x419dd7` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x1f9d, 4)` | Indirect effect: value implicitly modified thro... |
| 7276 | `0x419dd7` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x1f9d, 4)` | Indirect effect: value implicitly modified thro... |
| 7277 | `0x419dd7` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x1f9d, 4)` | Indirect effect: value implicitly modified thro... |
| 7278 | `0x419dd7` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x1f9d, 4)` | Indirect effect: value implicitly modified thro... |
| 7279 | `0x419dd7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7280 | `0x419de1` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x1e, 4), (unique, 0x10001a21, 4)` | Signed integer less-than (<) |
| 7281 | `0x419de1` | **CBRANCH** | `` | `(ram, 0x419e12, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 7282 | `0x419de1` | **CAST** | `(unique, 0x10001a21, 4)` | `(stack, 0xffffffffffffff18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7283 | `0x419ded` | **PTRADD** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xb, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7284 | `0x419df0` | **INT_ADD** | `(unique, 0x10001a29, 4)` | `(unique, 0x10001a25, 4), (const, 0x1, 4)` | Integer addition |
| 7285 | `0x419df0` | **CAST** | `(unique, 0x10001a25, 4)` | `(stack, 0xffffffffffffff18, 4)` | Type cast without changing bit representation |
| 7286 | `0x419df0` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10001a29, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7287 | `0x419df1` | **INT_ADD** | `(unique, 0x10001a31, 4)` | `(unique, 0x10001a2d, 4), (const, 0x1, 4)` | Integer addition |
| 7288 | `0x419df1` | **CAST** | `(unique, 0x10001a2d, 4)` | `(stack, 0xffffffffffffff28, 4)` | Type cast without changing bit representation |
| 7289 | `0x419df1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001a31, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7290 | `0x419dfe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xbf80000...` | Store value to memory address |
| 7291 | `0x419dfe` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x1fd8, 4)` | Indirect effect: value implicitly modified thro... |
| 7292 | `0x419dfe` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x1fd8, 4)` | Indirect effect: value implicitly modified thro... |
| 7293 | `0x419dfe` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x1fd8, 4)` | Indirect effect: value implicitly modified thro... |
| 7294 | `0x419dfe` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x1fd8, 4)` | Indirect effect: value implicitly modified thro... |
| 7295 | `0x419dfe` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x1fd8, 4)` | Indirect effect: value implicitly modified thro... |
| 7296 | `0x419dfe` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x15, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 7297 | `0x419dfe` | **COPY** | `(unique, 0x100014a9, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7298 | `0x419e05` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 7299 | `0x419e05` | **MULTIEQUAL** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (ram, 0x968980, 4)` | SSA phi-node: merge values from multiple contro... |
| 7300 | `0x419e05` | **MULTIEQUAL** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (ram, 0x968984, 4)` | SSA phi-node: merge values from multiple contro... |
| 7301 | `0x419e05` | **MULTIEQUAL** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (ram, 0x9689c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 7302 | `0x419e05` | **MULTIEQUAL** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (ram, 0x9689cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 7303 | `0x419e05` | **MULTIEQUAL** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (ram, 0x9689d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7304 | `0x419e05` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 7305 | `0x419e05` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x100014a5, 4), (unique, 0x100014a9, 4)` | SSA phi-node: merge values from multiple contro... |
| 7306 | `0x419e05` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7307 | `0x419e05` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (unique, 0x10000aad, 4)` | SSA phi-node: merge values from multiple contro... |
| 7308 | `0x419e05` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x10000ab9, 4)` | SSA phi-node: merge values from multiple contro... |
| 7309 | `0x419e05` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (unique, 0x10000ac5, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7310 | `0x419e09` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 7311 | `0x419e0c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x10001a35, 4)` | Signed integer less-than (<) |
| 7312 | `0x419e0c` | **CBRANCH** | `` | `(ram, 0x419d30, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 7313 | `0x419e0c` | **CAST** | `(unique, 0x10001a35, 4)` | `(stack, 0xffffffffffffff14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7314 | `0x419e12` | **MULTIEQUAL** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (ram, 0x968980, 4), (ram, 0x968980, 4)` | SSA phi-node: merge values from multiple contro... |
| 7315 | `0x419e12` | **MULTIEQUAL** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (ram, 0x968984, 4), (ram, 0x968984, 4)` | SSA phi-node: merge values from multiple contro... |
| 7316 | `0x419e12` | **MULTIEQUAL** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (ram, 0x9689c8, 4), (ram, 0x9689c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 7317 | `0x419e12` | **MULTIEQUAL** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (ram, 0x9689cc, 4), (ram, 0x9689cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 7318 | `0x419e12` | **MULTIEQUAL** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (ram, 0x9689d0, 4), (ram, 0x9689d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7319 | `0x419e12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 7320 | `0x419e12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 7321 | `0x419e12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 7322 | `0x419e12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 7323 | `0x419e12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 7324 | `0x419e12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 7325 | `0x419e12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x6c00, 4), (stack, 0xffffffffffffff34, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| 7326 | `0x419e12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 7327 | `0x419e12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 7328 | `0x419e12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 7329 | `0x419e12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 7330 | `0x419e12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 7331 | `0x419e12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 7332 | `0x419e12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 7333 | `0x419e12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 7334 | `0x419e12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 7335 | `0x419e12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 7336 | `0x419e12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (unique, 0x10000aad, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 7337 | `0x419e12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x10000ab9, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 7338 | `0x419e12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (unique, 0x10000ac5, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 7339 | `0x419e12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 7340 | `0x419e12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 7341 | `0x419e12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 7342 | `0x419e12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 7343 | `0x419e12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 7344 | `0x419e12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 7345 | `0x419e12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 7346 | `0x419e12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 7347 | `0x419e12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 7348 | `0x419e12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 7349 | `0x419e12` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 7350 | `0x419e12` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 7351 | `0x419e12` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 7352 | `0x419e12` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 7353 | `0x419e12` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7354 | `0x419e1a` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7355 | `0x419e1d` | **INT_ADD** | `(unique, 0x10001a3d, 4)` | `(unique, 0x10001a39, 4), (const, 0xffffffff, 4)` | Integer addition |
| 7356 | `0x419e1d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7357 | `0x419e1d` | **CAST** | `(unique, 0x10001a39, 4)` | `(stack, 0xffffffffffffff2c, 4)` | Type cast without changing bit representation |
| 7358 | `0x419e1d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001a3d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7359 | `0x419e26` | **CBRANCH** | `` | `(ram, 0x419ce6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7360 | `0x419e2c` | **MULTIEQUAL** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (ram, 0x968980, 4), (ram, 0x968980, 4...` | SSA phi-node: merge values from multiple contro... |
| 7361 | `0x419e2c` | **MULTIEQUAL** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (ram, 0x968984, 4), (ram, 0x968984, 4...` | SSA phi-node: merge values from multiple contro... |
| 7362 | `0x419e2c` | **MULTIEQUAL** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (ram, 0x9689c8, 4), (ram, 0x9689c8, 4...` | SSA phi-node: merge values from multiple contro... |
| 7363 | `0x419e2c` | **MULTIEQUAL** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (ram, 0x9689cc, 4), (ram, 0x9689cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 7364 | `0x419e2c` | **MULTIEQUAL** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (ram, 0x9689d0, 4), (ram, 0x9689d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 7365 | `0x419e2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 7366 | `0x419e2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 7367 | `0x419e2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 7368 | `0x419e2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 7369 | `0x419e2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 7370 | `0x419e2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 7371 | `0x419e2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 7372 | `0x419e2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 7373 | `0x419e2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 7374 | `0x419e2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 7375 | `0x419e2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 7376 | `0x419e2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 7377 | `0x419e2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 7378 | `0x419e2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 7379 | `0x419e2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 7380 | `0x419e2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 7381 | `0x419e2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 7382 | `0x419e2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 7383 | `0x419e2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 7384 | `0x419e2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 7385 | `0x419e2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 7386 | `0x419e2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 7387 | `0x419e2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 7388 | `0x419e2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 7389 | `0x419e2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 7390 | `0x419e2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 7391 | `0x419e2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 7392 | `0x419e2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 7393 | `0x419e2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 7394 | `0x419e2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 7395 | `0x419e2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 7396 | `0x419e2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 7397 | `0x419e2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 7398 | `0x419e2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 7399 | `0x419e2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7400 | `0x419e36` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x10001a41, 4), (unique, 0x10001a45, 4)` | Integer subtraction |
| 7401 | `0x419e36` | **CAST** | `(unique, 0x10001a41, 4)` | `(stack, 0xffffffffffffff18, 4)` | Type cast without changing bit representation |
| 7402 | `0x419e36` | **CAST** | `(unique, 0x10001a45, 4)` | `(stack, 0xffffffffffffff28, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7403 | `0x419e3a` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (unique, 0x10001a49, 4)` | Signed integer less-than (<) |
| 7404 | `0x419e3a` | **CBRANCH** | `` | `(ram, 0x419ee2, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 7405 | `0x419e3a` | **CAST** | `(unique, 0x10001a49, 4)` | `(stack, 0xffffffffffffff18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7406 | `0x419e4c` | **INT_MULT** | `(unique, 0x1000135c, 4)` | `(register, 0x0, 4), (const, 0xb, 4)` | Integer multiplication |
| 7407 | `0x419e4c` | **INT_ADD** | `(unique, 0x10001360, 4)` | `(unique, 0x1000135c, 4), (const, 0x8, 4)` | Integer addition |
| 7408 | `0x419e4c` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0xc, 4), (unique, 0x10001360, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7409 | `0x419e54` | **INT_SUB** | `(unique, 0x10001a51, 4)` | `(unique, 0x10001a4d, 4), (register, 0x0, 4)` | Integer subtraction |
| 7410 | `0x419e54` | **CAST** | `(unique, 0x10001a4d, 4)` | `(stack, 0xffffffffffffff18, 4)` | Type cast without changing bit representation |
| 7411 | `0x419e54` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10001a51, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7412 | `0x419e5a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x7400, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 7413 | `0x419e5a` | **MULTIEQUAL** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (ram, 0x968980, 4)` | SSA phi-node: merge values from multiple contro... |
| 7414 | `0x419e5a` | **MULTIEQUAL** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (ram, 0x968984, 4)` | SSA phi-node: merge values from multiple contro... |
| 7415 | `0x419e5a` | **MULTIEQUAL** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (ram, 0x9689c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 7416 | `0x419e5a` | **MULTIEQUAL** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (ram, 0x9689cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 7417 | `0x419e5a` | **MULTIEQUAL** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (ram, 0x9689d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7418 | `0x419e5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 7419 | `0x419e5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 7420 | `0x419e5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7421 | `0x419e5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 7422 | `0x419e5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 7423 | `0x419e5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 7424 | `0x419e5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 7425 | `0x419e5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 7426 | `0x419e5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 7427 | `0x419e5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 7428 | `0x419e5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 7429 | `0x419e5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 7430 | `0x419e5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 7431 | `0x419e5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 7432 | `0x419e5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 7433 | `0x419e5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 7434 | `0x419e5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 7435 | `0x419e5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 7436 | `0x419e5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 7437 | `0x419e5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 7438 | `0x419e5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 7439 | `0x419e5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 7440 | `0x419e5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 7441 | `0x419e5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 7442 | `0x419e5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 7443 | `0x419e5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 7444 | `0x419e5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 7445 | `0x419e5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 7446 | `0x419e5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 7447 | `0x419e5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 7448 | `0x419e5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 7449 | `0x419e5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 7450 | `0x419e5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 7451 | `0x419e5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 7452 | `0x419e5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 7453 | `0x419e5a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 7454 | `0x419e5a` | **COPY** | `(unique, 0x100013f9, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7455 | `0x419e61` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffff8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7456 | `0x419e65` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7457 | `0x419e6b` | **CALL** | `(unique, 0x10001a55, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (stack, 0xffffff...` | Direct function call |
| 7458 | `0x419e6b` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x205c, 4)` | Indirect effect: value implicitly modified thro... |
| 7459 | `0x419e6b` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x205c, 4)` | Indirect effect: value implicitly modified thro... |
| 7460 | `0x419e6b` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x205c, 4)` | Indirect effect: value implicitly modified thro... |
| 7461 | `0x419e6b` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x205c, 4)` | Indirect effect: value implicitly modified thro... |
| 7462 | `0x419e6b` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x205c, 4)` | Indirect effect: value implicitly modified thro... |
| 7463 | `0x419e6b` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x205c, 4)` | Indirect effect: value implicitly modified thro... |
| 7464 | `0x419e6b` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x205c, 4)` | Indirect effect: value implicitly modified thro... |
| 7465 | `0x419e6b` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x205c, 4)` | Indirect effect: value implicitly modified thro... |
| 7466 | `0x419e6b` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x205c, 4)` | Indirect effect: value implicitly modified thro... |
| 7467 | `0x419e6b` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x205c, 4)` | Indirect effect: value implicitly modified thro... |
| 7468 | `0x419e6b` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x205c, 4)` | Indirect effect: value implicitly modified thro... |
| 7469 | `0x419e6b` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x205c, 4)` | Indirect effect: value implicitly modified thro... |
| 7470 | `0x419e6b` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x205c, 4)` | Indirect effect: value implicitly modified thro... |
| 7471 | `0x419e6b` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x205c, 4)` | Indirect effect: value implicitly modified thro... |
| 7472 | `0x419e6b` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x205c, 4)` | Indirect effect: value implicitly modified thro... |
| 7473 | `0x419e6b` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x205c, 4)` | Indirect effect: value implicitly modified thro... |
| 7474 | `0x419e6b` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x205c, 4)` | Indirect effect: value implicitly modified thro... |
| 7475 | `0x419e6b` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x205c, 4)` | Indirect effect: value implicitly modified thro... |
| 7476 | `0x419e6b` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x205c, 4)` | Indirect effect: value implicitly modified thro... |
| 7477 | `0x419e6b` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x205c, 4)` | Indirect effect: value implicitly modified thro... |
| 7478 | `0x419e6b` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x205c, 4)` | Indirect effect: value implicitly modified thro... |
| 7479 | `0x419e6b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x205c, 4)` | Indirect effect: value implicitly modified thro... |
| 7480 | `0x419e6b` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x205c, 4)` | Indirect effect: value implicitly modified thro... |
| 7481 | `0x419e6b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x205c, 4)` | Indirect effect: value implicitly modified thro... |
| 7482 | `0x419e6b` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x205c, 4)` | Indirect effect: value implicitly modified thro... |
| 7483 | `0x419e6b` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x205c, 4)` | Indirect effect: value implicitly modified thro... |
| 7484 | `0x419e6b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x205c, 4)` | Indirect effect: value implicitly modified thro... |
| 7485 | `0x419e6b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x205c, 4)` | Indirect effect: value implicitly modified thro... |
| 7486 | `0x419e6b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x205c, 4)` | Indirect effect: value implicitly modified thro... |
| 7487 | `0x419e6b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x205c, 4)` | Indirect effect: value implicitly modified thro... |
| 7488 | `0x419e6b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x205c, 4)` | Indirect effect: value implicitly modified thro... |
| 7489 | `0x419e6b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x205c, 4)` | Indirect effect: value implicitly modified thro... |
| 7490 | `0x419e6b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x205c, 4)` | Indirect effect: value implicitly modified thro... |
| 7491 | `0x419e6b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x205c, 4)` | Indirect effect: value implicitly modified thro... |
| 7492 | `0x419e6b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x205c, 4)` | Indirect effect: value implicitly modified thro... |
| 7493 | `0x419e6b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x205c, 4)` | Indirect effect: value implicitly modified thro... |
| 7494 | `0x419e6b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x205c, 4)` | Indirect effect: value implicitly modified thro... |
| 7495 | `0x419e6b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x205c, 4)` | Indirect effect: value implicitly modified thro... |
| 7496 | `0x419e6b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x205c, 4)` | Indirect effect: value implicitly modified thro... |
| 7497 | `0x419e6b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x205c, 4)` | Indirect effect: value implicitly modified thro... |
| 7498 | `0x419e6b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x205c, 4)` | Indirect effect: value implicitly modified thro... |
| 7499 | `0x419e6b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001a55, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7500 | `0x419e70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 7501 | `0x419e72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 7502 | `0x419e72` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x2060, 4)` | Indirect effect: value implicitly modified thro... |
| 7503 | `0x419e72` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x2060, 4)` | Indirect effect: value implicitly modified thro... |
| 7504 | `0x419e72` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x2060, 4)` | Indirect effect: value implicitly modified thro... |
| 7505 | `0x419e72` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x2060, 4)` | Indirect effect: value implicitly modified thro... |
| 7506 | `0x419e72` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x2060, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7507 | `0x419e74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7508 | `0x419e74` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7509 | `0x419e77` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 7510 | `0x419e77` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x2066, 4)` | Indirect effect: value implicitly modified thro... |
| 7511 | `0x419e77` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x2066, 4)` | Indirect effect: value implicitly modified thro... |
| 7512 | `0x419e77` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x2066, 4)` | Indirect effect: value implicitly modified thro... |
| 7513 | `0x419e77` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x2066, 4)` | Indirect effect: value implicitly modified thro... |
| 7514 | `0x419e77` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x2066, 4)` | Indirect effect: value implicitly modified thro... |
| 7515 | `0x419e77` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffff9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7516 | `0x419e7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7517 | `0x419e7a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7518 | `0x419e7d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 7519 | `0x419e7d` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x206c, 4)` | Indirect effect: value implicitly modified thro... |
| 7520 | `0x419e7d` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x206c, 4)` | Indirect effect: value implicitly modified thro... |
| 7521 | `0x419e7d` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x206c, 4)` | Indirect effect: value implicitly modified thro... |
| 7522 | `0x419e7d` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x206c, 4)` | Indirect effect: value implicitly modified thro... |
| 7523 | `0x419e7d` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x206c, 4)` | Indirect effect: value implicitly modified thro... |
| 7524 | `0x419e7d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7525 | `0x419e80` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7526 | `0x419e84` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7527 | `0x419e8d` | **CALL** | `(unique, 0x10001a59, 4)` | `(ram, 0x59c790, 8), (unique, 0x7f00, 4), (unique, 0x10001...` | Direct function call |
| 7528 | `0x419e8d` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x207c, 4)` | Indirect effect: value implicitly modified thro... |
| 7529 | `0x419e8d` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x207c, 4)` | Indirect effect: value implicitly modified thro... |
| 7530 | `0x419e8d` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x207c, 4)` | Indirect effect: value implicitly modified thro... |
| 7531 | `0x419e8d` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x207c, 4)` | Indirect effect: value implicitly modified thro... |
| 7532 | `0x419e8d` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x207c, 4)` | Indirect effect: value implicitly modified thro... |
| 7533 | `0x419e8d` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x207c, 4)` | Indirect effect: value implicitly modified thro... |
| 7534 | `0x419e8d` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x207c, 4)` | Indirect effect: value implicitly modified thro... |
| 7535 | `0x419e8d` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x207c, 4)` | Indirect effect: value implicitly modified thro... |
| 7536 | `0x419e8d` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x207c, 4)` | Indirect effect: value implicitly modified thro... |
| 7537 | `0x419e8d` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x207c, 4)` | Indirect effect: value implicitly modified thro... |
| 7538 | `0x419e8d` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x207c, 4)` | Indirect effect: value implicitly modified thro... |
| 7539 | `0x419e8d` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x207c, 4)` | Indirect effect: value implicitly modified thro... |
| 7540 | `0x419e8d` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x207c, 4)` | Indirect effect: value implicitly modified thro... |
| 7541 | `0x419e8d` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x207c, 4)` | Indirect effect: value implicitly modified thro... |
| 7542 | `0x419e8d` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x207c, 4)` | Indirect effect: value implicitly modified thro... |
| 7543 | `0x419e8d` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x207c, 4)` | Indirect effect: value implicitly modified thro... |
| 7544 | `0x419e8d` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x207c, 4)` | Indirect effect: value implicitly modified thro... |
| 7545 | `0x419e8d` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x207c, 4)` | Indirect effect: value implicitly modified thro... |
| 7546 | `0x419e8d` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x207c, 4)` | Indirect effect: value implicitly modified thro... |
| 7547 | `0x419e8d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x207c, 4)` | Indirect effect: value implicitly modified thro... |
| 7548 | `0x419e8d` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x207c, 4)` | Indirect effect: value implicitly modified thro... |
| 7549 | `0x419e8d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x207c, 4)` | Indirect effect: value implicitly modified thro... |
| 7550 | `0x419e8d` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x207c, 4)` | Indirect effect: value implicitly modified thro... |
| 7551 | `0x419e8d` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x207c, 4)` | Indirect effect: value implicitly modified thro... |
| 7552 | `0x419e8d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x207c, 4)` | Indirect effect: value implicitly modified thro... |
| 7553 | `0x419e8d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x207c, 4)` | Indirect effect: value implicitly modified thro... |
| 7554 | `0x419e8d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x207c, 4)` | Indirect effect: value implicitly modified thro... |
| 7555 | `0x419e8d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x207c, 4)` | Indirect effect: value implicitly modified thro... |
| 7556 | `0x419e8d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x207c, 4)` | Indirect effect: value implicitly modified thro... |
| 7557 | `0x419e8d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x207c, 4)` | Indirect effect: value implicitly modified thro... |
| 7558 | `0x419e8d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x207c, 4)` | Indirect effect: value implicitly modified thro... |
| 7559 | `0x419e8d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x207c, 4)` | Indirect effect: value implicitly modified thro... |
| 7560 | `0x419e8d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x207c, 4)` | Indirect effect: value implicitly modified thro... |
| 7561 | `0x419e8d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x207c, 4)` | Indirect effect: value implicitly modified thro... |
| 7562 | `0x419e8d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x207c, 4)` | Indirect effect: value implicitly modified thro... |
| 7563 | `0x419e8d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x207c, 4)` | Indirect effect: value implicitly modified thro... |
| 7564 | `0x419e8d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x207c, 4)` | Indirect effect: value implicitly modified thro... |
| 7565 | `0x419e8d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x207c, 4)` | Indirect effect: value implicitly modified thro... |
| 7566 | `0x419e8d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x207c, 4)` | Indirect effect: value implicitly modified thro... |
| 7567 | `0x419e8d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x207c, 4)` | Indirect effect: value implicitly modified thro... |
| 7568 | `0x419e8d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x207c, 4)` | Indirect effect: value implicitly modified thro... |
| 7569 | `0x419e8d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001a59, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7570 | `0x419e92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 7571 | `0x419e94` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 7572 | `0x419e94` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x2080, 4)` | Indirect effect: value implicitly modified thro... |
| 7573 | `0x419e94` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x2080, 4)` | Indirect effect: value implicitly modified thro... |
| 7574 | `0x419e94` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x2080, 4)` | Indirect effect: value implicitly modified thro... |
| 7575 | `0x419e94` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x2080, 4)` | Indirect effect: value implicitly modified thro... |
| 7576 | `0x419e94` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x2080, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7577 | `0x419e96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7578 | `0x419e96` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7579 | `0x419e99` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 7580 | `0x419e99` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x2086, 4)` | Indirect effect: value implicitly modified thro... |
| 7581 | `0x419e99` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x2086, 4)` | Indirect effect: value implicitly modified thro... |
| 7582 | `0x419e99` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x2086, 4)` | Indirect effect: value implicitly modified thro... |
| 7583 | `0x419e99` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x2086, 4)` | Indirect effect: value implicitly modified thro... |
| 7584 | `0x419e99` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x2086, 4)` | Indirect effect: value implicitly modified thro... |
| 7585 | `0x419e99` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7586 | `0x419e9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7587 | `0x419e9c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7588 | `0x419e9f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 7589 | `0x419e9f` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x208c, 4)` | Indirect effect: value implicitly modified thro... |
| 7590 | `0x419e9f` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x208c, 4)` | Indirect effect: value implicitly modified thro... |
| 7591 | `0x419e9f` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x208c, 4)` | Indirect effect: value implicitly modified thro... |
| 7592 | `0x419e9f` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x208c, 4)` | Indirect effect: value implicitly modified thro... |
| 7593 | `0x419e9f` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x208c, 4)` | Indirect effect: value implicitly modified thro... |
| 7594 | `0x419e9f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7595 | `0x419ea4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10001a5d, 4)` | Load value from memory address |
| 7596 | `0x419ea4` | **CAST** | `(unique, 0x10001a5d, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7597 | `0x419ea9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7598 | `0x419ea9` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 7599 | `0x419ea9` | **INT_ADD** | `(unique, 0x10001a65, 4)` | `(unique, 0x10001a61, 4), (const, 0x2, 4)` | Integer addition |
| 7600 | `0x419ea9` | **CAST** | `(unique, 0x10001a61, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 7601 | `0x419ea9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001a65, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7602 | `0x419eac` | **INT_ADD** | `(unique, 0x10001a6d, 4)` | `(unique, 0x10001a69, 4), (const, 0x3, 4)` | Integer addition |
| 7603 | `0x419eac` | **CAST** | `(unique, 0x10001a69, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 7604 | `0x419eac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001a6d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7605 | `0x419eb1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 7606 | `0x419eb6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10001a71, 4), (unique, 0x17...` | Store value to memory address |
| 7607 | `0x419eb6` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 7608 | `0x419eb6` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 7609 | `0x419eb6` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 7610 | `0x419eb6` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 7611 | `0x419eb6` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x20a3, 4)` | Indirect effect: value implicitly modified thro... |
| 7612 | `0x419eb6` | **CAST** | `(unique, 0x10001a71, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7613 | `0x419ec0` | **INT_ADD** | `(unique, 0x10001a79, 4)` | `(unique, 0x10001a75, 4), (const, 0x5, 4)` | Integer addition |
| 7614 | `0x419ec0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7615 | `0x419ec0` | **CAST** | `(unique, 0x10001a75, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 7616 | `0x419ec0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001a79, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7617 | `0x419ec3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 7618 | `0x419ec3` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x20b5, 4)` | Indirect effect: value implicitly modified thro... |
| 7619 | `0x419ec3` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x20b5, 4)` | Indirect effect: value implicitly modified thro... |
| 7620 | `0x419ec3` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x20b5, 4)` | Indirect effect: value implicitly modified thro... |
| 7621 | `0x419ec3` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x20b5, 4)` | Indirect effect: value implicitly modified thro... |
| 7622 | `0x419ec3` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x20b5, 4)` | Indirect effect: value implicitly modified thro... |
| 7623 | `0x419ec3` | **INT_ADD** | `(unique, 0x10001a81, 4)` | `(unique, 0x10001a7d, 4), (const, 0x2, 4)` | Integer addition |
| 7624 | `0x419ec3` | **CAST** | `(unique, 0x10001a7d, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 7625 | `0x419ec3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001a81, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7626 | `0x419eca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 7627 | `0x419eca` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x20ba, 4)` | Indirect effect: value implicitly modified thro... |
| 7628 | `0x419eca` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x20ba, 4)` | Indirect effect: value implicitly modified thro... |
| 7629 | `0x419eca` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x20ba, 4)` | Indirect effect: value implicitly modified thro... |
| 7630 | `0x419eca` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x20ba, 4)` | Indirect effect: value implicitly modified thro... |
| 7631 | `0x419eca` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x20ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7632 | `0x419ecd` | **INT_ADD** | `(unique, 0x10001a89, 4)` | `(unique, 0x10001a85, 4), (const, 0x5, 4)` | Integer addition |
| 7633 | `0x419ecd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 7634 | `0x419ecd` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x20bd, 4)` | Indirect effect: value implicitly modified thro... |
| 7635 | `0x419ecd` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x20bd, 4)` | Indirect effect: value implicitly modified thro... |
| 7636 | `0x419ecd` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x20bd, 4)` | Indirect effect: value implicitly modified thro... |
| 7637 | `0x419ecd` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x20bd, 4)` | Indirect effect: value implicitly modified thro... |
| 7638 | `0x419ecd` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x20bd, 4)` | Indirect effect: value implicitly modified thro... |
| 7639 | `0x419ecd` | **CAST** | `(unique, 0x10001a85, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 7640 | `0x419ecd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001a89, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7641 | `0x419ed4` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7642 | `0x419ed7` | **INT_ADD** | `(unique, 0x10001a91, 4)` | `(unique, 0x10001a8d, 4), (const, 0xffffffff, 4)` | Integer addition |
| 7643 | `0x419ed7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7644 | `0x419ed7` | **CAST** | `(unique, 0x10001a8d, 4)` | `(stack, 0xffffffffffffff1c, 4)` | Type cast without changing bit representation |
| 7645 | `0x419ed7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001a91, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7646 | `0x419edc` | **CBRANCH** | `` | `(ram, 0x419e5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7647 | `0x419ee2` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff18, 4)` | Direct copy/assignment of a value |
| 7648 | `0x419ee2` | **MULTIEQUAL** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (ram, 0x968980, 4)` | SSA phi-node: merge values from multiple contro... |
| 7649 | `0x419ee2` | **MULTIEQUAL** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (ram, 0x968984, 4)` | SSA phi-node: merge values from multiple contro... |
| 7650 | `0x419ee2` | **MULTIEQUAL** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (ram, 0x9689c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 7651 | `0x419ee2` | **MULTIEQUAL** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (ram, 0x9689cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 7652 | `0x419ee2` | **MULTIEQUAL** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (ram, 0x9689d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7653 | `0x419ee2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7654 | `0x419ef0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 7655 | `0x419ef0` | **COPY** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4)` | Direct copy/assignment of a value |
| 7656 | `0x419ef0` | **COPY** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4)` | Direct copy/assignment of a value |
| 7657 | `0x419ef0` | **COPY** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4)` | Direct copy/assignment of a value |
| 7658 | `0x419ef0` | **COPY** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4)` | Direct copy/assignment of a value |
| 7659 | `0x419ef0` | **COPY** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7660 | `0x419ef1` | **MULTIEQUAL** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (ram, 0x968980, 4), (ram, 0x968980, 4...` | SSA phi-node: merge values from multiple contro... |
| 7661 | `0x419ef1` | **MULTIEQUAL** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (ram, 0x968984, 4), (ram, 0x968984, 4...` | SSA phi-node: merge values from multiple contro... |
| 7662 | `0x419ef1` | **MULTIEQUAL** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (ram, 0x9689c8, 4), (ram, 0x9689c8, 4...` | SSA phi-node: merge values from multiple contro... |
| 7663 | `0x419ef1` | **MULTIEQUAL** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (ram, 0x9689cc, 4), (ram, 0x9689cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 7664 | `0x419ef1` | **MULTIEQUAL** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (ram, 0x9689d0, 4), (ram, 0x9689d0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7665 | `0x419ef4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7666 | `0x419efd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 7667 | `0x419efd` | **COPY** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4)` | Direct copy/assignment of a value |
| 7668 | `0x419efd` | **COPY** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4)` | Direct copy/assignment of a value |
| 7669 | `0x419efd` | **COPY** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4)` | Direct copy/assignment of a value |
| 7670 | `0x419efd` | **COPY** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4)` | Direct copy/assignment of a value |
| 7671 | `0x419efd` | **COPY** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_OR** | Bitwise OR |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_SUB** | Floating-point subtraction |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_MULT** | Integer multiplication |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **INT2FLOAT** | P-code operation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |