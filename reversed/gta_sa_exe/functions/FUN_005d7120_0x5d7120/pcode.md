# P-code Listing: `FUN_005d7120`

> **Function:** `FUN_005d7120` | **Entry:** `0x5d7120` | **Total ops:** 78

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00812140` | `0x812140` | — | [method.md](../FUN_00812140_0x812140/method.md) | No |
| `FUN_005d9570` | `0x5d9570` | — | [method.md](../FUN_005d9570_0x5d9570/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d7126` | **INT_ADD** | `(unique, 0x1000003b, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1 | `0x5d7126` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x5d7126` | **INDIRECT** | `(ram, 0x8d12c4, 4)` | `(ram, 0x8d12c4, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5d7126` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5d7126` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x5d712d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x812140, 8), (stack, 0x4, 4)` | Direct function call |
| 6 | `0x5d712d` | **INDIRECT** | `(ram, 0x8d12c4, 4)` | `(ram, 0x8d12c4, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5d712d` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x5d7135` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x5d7138` | **CBRANCH** | `` | `(ram, 0x5d7169, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x5d713f` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x8d12c4, 4), (stack, 0x4, 4)` | Integer addition |
| | | | | | |
| 11 | `0x5d7142` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5d9570, 8), (register, 0x0, 4)` | Direct function call |
| 12 | `0x5d7142` | **INDIRECT** | `(ram, 0x8d12c4, 4)` | `(ram, 0x8d12c4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5d7142` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x5d714a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x5d714c` | **CBRANCH** | `` | `(ram, 0x5d7169, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x5d7154` | **INT_ADD** | `(unique, 0x1000003f, 4)` | `(ram, 0xc9ab74, 4), (stack, 0x4, 4)` | Integer addition |
| 17 | `0x5d7154` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 18 | `0x5d7154` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000003f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x5d7157` | **INT_ADD** | `(unique, 0x10000043, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 20 | `0x5d7157` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x5d7157` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000043, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x5d715a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x5d715c` | **INT_ADD** | `(unique, 0x10000047, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 24 | `0x5d715c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 25 | `0x5d715c` | **INDIRECT** | `(ram, 0x8d12c4, 4)` | `(ram, 0x8d12c4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5d715c` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5d715c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x5d715f` | **CBRANCH** | `` | `(ram, 0x5d7169, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x5d7161` | **INT_ADD** | `(unique, 0x1000004b, 4)` | `(unique, 0x17200, 4), (const, 0x51, 4)` | Integer addition |
| 30 | `0x5d7161` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x11, 1)` | Store value to memory address |
| 31 | `0x5d7161` | **INDIRECT** | `(ram, 0x8d12c4, 4)` | `(ram, 0x8d12c4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5d7161` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5d7161` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x5d7165` | **INT_ADD** | `(unique, 0x1000004f, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 35 | `0x5d7165` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 1)` | Store value to memory address |
| 36 | `0x5d7165` | **INDIRECT** | `(ram, 0x8d12c4, 4)` | `(ram, 0x8d12c4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5d7165` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5d7165` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x5d7169` | **MULTIEQUAL** | `(ram, 0x8d12c4, 4)` | `(ram, 0x8d12c4, 4), (ram, 0x8d12c4, 4), (ram, 0x8d12c4, 4...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x5d7169` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x5d716e` | **INT_ADD** | `(unique, 0x10000053, 4)` | `(ram, 0x8d12c4, 4), (stack, 0x4, 4)` | Integer addition |
| 42 | `0x5d716e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 43 | `0x5d716e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x5d7171` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x5d7173` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x5d7175` | **CBRANCH** | `` | `(ram, 0x5d71a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x5d7177` | **INT_ADD** | `(unique, 0x10000057, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 48 | `0x5d7177` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x5d7177` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 50 | `0x5d7177` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x5d717f` | **INT2FLOAT** | `(unique, 0x1000002e, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 52 | `0x5d7183` | **FLOAT_MULT** | `(unique, 0x10000026, 4)` | `(unique, 0x1000002e, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 53 | `0x5d7189` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000026, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 54 | `0x5d7194` | **CBRANCH** | `` | `(ram, 0x5d71a6, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x5d7196` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x5d7198` | **CBRANCH** | `` | `(ram, 0x5d71a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x5d719a` | **INT_ADD** | `(unique, 0x1000005b, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 58 | `0x5d719a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x5d719a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x5d719d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x5d719f` | **CBRANCH** | `` | `(ram, 0x5d71a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x5d71a1` | **COPY** | `(register, 0x8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x5d71a6` | **INT_ADD** | `(unique, 0x1000005f, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 64 | `0x5d71a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x5d71a6` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x5d71a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x5d71a9` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| | | | | | |
| 68 | `0x5d71ac` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 69 | `0x5d71ae` | **INT_ADD** | `(unique, 0x10000063, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 70 | `0x5d71ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 71 | `0x5d71ae` | **INDIRECT** | `(ram, 0x8d12c4, 4)` | `(ram, 0x8d12c4, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5d71ae` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5d71ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x5d71b1` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x5d71b4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 76 | `0x5d71b4` | **COPY** | `(ram, 0x8d12c4, 4)` | `(ram, 0x8d12c4, 4)` | Direct copy/assignment of a value |
| 77 | `0x5d71b4` | **COPY** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |