# P-code Listing: `__read`

> **Function:** `__read` | **Entry:** `0x146ded0` | **Total ops:** 344

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x24548b36, 4)` | — | — | Yes |
| `?` | `(const, 0x7240774, 4)` | — | — | Yes |
| `__dosmaperr` | `0x146e6a1` | — | [method.md](../dosmaperr_0x146e6a1/method.md) | No |
| `__lseek` | `0x146b740` | — | [method.md](../lseek_0x146b740/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char * | char | — |
| void * | void | — |
| ulong | ulong | — |
| byte | byte | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146dedb` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x1000010f, 4), (ram, 0x427c44, 4)` | Unsigned integer less-than (<) |
| 1 | `0x146dedb` | **CAST** | `(unique, 0x1000010f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x146dee2` | **CBRANCH** | `` | `(ram, 0x146e0a5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x146deea` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 4 | `0x146deed` | **PTRSUB** | `(unique, 0x100000cd, 4)` | `(const, 0x0, 4), (const, 0x427c60, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x146deed` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000cd, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x146def4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x146def6` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 8 | `0x146def9` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 9 | `0x146defc` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 10 | `0x146defe` | **INT_ADD** | `(unique, 0x10000113, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 11 | `0x146defe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x146defe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000113, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x146df01` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 14 | `0x146df01` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x146df04` | **CBRANCH** | `` | `(ram, 0x146e0a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x146df0a` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x146df0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x146df17` | **CBRANCH** | `` | `(ram, 0x146df7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x146df19` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 20 | `0x146df19` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x146df1c` | **CBRANCH** | `` | `(ram, 0x146df7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x146df1e` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x48, 1)` | Bitwise AND |
| 23 | `0x146df1e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x146df21` | **CBRANCH** | `` | `(ram, 0x146df45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 25 | `0x146df21` | **COPY** | `(unique, 0x100000eb, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x146df23` | **INT_ADD** | `(unique, 0x10000117, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer addition |
| 27 | `0x146df23` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x146df23` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xa, 1)` | Integer inequality comparison (!=) |
| 29 | `0x146df23` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000117, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x146df27` | **CBRANCH** | `` | `(ram, 0x146df45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x146df29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 32 | `0x146df2b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer addition |
| 33 | `0x146df2b` | **INT_ADD** | `(unique, 0x1000011b, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 34 | `0x146df2b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 35 | `0x146df2b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000011b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x146df2f` | **INT_SUB** | `(unique, 0xa300, 4)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 37 | `0x146df32` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000011f, 4), (unique, 0x17...` | Store value to memory address |
| 38 | `0x146df32` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x146df32` | **INDIRECT** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x146df32` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x146df32` | **CAST** | `(unique, 0x1000011f, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x146df34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0x146df36` | **INT_ADD** | `(unique, 0x10000127, 4)` | `(unique, 0x10000123, 4), (const, 0x1, 4)` | Integer addition |
| 44 | `0x146df36` | **CAST** | `(unique, 0x10000123, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 45 | `0x146df36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000127, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x146df39` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x146df40` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer addition |
| 48 | `0x146df40` | **INT_ADD** | `(unique, 0x1000012b, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 49 | `0x146df40` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0xa, 1)` | Store value to memory address |
| 50 | `0x146df40` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x146df40` | **INDIRECT** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x146df40` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x146df40` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000012b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x146df45` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100000eb, 4), (unique, 0x100000eb, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x146df45` | **MULTIEQUAL** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (ram, 0x4276b0, 4), (ram, 0x4276b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x146df45` | **MULTIEQUAL** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (ram, 0x4276b4, 4), (ram, 0x4276b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x146df45` | **MULTIEQUAL** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (ram, 0x427c44, 4), (ram, 0x427c44, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x146df45` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x146df45` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x146df47` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x146df4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 62 | `0x146df51` | **INT_ADD** | `(unique, 0x1000012f, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| 63 | `0x146df51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 64 | `0x146df51` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x146df54` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x24548b36, 4), (unique, 0x17200, 4), (register, ...` | Indirect (virtual/computed) function call |
| 66 | `0x146df54` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x146df54` | **INDIRECT** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x146df54` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x146df54` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x146df54` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x146df54` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x146df5a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x146df5c` | **CBRANCH** | `` | `(ram, 0x146df8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x146df5e` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x7240774, 4)` | Indirect (virtual/computed) function call |
| 75 | `0x146df5e` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x146df5e` | **INDIRECT** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x146df5e` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x146df5e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x146df67` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x146df69` | **CBRANCH** | `` | `(ram, 0x146df76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x146df76` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x6d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x146df79` | **CBRANCH** | `` | `(ram, 0x146df82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x146df83` | **CALL** | `` | `(ram, 0x146e6a1, 8), (register, 0x0, 4)` | Direct function call |
| 84 | `0x146df83` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x146df83` | **INDIRECT** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x146df83` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x146df83` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x146df91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 89 | `0x146df93` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x10000133, 4), (stack, 0xffffffffffffffec, 4)` | Integer addition |
| 90 | `0x146df93` | **CAST** | `(unique, 0x10000133, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x146df96` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 92 | `0x146df96` | **INT_ADD** | `(unique, 0x10000137, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 93 | `0x146df96` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 94 | `0x146df96` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 95 | `0x146df96` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 96 | `0x146df96` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000137, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x146df9b` | **CBRANCH** | `` | `(ram, 0x146e0a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x146dfa1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 99 | `0x146dfa3` | **CBRANCH** | `` | `(ram, 0x146dfb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x146dfa5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000013b, 4)` | Load value from memory address |
| 101 | `0x146dfa5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xa, 1)` | Integer inequality comparison (!=) |
| 102 | `0x146dfa5` | **CAST** | `(unique, 0x1000013b, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x146dfa8` | **CBRANCH** | `` | `(ram, 0x146dfb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x146dfac` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 105 | `0x146dfac` | **INT_ADD** | `(unique, 0x10000143, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 106 | `0x146dfac` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000143, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x146dfb0` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 108 | `0x146dfb0` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x4, 1)` | Bitwise OR |
| 109 | `0x146dfb0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 110 | `0x146dfb0` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x146dfb0` | **INDIRECT** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x146dfb0` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x146dfb3` | **BRANCH** | `` | `(ram, 0x146dfbe, 1)` | Unconditional jump to target address |
| | | | | | |
| 114 | `0x146dfb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 115 | `0x146dfb7` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 116 | `0x146dfb7` | **INT_ADD** | `(unique, 0x1000013f, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 117 | `0x146dfb7` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000013f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x146dfbb` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 119 | `0x146dfbb` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfb, 1)` | Bitwise AND |
| 120 | `0x146dfbb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 121 | `0x146dfbb` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x146dfbb` | **INDIRECT** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x146dfbb` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x146dfbe` | **MULTIEQUAL** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (ram, 0x4276b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x146dfbe` | **MULTIEQUAL** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (ram, 0x4276b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x146dfbe` | **MULTIEQUAL** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (ram, 0x427c44, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 127 | `0x146dfc4` | **INT_ADD** | `(unique, 0x1000014b, 4)` | `(unique, 0xa300, 4), (unique, 0x10000147, 4)` | Integer addition |
| 128 | `0x146dfc4` | **CAST** | `(unique, 0x10000147, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 129 | `0x146dfc4` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000014b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x146dfc6` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x8, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 131 | `0x146dfc8` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x146dfce` | **CBRANCH** | `` | `(ram, 0x146e09a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 133 | `0x146dfce` | **COPY** | `(unique, 0x100000f3, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x146dfd4` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100000f3, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x146dfd4` | **MULTIEQUAL** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (ram, 0x4276b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x146dfd4` | **MULTIEQUAL** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (ram, 0x4276b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x146dfd4` | **MULTIEQUAL** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (ram, 0x427c44, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x146dfd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x146dfd4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x146dfd4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x146dfd4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 142 | `0x146dfd7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff4, 4)` | Load value from memory address |
| | | | | | |
| 143 | `0x146dfd9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1a, 1)` | Integer equality comparison (==) |
| | | | | | |
| 144 | `0x146dfdb` | **CBRANCH** | `` | `(ram, 0x146e08a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x146dfe1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| | | | | | |
| 146 | `0x146dfe3` | **CBRANCH** | `` | `(ram, 0x146dff0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x146dfe5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 148 | `0x146dfe5` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x146dfe5` | **INDIRECT** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x146dfe5` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 151 | `0x146dfe7` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x146dfe8` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 153 | `0x146dfeb` | **BRANCH** | `` | `(ram, 0x146e07c, 1)` | Unconditional jump to target address |
| | | | | | |
| 154 | `0x146dff0` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xffffffff, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x146dff1` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 156 | `0x146dff4` | **CBRANCH** | `` | `(ram, 0x146e00a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x146dff9` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x146dffa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 159 | `0x146dffa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| | | | | | |
| 160 | `0x146dffd` | **CBRANCH** | `` | `(ram, 0x146e005, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 161 | `0x146dffd` | **COPY** | `(unique, 0x10000107, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x146dfff` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 163 | `0x146e003` | **BRANCH** | `` | `(ram, 0x146e05e, 1)` | Unconditional jump to target address |
| | | | | | |
| 164 | `0x146e00a` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x146e00f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 166 | `0x146e015` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffffb, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 167 | `0x146e019` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 168 | `0x146e01b` | **INT_ADD** | `(unique, 0x10000157, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| 169 | `0x146e01b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 170 | `0x146e01b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000157, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x146e01e` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x24548b36, 4), (unique, 0x17200, 4), (unique, 0x...` | Indirect (virtual/computed) function call |
| 172 | `0x146e01e` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x146e01e` | **INDIRECT** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x146e01e` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x146e01e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x146e01e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x146e01e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa300, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x146e01e` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 179 | `0x146e024` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 180 | `0x146e026` | **CBRANCH** | `` | `(ram, 0x146e032, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x146e028` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x7240774, 4)` | Indirect (virtual/computed) function call |
| 182 | `0x146e028` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x146e028` | **INDIRECT** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x146e028` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x146e028` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x146e028` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x146e028` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x146e028` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 189 | `0x146e02e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 190 | `0x146e030` | **CBRANCH** | `` | `(ram, 0x146e078, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 191 | `0x146e030` | **COPY** | `(unique, 0x100000fb, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x146e032` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 193 | `0x146e032` | **MULTIEQUAL** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (ram, 0x4276b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x146e032` | **MULTIEQUAL** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (ram, 0x4276b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x146e032` | **MULTIEQUAL** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (ram, 0x427c44, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x146e032` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x146e032` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x146e032` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x146e032` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 200 | `0x146e036` | **CBRANCH** | `` | `(ram, 0x146e078, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 201 | `0x146e036` | **COPY** | `(unique, 0x100000ff, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x146e038` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 203 | `0x146e03a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 204 | `0x146e03a` | **INT_ADD** | `(unique, 0x1000015b, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 205 | `0x146e03a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 206 | `0x146e03a` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x48, 1)` | Bitwise AND |
| 207 | `0x146e03a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 208 | `0x146e03a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000015b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x146e03f` | **CBRANCH** | `` | `(ram, 0x146e053, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x146e044` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| | | | | | |
| 211 | `0x146e046` | **CBRANCH** | `` | `(ram, 0x146e05e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x146e048` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (const, 0xd, 1)` | Store value to memory address |
| 213 | `0x146e048` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x146e048` | **INDIRECT** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x146e048` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 216 | `0x146e04b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 217 | `0x146e04d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer addition |
| 218 | `0x146e04d` | **INT_ADD** | `(unique, 0x1000015f, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 219 | `0x146e04d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| 220 | `0x146e04d` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x146e04d` | **INDIRECT** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x146e04d` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x146e04d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000015f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x146e051` | **BRANCH** | `` | `(ram, 0x146e07b, 1)` | Unconditional jump to target address |
| | | | | | |
| 225 | `0x146e053` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 226 | `0x146e056` | **CBRANCH** | `` | `(ram, 0x146e063, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x146e058` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| | | | | | |
| 228 | `0x146e05c` | **CBRANCH** | `` | `(ram, 0x146e063, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x146e05e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (const, 0xa, 1)` | Store value to memory address |
| 230 | `0x146e05e` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x146e05e` | **MULTIEQUAL** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (ram, 0x4276b0, 4), (ram, 0x4276b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x146e05e` | **INDIRECT** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x146e05e` | **MULTIEQUAL** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (ram, 0x4276b4, 4), (ram, 0x4276b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x146e05e` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x146e05e` | **MULTIEQUAL** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (ram, 0x427c44, 4), (ram, 0x427c44, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x146e05e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x146e05e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x146e05e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffff4, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x146e05e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 240 | `0x146e061` | **BRANCH** | `` | `(ram, 0x146e07b, 1)` | Unconditional jump to target address |
| | | | | | |
| 241 | `0x146e06a` | **CALL** | `` | `(ram, 0x146b740, 8), (stack, 0x4, 4), (const, 0xffffffff,...` | Direct function call |
| 242 | `0x146e06a` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x146e06a` | **INDIRECT** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x146e06a` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x146e06a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x146e06a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x146e06a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x146e06a` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 249 | `0x146e072` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| | | | | | |
| 250 | `0x146e076` | **CBRANCH** | `` | `(ram, 0x146e07c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 251 | `0x146e076` | **COPY** | `(unique, 0x10000103, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 252 | `0x146e078` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (const, 0xd, 1)` | Store value to memory address |
| 253 | `0x146e078` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x146e078` | **MULTIEQUAL** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (ram, 0x4276b0, 4), (ram, 0x4276b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x146e078` | **INDIRECT** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x146e078` | **MULTIEQUAL** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (ram, 0x4276b4, 4), (ram, 0x4276b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x146e078` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x146e078` | **MULTIEQUAL** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (ram, 0x427c44, 4), (ram, 0x427c44, 4...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x146e078` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x146e078` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x146e078` | **MULTIEQUAL** | `(unique, 0x1000010b, 4)` | `(unique, 0x100000fb, 4), (unique, 0x100000ff, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x146e078` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x146e078` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000010b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x146e07b` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 265 | `0x146e07b` | **MULTIEQUAL** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (ram, 0x4276b0, 4), (ram, 0x4276b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x146e07b` | **MULTIEQUAL** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (ram, 0x4276b4, 4), (ram, 0x4276b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x146e07b` | **MULTIEQUAL** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (ram, 0x427c44, 4), (ram, 0x427c44, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x146e07b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x146e07b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x146e07b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x146e07b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 272 | `0x146e07c` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x146e07c` | **MULTIEQUAL** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (ram, 0x4276b0, 4), (ram, 0x4276b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x146e07c` | **MULTIEQUAL** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (ram, 0x4276b4, 4), (ram, 0x4276b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x146e07c` | **MULTIEQUAL** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (ram, 0x427c44, 4), (ram, 0x427c44, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x146e07c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x146e07c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x146e07c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffff4, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x146e07c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 280 | `0x146e07f` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | Unsigned integer less-than (<) |
| | | | | | |
| 281 | `0x146e082` | **CBRANCH** | `` | `(ram, 0x146dfd4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x146e08a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 283 | `0x146e08c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 284 | `0x146e08c` | **INT_ADD** | `(unique, 0x1000014f, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 285 | `0x146e08c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 286 | `0x146e08c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 287 | `0x146e08c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 288 | `0x146e08c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0x146e091` | **CBRANCH** | `` | `(ram, 0x146e09a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 290 | `0x146e093` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 291 | `0x146e093` | **INT_ADD** | `(unique, 0x10000153, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 292 | `0x146e093` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000153, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x146e097` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 294 | `0x146e097` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x2, 1)` | Bitwise OR |
| 295 | `0x146e097` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 296 | `0x146e097` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x146e097` | **INDIRECT** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x146e097` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 299 | `0x146e09a` | **INT_SUB** | `(register, 0xc, 4)` | `(unique, 0x10000163, 4), (unique, 0x10000167, 4)` | Integer subtraction |
| 300 | `0x146e09a` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100000f3, 4), (register, 0xc, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x146e09a` | **MULTIEQUAL** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (ram, 0x4276b0, 4), (ram, 0x4276b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x146e09a` | **MULTIEQUAL** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (ram, 0x4276b4, 4), (ram, 0x4276b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x146e09a` | **MULTIEQUAL** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (ram, 0x427c44, 4), (ram, 0x427c44, 4...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x146e09a` | **CAST** | `(unique, 0x10000163, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 305 | `0x146e09a` | **CAST** | `(unique, 0x10000167, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x146e0b9` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 307 | `0x146e0b9` | **COPY** | `(ram, 0x4276b0, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 308 | `0x146e0b9` | **COPY** | `(ram, 0x4276b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 309 | `0x146e0b9` | **COPY** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4)` | Direct copy/assignment of a value |
| 310 | `0x146e0b9` | **COPY** | `(register, 0x0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 311 | `0x146e0b9` | **COPY** | `(register, 0x0, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 312 | `0x146e0b9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 313 | `0x146e0b9` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 314 | `0x146e0b9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 315 | `0x146e0b9` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 316 | `0x146e0bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 317 | `0x146e0bd` | **COPY** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4)` | Direct copy/assignment of a value |
| 318 | `0x146e0bd` | **COPY** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4)` | Direct copy/assignment of a value |
| 319 | `0x146e0bd` | **COPY** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4)` | Direct copy/assignment of a value |
| 320 | `0x146e0bd` | **COPY** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4)` | Direct copy/assignment of a value |
| 321 | `0x146e0bd` | **COPY** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4)` | Direct copy/assignment of a value |
| 322 | `0x146e0bd` | **COPY** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4)` | Direct copy/assignment of a value |
| 323 | `0x146e0bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 324 | `0x146e0bd` | **COPY** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4)` | Direct copy/assignment of a value |
| 325 | `0x146e0bd` | **COPY** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4)` | Direct copy/assignment of a value |
| 326 | `0x146e0bd` | **COPY** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4)` | Direct copy/assignment of a value |
| 327 | `0x146e0bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 328 | `0x146e0bd` | **COPY** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4)` | Direct copy/assignment of a value |
| 329 | `0x146e0bd` | **COPY** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4)` | Direct copy/assignment of a value |
| 330 | `0x146e0bd` | **COPY** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4)` | Direct copy/assignment of a value |
| 331 | `0x146e0bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 332 | `0x146e0bd` | **COPY** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4)` | Direct copy/assignment of a value |
| 333 | `0x146e0bd` | **COPY** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4)` | Direct copy/assignment of a value |
| 334 | `0x146e0bd` | **COPY** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4)` | Direct copy/assignment of a value |
| 335 | `0x146e0bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 336 | `0x146e0bd` | **COPY** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4)` | Direct copy/assignment of a value |
| 337 | `0x146e0bd` | **COPY** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4)` | Direct copy/assignment of a value |
| 338 | `0x146e0bd` | **COPY** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4)` | Direct copy/assignment of a value |
| 339 | `0x146e0bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 340 | `0x146e0bd` | **COPY** | `(ram, 0x4276b0, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 341 | `0x146e0bd` | **COPY** | `(ram, 0x4276b4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 342 | `0x146e0bd` | **COPY** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4)` | Direct copy/assignment of a value |
| 343 | `0x146e0bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CALL** | Direct function call |
| **INT_OR** | Bitwise OR |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |