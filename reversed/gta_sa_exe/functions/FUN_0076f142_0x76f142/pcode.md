# P-code Listing: `FUN_0076f142`

> **Function:** `FUN_0076f142` | **Entry:** `0x76f142` | **Total ops:** 65

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_isdigit` | `0x822789` | — | [method.md](../isdigit_0x822789/method.md) | No |
| `FUN_0076eb84` | `0x76eb84` | — | [method.md](../FUN_0076eb84_0x76eb84/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |
| uint | uint | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76f14d` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x76f14d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x76f14d` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0x4, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3 | `0x76f14d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x76f150` | **CBRANCH** | `` | `(ram, 0x76f1db, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x76f156` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 6 | `0x76f156` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 7 | `0x76f15a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822789, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 8 | `0x76f15f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x76f162` | **CBRANCH** | `` | `(ram, 0x76f1db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x76f165` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x76f169` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 12 | `0x76f169` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x76f169` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 14 | `0x76f169` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x76f16c` | **COPY** | `(unique, 0x1000006a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x76f16f` | **CBRANCH** | `` | `(ram, 0x76f1ab, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 17 | `0x76f16f` | **COPY** | `(unique, 0x10000071, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x76f171` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 19 | `0x76f171` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 20 | `0x76f171` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000071, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x76f171` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x76f171` | **MULTIEQUAL** | `(unique, 0x10000069, 1)` | `(unique, 0x1000006a, 1), (unique, 0x10000065, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x76f175` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822789, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 24 | `0x76f17a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x76f17d` | **CBRANCH** | `` | `(ram, 0x76f1ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x76f185` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x19999999, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| 27 | `0x76f185` | **CBRANCH** | `` | `(ram, 0x76f18e, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x76f187` | **COPY** | `(unique, 0x10000068, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x76f18e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 30 | `0x76f18e` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 31 | `0x76f18e` | **MULTIEQUAL** | `(unique, 0x10000067, 1)` | `(unique, 0x10000069, 1), (unique, 0x10000068, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x76f194` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0xa, 4)` | Integer multiplication |
| | | | | | |
| 33 | `0x76f196` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0xffffffd0, 4)` | Integer addition |
| 34 | `0x76f196` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 35 | `0x76f19a` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x7400, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 36 | `0x76f19c` | **CBRANCH** | `` | `(ram, 0x76f1a5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x76f19e` | **COPY** | `(unique, 0x10000066, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x76f1a5` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x76f1a5` | **MULTIEQUAL** | `(unique, 0x10000065, 1)` | `(unique, 0x10000067, 1), (unique, 0x10000066, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x76f1a6` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 41 | `0x76f1a6` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x76f1a6` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 43 | `0x76f1a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x76f1a9` | **CBRANCH** | `` | `(ram, 0x76f171, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x76f1ab` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000071, 4), (register, 0xc, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x76f1ab` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (unique, 0x7400...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x76f1ab` | **MULTIEQUAL** | `(unique, 0x10000064, 1)` | `(unique, 0x1000006a, 1), (unique, 0x10000069, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x76f1ae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x76f1b0` | **CBRANCH** | `` | `(ram, 0x76f1b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x76f1b2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x18, 4)` | Store value to memory address |
| | | | | | |
| 51 | `0x76f1b9` | **CBRANCH** | `` | `(ram, 0x76f1d4, 1), (unique, 0x10000064, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x76f1c5` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 53 | `0x76f1c9` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 54 | `0x76f1c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x76f1c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x76f1cc` | **CALL** | `` | `(ram, 0x76eb84, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 57 | `0x76f1cc` | **COPY** | `(unique, 0x1000006b, 4)` | `(const, 0x877cc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x76f1d6` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x10000089, 4), (unique, 0x1000008d, 4)` | Integer subtraction |
| 59 | `0x76f1d6` | **CAST** | `(unique, 0x10000089, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 60 | `0x76f1d6` | **CAST** | `(unique, 0x1000008d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x76f1dd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 62 | `0x76f1dd` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x76f1e0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 64 | `0x76f1e0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |