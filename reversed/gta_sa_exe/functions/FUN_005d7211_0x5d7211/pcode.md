# P-code Listing: `FUN_005d7211`

> **Function:** `FUN_005d7211` | **Entry:** `0x5d7211` | **Total ops:** 43

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005d6850` | `0x5d6850` | — | [method.md](../FUN_005d6850_0x5d6850/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d7211` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 1 | `0x5d7211` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5d7211` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 3 | `0x5d7211` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5d7214` | **CBRANCH** | `` | `(ram, 0x5d729a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x5d721f` | **INT_ADD** | `(unique, 0x1000006c, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 6 | `0x5d721f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x5d721f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5d7222` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 9 | `0x5d7222` | **INT_ADD** | `(unique, 0x10000070, 4)` | `(unique, 0x7100, 4), (ram, 0x8d12bc, 4)` | Integer addition |
| 10 | `0x5d7222` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 11 | `0x5d7222` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000070, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5d722b` | **FLOAT_SUB** | `(unique, 0x10000056, 4)` | `(unique, 0xa900, 4), (ram, 0x8d12c0, 4)` | Floating-point subtraction |
| | | | | | |
| 13 | `0x5d7231` | **FLOAT_ABS** | `(unique, 0x1000005a, 4)` | `(unique, 0x10000056, 4)` | Floating-point absolute value |
| | | | | | |
| 14 | `0x5d723f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3c23d70a, 4), (unique, 0x1000005a, 4)` | Floating-point less-than |
| | | | | | |
| 15 | `0x5d7242` | **CBRANCH** | `` | `(ram, 0x5d7248, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x5d7244` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x5d7246` | **CBRANCH** | `` | `(ram, 0x5d7299, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x5d725d` | **INT_DIV** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x70, 4)` | Unsigned integer division |
| | | | | | |
| 19 | `0x5d7260` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 20 | `0x5d7263` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (ram, 0xc02c14, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x5d7265` | **CBRANCH** | `` | `(ram, 0x5d7285, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x5d726c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc02c18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x5d726e` | **CBRANCH** | `` | `(ram, 0x5d7285, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x5d7270` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x5d7272` | **CBRANCH** | `` | `(ram, 0x5d7285, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x5d7280` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3e99999a, 4), (unique, 0x1000005a, 4)` | Floating-point less-than |
| | | | | | |
| 27 | `0x5d7283` | **CBRANCH** | `` | `(ram, 0x5d7299, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x5d7294` | **CALL** | `` | `(ram, 0x5d6850, 8)` | Direct function call |
| 29 | `0x5d7294` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 30 | `0x5d7294` | **INDIRECT** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5d7294` | **COPY** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4)` | Direct copy/assignment of a value |
| 32 | `0x5d7294` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5d7294` | **COPY** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4)` | Direct copy/assignment of a value |
| 34 | `0x5d7294` | **INDIRECT** | `(ram, 0xc02c14, 4)` | `(ram, 0xc02c14, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5d7294` | **COPY** | `(ram, 0xc02c14, 4)` | `(ram, 0xc02c14, 4)` | Direct copy/assignment of a value |
| 36 | `0x5d7294` | **INDIRECT** | `(ram, 0xc02c18, 4)` | `(ram, 0xc02c18, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5d7294` | **COPY** | `(ram, 0xc02c18, 4)` | `(ram, 0xc02c18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x5d729a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 39 | `0x5d729a` | **COPY** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4)` | Direct copy/assignment of a value |
| 40 | `0x5d729a` | **COPY** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4)` | Direct copy/assignment of a value |
| 41 | `0x5d729a` | **COPY** | `(ram, 0xc02c14, 4)` | `(ram, 0xc02c14, 4)` | Direct copy/assignment of a value |
| 42 | `0x5d729a` | **COPY** | `(ram, 0xc02c18, 4)` | `(ram, 0xc02c18, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_DIV** | Unsigned integer division |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |