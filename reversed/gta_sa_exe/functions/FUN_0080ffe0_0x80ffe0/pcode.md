# P-code Listing: `FUN_0080ffe0`

> **Function:** `FUN_0080ffe0` | **Entry:** `0x80ffe0` | **Total ops:** 30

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
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80ffe8` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (unique, 0x10000025, 4)` | Integer addition |
| 1 | `0x80ffe8` | **CAST** | `(unique, 0x10000025, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x80ffea` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000029, 4), (const, 0x27, 4)` | Integer addition |
| 3 | `0x80ffea` | **CAST** | `(unique, 0x10000029, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x80ffed` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffe0, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x80fff0` | **INT_AND** | `(unique, 0x1000002d, 4)` | `(unique, 0x6600, 4), (const, 0xffffffe0, 4)` | Bitwise AND |
| 6 | `0x80fff0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000002d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x80fff2` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x10000031, 4)` | Integer subtraction |
| 8 | `0x80fff2` | **CAST** | `(unique, 0x10000031, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x80fff4` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffe0, 4)` | Integer addition |
| | | | | | |
| 10 | `0x80fffa` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x4, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 11 | `0x80fffa` | **CBRANCH** | `` | `(ram, 0x80ffff, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x80fffc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x80fffe` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 14 | `0x80ffff` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 15 | `0x810001` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x810001` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x810008` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x810008` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x81000f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x81000f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x810016` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 22 | `0x810016` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x810019` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x10000035, 4)` | Store value to memory address |
| 24 | `0x810019` | **CAST** | `(unique, 0x10000035, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x81001b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 26 | `0x81001b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x81001b` | **CAST** | `(unique, 0x10000039, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x81001e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x810023` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |