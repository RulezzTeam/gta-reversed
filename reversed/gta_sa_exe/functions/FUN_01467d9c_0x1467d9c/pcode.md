# P-code Listing: `FUN_01467d9c`

> **Function:** `FUN_01467d9c` | **Entry:** `0x1467d9c` | **Total ops:** 69

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| uint * | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1467e15` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x10000023, 4), (const, 0x3, 4)` | Bitwise AND |
| 1 | `0x1467e15` | **INT_NOTEQUAL** | `(unique, 0x1000000e, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x1467e15` | **CAST** | `(unique, 0x10000023, 4)` | `(unique, 0x10000013, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x1467e1b` | **CBRANCH** | `` | `(ram, 0x1467e3a, 1), (unique, 0x1000000e, 1)` | Conditional branch based on boolean condition |
| 4 | `0x1467e1b` | **MULTIEQUAL** | `(unique, 0x1000000f, 4)` | `(unique, 0x1000001f, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x1467e1b` | **MULTIEQUAL** | `(unique, 0x10000013, 4)` | `(stack, 0x8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x1467e1b` | **COPY** | `(unique, 0x1000001f, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x1467e1d` | **LOAD** | `(unique, 0x10000017, 4)` | `(const, 0x1a1, 4), (unique, 0x10000013, 4)` | Load value from memory address |
| 8 | `0x1467e1d` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x1467e1d` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000017, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 10 | `0x1467e1f` | **INT_ADD** | `(unique, 0x1000002b, 4)` | `(unique, 0x10000027, 4), (const, 0x1, 4)` | Integer addition |
| 11 | `0x1467e1f` | **CAST** | `(unique, 0x10000027, 4)` | `(unique, 0x10000013, 4)` | Type cast without changing bit representation |
| 12 | `0x1467e1f` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000002b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x1467e22` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x1467e24` | **CBRANCH** | `` | `(ram, 0x1467e8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x1467e26` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000002f, 4), (unique, 0x17...` | Store value to memory address |
| 16 | `0x1467e26` | **CAST** | `(unique, 0x1000002f, 4)` | `(unique, 0x1000000f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x1467e28` | **INT_ADD** | `(unique, 0x10000037, 4)` | `(unique, 0x10000033, 4), (const, 0x1, 4)` | Integer addition |
| 18 | `0x1467e28` | **CAST** | `(unique, 0x10000033, 4)` | `(unique, 0x1000000f, 4)` | Type cast without changing bit representation |
| 19 | `0x1467e28` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000037, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x1467e35` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 21 | `0x1467e37` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x1467e3a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000013, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x1467e3a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000000f, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x1467e3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x1467e41` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x7efefeff, 4)` | Integer addition |
| | | | | | |
| 26 | `0x1467e43` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| | | | | | |
| 27 | `0x1467e46` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 28 | `0x1467e48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 29 | `0x1467e4a` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x1467e4d` | **INT_AND** | `(unique, 0xad800, 4)` | `(register, 0x0, 4), (const, 0x81010100, 4)` | Bitwise AND |
| 31 | `0x1467e4d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x1467e52` | **CBRANCH** | `` | `(ram, 0x1467e35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x1467e54` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 34 | `0x1467e54` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 35 | `0x1467e56` | **CBRANCH** | `` | `(ram, 0x1467e8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x1467e58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x9, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 37 | `0x1467e58` | **SUBPIECE** | `(register, 0x9, 1)` | `(unique, 0x1000001b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 38 | `0x1467e58` | **INT_RIGHT** | `(unique, 0x1000001b, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 39 | `0x1467e5a` | **CBRANCH** | `` | `(ram, 0x1467e83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 40 | `0x1467e5a` | **SUBPIECE** | `(register, 0x8, 2)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 41 | `0x1467e5c` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0xff0000, 4)` | Bitwise AND |
| 42 | `0x1467e5c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x1467e62` | **CBRANCH** | `` | `(ram, 0x1467e76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x1467e64` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| 45 | `0x1467e64` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x1467e6a` | **CBRANCH** | `` | `(ram, 0x1467e6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x1467e6e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 48 | `0x1467e70` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x1467e75` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 50 | `0x1467e76` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000043, 4), (register, 0x...` | Store value to memory address |
| 51 | `0x1467e76` | **CAST** | `(unique, 0x10000043, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x1467e79` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x1467e7d` | **INT_ADD** | `(unique, 0x1000004b, 4)` | `(unique, 0x10000047, 4), (const, 0x2, 4)` | Integer addition |
| 54 | `0x1467e7d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 55 | `0x1467e7d` | **CAST** | `(unique, 0x10000047, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 56 | `0x1467e7d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x1467e82` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 58 | `0x1467e83` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000003f, 4), (register, 0x...` | Store value to memory address |
| 59 | `0x1467e83` | **CAST** | `(unique, 0x1000003f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x1467e86` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x1467e8b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 62 | `0x1467e8c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000003b, 4), (register, 0x...` | Store value to memory address |
| 63 | `0x1467e8c` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 64 | `0x1467e8c` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x1467e8c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000000f, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x1467e8c` | **CAST** | `(unique, 0x1000003b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x1467e8e` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x1467e93` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |