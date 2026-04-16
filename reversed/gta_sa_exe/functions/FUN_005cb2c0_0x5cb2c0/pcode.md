# P-code Listing: `FUN_005cb2c0`

> **Function:** `FUN_005cb2c0` | **Entry:** `0x5cb2c0` | **Total ops:** 349

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| byte * | byte | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5cb2c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1 | `0x5cb2c3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x65, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x5cb2c9` | **INT_ADD** | `(unique, 0x100001d5, 4)` | `(unique, 0x17200, 4), (const, 0xd, 4)` | Integer addition |
| 3 | `0x5cb2c9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x5cb2c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x5cb2cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x5cb2d1` | **LOAD** | `(unique, 0x100001d9, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x5cb2d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x5cb2d1` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5cb2d4` | **LOAD** | `(unique, 0x100001dd, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 10 | `0x5cb2d4` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x5cb2d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x5cb2d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x5cb2dd` | **CBRANCH** | `` | `(ram, 0x5cb2f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x5cb2df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x5cb2e1` | **INT_ADD** | `(unique, 0x100001e1, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 16 | `0x5cb2e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3e, 4)` | Store value to memory address |
| 17 | `0x5cb2e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5cb2e8` | **LOAD** | `(unique, 0x100001e5, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 19 | `0x5cb2e8` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x5cb2eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 21 | `0x5cb2eb` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 22 | `0x5cb2f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x5cb2f2` | **CBRANCH** | `` | `(ram, 0x5cb30e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x5cb2f5` | **LOAD** | `(unique, 0x100001e9, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x5cb2f5` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 26 | `0x5cb2f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x5cb2f5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x5cb2fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 29 | `0x5cb2fb` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 30 | `0x5cb2fd` | **CBRANCH** | `` | `(ram, 0x5cb521, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x5cb303` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x5cb303` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x5cb306` | **LOAD** | `(unique, 0x100001ed, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 34 | `0x5cb306` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x5cb30e` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x5cb30e` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x5cb310` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 38 | `0x5cb310` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x10000114, 4), (const, 0x100, 4)` | Integer multiplication |
| 39 | `0x5cb310` | **INT_ZEXT** | `(unique, 0x10000114, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 40 | `0x5cb312` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 41 | `0x5cb313` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x5cb314` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x5cb31a` | **CBRANCH** | `` | `(ram, 0x5cb336, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x5cb31d` | **LOAD** | `(unique, 0x100001f1, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x5cb31d` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 46 | `0x5cb31d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x5cb31d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x5cb323` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 49 | `0x5cb323` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 50 | `0x5cb325` | **CBRANCH** | `` | `(ram, 0x5cb521, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x5cb32b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x5cb32b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x5cb32e` | **LOAD** | `(unique, 0x100001f5, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 54 | `0x5cb32e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x5cb336` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 56 | `0x5cb336` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 57 | `0x5cb336` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x5cb336` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x5cb33d` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 60 | `0x5cb33f` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 61 | `0x5cb340` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x5cb341` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x5cb347` | **CBRANCH** | `` | `(ram, 0x5cb363, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x5cb34a` | **LOAD** | `(unique, 0x100001f9, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x5cb34a` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 66 | `0x5cb34a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 67 | `0x5cb34a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x5cb350` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 69 | `0x5cb350` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 70 | `0x5cb352` | **CBRANCH** | `` | `(ram, 0x5cb521, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x5cb358` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x5cb358` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x5cb35b` | **LOAD** | `(unique, 0x100001fd, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 74 | `0x5cb35b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x5cb363` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 76 | `0x5cb363` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 77 | `0x5cb363` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x5cb363` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x5cb366` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 80 | `0x5cb368` | **INT_ADD** | `(unique, 0x10000201, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 81 | `0x5cb368` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x67, 4)` | Store value to memory address |
| 82 | `0x5cb368` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000201, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x5cb36f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 84 | `0x5cb371` | **INT_ADD** | `(unique, 0x10000205, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 85 | `0x5cb371` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 86 | `0x5cb371` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000205, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x5cb374` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 88 | `0x5cb378` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 89 | `0x5cb37e` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x5cb37f` | **INT_ADD** | `(unique, 0x10000209, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 91 | `0x5cb37f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x5cb37f` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 93 | `0x5cb37f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000209, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x5cb38a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000118, 4), (const, 0x6, 4)` | Integer addition |
| 95 | `0x5cb38a` | **INT_MULT** | `(unique, 0x10000118, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 96 | `0x5cb391` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (unique, 0x7100, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 97 | `0x5cb393` | **CBRANCH** | `` | `(ram, 0x5cb39f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x5cb398` | **INT_EQUAL** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 99 | `0x5cb398` | **CBRANCH** | `` | `(ram, 0x5cb39f, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x5cb39d` | **INT_LESS** | `(unique, 0x18c00, 1)` | `(const, 0x4, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 101 | `0x5cb39d` | **CBRANCH** | `` | `(ram, 0x5cb3b4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x5cb39f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 103 | `0x5cb3a1` | **INT_ADD** | `(unique, 0x1000020d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 104 | `0x5cb3a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xb, 4)` | Store value to memory address |
| 105 | `0x5cb3a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x5cb3a8` | **LOAD** | `(unique, 0x10000211, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 107 | `0x5cb3a8` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000211, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x5cb3ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 109 | `0x5cb3ab` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 110 | `0x5cb3b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 111 | `0x5cb3b6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x49, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x5cb3bc` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x5cb3c4` | **INT_NOTEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 114 | `0x5cb3c4` | **CBRANCH** | `` | `(ram, 0x5cb4c8, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x5cb3ca` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x4a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x5cb3d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 117 | `0x5cb3d4` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x5cb3d4` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x5cb3d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x6800, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x5cb3d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 121 | `0x5cb3d6` | **CBRANCH** | `` | `(ram, 0x5cb3f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x5cb3d9` | **LOAD** | `(unique, 0x10000215, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x5cb3d9` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 124 | `0x5cb3d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 125 | `0x5cb3d9` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000215, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x5cb3df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 127 | `0x5cb3df` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 128 | `0x5cb3e1` | **CBRANCH** | `` | `(ram, 0x5cb521, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x5cb3e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x5cb3e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x5cb3ea` | **LOAD** | `(unique, 0x10000219, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 132 | `0x5cb3ea` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000219, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x5cb3f2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 134 | `0x5cb3f2` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 135 | `0x5cb3f2` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x5cb3f2` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 137 | `0x5cb3f5` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 138 | `0x5cb3f6` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x5cb3f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 140 | `0x5cb3fd` | **CBRANCH** | `` | `(ram, 0x5cb419, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x5cb400` | **LOAD** | `(unique, 0x1000021d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x5cb400` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 143 | `0x5cb400` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 144 | `0x5cb400` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000021d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x5cb406` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 146 | `0x5cb406` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 147 | `0x5cb408` | **CBRANCH** | `` | `(ram, 0x5cb521, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x5cb40e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x5cb40e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x5cb411` | **LOAD** | `(unique, 0x10000221, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 151 | `0x5cb411` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000221, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x5cb419` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x5cb419` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x5cb419` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x5cb419` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x5cb41c` | **LOAD** | `(unique, 0x10000225, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 157 | `0x5cb41c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x31, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 158 | `0x5cb41c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000225, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x5cb422` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 160 | `0x5cb427` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 161 | `0x5cb427` | **INT_ZEXT** | `(register, 0x14, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 162 | `0x5cb42a` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 163 | `0x5cb42b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x5cb42f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 165 | `0x5cb42f` | **CBRANCH** | `` | `(ram, 0x5cb444, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x5cb431` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x5cb431` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 168 | `0x5cb435` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 169 | `0x5cb435` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 170 | `0x5cb437` | **CBRANCH** | `` | `(ram, 0x5cb45e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x5cb439` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x5cb439` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x5cb43c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 174 | `0x5cb43d` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 175 | `0x5cb442` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 176 | `0x5cb442` | **CBRANCH** | `` | `(ram, 0x5cb431, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x5cb444` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 178 | `0x5cb444` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 179 | `0x5cb44a` | **INT_ADD** | `(unique, 0x10000229, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 180 | `0x5cb44a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x5, 4)` | Store value to memory address |
| 181 | `0x5cb44a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000229, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x5cb451` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 183 | `0x5cb453` | **INT_ADD** | `(unique, 0x1000022d, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 184 | `0x5cb453` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 185 | `0x5cb453` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x5cb456` | **LOAD** | `(unique, 0x10000231, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 187 | `0x5cb456` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000231, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x5cb459` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 189 | `0x5cb459` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 190 | `0x5cb45e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 191 | `0x5cb462` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff0, 4), (uniqu...` | Store value to memory address |
| 192 | `0x5cb462` | **CAST** | `(unique, 0x10000235, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x5cb46a` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000239, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 194 | `0x5cb46a` | **CAST** | `(unique, 0x10000239, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x5cb470` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 196 | `0x5cb470` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 197 | `0x5cb473` | **INT_AND** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 198 | `0x5cb476` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x14, 4)` | Store value to memory address |
| 199 | `0x5cb476` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 200 | `0x5cb479` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 201 | `0x5cb47b` | **INT_ADD** | `(unique, 0x1000023d, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 202 | `0x5cb47b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000023d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x5cb47e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 204 | `0x5cb480` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x5cb480` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 206 | `0x5cb483` | **INT_ADD** | `(unique, 0x10000241, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 207 | `0x5cb483` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 208 | `0x5cb483` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000241, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x5cb486` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x5cb486` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 211 | `0x5cb489` | **INT_ADD** | `(unique, 0x10000245, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 212 | `0x5cb489` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 213 | `0x5cb489` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000245, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x5cb48c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 215 | `0x5cb48e` | **INT_ADD** | `(unique, 0x10000249, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 216 | `0x5cb48e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x68, 4)` | Store value to memory address |
| 217 | `0x5cb48e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000249, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x5cb495` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 219 | `0x5cb49a` | **INT_ADD** | `(unique, 0x1000024d, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 220 | `0x5cb49a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x5cb49a` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 222 | `0x5cb49a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x5cb4b4` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 224 | `0x5cb4b5` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 225 | `0x5cb4c2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x10000251, 4)` | Signed integer less-than (<) |
| 226 | `0x5cb4c2` | **CBRANCH** | `` | `(ram, 0x5cb3d4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 227 | `0x5cb4c2` | **CAST** | `(unique, 0x10000251, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x5cb4c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 229 | `0x5cb4c8` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x5cb4c8` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 231 | `0x5cb4ca` | **CBRANCH** | `` | `(ram, 0x5cb4e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x5cb4cd` | **LOAD** | `(unique, 0x10000255, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 233 | `0x5cb4cd` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 234 | `0x5cb4cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 235 | `0x5cb4cd` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000255, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x5cb4d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 237 | `0x5cb4d3` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 238 | `0x5cb4d5` | **CBRANCH** | `` | `(ram, 0x5cb521, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 239 | `0x5cb4d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 240 | `0x5cb4d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 241 | `0x5cb4da` | **LOAD** | `(unique, 0x10000259, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 242 | `0x5cb4da` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000259, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x5cb4e2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 244 | `0x5cb4e2` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 245 | `0x5cb4e2` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x5cb4e2` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 247 | `0x5cb4e5` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 248 | `0x5cb4e6` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 249 | `0x5cb4e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 250 | `0x5cb4e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 251 | `0x5cb4e9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x5b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 252 | `0x5cb4ef` | **CBRANCH** | `` | `(ram, 0x5cb507, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 253 | `0x5cb4f2` | **LOAD** | `(unique, 0x1000025d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 254 | `0x5cb4f2` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 255 | `0x5cb4f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 256 | `0x5cb4f2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000025d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x5cb4f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 258 | `0x5cb4f8` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 259 | `0x5cb4fa` | **CBRANCH** | `` | `(ram, 0x5cb521, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x5cb4fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 261 | `0x5cb4fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 262 | `0x5cb4ff` | **LOAD** | `(unique, 0x10000261, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 263 | `0x5cb4ff` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000261, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x5cb507` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 265 | `0x5cb507` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 266 | `0x5cb507` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x5cb507` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 268 | `0x5cb50a` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 269 | `0x5cb50b` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 270 | `0x5cb50c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 271 | `0x5cb50e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 272 | `0x5cb50e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x5c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 273 | `0x5cb514` | **CBRANCH** | `` | `(ram, 0x5cb535, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x5cb517` | **LOAD** | `(unique, 0x10000265, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 275 | `0x5cb517` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 276 | `0x5cb517` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 277 | `0x5cb517` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000265, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x5cb51d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 279 | `0x5cb51d` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 280 | `0x5cb51f` | **CBRANCH** | `` | `(ram, 0x5cb52a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 281 | `0x5cb521` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 282 | `0x5cb523` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 283 | `0x5cb529` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 284 | `0x5cb52a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 285 | `0x5cb52a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 286 | `0x5cb52d` | **LOAD** | `(unique, 0x10000269, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 287 | `0x5cb52d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000269, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x5cb535` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 289 | `0x5cb535` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 290 | `0x5cb535` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x5cb535` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 292 | `0x5cb538` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 293 | `0x5cb538` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x5b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 294 | `0x5cb540` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 295 | `0x5cb543` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 296 | `0x5cb543` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x5e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 297 | `0x5cb549` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 298 | `0x5cb54b` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000026d, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 299 | `0x5cb54b` | **CAST** | `(unique, 0x1000026d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x5cb54e` | **INT_ADD** | `(unique, 0x10000271, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 301 | `0x5cb54e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000271, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x5cb554` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 303 | `0x5cb554` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x5d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 304 | `0x5cb55a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 305 | `0x5cb55c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 306 | `0x5cb55c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x5c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 307 | `0x5cb562` | **INT_ADD** | `(unique, 0x10000275, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 308 | `0x5cb562` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 309 | `0x5cb562` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000275, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x5cb565` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 311 | `0x5cb565` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x5d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 312 | `0x5cb56b` | **INT_ADD** | `(unique, 0x10000279, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 313 | `0x5cb56b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 314 | `0x5cb56b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000279, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x5cb56e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 316 | `0x5cb56e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x5e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 317 | `0x5cb574` | **INT_ADD** | `(unique, 0x1000027d, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 318 | `0x5cb574` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 319 | `0x5cb574` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x5cb577` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 321 | `0x5cb579` | **INT_ADD** | `(unique, 0x10000281, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 322 | `0x5cb579` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x69, 4)` | Store value to memory address |
| 323 | `0x5cb579` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000281, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x5cb580` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 325 | `0x5cb585` | **INT_ADD** | `(unique, 0x10000285, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 326 | `0x5cb585` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 327 | `0x5cb585` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 328 | `0x5cb585` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000285, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x5cb588` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 330 | `0x5cb588` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x65, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 331 | `0x5cb591` | **INT_ADD** | `(unique, 0x10000289, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 332 | `0x5cb591` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 333 | `0x5cb591` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000289, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x5cb598` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 335 | `0x5cb598` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 336 | `0x5cb59b` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 337 | `0x5cb59c` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 338 | `0x5cb59d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 339 | `0x5cb59d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 340 | `0x5cb5a0` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 341 | `0x5cb5a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0xc, 4)` | Store value to memory address |
| | | | | | |
| 342 | `0x5cb5a3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x14, 4)` | Store value to memory address |
| 343 | `0x5cb5a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 344 | `0x5cb5a8` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100001d1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 345 | `0x5cb5a8` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 346 | `0x5cb5a8` | **INT_RIGHT** | `(unique, 0x100001d1, 4)` | `(unique, 0x1000028d, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 347 | `0x5cb5a8` | **CAST** | `(unique, 0x1000028d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x5cb5ae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |