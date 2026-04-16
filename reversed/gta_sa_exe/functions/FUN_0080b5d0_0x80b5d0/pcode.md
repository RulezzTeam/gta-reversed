# P-code Listing: `FUN_0080b5d0`

> **Function:** `FUN_0080b5d0` | **Entry:** `0x80b5d0` | **Total ops:** 125

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0080b5d0` | `0x80b5d0` | — | [method.md](../FUN_0080b5d0_0x80b5d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| byte | byte | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80b5d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x80b5dd` | **CBRANCH** | `` | `(ram, 0x80b725, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x80b5eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x80b5eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x80b5ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x80b5ee` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x80b5f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x80b5f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x80b603` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x80b605` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 10 | `0x80b605` | **INT_LEFT** | `(register, 0x0, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 11 | `0x80b605` | **SUBPIECE** | `(register, 0x4, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 12 | `0x80b607` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 13 | `0x80b60a` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 14 | `0x80b615` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 15 | `0x80b61f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 16 | `0x80b625` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 17 | `0x80b625` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x6c00, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 18 | `0x80b628` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 19 | `0x80b628` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x6c00, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x80b62a` | **CBRANCH** | `` | `(ram, 0x80b725, 1), (unique, 0x1000005a, 1)` | Conditional branch based on boolean condition |
| 21 | `0x80b62a` | **BOOL_AND** | `(unique, 0x1000005a, 1)` | `(register, 0x206, 1), (register, 0x207, 1)` | Boolean AND |
| | | | | | |
| 22 | `0x80b634` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x80b634` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x6c00, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 24 | `0x80b634` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x80b637` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 26 | `0x80b637` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x6c00, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x80b639` | **CBRANCH** | `` | `(ram, 0x80b725, 1), (unique, 0x1000005d, 1)` | Conditional branch based on boolean condition |
| 28 | `0x80b639` | **BOOL_AND** | `(unique, 0x1000005d, 1)` | `(register, 0x206, 1), (register, 0x207, 1)` | Boolean AND |
| | | | | | |
| 29 | `0x80b643` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x80b643` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 31 | `0x80b643` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x80b646` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 33 | `0x80b646` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x80b648` | **CBRANCH** | `` | `(ram, 0x80b725, 1), (unique, 0x10000060, 1)` | Conditional branch based on boolean condition |
| 35 | `0x80b648` | **BOOL_AND** | `(unique, 0x10000060, 1)` | `(register, 0x206, 1), (register, 0x207, 1)` | Boolean AND |
| | | | | | |
| 36 | `0x80b64e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x80b64e` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 38 | `0x80b64e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x80b651` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 40 | `0x80b651` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x80b653` | **CBRANCH** | `` | `(ram, 0x80b725, 1), (unique, 0x10000063, 1)` | Conditional branch based on boolean condition |
| 42 | `0x80b653` | **BOOL_AND** | `(unique, 0x10000063, 1)` | `(register, 0x206, 1), (register, 0x207, 1)` | Boolean AND |
| | | | | | |
| 43 | `0x80b659` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x80b659` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 45 | `0x80b659` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 46 | `0x80b659` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x80b65c` | **CBRANCH** | `` | `(ram, 0x80b725, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x80b662` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x80b662` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 50 | `0x80b662` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 51 | `0x80b662` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x80b665` | **CBRANCH** | `` | `(ram, 0x80b725, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x80b66f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x80b66f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x80b672` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 56 | `0x80b672` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 57 | `0x80b674` | **CBRANCH** | `` | `(ram, 0x80b725, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x80b67e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x80b67e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x80b681` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 61 | `0x80b681` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 62 | `0x80b683` | **CBRANCH** | `` | `(ram, 0x80b725, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x80b689` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x80b68b` | **CBRANCH** | `` | `(ram, 0x80b6a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x80b691` | **SUBPIECE** | `(stack, 0x14, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 66 | `0x80b698` | **INT_ADD** | `(unique, 0x100000c3, 4)` | `(unique, 0x100000bf, 4), (const, 0x18, 4)` | Integer addition |
| 67 | `0x80b698` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x14, 1)` | Store value to memory address |
| 68 | `0x80b698` | **CAST** | `(unique, 0x100000bf, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 69 | `0x80b698` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x80b69f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 71 | `0x80b6a4` | **INT_ADD** | `(register, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 72 | `0x80b6a5` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x80b6a7` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(unique, 0x100000a7, 4), (const, 0x1c, 4)` | Integer addition |
| 74 | `0x80b6a7` | **CAST** | `(unique, 0x100000a7, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 75 | `0x80b6a7` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x80b6ae` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x80b6ae` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x80b6ae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x6c00, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x80b6ae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x14, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x80b6b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 81 | `0x80b6b2` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100000af, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 82 | `0x80b6b2` | **CAST** | `(unique, 0x100000af, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x80b6b5` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 84 | `0x80b6ba` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 85 | `0x80b6ba` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 86 | `0x80b6ba` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 87 | `0x80b6bc` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 88 | `0x80b6c0` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100000b3, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| 89 | `0x80b6c0` | **CAST** | `(unique, 0x100000b3, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x80b6c3` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 91 | `0x80b6ca` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 92 | `0x80b6ca` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 93 | `0x80b6cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x80b6cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x80b6d1` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100000b7, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 96 | `0x80b6d1` | **CAST** | `(unique, 0x100000b7, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x80b6d3` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 98 | `0x80b6d6` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 99 | `0x80b6da` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 100 | `0x80b6da` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 101 | `0x80b6e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x80b6e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x80b6e3` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 104 | `0x80b6e7` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 105 | `0x80b6ee` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 106 | `0x80b6ee` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 107 | `0x80b6f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x80b6f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x80b6f3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 110 | `0x80b6f7` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 111 | `0x80b707` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 112 | `0x80b70c` | **CALL** | `` | `(ram, 0x80b5d0, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 113 | `0x80b70c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x8, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x80b70c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x80b70c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x8, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x80b70c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x80b70c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x80b70c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x80b718` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 120 | `0x80b719` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x80b723` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100000bb, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 122 | `0x80b723` | **CBRANCH** | `` | `(ram, 0x80b6ae, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 123 | `0x80b723` | **CAST** | `(unique, 0x100000bb, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x80b72c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ADD** | Integer addition |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **BOOL_AND** | Boolean AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |