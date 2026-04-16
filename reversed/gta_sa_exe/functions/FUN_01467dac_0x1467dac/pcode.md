# P-code Listing: `FUN_01467dac`

> **Function:** `FUN_01467dac` | **Entry:** `0x1467dac` | **Total ops:** 121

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
| 0 | `0x1467db1` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x1000004a, 4), (const, 0x3, 4)` | Bitwise AND |
| 1 | `0x1467db1` | **INT_EQUAL** | `(unique, 0x10000013, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2 | `0x1467db1` | **CAST** | `(unique, 0x1000004a, 4)` | `(unique, 0x10000014, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x1467db7` | **CBRANCH** | `` | `(ram, 0x1467dcc, 1), (unique, 0x10000013, 1)` | Conditional branch based on boolean condition |
| 4 | `0x1467db7` | **MULTIEQUAL** | `(unique, 0x10000014, 4)` | `(unique, 0x10000046, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x1467db7` | **COPY** | `(unique, 0x10000036, 4)` | `(unique, 0x10000014, 4)` | Direct copy/assignment of a value |
| 6 | `0x1467db7` | **COPY** | `(unique, 0x10000046, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x1467db9` | **LOAD** | `(unique, 0x10000026, 4)` | `(const, 0x1a1, 4), (unique, 0x10000014, 4)` | Load value from memory address |
| 8 | `0x1467db9` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000026, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 9 | `0x1467dbb` | **INT_ADD** | `(unique, 0x10000052, 4)` | `(unique, 0x1000004e, 4), (const, 0x1, 4)` | Integer addition |
| 10 | `0x1467dbb` | **CAST** | `(unique, 0x1000004e, 4)` | `(unique, 0x10000014, 4)` | Type cast without changing bit representation |
| 11 | `0x1467dbb` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000052, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x1467dbe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x1467dc0` | **CBRANCH** | `` | `(ram, 0x1467dff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x1467dcc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 15 | `0x1467dcc` | **MULTIEQUAL** | `(unique, 0x10000042, 4)` | `(unique, 0x10000036, 4), (unique, 0x1000003a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x1467dcc` | **COPY** | `(register, 0x4, 4)` | `(unique, 0x10000042, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x1467dd3` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x7efefeff, 4)` | Integer addition |
| | | | | | |
| 18 | `0x1467dd5` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| | | | | | |
| 19 | `0x1467dd8` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 20 | `0x1467dda` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x1467ddd` | **INT_AND** | `(unique, 0xad800, 4)` | `(register, 0x0, 4), (const, 0x81010100, 4)` | Bitwise AND |
| 22 | `0x1467ddd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x1467de2` | **CBRANCH** | `` | `(ram, 0x1467dcc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 24 | `0x1467de2` | **COPY** | `(unique, 0x1000003a, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x1467de4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 26 | `0x1467de7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 27 | `0x1467de7` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 28 | `0x1467de9` | **CBRANCH** | `` | `(ram, 0x1467e0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x1467deb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 30 | `0x1467deb` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x1000002a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 31 | `0x1467deb` | **INT_RIGHT** | `(unique, 0x1000002a, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 32 | `0x1467ded` | **CBRANCH** | `` | `(ram, 0x1467e09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x1467def` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0xff0000, 4)` | Bitwise AND |
| 34 | `0x1467def` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x1467df4` | **CBRANCH** | `` | `(ram, 0x1467e04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x1467df6` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| 37 | `0x1467df6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x1467dfb` | **CBRANCH** | `` | `(ram, 0x1467dff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 39 | `0x1467dfb` | **COPY** | `(unique, 0x1000003e, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x1467dff` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(unique, 0x10000066, 4), (const, 0xffffffff, 4)` | Integer addition |
| 41 | `0x1467dff` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x1467dff` | **CAST** | `(unique, 0x10000066, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 43 | `0x1467dff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x1467e02` | **BRANCH** | `` | `(ram, 0x1467e11, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x1467e04` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(unique, 0x1000005e, 4), (const, 0x2, 4)` | Integer addition |
| 46 | `0x1467e04` | **CAST** | `(unique, 0x1000005e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 47 | `0x1467e04` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x1467e07` | **BRANCH** | `` | `(ram, 0x1467e11, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0x1467e09` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(unique, 0x10000056, 4), (const, 0x1, 4)` | Integer addition |
| 50 | `0x1467e09` | **CAST** | `(unique, 0x10000056, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 51 | `0x1467e09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x1467e0c` | **BRANCH** | `` | `(ram, 0x1467e11, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0x1467e15` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x1000006e, 4), (const, 0x3, 4)` | Bitwise AND |
| 54 | `0x1467e15` | **INT_EQUAL** | `(unique, 0x10000018, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 55 | `0x1467e15` | **CAST** | `(unique, 0x1000006e, 4)` | `(unique, 0x1000001d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x1467e1b` | **CBRANCH** | `` | `(ram, 0x1467e3a, 1), (unique, 0x10000018, 1)` | Conditional branch based on boolean condition |
| 57 | `0x1467e1b` | **MULTIEQUAL** | `(unique, 0x10000019, 4)` | `(register, 0x1c, 4), (unique, 0x6600, 4), (unique, 0x6600...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x1467e1b` | **MULTIEQUAL** | `(unique, 0x1000001d, 4)` | `(register, 0x4, 4), (stack, 0x8, 4), (stack, 0x8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x1467e1d` | **LOAD** | `(unique, 0x1000002e, 4)` | `(const, 0x1a1, 4), (unique, 0x1000001d, 4)` | Load value from memory address |
| 60 | `0x1467e1d` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 61 | `0x1467e1d` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000002e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 62 | `0x1467e1f` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(unique, 0x10000072, 4), (const, 0x1, 4)` | Integer addition |
| 63 | `0x1467e1f` | **CAST** | `(unique, 0x10000072, 4)` | `(unique, 0x1000001d, 4)` | Type cast without changing bit representation |
| 64 | `0x1467e1f` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x1467e22` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x1467e24` | **CBRANCH** | `` | `(ram, 0x1467e8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x1467e26` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000007a, 4), (unique, 0x17...` | Store value to memory address |
| 68 | `0x1467e26` | **CAST** | `(unique, 0x1000007a, 4)` | `(unique, 0x10000019, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x1467e28` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(unique, 0x1000007e, 4), (const, 0x1, 4)` | Integer addition |
| 70 | `0x1467e28` | **CAST** | `(unique, 0x1000007e, 4)` | `(unique, 0x10000019, 4)` | Type cast without changing bit representation |
| 71 | `0x1467e28` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x1467e35` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 73 | `0x1467e37` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x1467e3a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000001d, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x1467e3a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000019, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x1467e3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 77 | `0x1467e41` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x7efefeff, 4)` | Integer addition |
| | | | | | |
| 78 | `0x1467e43` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| | | | | | |
| 79 | `0x1467e46` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 80 | `0x1467e48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 81 | `0x1467e4a` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x1467e4d` | **INT_AND** | `(unique, 0xad800, 4)` | `(register, 0x0, 4), (const, 0x81010100, 4)` | Bitwise AND |
| 83 | `0x1467e4d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 84 | `0x1467e52` | **CBRANCH** | `` | `(ram, 0x1467e35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x1467e54` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 86 | `0x1467e54` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 87 | `0x1467e56` | **CBRANCH** | `` | `(ram, 0x1467e8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x1467e58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x9, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 89 | `0x1467e58` | **SUBPIECE** | `(register, 0x9, 1)` | `(unique, 0x10000032, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 90 | `0x1467e58` | **INT_RIGHT** | `(unique, 0x10000032, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 91 | `0x1467e5a` | **CBRANCH** | `` | `(ram, 0x1467e83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 92 | `0x1467e5a` | **SUBPIECE** | `(register, 0x8, 2)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 93 | `0x1467e5c` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0xff0000, 4)` | Bitwise AND |
| 94 | `0x1467e5c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x1467e62` | **CBRANCH** | `` | `(ram, 0x1467e76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x1467e64` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| 97 | `0x1467e64` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 98 | `0x1467e6a` | **CBRANCH** | `` | `(ram, 0x1467e6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x1467e6e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 100 | `0x1467e70` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x1467e75` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 102 | `0x1467e76` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000008e, 4), (register, 0x...` | Store value to memory address |
| 103 | `0x1467e76` | **CAST** | `(unique, 0x1000008e, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x1467e79` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x1467e7d` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(unique, 0x10000092, 4), (const, 0x2, 4)` | Integer addition |
| 106 | `0x1467e7d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 107 | `0x1467e7d` | **CAST** | `(unique, 0x10000092, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 108 | `0x1467e7d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x1467e82` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 110 | `0x1467e83` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000008a, 4), (register, 0x...` | Store value to memory address |
| 111 | `0x1467e83` | **CAST** | `(unique, 0x1000008a, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x1467e86` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x1467e8b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 114 | `0x1467e8c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000086, 4), (register, 0x...` | Store value to memory address |
| 115 | `0x1467e8c` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 116 | `0x1467e8c` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x1467e8c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000019, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x1467e8c` | **CAST** | `(unique, 0x10000086, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x1467e8e` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x1467e93` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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