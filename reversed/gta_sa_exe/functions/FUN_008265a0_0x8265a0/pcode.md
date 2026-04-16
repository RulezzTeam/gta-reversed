# P-code Listing: `FUN_008265a0`

> **Function:** `FUN_008265a0` | **Entry:** `0x8265a0` | **Total ops:** 121

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint * | uint | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8265a5` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x1000004a, 4), (const, 0x3, 4)` | Bitwise AND |
| 1 | `0x8265a5` | **INT_EQUAL** | `(unique, 0x10000013, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2 | `0x8265a5` | **CAST** | `(unique, 0x1000004a, 4)` | `(unique, 0x10000014, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x8265ab` | **CBRANCH** | `` | `(ram, 0x8265c0, 1), (unique, 0x10000013, 1)` | Conditional branch based on boolean condition |
| 4 | `0x8265ab` | **MULTIEQUAL** | `(unique, 0x10000014, 4)` | `(unique, 0x10000046, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x8265ab` | **COPY** | `(unique, 0x10000036, 4)` | `(unique, 0x10000014, 4)` | Direct copy/assignment of a value |
| 6 | `0x8265ab` | **COPY** | `(unique, 0x10000046, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x8265ad` | **LOAD** | `(unique, 0x10000026, 4)` | `(const, 0x1a1, 4), (unique, 0x10000014, 4)` | Load value from memory address |
| 8 | `0x8265ad` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000026, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 9 | `0x8265af` | **INT_ADD** | `(unique, 0x10000052, 4)` | `(unique, 0x1000004e, 4), (const, 0x1, 4)` | Integer addition |
| 10 | `0x8265af` | **CAST** | `(unique, 0x1000004e, 4)` | `(unique, 0x10000014, 4)` | Type cast without changing bit representation |
| 11 | `0x8265af` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000052, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x8265b2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x8265b4` | **CBRANCH** | `` | `(ram, 0x8265f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x8265c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 15 | `0x8265c0` | **MULTIEQUAL** | `(unique, 0x10000042, 4)` | `(unique, 0x10000036, 4), (unique, 0x1000003a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x8265c0` | **COPY** | `(register, 0x4, 4)` | `(unique, 0x10000042, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x8265c7` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x7efefeff, 4)` | Integer addition |
| | | | | | |
| 18 | `0x8265c9` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| | | | | | |
| 19 | `0x8265cc` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 20 | `0x8265ce` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x8265d1` | **INT_AND** | `(unique, 0xad800, 4)` | `(register, 0x0, 4), (const, 0x81010100, 4)` | Bitwise AND |
| 22 | `0x8265d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x8265d6` | **CBRANCH** | `` | `(ram, 0x8265c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 24 | `0x8265d6` | **COPY** | `(unique, 0x1000003a, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x8265d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 26 | `0x8265db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 27 | `0x8265db` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 28 | `0x8265dd` | **CBRANCH** | `` | `(ram, 0x826602, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x8265df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 30 | `0x8265df` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x1000002a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 31 | `0x8265df` | **INT_RIGHT** | `(unique, 0x1000002a, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 32 | `0x8265e1` | **CBRANCH** | `` | `(ram, 0x8265fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x8265e3` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0xff0000, 4)` | Bitwise AND |
| 34 | `0x8265e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x8265e8` | **CBRANCH** | `` | `(ram, 0x8265f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x8265ea` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| 37 | `0x8265ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x8265ef` | **CBRANCH** | `` | `(ram, 0x8265f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 39 | `0x8265ef` | **COPY** | `(unique, 0x1000003e, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x8265f3` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(unique, 0x10000066, 4), (const, 0xffffffff, 4)` | Integer addition |
| 41 | `0x8265f3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x8265f3` | **CAST** | `(unique, 0x10000066, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 43 | `0x8265f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x8265f6` | **BRANCH** | `` | `(ram, 0x826605, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x8265f8` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(unique, 0x1000005e, 4), (const, 0x2, 4)` | Integer addition |
| 46 | `0x8265f8` | **CAST** | `(unique, 0x1000005e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 47 | `0x8265f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x8265fb` | **BRANCH** | `` | `(ram, 0x826605, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0x8265fd` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(unique, 0x10000056, 4), (const, 0x1, 4)` | Integer addition |
| 50 | `0x8265fd` | **CAST** | `(unique, 0x10000056, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 51 | `0x8265fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x826600` | **BRANCH** | `` | `(ram, 0x826605, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0x826609` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x1000006e, 4), (const, 0x3, 4)` | Bitwise AND |
| 54 | `0x826609` | **INT_EQUAL** | `(unique, 0x10000018, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 55 | `0x826609` | **CAST** | `(unique, 0x1000006e, 4)` | `(unique, 0x1000001d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x82660f` | **CBRANCH** | `` | `(ram, 0x82662e, 1), (unique, 0x10000018, 1)` | Conditional branch based on boolean condition |
| 57 | `0x82660f` | **MULTIEQUAL** | `(unique, 0x10000019, 4)` | `(register, 0x1c, 4), (unique, 0x6600, 4), (unique, 0x6600...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x82660f` | **MULTIEQUAL** | `(unique, 0x1000001d, 4)` | `(register, 0x4, 4), (stack, 0x8, 4), (stack, 0x8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x826611` | **LOAD** | `(unique, 0x1000002e, 4)` | `(const, 0x1a1, 4), (unique, 0x1000001d, 4)` | Load value from memory address |
| 60 | `0x826611` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 61 | `0x826611` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000002e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 62 | `0x826613` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(unique, 0x10000072, 4), (const, 0x1, 4)` | Integer addition |
| 63 | `0x826613` | **CAST** | `(unique, 0x10000072, 4)` | `(unique, 0x1000001d, 4)` | Type cast without changing bit representation |
| 64 | `0x826613` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x826616` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x826618` | **CBRANCH** | `` | `(ram, 0x826680, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x82661a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000007a, 4), (unique, 0x17...` | Store value to memory address |
| 68 | `0x82661a` | **CAST** | `(unique, 0x1000007a, 4)` | `(unique, 0x10000019, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x82661c` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(unique, 0x1000007e, 4), (const, 0x1, 4)` | Integer addition |
| 70 | `0x82661c` | **CAST** | `(unique, 0x1000007e, 4)` | `(unique, 0x10000019, 4)` | Type cast without changing bit representation |
| 71 | `0x82661c` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x826629` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 73 | `0x82662b` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x82662e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000001d, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x82662e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000019, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x826633` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 77 | `0x826635` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x7efefeff, 4)` | Integer addition |
| | | | | | |
| 78 | `0x826637` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| | | | | | |
| 79 | `0x82663a` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 80 | `0x82663c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 81 | `0x82663e` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x826641` | **INT_AND** | `(unique, 0xad800, 4)` | `(register, 0x0, 4), (const, 0x81010100, 4)` | Bitwise AND |
| 83 | `0x826641` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 84 | `0x826646` | **CBRANCH** | `` | `(ram, 0x826629, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x826648` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 86 | `0x826648` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 87 | `0x82664a` | **CBRANCH** | `` | `(ram, 0x826680, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x82664c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x9, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 89 | `0x82664c` | **SUBPIECE** | `(register, 0x9, 1)` | `(unique, 0x10000032, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 90 | `0x82664c` | **INT_RIGHT** | `(unique, 0x10000032, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 91 | `0x82664e` | **CBRANCH** | `` | `(ram, 0x826677, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 92 | `0x82664e` | **SUBPIECE** | `(register, 0x8, 2)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 93 | `0x826650` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0xff0000, 4)` | Bitwise AND |
| 94 | `0x826650` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x826656` | **CBRANCH** | `` | `(ram, 0x82666a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x826658` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| 97 | `0x826658` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 98 | `0x82665e` | **CBRANCH** | `` | `(ram, 0x826662, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x826662` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 100 | `0x826664` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x826669` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 102 | `0x82666a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000008e, 4), (register, 0x...` | Store value to memory address |
| 103 | `0x82666a` | **CAST** | `(unique, 0x1000008e, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x82666d` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x826671` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(unique, 0x10000092, 4), (const, 0x2, 4)` | Integer addition |
| 106 | `0x826671` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 107 | `0x826671` | **CAST** | `(unique, 0x10000092, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 108 | `0x826671` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x826676` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 110 | `0x826677` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000008a, 4), (register, 0x...` | Store value to memory address |
| 111 | `0x826677` | **CAST** | `(unique, 0x1000008a, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x82667a` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x82667f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 114 | `0x826680` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000086, 4), (register, 0x...` | Store value to memory address |
| 115 | `0x826680` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 116 | `0x826680` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x826680` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000019, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x826680` | **CAST** | `(unique, 0x10000086, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x826682` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x826687` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_XOR** | Bitwise exclusive OR |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |