_Part 9 of 14_ | [Previous part](pcode_8.md) | [Next part](pcode_10.md)

---

| 6924 | `0x52a5a3` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 6925 | `0x52a5a3` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6926 | `0x52a5a3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 6927 | `0x52a5a3` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 6928 | `0x52a5a3` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 6929 | `0x52a5a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 6930 | `0x52a5a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 6931 | `0x52a5a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 6932 | `0x52a5a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 6933 | `0x52a5a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 6934 | `0x52a5a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 6935 | `0x52a5a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 6936 | `0x52a5a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 6937 | `0x52a5a3` | **MULTIEQUAL** | `(unique, 0x10000eeb, 1)` | `(unique, 0x10000eee, 1), (unique, 0x10000eee, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 6938 | `0x52a5a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000155e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6939 | `0x52a5a7` | **CBRANCH** | `` | `(ram, 0x52a673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6940 | `0x52a5ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x1d, 2)` | Integer equality comparison (==) |
| 6941 | `0x52a5ad` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 6942 | `0x52a5b1` | **CBRANCH** | `` | `(ram, 0x52a673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6943 | `0x52a5b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x17, 2)` | Integer equality comparison (==) |
| | | | | | |
| 6944 | `0x52a5bb` | **CBRANCH** | `` | `(ram, 0x52a673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6945 | `0x52a5c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x1c, 2)` | Integer equality comparison (==) |
| | | | | | |
| 6946 | `0x52a5c5` | **CBRANCH** | `` | `(ram, 0x52a673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6947 | `0x52a5cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0xb, 2)` | Integer equality comparison (==) |
| | | | | | |
| 6948 | `0x52a5cf` | **CBRANCH** | `` | `(ram, 0x52a673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6949 | `0x52a5d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x7, 2)` | Integer equality comparison (==) |
| | | | | | |
| 6950 | `0x52a5d9` | **CBRANCH** | `` | `(ram, 0x52a673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6951 | `0x52a5df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x23, 2)` | Integer equality comparison (==) |
| | | | | | |
| 6952 | `0x52a5e3` | **CBRANCH** | `` | `(ram, 0x52a673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6953 | `0x52a5e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x8, 2)` | Integer equality comparison (==) |
| | | | | | |
| 6954 | `0x52a5ed` | **CBRANCH** | `` | `(ram, 0x52a673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6955 | `0x52a5f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x33, 2)` | Integer equality comparison (==) |
| | | | | | |
| 6956 | `0x52a5f7` | **CBRANCH** | `` | `(ram, 0x52a673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6957 | `0x52a5f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x20, 2)` | Integer equality comparison (==) |
| | | | | | |
| 6958 | `0x52a5fd` | **CBRANCH** | `` | `(ram, 0x52a673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6959 | `0x52a5ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x21, 2)` | Integer equality comparison (==) |
| | | | | | |
| 6960 | `0x52a603` | **CBRANCH** | `` | `(ram, 0x52a673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6961 | `0x52a605` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x22, 2)` | Integer equality comparison (==) |
| | | | | | |
| 6962 | `0x52a609` | **CBRANCH** | `` | `(ram, 0x52a673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6963 | `0x52a60b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x24, 2)` | Integer equality comparison (==) |
| | | | | | |
| 6964 | `0x52a60f` | **CBRANCH** | `` | `(ram, 0x52a673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6965 | `0x52a611` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x27, 2)` | Integer equality comparison (==) |
| | | | | | |
| 6966 | `0x52a615` | **CBRANCH** | `` | `(ram, 0x52a673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6967 | `0x52a617` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x28, 2)` | Integer equality comparison (==) |
| | | | | | |
| 6968 | `0x52a61b` | **CBRANCH** | `` | `(ram, 0x52a673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6969 | `0x52a61d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x34, 2)` | Integer equality comparison (==) |
| | | | | | |
| 6970 | `0x52a621` | **CBRANCH** | `` | `(ram, 0x52a673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6971 | `0x52a623` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x2a, 2)` | Integer equality comparison (==) |
| | | | | | |
| 6972 | `0x52a627` | **CBRANCH** | `` | `(ram, 0x52a673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6973 | `0x52a629` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x2b, 2)` | Integer equality comparison (==) |
| | | | | | |
| 6974 | `0x52a62d` | **CBRANCH** | `` | `(ram, 0x52a673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6975 | `0x52a62f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x29, 2)` | Integer equality comparison (==) |
| | | | | | |
| 6976 | `0x52a633` | **CBRANCH** | `` | `(ram, 0x52a673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6977 | `0x52a635` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x2d, 2)` | Integer equality comparison (==) |
| | | | | | |
| 6978 | `0x52a639` | **CBRANCH** | `` | `(ram, 0x52a673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6979 | `0x52a63b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x2e, 2)` | Integer equality comparison (==) |
| | | | | | |
| 6980 | `0x52a63f` | **CBRANCH** | `` | `(ram, 0x52a673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6981 | `0x52a641` | **INT_ADD** | `(unique, 0x10001562, 4)` | `(register, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 6982 | `0x52a641` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6983 | `0x52a641` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001562, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6984 | `0x52a64c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6985 | `0x52a64e` | **CBRANCH** | `` | `(ram, 0x52a673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6986 | `0x52a650` | **INT_ADD** | `(unique, 0x10001566, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 6987 | `0x52a650` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6988 | `0x52a650` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001566, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6989 | `0x52a653` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6990 | `0x52a655` | **CBRANCH** | `` | `(ram, 0x52a673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6991 | `0x52a657` | **INT_ADD** | `(unique, 0x1000156a, 4)` | `(register, 0x4, 4), (const, 0x26, 4)` | Integer addition |
| 6992 | `0x52a657` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6993 | `0x52a657` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000156a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6994 | `0x52a65a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6995 | `0x52a65c` | **CBRANCH** | `` | `(ram, 0x52a673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6996 | `0x52a65e` | **INT_ADD** | `(unique, 0x1000156e, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 6997 | `0x52a65e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6998 | `0x52a65e` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 6999 | `0x52a65e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000156e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7000 | `0x52a662` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 7001 | `0x52a668` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x180, 4)` | Integer addition |
| 7002 | `0x52a668` | **INT_ADD** | `(unique, 0x10001572, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 7003 | `0x52a668` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 7004 | `0x52a668` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1d, 2)` | Integer equality comparison (==) |
| 7005 | `0x52a668` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10001572, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7006 | `0x52a671` | **CBRANCH** | `` | `(ram, 0x52a67d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7007 | `0x52a673` | **COPY** | `(unique, 0x10000eea, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7008 | `0x52a67d` | **INT_ADD** | `(unique, 0x10001576, 4)` | `(register, 0x4, 4), (const, 0xcf0, 4)` | Integer addition |
| 7009 | `0x52a67d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7010 | `0x52a67d` | **MULTIEQUAL** | `(unique, 0x10000ee9, 1)` | `(unique, 0x10000eeb, 1), (unique, 0x10000eea, 1)` | SSA phi-node: merge values from multiple contro... |
| 7011 | `0x52a67d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001576, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7012 | `0x52a683` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7013 | `0x52a685` | **CBRANCH** | `` | `(ram, 0x52a690, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7014 | `0x52a687` | **INT_ADD** | `(unique, 0x1000157a, 4)` | `(register, 0x4, 4), (const, 0x2f, 4)` | Integer addition |
| 7015 | `0x52a687` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 7016 | `0x52a687` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 7017 | `0x52a687` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 7018 | `0x52a687` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 7019 | `0x52a687` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 7020 | `0x52a687` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 7021 | `0x52a687` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 7022 | `0x52a687` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 7023 | `0x52a687` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 7024 | `0x52a687` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 7025 | `0x52a687` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 7026 | `0x52a687` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 7027 | `0x52a687` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 7028 | `0x52a687` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 7029 | `0x52a687` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 7030 | `0x52a687` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 7031 | `0x52a687` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 7032 | `0x52a687` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 7033 | `0x52a687` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 7034 | `0x52a687` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 7035 | `0x52a687` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 7036 | `0x52a687` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000157a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7037 | `0x52a68b` | **COPY** | `(unique, 0x10000ee8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7038 | `0x52a690` | **INT_ADD** | `(unique, 0x1000157e, 4)` | `(register, 0x4, 4), (const, 0x2e, 4)` | Integer addition |
| 7039 | `0x52a690` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7040 | `0x52a690` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7041 | `0x52a690` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 7042 | `0x52a690` | **MULTIEQUAL** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (ram, 0x8cc824, 4)` | SSA phi-node: merge values from multiple contro... |
| 7043 | `0x52a690` | **MULTIEQUAL** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4)` | SSA phi-node: merge values from multiple contro... |
| 7044 | `0x52a690` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 7045 | `0x52a690` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 7046 | `0x52a690` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 7047 | `0x52a690` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 7048 | `0x52a690` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1)` | SSA phi-node: merge values from multiple contro... |
| 7049 | `0x52a690` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 7050 | `0x52a690` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 7051 | `0x52a690` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 7052 | `0x52a690` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 7053 | `0x52a690` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 7054 | `0x52a690` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 7055 | `0x52a690` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 7056 | `0x52a690` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 7057 | `0x52a690` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 7058 | `0x52a690` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 7059 | `0x52a690` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 7060 | `0x52a690` | **MULTIEQUAL** | `(unique, 0x10000ee5, 1)` | `(unique, 0x10000ee9, 1), (unique, 0x10000ee8, 1)` | SSA phi-node: merge values from multiple contro... |
| 7061 | `0x52a690` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000157e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7062 | `0x52a693` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7063 | `0x52a695` | **CBRANCH** | `` | `(ram, 0x52a6a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7064 | `0x52a697` | **BOOL_NEGATE** | `(unique, 0x10000ee6, 1)` | `(unique, 0x10000ee5, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 7065 | `0x52a69c` | **CBRANCH** | `` | `(ram, 0x52a757, 1), (unique, 0x10000ee6, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7066 | `0x52a6a2` | **INT_ADD** | `(unique, 0x10001582, 4)` | `(register, 0x4, 4), (const, 0x2f, 4)` | Integer addition |
| 7067 | `0x52a6a2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7068 | `0x52a6a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001582, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7069 | `0x52a6a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7070 | `0x52a6a7` | **CBRANCH** | `` | `(ram, 0x52a73b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7071 | `0x52a6ad` | **BOOL_NEGATE** | `(unique, 0x10000ee7, 1)` | `(unique, 0x10000ee5, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 7072 | `0x52a6b2` | **CBRANCH** | `` | `(ram, 0x52a73b, 1), (unique, 0x10000ee7, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7073 | `0x52a6b8` | **COPY** | `(ram, 0x8d5109, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7074 | `0x52a6bf` | **INT_ADD** | `(unique, 0x1000158a, 4)` | `(register, 0x4, 4), (const, 0x958, 4)` | Integer addition |
| 7075 | `0x52a6bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7076 | `0x52a6bf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000158a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7077 | `0x52a6c5` | **INT_ADD** | `(unique, 0x1000158e, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 7078 | `0x52a6c5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7079 | `0x52a6c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000158e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7080 | `0x52a6c8` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 7081 | `0x52a6ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7082 | `0x52a6cc` | **CBRANCH** | `` | `(ram, 0x52a757, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7083 | `0x52a6d2` | **INT_ADD** | `(unique, 0x10001592, 4)` | `(unique, 0x17200, 4), (const, 0x594, 4)` | Integer addition |
| 7084 | `0x52a6d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7085 | `0x52a6d2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001592, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7086 | `0x52a6d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7087 | `0x52a6db` | **CBRANCH** | `` | `(ram, 0x52a6ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7088 | `0x52a6df` | **CALL** | `` | `(ram, 0x526c80, 8)` | Direct function call |
| 7089 | `0x52a6df` | **INDIRECT** | `(register, 0xa, 2)` | `(const, 0x0, 2), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 7090 | `0x52a6df` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 7091 | `0x52a6df` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 7092 | `0x52a6df` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 7093 | `0x52a6df` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 7094 | `0x52a6df` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 7095 | `0x52a6df` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 7096 | `0x52a6df` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 7097 | `0x52a6df` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 7098 | `0x52a6df` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 7099 | `0x52a6df` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 7100 | `0x52a6df` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 7101 | `0x52a6df` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 7102 | `0x52a6df` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 7103 | `0x52a6df` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 7104 | `0x52a6df` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 7105 | `0x52a6df` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 7106 | `0x52a6df` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 7107 | `0x52a6df` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 7108 | `0x52a6df` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 7109 | `0x52a6df` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 7110 | `0x52a6df` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 7111 | `0x52a6df` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 7112 | `0x52a6df` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 7113 | `0x52a6df` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 7114 | `0x52a6df` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 7115 | `0x52a6df` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 7116 | `0x52a6df` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 7117 | `0x52a6df` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7118 | `0x52a6e4` | **PIECE** | `(register, 0x8, 4)` | `(register, 0xa, 2), (ram, 0xb70140, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 7119 | `0x52a6eb` | **BRANCH** | `` | `(ram, 0x52a757, 1)` | Unconditional jump to target address |
| | | | | | |
| 7120 | `0x52a6ed` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d1080, 8)` | Direct function call |
| 7121 | `0x52a6ed` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x199b, 4)` | Indirect effect: value implicitly modified thro... |
| 7122 | `0x52a6ed` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x199b, 4)` | Indirect effect: value implicitly modified thro... |
| 7123 | `0x52a6ed` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x199b, 4)` | Indirect effect: value implicitly modified thro... |
| 7124 | `0x52a6ed` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x199b, 4)` | Indirect effect: value implicitly modified thro... |
| 7125 | `0x52a6ed` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x199b, 4)` | Indirect effect: value implicitly modified thro... |
| 7126 | `0x52a6ed` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x199b, 4)` | Indirect effect: value implicitly modified thro... |
| 7127 | `0x52a6ed` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x199b, 4)` | Indirect effect: value implicitly modified thro... |
| 7128 | `0x52a6ed` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x199b, 4)` | Indirect effect: value implicitly modified thro... |
| 7129 | `0x52a6ed` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x199b, 4)` | Indirect effect: value implicitly modified thro... |
| 7130 | `0x52a6ed` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x199b, 4)` | Indirect effect: value implicitly modified thro... |
| 7131 | `0x52a6ed` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x199b, 4)` | Indirect effect: value implicitly modified thro... |
| 7132 | `0x52a6ed` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x199b, 4)` | Indirect effect: value implicitly modified thro... |
| 7133 | `0x52a6ed` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x199b, 4)` | Indirect effect: value implicitly modified thro... |
| 7134 | `0x52a6ed` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x199b, 4)` | Indirect effect: value implicitly modified thro... |
| 7135 | `0x52a6ed` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x199b, 4)` | Indirect effect: value implicitly modified thro... |
| 7136 | `0x52a6ed` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x199b, 4)` | Indirect effect: value implicitly modified thro... |
| 7137 | `0x52a6ed` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x199b, 4)` | Indirect effect: value implicitly modified thro... |
| 7138 | `0x52a6ed` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x199b, 4)` | Indirect effect: value implicitly modified thro... |
| 7139 | `0x52a6ed` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x199b, 4)` | Indirect effect: value implicitly modified thro... |
| 7140 | `0x52a6ed` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x199b, 4)` | Indirect effect: value implicitly modified thro... |
| 7141 | `0x52a6ed` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x199b, 4)` | Indirect effect: value implicitly modified thro... |
| 7142 | `0x52a6ed` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x199b, 4)` | Indirect effect: value implicitly modified thro... |
| 7143 | `0x52a6ed` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x199b, 4)` | Indirect effect: value implicitly modified thro... |
| 7144 | `0x52a6ed` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x199b, 4)` | Indirect effect: value implicitly modified thro... |
| 7145 | `0x52a6ed` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x199b, 4)` | Indirect effect: value implicitly modified thro... |
| 7146 | `0x52a6ed` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x199b, 4)` | Indirect effect: value implicitly modified thro... |
| 7147 | `0x52a6ed` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x199b, 4)` | Indirect effect: value implicitly modified thro... |
| 7148 | `0x52a6ed` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x199b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7149 | `0x52a6f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7150 | `0x52a6f7` | **CBRANCH** | `` | `(ram, 0x52a707, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7151 | `0x52a6f9` | **CALL** | `` | `(ram, 0x526ae0, 8)` | Direct function call |
| 7152 | `0x52a6f9` | **INDIRECT** | `(register, 0xa, 2)` | `(const, 0x0, 2), (const, 0x19ab, 4)` | Indirect effect: value implicitly modified thro... |
| 7153 | `0x52a6f9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x19ab, 4)` | Indirect effect: value implicitly modified thro... |
| 7154 | `0x52a6f9` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x19ab, 4)` | Indirect effect: value implicitly modified thro... |
| 7155 | `0x52a6f9` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x19ab, 4)` | Indirect effect: value implicitly modified thro... |
| 7156 | `0x52a6f9` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x19ab, 4)` | Indirect effect: value implicitly modified thro... |
| 7157 | `0x52a6f9` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x19ab, 4)` | Indirect effect: value implicitly modified thro... |
| 7158 | `0x52a6f9` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x19ab, 4)` | Indirect effect: value implicitly modified thro... |
| 7159 | `0x52a6f9` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x19ab, 4)` | Indirect effect: value implicitly modified thro... |
| 7160 | `0x52a6f9` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x19ab, 4)` | Indirect effect: value implicitly modified thro... |
| 7161 | `0x52a6f9` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x19ab, 4)` | Indirect effect: value implicitly modified thro... |
| 7162 | `0x52a6f9` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x19ab, 4)` | Indirect effect: value implicitly modified thro... |
| 7163 | `0x52a6f9` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x19ab, 4)` | Indirect effect: value implicitly modified thro... |
| 7164 | `0x52a6f9` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x19ab, 4)` | Indirect effect: value implicitly modified thro... |
| 7165 | `0x52a6f9` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x19ab, 4)` | Indirect effect: value implicitly modified thro... |
| 7166 | `0x52a6f9` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x19ab, 4)` | Indirect effect: value implicitly modified thro... |
| 7167 | `0x52a6f9` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x19ab, 4)` | Indirect effect: value implicitly modified thro... |
| 7168 | `0x52a6f9` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x19ab, 4)` | Indirect effect: value implicitly modified thro... |
| 7169 | `0x52a6f9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x19ab, 4)` | Indirect effect: value implicitly modified thro... |
| 7170 | `0x52a6f9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19ab, 4)` | Indirect effect: value implicitly modified thro... |
| 7171 | `0x52a6f9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x19ab, 4)` | Indirect effect: value implicitly modified thro... |
| 7172 | `0x52a6f9` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x19ab, 4)` | Indirect effect: value implicitly modified thro... |
| 7173 | `0x52a6f9` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x19ab, 4)` | Indirect effect: value implicitly modified thro... |
| 7174 | `0x52a6f9` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x19ab, 4)` | Indirect effect: value implicitly modified thro... |
| 7175 | `0x52a6f9` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x19ab, 4)` | Indirect effect: value implicitly modified thro... |
| 7176 | `0x52a6f9` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x19ab, 4)` | Indirect effect: value implicitly modified thro... |
| 7177 | `0x52a6f9` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x19ab, 4)` | Indirect effect: value implicitly modified thro... |
| 7178 | `0x52a6f9` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x19ab, 4)` | Indirect effect: value implicitly modified thro... |
| 7179 | `0x52a6f9` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x19ab, 4)` | Indirect effect: value implicitly modified thro... |
| 7180 | `0x52a6f9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x19ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7181 | `0x52a6fe` | **PIECE** | `(register, 0x8, 4)` | `(register, 0xa, 2), (ram, 0xb70140, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 7182 | `0x52a705` | **BRANCH** | `` | `(ram, 0x52a757, 1)` | Unconditional jump to target address |
| | | | | | |
| 7183 | `0x52a707` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7184 | `0x52a70a` | **CBRANCH** | `` | `(ram, 0x52a71a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7185 | `0x52a70c` | **CALL** | `` | `(ram, 0x526e20, 8)` | Direct function call |
| 7186 | `0x52a70c` | **INDIRECT** | `(register, 0xa, 2)` | `(const, 0x0, 2), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified thro... |
| 7187 | `0x52a70c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified thro... |
| 7188 | `0x52a70c` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified thro... |
| 7189 | `0x52a70c` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified thro... |
| 7190 | `0x52a70c` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified thro... |
| 7191 | `0x52a70c` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified thro... |
| 7192 | `0x52a70c` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified thro... |
| 7193 | `0x52a70c` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified thro... |
| 7194 | `0x52a70c` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified thro... |
| 7195 | `0x52a70c` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified thro... |
| 7196 | `0x52a70c` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified thro... |
| 7197 | `0x52a70c` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified thro... |
| 7198 | `0x52a70c` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified thro... |
| 7199 | `0x52a70c` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified thro... |
| 7200 | `0x52a70c` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified thro... |
| 7201 | `0x52a70c` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified thro... |
| 7202 | `0x52a70c` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified thro... |
| 7203 | `0x52a70c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified thro... |
| 7204 | `0x52a70c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified thro... |
| 7205 | `0x52a70c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified thro... |
| 7206 | `0x52a70c` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified thro... |
| 7207 | `0x52a70c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified thro... |
| 7208 | `0x52a70c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified thro... |
| 7209 | `0x52a70c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified thro... |
| 7210 | `0x52a70c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified thro... |
| 7211 | `0x52a70c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified thro... |
| 7212 | `0x52a70c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified thro... |
| 7213 | `0x52a70c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified thro... |
| 7214 | `0x52a70c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7215 | `0x52a711` | **PIECE** | `(register, 0x8, 4)` | `(register, 0xa, 2), (ram, 0xb70140, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 7216 | `0x52a718` | **BRANCH** | `` | `(ram, 0x52a757, 1)` | Unconditional jump to target address |
| | | | | | |
| 7217 | `0x52a71a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7218 | `0x52a71d` | **CBRANCH** | `` | `(ram, 0x52a72d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7219 | `0x52a71f` | **CALL** | `` | `(ram, 0x526950, 8)` | Direct function call |
| 7220 | `0x52a71f` | **INDIRECT** | `(register, 0xa, 2)` | `(const, 0x0, 2), (const, 0x19cd, 4)` | Indirect effect: value implicitly modified thro... |
| 7221 | `0x52a71f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x19cd, 4)` | Indirect effect: value implicitly modified thro... |
| 7222 | `0x52a71f` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x19cd, 4)` | Indirect effect: value implicitly modified thro... |
| 7223 | `0x52a71f` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x19cd, 4)` | Indirect effect: value implicitly modified thro... |
| 7224 | `0x52a71f` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x19cd, 4)` | Indirect effect: value implicitly modified thro... |
| 7225 | `0x52a71f` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x19cd, 4)` | Indirect effect: value implicitly modified thro... |
| 7226 | `0x52a71f` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x19cd, 4)` | Indirect effect: value implicitly modified thro... |
| 7227 | `0x52a71f` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x19cd, 4)` | Indirect effect: value implicitly modified thro... |
| 7228 | `0x52a71f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x19cd, 4)` | Indirect effect: value implicitly modified thro... |
| 7229 | `0x52a71f` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x19cd, 4)` | Indirect effect: value implicitly modified thro... |
| 7230 | `0x52a71f` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x19cd, 4)` | Indirect effect: value implicitly modified thro... |
| 7231 | `0x52a71f` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x19cd, 4)` | Indirect effect: value implicitly modified thro... |
| 7232 | `0x52a71f` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x19cd, 4)` | Indirect effect: value implicitly modified thro... |
| 7233 | `0x52a71f` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x19cd, 4)` | Indirect effect: value implicitly modified thro... |
| 7234 | `0x52a71f` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x19cd, 4)` | Indirect effect: value implicitly modified thro... |
| 7235 | `0x52a71f` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x19cd, 4)` | Indirect effect: value implicitly modified thro... |
| 7236 | `0x52a71f` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x19cd, 4)` | Indirect effect: value implicitly modified thro... |
| 7237 | `0x52a71f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x19cd, 4)` | Indirect effect: value implicitly modified thro... |
| 7238 | `0x52a71f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19cd, 4)` | Indirect effect: value implicitly modified thro... |
| 7239 | `0x52a71f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x19cd, 4)` | Indirect effect: value implicitly modified thro... |
| 7240 | `0x52a71f` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x19cd, 4)` | Indirect effect: value implicitly modified thro... |
| 7241 | `0x52a71f` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x19cd, 4)` | Indirect effect: value implicitly modified thro... |
| 7242 | `0x52a71f` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x19cd, 4)` | Indirect effect: value implicitly modified thro... |
| 7243 | `0x52a71f` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x19cd, 4)` | Indirect effect: value implicitly modified thro... |
| 7244 | `0x52a71f` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x19cd, 4)` | Indirect effect: value implicitly modified thro... |
| 7245 | `0x52a71f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x19cd, 4)` | Indirect effect: value implicitly modified thro... |
| 7246 | `0x52a71f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x19cd, 4)` | Indirect effect: value implicitly modified thro... |
| 7247 | `0x52a71f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x19cd, 4)` | Indirect effect: value implicitly modified thro... |
| 7248 | `0x52a71f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x19cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7249 | `0x52a724` | **PIECE** | `(register, 0x8, 4)` | `(register, 0xa, 2), (ram, 0xb70140, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 7250 | `0x52a72b` | **BRANCH** | `` | `(ram, 0x52a757, 1)` | Unconditional jump to target address |
| | | | | | |
| 7251 | `0x52a72d` | **CALL** | `` | `(ram, 0x5267c0, 8)` | Direct function call |
| 7252 | `0x52a72d` | **INDIRECT** | `(register, 0xa, 2)` | `(const, 0x0, 2), (const, 0x19d2, 4)` | Indirect effect: value implicitly modified thro... |
| 7253 | `0x52a72d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x19d2, 4)` | Indirect effect: value implicitly modified thro... |
| 7254 | `0x52a72d` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x19d2, 4)` | Indirect effect: value implicitly modified thro... |
| 7255 | `0x52a72d` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x19d2, 4)` | Indirect effect: value implicitly modified thro... |
| 7256 | `0x52a72d` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x19d2, 4)` | Indirect effect: value implicitly modified thro... |
| 7257 | `0x52a72d` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x19d2, 4)` | Indirect effect: value implicitly modified thro... |
| 7258 | `0x52a72d` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x19d2, 4)` | Indirect effect: value implicitly modified thro... |
| 7259 | `0x52a72d` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x19d2, 4)` | Indirect effect: value implicitly modified thro... |
| 7260 | `0x52a72d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x19d2, 4)` | Indirect effect: value implicitly modified thro... |
| 7261 | `0x52a72d` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x19d2, 4)` | Indirect effect: value implicitly modified thro... |
| 7262 | `0x52a72d` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x19d2, 4)` | Indirect effect: value implicitly modified thro... |
| 7263 | `0x52a72d` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x19d2, 4)` | Indirect effect: value implicitly modified thro... |
| 7264 | `0x52a72d` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x19d2, 4)` | Indirect effect: value implicitly modified thro... |
| 7265 | `0x52a72d` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x19d2, 4)` | Indirect effect: value implicitly modified thro... |
| 7266 | `0x52a72d` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x19d2, 4)` | Indirect effect: value implicitly modified thro... |
| 7267 | `0x52a72d` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x19d2, 4)` | Indirect effect: value implicitly modified thro... |
| 7268 | `0x52a72d` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x19d2, 4)` | Indirect effect: value implicitly modified thro... |
| 7269 | `0x52a72d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x19d2, 4)` | Indirect effect: value implicitly modified thro... |
| 7270 | `0x52a72d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19d2, 4)` | Indirect effect: value implicitly modified thro... |
| 7271 | `0x52a72d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x19d2, 4)` | Indirect effect: value implicitly modified thro... |
| 7272 | `0x52a72d` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x19d2, 4)` | Indirect effect: value implicitly modified thro... |
| 7273 | `0x52a72d` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x19d2, 4)` | Indirect effect: value implicitly modified thro... |
| 7274 | `0x52a72d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x19d2, 4)` | Indirect effect: value implicitly modified thro... |
| 7275 | `0x52a72d` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x19d2, 4)` | Indirect effect: value implicitly modified thro... |
| 7276 | `0x52a72d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x19d2, 4)` | Indirect effect: value implicitly modified thro... |
| 7277 | `0x52a72d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x19d2, 4)` | Indirect effect: value implicitly modified thro... |
| 7278 | `0x52a72d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x19d2, 4)` | Indirect effect: value implicitly modified thro... |
| 7279 | `0x52a72d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x19d2, 4)` | Indirect effect: value implicitly modified thro... |
| 7280 | `0x52a72d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x19d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7281 | `0x52a732` | **PIECE** | `(register, 0x8, 4)` | `(register, 0xa, 2), (ram, 0xb70140, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 7282 | `0x52a739` | **BRANCH** | `` | `(ram, 0x52a757, 1)` | Unconditional jump to target address |
| | | | | | |
| 7283 | `0x52a73b` | **INT_ADD** | `(unique, 0x10001586, 4)` | `(register, 0x4, 4), (const, 0x26, 4)` | Integer addition |
| 7284 | `0x52a73b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7285 | `0x52a73b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001586, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7286 | `0x52a73e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7287 | `0x52a740` | **CBRANCH** | `` | `(ram, 0x52a74b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7288 | `0x52a742` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7289 | `0x52a744` | **CBRANCH** | `` | `(ram, 0x52a74b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7290 | `0x52a746` | **COPY** | `(unique, 0x10000f0a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7291 | `0x52a74b` | **MULTIEQUAL** | `(unique, 0x10000f09, 1)` | `(unique, 0x10000f0b, 1), (unique, 0x10000f0b, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7292 | `0x52a750` | **COPY** | `(ram, 0xb6ec2d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7293 | `0x52a757` | **INT_ADD** | `(unique, 0x10001596, 4)` | `(register, 0x4, 4), (const, 0x2b, 4)` | Integer addition |
| 7294 | `0x52a757` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7295 | `0x52a757` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 7296 | `0x52a757` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| 7297 | `0x52a757` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 7298 | `0x52a757` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4...` | SSA phi-node: merge values from multiple contro... |
| 7299 | `0x52a757` | **MULTIEQUAL** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (ram, 0x8cc824, 4), (ram, 0x8cc824, 4...` | SSA phi-node: merge values from multiple contro... |
| 7300 | `0x52a757` | **MULTIEQUAL** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4...` | SSA phi-node: merge values from multiple contro... |
| 7301 | `0x52a757` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1...` | SSA phi-node: merge values from multiple contro... |
| 7302 | `0x52a757` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 7303 | `0x52a757` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1...` | SSA phi-node: merge values from multiple contro... |
| 7304 | `0x52a757` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 7305 | `0x52a757` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1...` | SSA phi-node: merge values from multiple contro... |
| 7306 | `0x52a757` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 7307 | `0x52a757` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4...` | SSA phi-node: merge values from multiple contro... |
| 7308 | `0x52a757` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4...` | SSA phi-node: merge values from multiple contro... |
| 7309 | `0x52a757` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1...` | SSA phi-node: merge values from multiple contro... |
| 7310 | `0x52a757` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2...` | SSA phi-node: merge values from multiple contro... |
| 7311 | `0x52a757` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1...` | SSA phi-node: merge values from multiple contro... |
| 7312 | `0x52a757` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1...` | SSA phi-node: merge values from multiple contro... |
| 7313 | `0x52a757` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 7314 | `0x52a757` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 7315 | `0x52a757` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 7316 | `0x52a757` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1...` | SSA phi-node: merge values from multiple contro... |
| 7317 | `0x52a757` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 7318 | `0x52a757` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 7319 | `0x52a757` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 7320 | `0x52a757` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 7321 | `0x52a757` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 7322 | `0x52a757` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 7323 | `0x52a757` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 7324 | `0x52a757` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 7325 | `0x52a757` | **MULTIEQUAL** | `(unique, 0x10000f08, 1)` | `(unique, 0x10000f0b, 1), (unique, 0x10000f0b, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 7326 | `0x52a757` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001596, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7327 | `0x52a75b` | **CBRANCH** | `` | `(ram, 0x52b215, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 7328 | `0x52a75b` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 7329 | `0x52a761` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 7330 | `0x52a764` | **CBRANCH** | `` | `(ram, 0x52a7c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7331 | `0x52a766` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| | | | | | |
| 7332 | `0x52a76a` | **CBRANCH** | `` | `(ram, 0x52a7c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7333 | `0x52a76c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x25, 2)` | Integer equality comparison (==) |
| | | | | | |
| 7334 | `0x52a770` | **CBRANCH** | `` | `(ram, 0x52a7c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7335 | `0x52a772` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x12, 2)` | Integer equality comparison (==) |
| | | | | | |
| 7336 | `0x52a776` | **CBRANCH** | `` | `(ram, 0x52a7a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7337 | `0x52a778` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x16, 2)` | Integer equality comparison (==) |
| | | | | | |
| 7338 | `0x52a77c` | **CBRANCH** | `` | `(ram, 0x52a7a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7339 | `0x52a77e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0xf, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 7340 | `0x52a782` | **CBRANCH** | `` | `(ram, 0x52a7ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7341 | `0x52a784` | **INT_ADD** | `(unique, 0x1000171c, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 7342 | `0x52a784` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7343 | `0x52a784` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 7344 | `0x52a784` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000171c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7345 | `0x52a788` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 7346 | `0x52a78e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x180, 4)` | Integer addition |
| 7347 | `0x52a78e` | **INT_ADD** | `(unique, 0x10001720, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 7348 | `0x52a78e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 7349 | `0x52a78e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 7350 | `0x52a78e` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10001720, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7351 | `0x52a796` | **CBRANCH** | `` | `(ram, 0x52a994, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7352 | `0x52a79c` | **COPY** | `(unique, 0x10000f07, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7353 | `0x52a7a1` | **BRANCH** | `` | `(ram, 0x52a994, 1)` | Unconditional jump to target address |
| | | | | | |
| 7354 | `0x52a7a6` | **INT_ADD** | `(unique, 0x100016aa, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 7355 | `0x52a7a6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7356 | `0x52a7a6` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 7357 | `0x52a7a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100016aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7358 | `0x52a7aa` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 7359 | `0x52a7b0` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x180, 4)` | Integer addition |
| 7360 | `0x52a7b0` | **INT_ADD** | `(unique, 0x100016ae, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 7361 | `0x52a7b0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 7362 | `0x52a7b0` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100016ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7363 | `0x52a7b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 7364 | `0x52a7b9` | **CBRANCH** | `` | `(ram, 0x52a7c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7365 | `0x52a7bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| | | | | | |
| 7366 | `0x52a7be` | **CBRANCH** | `` | `(ram, 0x52a7c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7367 | `0x52a7c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x25, 2)` | Integer equality comparison (==) |
| | | | | | |
| 7368 | `0x52a7c3` | **CBRANCH** | `` | `(ram, 0x52a7ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7369 | `0x52a7c5` | **COPY** | `(unique, 0x10000f03, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7370 | `0x52a7ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x35, 2)` | Integer equality comparison (==) |
| 7371 | `0x52a7ca` | **MULTIEQUAL** | `(unique, 0x10000f02, 1)` | `(unique, 0x10000f08, 1), (unique, 0x10000f08, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7372 | `0x52a7ce` | **CBRANCH** | `` | `(ram, 0x52a7e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7373 | `0x52a7d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x37, 2)` | Integer equality comparison (==) |
| | | | | | |
| 7374 | `0x52a7d4` | **CBRANCH** | `` | `(ram, 0x52a7e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7375 | `0x52a7d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x41, 2)` | Integer equality comparison (==) |
| | | | | | |
| 7376 | `0x52a7da` | **CBRANCH** | `` | `(ram, 0x52a958, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7377 | `0x52a7e0` | **INT_ADD** | `(unique, 0x100016b2, 4)` | `(register, 0x4, 4), (const, 0x958, 4)` | Integer addition |
| 7378 | `0x52a7e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7379 | `0x52a7e0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100016b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7380 | `0x52a7e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7381 | `0x52a7e8` | **CBRANCH** | `` | `(ram, 0x52a958, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7382 | `0x52a7ee` | **INT_ADD** | `(unique, 0x100016b6, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 7383 | `0x52a7ee` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7384 | `0x52a7ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100016b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7385 | `0x52a7f1` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 7386 | `0x52a7f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7387 | `0x52a7f7` | **CBRANCH** | `` | `(ram, 0x52a958, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7388 | `0x52a805` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x601110, 8)` | Direct function call |
| 7389 | `0x52a805` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 7390 | `0x52a805` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 7391 | `0x52a805` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 7392 | `0x52a805` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 7393 | `0x52a805` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 7394 | `0x52a805` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 7395 | `0x52a805` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 7396 | `0x52a805` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 7397 | `0x52a805` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 7398 | `0x52a805` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 7399 | `0x52a805` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 7400 | `0x52a805` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 7401 | `0x52a805` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 7402 | `0x52a805` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 7403 | `0x52a805` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 7404 | `0x52a805` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 7405 | `0x52a805` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 7406 | `0x52a805` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 7407 | `0x52a805` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 7408 | `0x52a805` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 7409 | `0x52a805` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 7410 | `0x52a805` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 7411 | `0x52a805` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 7412 | `0x52a805` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 7413 | `0x52a805` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 7414 | `0x52a805` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 7415 | `0x52a805` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 7416 | `0x52a805` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 7417 | `0x52a805` | **SUBPIECE** | `(register, 0x0, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 7418 | `0x52a805` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x1000103b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 7419 | `0x52a805` | **INT_RIGHT** | `(unique, 0x1000103b, 8)` | `(unique, 0x100016ba, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 7420 | `0x52a805` | **CAST** | `(unique, 0x100016ba, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 7421 | `0x52a80a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7422 | `0x52a810` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb70140, 2), (const, 0x35, 2)` | Integer equality comparison (==) |
| | | | | | |
| 7423 | `0x52a818` | **CBRANCH** | `` | `(ram, 0x52a94c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7424 | `0x52a81e` | **INT_ADD** | `(unique, 0x100016c2, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 7425 | `0x52a81e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7426 | `0x52a81e` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 7427 | `0x52a81e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100016c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7428 | `0x52a822` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 7429 | `0x52a828` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x180, 4)` | Integer addition |
| 7430 | `0x52a828` | **INT_ADD** | `(unique, 0x100016c6, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 7431 | `0x52a828` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 7432 | `0x52a828` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| 7433 | `0x52a828` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100016c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7434 | `0x52a831` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 7435 | `0x52a834` | **CBRANCH** | `` | `(ram, 0x52a94c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7436 | `0x52a83c` | **CBRANCH** | `` | `(ram, 0x52a94c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7437 | `0x52a842` | **INT_ADD** | `(unique, 0x100016ca, 4)` | `(register, 0x4, 4), (const, 0x958, 4)` | Integer addition |
| 7438 | `0x52a842` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7439 | `0x52a842` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100016ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7440 | `0x52a848` | **INT_ADD** | `(unique, 0x100016ce, 4)` | `(unique, 0x17200, 4), (const, 0x71c, 4)` | Integer addition |
| 7441 | `0x52a848` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7442 | `0x52a848` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100016ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7443 | `0x52a84e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7444 | `0x52a850` | **CBRANCH** | `` | `(ram, 0x52a88b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7445 | `0x52a852` | **INT_ADD** | `(unique, 0x100016dc, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 7446 | `0x52a852` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7447 | `0x52a852` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100016dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7448 | `0x52a855` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7449 | `0x52a857` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 7450 | `0x52a85a` | **CBRANCH** | `` | `(ram, 0x52a85f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7451 | `0x52a85c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 7452 | `0x52a85f` | **INT_ADD** | `(unique, 0x100016e0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 7453 | `0x52a85f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7454 | `0x52a85f` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 7455 | `0x52a85f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100016e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7456 | `0x52a862` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7457 | `0x52a864` | **CBRANCH** | `` | `(ram, 0x52a86b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7458 | `0x52a866` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 7459 | `0x52a869` | **BRANCH** | `` | `(ram, 0x52a86e, 1)` | Unconditional jump to target address |
| | | | | | |
| 7460 | `0x52a86b` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 7461 | `0x52a86e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7462 | `0x52a870` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7463 | `0x52a875` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 7464 | `0x52a875` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 7465 | `0x52a875` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 7466 | `0x52a875` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 7467 | `0x52a875` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 7468 | `0x52a875` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 7469 | `0x52a875` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 7470 | `0x52a875` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 7471 | `0x52a875` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 7472 | `0x52a875` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 7473 | `0x52a875` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 7474 | `0x52a875` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 7475 | `0x52a875` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 7476 | `0x52a875` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 7477 | `0x52a875` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 7478 | `0x52a875` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 7479 | `0x52a875` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 7480 | `0x52a875` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 7481 | `0x52a875` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 7482 | `0x52a875` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 7483 | `0x52a875` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 7484 | `0x52a875` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 7485 | `0x52a875` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 7486 | `0x52a875` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 7487 | `0x52a875` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 7488 | `0x52a875` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 7489 | `0x52a875` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 7490 | `0x52a875` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 7491 | `0x52a875` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7492 | `0x52a87a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff50, 4)` | P-code operation |
| | | | | | |
| 7493 | `0x52a87e` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 7494 | `0x52a883` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff54, 4)` | P-code operation |
| | | | | | |
| 7495 | `0x52a887` | **CALLOTHER** | `(unique, 0x100016e4, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 7496 | `0x52a887` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x100016e4, 10)` | Type cast without changing bit representation |
| | | | | | |
| 7497 | `0x52a889` | **BRANCH** | `` | `(ram, 0x52a892, 1)` | Unconditional jump to target address |
| | | | | | |
| 7498 | `0x52a88d` | **CALL** | `(unique, 0x100016d2, 10)` | `(ram, 0x441db0, 8)` | Direct function call |
| 7499 | `0x52a88d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x15ef, 4)` | Indirect effect: value implicitly modified thro... |
| 7500 | `0x52a88d` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x15ef, 4)` | Indirect effect: value implicitly modified thro... |
| 7501 | `0x52a88d` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x15ef, 4)` | Indirect effect: value implicitly modified thro... |
| 7502 | `0x52a88d` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x15ef, 4)` | Indirect effect: value implicitly modified thro... |
| 7503 | `0x52a88d` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x15ef, 4)` | Indirect effect: value implicitly modified thro... |
| 7504 | `0x52a88d` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x15ef, 4)` | Indirect effect: value implicitly modified thro... |
| 7505 | `0x52a88d` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x15ef, 4)` | Indirect effect: value implicitly modified thro... |
| 7506 | `0x52a88d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x15ef, 4)` | Indirect effect: value implicitly modified thro... |
| 7507 | `0x52a88d` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x15ef, 4)` | Indirect effect: value implicitly modified thro... |
| 7508 | `0x52a88d` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x15ef, 4)` | Indirect effect: value implicitly modified thro... |
| 7509 | `0x52a88d` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x15ef, 4)` | Indirect effect: value implicitly modified thro... |
| 7510 | `0x52a88d` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x15ef, 4)` | Indirect effect: value implicitly modified thro... |
| 7511 | `0x52a88d` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x15ef, 4)` | Indirect effect: value implicitly modified thro... |
| 7512 | `0x52a88d` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x15ef, 4)` | Indirect effect: value implicitly modified thro... |
| 7513 | `0x52a88d` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x15ef, 4)` | Indirect effect: value implicitly modified thro... |
| 7514 | `0x52a88d` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x15ef, 4)` | Indirect effect: value implicitly modified thro... |
| 7515 | `0x52a88d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x15ef, 4)` | Indirect effect: value implicitly modified thro... |
| 7516 | `0x52a88d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15ef, 4)` | Indirect effect: value implicitly modified thro... |
| 7517 | `0x52a88d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x15ef, 4)` | Indirect effect: value implicitly modified thro... |
| 7518 | `0x52a88d` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x15ef, 4)` | Indirect effect: value implicitly modified thro... |
| 7519 | `0x52a88d` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x15ef, 4)` | Indirect effect: value implicitly modified thro... |
| 7520 | `0x52a88d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x15ef, 4)` | Indirect effect: value implicitly modified thro... |
| 7521 | `0x52a88d` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x15ef, 4)` | Indirect effect: value implicitly modified thro... |
| 7522 | `0x52a88d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x15ef, 4)` | Indirect effect: value implicitly modified thro... |
| 7523 | `0x52a88d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x15ef, 4)` | Indirect effect: value implicitly modified thro... |
| 7524 | `0x52a88d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x15ef, 4)` | Indirect effect: value implicitly modified thro... |
| 7525 | `0x52a88d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x15ef, 4)` | Indirect effect: value implicitly modified thro... |
| 7526 | `0x52a88d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x15ef, 4)` | Indirect effect: value implicitly modified thro... |
| 7527 | `0x52a88d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100016d2, 10)` | Type cast without changing bit representation |
| | | | | | |
| 7528 | `0x52a892` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3fc90fdb, 4)` | P-code operation |
| 7529 | `0x52a892` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 7530 | `0x52a892` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 7531 | `0x52a892` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7532 | `0x52a892` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 7533 | `0x52a892` | **MULTIEQUAL** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (ram, 0x8cc824, 4)` | SSA phi-node: merge values from multiple contro... |
| 7534 | `0x52a892` | **MULTIEQUAL** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4)` | SSA phi-node: merge values from multiple contro... |
| 7535 | `0x52a892` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 7536 | `0x52a892` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 7537 | `0x52a892` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 7538 | `0x52a892` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 7539 | `0x52a892` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1)` | SSA phi-node: merge values from multiple contro... |
| 7540 | `0x52a892` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 7541 | `0x52a892` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 7542 | `0x52a892` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 7543 | `0x52a892` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 7544 | `0x52a892` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 7545 | `0x52a892` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 7546 | `0x52a892` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 7547 | `0x52a892` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 7548 | `0x52a892` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 7549 | `0x52a892` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 7550 | `0x52a892` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 7551 | `0x52a892` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 7552 | `0x52a892` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 7553 | `0x52a892` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 7554 | `0x52a892` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 7555 | `0x52a892` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 7556 | `0x52a892` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 7557 | `0x52a892` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 7558 | `0x52a892` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7559 | `0x52a898` | **INT_ADD** | `(unique, 0x100016ee, 4)` | `(unique, 0x6c00, 4), (const, 0x230, 4)` | Integer addition |
| 7560 | `0x52a898` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7561 | `0x52a898` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 7562 | `0x52a898` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100016ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7563 | `0x52a89e` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 7564 | `0x52a89e` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 7565 | `0x52a8aa` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 7566 | `0x52a8ad` | **CBRANCH** | `` | `(ram, 0x52a8b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7567 | `0x52a8af` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 7568 | `0x52a8af` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 7569 | `0x52a8b5` | **BRANCH** | `` | `(ram, 0x52a8d4, 1)` | Unconditional jump to target address |
| | | | | | |
| 7570 | `0x52a8b7` | **INT_ADD** | `(unique, 0x100016f2, 4)` | `(unique, 0x6c00, 4), (const, 0x230, 4)` | Integer addition |
| 7571 | `0x52a8b7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7572 | `0x52a8b7` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 7573 | `0x52a8b7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100016f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7574 | `0x52a8bd` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 7575 | `0x52a8bd` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 7576 | `0x52a8c5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 7577 | `0x52a8cc` | **CBRANCH** | `` | `(ram, 0x52a8d4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7578 | `0x52a8ce` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 7579 | `0x52a8ce` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 7580 | `0x52a8d4` | **INT_ADD** | `(unique, 0x100016f6, 4)` | `(unique, 0x6c00, 4), (const, 0x230, 4)` | Integer addition |
| 7581 | `0x52a8d4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7582 | `0x52a8d4` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 7583 | `0x52a8d4` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 7584 | `0x52a8d4` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 7585 | `0x52a8d4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100016f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7586 | `0x52a8da` | **FLOAT_ABS** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point absolute value |
| | | | | | |
| 7587 | `0x52a8dc` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x8cc46c, 4)` | P-code operation |
| | | | | | |
| 7588 | `0x52a8e2` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c8efa35, 4)` | P-code operation |
| 7589 | `0x52a8e2` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 7590 | `0x52a8e8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 7591 | `0x52a8ef` | **CBRANCH** | `` | `(ram, 0x52a937, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7592 | `0x52a8f1` | **INT_ADD** | `(unique, 0x100016fa, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 7593 | `0x52a8f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7594 | `0x52a8f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100016fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7595 | `0x52a8f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7596 | `0x52a8f6` | **CBRANCH** | `` | `(ram, 0x52a8fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7597 | `0x52a8f8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 7598 | `0x52a8fb` | **BRANCH** | `` | `(ram, 0x52a900, 1)` | Unconditional jump to target address |
| | | | | | |
| 7599 | `0x52a8fd` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 7600 | `0x52a900` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x9a4, 4)` | Integer addition |
| 7601 | `0x52a900` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7602 | `0x52a907` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7603 | `0x52a90d` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x1c,...` | Direct function call |
| 7604 | `0x52a90d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 7605 | `0x52a90d` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 7606 | `0x52a90d` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 7607 | `0x52a90d` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 7608 | `0x52a90d` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 7609 | `0x52a90d` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 7610 | `0x52a90d` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 7611 | `0x52a90d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 7612 | `0x52a90d` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 7613 | `0x52a90d` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 7614 | `0x52a90d` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 7615 | `0x52a90d` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 7616 | `0x52a90d` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 7617 | `0x52a90d` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 7618 | `0x52a90d` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 7619 | `0x52a90d` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 7620 | `0x52a90d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 7621 | `0x52a90d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 7622 | `0x52a90d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 7623 | `0x52a90d` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 7624 | `0x52a90d` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 7625 | `0x52a90d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 7626 | `0x52a90d` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 7627 | `0x52a90d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 7628 | `0x52a90d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 7629 | `0x52a90d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 7630 | `0x52a90d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 7631 | `0x52a90d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7632 | `0x52a917` | **CALL** | `(unique, 0x100016fe, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 7633 | `0x52a917` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1540, 4)` | Indirect effect: value implicitly modified thro... |
| 7634 | `0x52a917` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1540, 4)` | Indirect effect: value implicitly modified thro... |
| 7635 | `0x52a917` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x1540, 4)` | Indirect effect: value implicitly modified thro... |
| 7636 | `0x52a917` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x1540, 4)` | Indirect effect: value implicitly modified thro... |
| 7637 | `0x52a917` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1540, 4)` | Indirect effect: value implicitly modified thro... |
| 7638 | `0x52a917` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1540, 4)` | Indirect effect: value implicitly modified thro... |
| 7639 | `0x52a917` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1540, 4)` | Indirect effect: value implicitly modified thro... |
| 7640 | `0x52a917` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1540, 4)` | Indirect effect: value implicitly modified thro... |
| 7641 | `0x52a917` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x1540, 4)` | Indirect effect: value implicitly modified thro... |
| 7642 | `0x52a917` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1540, 4)` | Indirect effect: value implicitly modified thro... |
| 7643 | `0x52a917` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1540, 4)` | Indirect effect: value implicitly modified thro... |
| 7644 | `0x52a917` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1540, 4)` | Indirect effect: value implicitly modified thro... |
| 7645 | `0x52a917` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1540, 4)` | Indirect effect: value implicitly modified thro... |
| 7646 | `0x52a917` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1540, 4)` | Indirect effect: value implicitly modified thro... |
| 7647 | `0x52a917` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1540, 4)` | Indirect effect: value implicitly modified thro... |
| 7648 | `0x52a917` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1540, 4)` | Indirect effect: value implicitly modified thro... |
| 7649 | `0x52a917` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1540, 4)` | Indirect effect: value implicitly modified thro... |
| 7650 | `0x52a917` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1540, 4)` | Indirect effect: value implicitly modified thro... |
| 7651 | `0x52a917` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1540, 4)` | Indirect effect: value implicitly modified thro... |
| 7652 | `0x52a917` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1540, 4)` | Indirect effect: value implicitly modified thro... |
| 7653 | `0x52a917` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1540, 4)` | Indirect effect: value implicitly modified thro... |
| 7654 | `0x52a917` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1540, 4)` | Indirect effect: value implicitly modified thro... |
| 7655 | `0x52a917` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1540, 4)` | Indirect effect: value implicitly modified thro... |
| 7656 | `0x52a917` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1540, 4)` | Indirect effect: value implicitly modified thro... |
| 7657 | `0x52a917` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1540, 4)` | Indirect effect: value implicitly modified thro... |
| 7658 | `0x52a917` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1540, 4)` | Indirect effect: value implicitly modified thro... |
| 7659 | `0x52a917` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1540, 4)` | Indirect effect: value implicitly modified thro... |
| 7660 | `0x52a917` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1540, 4)` | Indirect effect: value implicitly modified thro... |
| 7661 | `0x52a917` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100016fe, 10)` | Type cast without changing bit representation |
| | | | | | |
| 7662 | `0x52a91c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb6f0fc, 4)` | P-code operation |
| | | | | | |
| 7663 | `0x52a922` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x858ca0, 4)` | P-code operation |
| 7664 | `0x52a922` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 7665 | `0x52a928` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3fc00000, 4)` | P-code operation |
| 7666 | `0x52a928` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 7667 | `0x52a92e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 7668 | `0x52a935` | **CBRANCH** | `` | `(ram, 0x52a93c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7669 | `0x52a937` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7670 | `0x52a937` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 7671 | `0x52a937` | **MULTIEQUAL** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (ram, 0x8cc824, 4)` | SSA phi-node: merge values from multiple contro... |
| 7672 | `0x52a937` | **MULTIEQUAL** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4)` | SSA phi-node: merge values from multiple contro... |
| 7673 | `0x52a937` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 7674 | `0x52a937` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 7675 | `0x52a937` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 7676 | `0x52a937` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 7677 | `0x52a937` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1)` | SSA phi-node: merge values from multiple contro... |
| 7678 | `0x52a937` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 7679 | `0x52a937` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 7680 | `0x52a937` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 7681 | `0x52a937` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 7682 | `0x52a937` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 7683 | `0x52a937` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 7684 | `0x52a937` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 7685 | `0x52a937` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 7686 | `0x52a937` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 7687 | `0x52a937` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 7688 | `0x52a937` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 7689 | `0x52a937` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 7690 | `0x52a937` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 7691 | `0x52a937` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 7692 | `0x52a937` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 7693 | `0x52a937` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 7694 | `0x52a937` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 7695 | `0x52a937` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 7696 | `0x52a937` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 7697 | `0x52a937` | **COPY** | `(unique, 0x10000f06, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7698 | `0x52a93c` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7699 | `0x52a93c` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 7700 | `0x52a93c` | **MULTIEQUAL** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (ram, 0x8cc824, 4)` | SSA phi-node: merge values from multiple contro... |
| 7701 | `0x52a93c` | **MULTIEQUAL** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4)` | SSA phi-node: merge values from multiple contro... |
| 7702 | `0x52a93c` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_10.md)