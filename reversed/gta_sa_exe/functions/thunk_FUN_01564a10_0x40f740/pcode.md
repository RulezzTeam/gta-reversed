# P-code Listing: `thunk_FUN_01564a10`

> **Function:** `thunk_FUN_01564a10` | **Entry:** `0x40f740` | **Total ops:** 67

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `thunk_FUN_01562c90` | `0x40f120` | — | [method.md](../thunk_FUN_01562c90_0x40f120/method.md) | No |
| `_free` | `0x72f430` | — | [method.md](../free_0x72f430/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined2 * | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1564a13` | **INT_ADD** | `(unique, 0x10000070, 4)` | `(register, 0x4, 4), (const, 0x29, 4)` | Integer addition |
| 1 | `0x1564a13` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x1564a13` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 3 | `0x1564a13` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x1564a13` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000070, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x1564a17` | **CBRANCH** | `` | `(ram, 0x1564a88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x1564a1c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x30, 4)` | Direct function call |
| | | | | | |
| 7 | `0x1564a26` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x1564a28` | **CBRANCH** | `` | `(ram, 0x1564a63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x1564a2a` | **INT_ADD** | `(unique, 0x10000078, 4)` | `(unique, 0x10000074, 4), (const, 0x7, 4)` | Integer addition |
| 10 | `0x1564a2a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x1564a2a` | **CAST** | `(unique, 0x10000074, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 12 | `0x1564a2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x1564a2d` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 14 | `0x1564a30` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 2)` | Store value to memory address |
| | | | | | |
| 15 | `0x1564a33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 16 | `0x1564a33` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x1564a37` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 18 | `0x1564a37` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x1564a3b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000007c, 4), (const, 0x0, 1)` | Store value to memory address |
| 20 | `0x1564a3b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x1564a3b` | **CAST** | `(unique, 0x1000007c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x1564a3e` | **INT_ADD** | `(unique, 0x10000084, 4)` | `(unique, 0x10000080, 4), (const, 0x7, 4)` | Integer addition |
| 23 | `0x1564a3e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 24 | `0x1564a3e` | **CAST** | `(unique, 0x10000080, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 25 | `0x1564a3e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000084, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x1564a41` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000088, 4), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x1564a41` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x1564a41` | **CAST** | `(unique, 0x10000088, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x1564a44` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000008c, 4), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x1564a44` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x1564a44` | **CAST** | `(unique, 0x1000008c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x1564a47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000090, 4), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x1564a47` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x1564a47` | **CAST** | `(unique, 0x10000090, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x1564a4a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000094, 4), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x1564a4a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x1564a4a` | **CAST** | `(unique, 0x10000094, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x1564a4d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000098, 4), (const, 0x0, 4)` | Store value to memory address |
| 39 | `0x1564a4d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x1564a4d` | **CAST** | `(unique, 0x10000098, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x1564a50` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000009c, 4), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x1564a50` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x1564a50` | **CAST** | `(unique, 0x1000009c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x1564a53` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a0, 4), (const, 0x0, 4)` | Store value to memory address |
| 45 | `0x1564a53` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x10, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 46 | `0x1564a53` | **CAST** | `(unique, 0x100000a0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x1564a56` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a4, 4), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x1564a56` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x12, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x1564a56` | **CAST** | `(unique, 0x100000a4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x1564a59` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a8, 4), (const, 0x0, 4)` | Store value to memory address |
| 51 | `0x1564a59` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x14, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x1564a59` | **CAST** | `(unique, 0x100000a8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x1564a5c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ac, 4), (const, 0x0, 4)` | Store value to memory address |
| 54 | `0x1564a5c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x16, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x1564a5c` | **CAST** | `(unique, 0x100000ac, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x1564a61` | **BRANCH** | `` | `(ram, 0x1564a65, 1)` | Unconditional jump to target address |
| | | | | | |
| 57 | `0x1564a65` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 58 | `0x1564a65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x1564a65` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x1564a6b` | **CALL** | `` | `(ram, 0x40f120, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 61 | `0x1564a70` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 62 | `0x1564a70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x1564a70` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x1564a74` | **CALL** | `` | `(ram, 0x72f430, 8), (unique, 0x17200, 4)` | Direct function call |
| 65 | `0x1564a74` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 66 | `0x1564a89` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |