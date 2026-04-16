# P-code Listing: `FUN_00711280`

> **Function:** `FUN_00711280` | **Entry:** `0x711280` | **Total ops:** 37

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_00401abc` | `0x401abc` | — | [method.md](../FUN_00401abc_0x401abc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x711285` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x71128b` | **CBRANCH** | `` | `(ram, 0x7112fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x711290` | **INT_LESS** | `(unique, 0x18100, 1)` | `(stack, 0x8, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 3 | `0x711290` | **CBRANCH** | `` | `(ram, 0x7112fe, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x711298` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| | | | | | |
| 5 | `0x71129d` | **INT_ADD** | `(unique, 0x1000003e, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 6 | `0x71129d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x71129d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7112a0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x7112a2` | **CBRANCH** | `` | `(ram, 0x7112fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x7112a4` | **INT_ADD** | `(unique, 0x10000042, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer addition |
| 11 | `0x7112a4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x7112a4` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 13 | `0x7112a4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 14 | `0x7112a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x7112a8` | **CBRANCH** | `` | `(ram, 0x7112fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x7112aa` | **INT_ADD** | `(unique, 0x10000046, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 17 | `0x7112aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x7112aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x7112af` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 20 | `0x7112af` | **CBRANCH** | `` | `(ram, 0x7112fe, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x7112b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000004a, 4), (register, 0x...` | Store value to memory address |
| 22 | `0x7112b1` | **SUBPIECE** | `(register, 0x0, 2)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 23 | `0x7112b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x7112b1` | **CAST** | `(unique, 0x1000004a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x7112b5` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xf, 4)` | Integer multiplication |
| | | | | | |
| 26 | `0x7112b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 27 | `0x7112b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x7112c4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (stack, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 29 | `0x7112c6` | **INT_ADD** | `(unique, 0x10000052, 4)` | `(unique, 0x1000004e, 4), (const, 0x6, 4)` | Integer addition |
| 30 | `0x7112c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 1)` | Store value to memory address |
| 31 | `0x7112c6` | **CAST** | `(unique, 0x1000004e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 32 | `0x7112c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000052, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x7112cb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x401abc, 8), (const, 0x0, 4)` | Direct function call |
| 34 | `0x7112cb` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 35 | `0x711300` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x711303` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |