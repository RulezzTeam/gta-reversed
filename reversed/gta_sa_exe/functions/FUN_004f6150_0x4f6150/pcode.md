# P-code Listing: `FUN_004f6150`

> **Function:** `FUN_004f6150` | **Entry:** `0x4f6150` | **Total ops:** 43

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d9e50` | `0x4d9e50` | — | [method.md](../FUN_004d9e50_0x4d9e50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f6154` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(stack, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 1 | `0x4f6154` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4f6154` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4f6157` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(stack, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 4 | `0x4f6157` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x4f6157` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4f615a` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(stack, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 7 | `0x4f615a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x4f615a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x4f615f` | **FLOAT_MULT** | `(unique, 0x10000045, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x4f6163` | **FLOAT_MULT** | `(unique, 0x10000059, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 11 | `0x4f6165` | **FLOAT_ADD** | `(unique, 0x1000003d, 4)` | `(unique, 0x10000059, 4), (unique, 0x10000045, 4)` | Floating-point addition |
| | | | | | |
| 12 | `0x4f6169` | **FLOAT_MULT** | `(unique, 0x10000025, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 13 | `0x4f616b` | **FLOAT_ADD** | `(unique, 0x10000029, 4)` | `(unique, 0x10000025, 4), (unique, 0x1000003d, 4)` | Floating-point addition |
| | | | | | |
| 14 | `0x4f616d` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f100000, 4), (unique, 0x10000029, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 15 | `0x4f617e` | **CBRANCH** | `` | `(ram, 0x4f61a1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x4f6180` | **INT_ADD** | `(unique, 0x10000128, 4)` | `(stack, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 17 | `0x4f6180` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x4f6180` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x4f6183` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(stack, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 20 | `0x4f6183` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x4f6183` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x4f6186` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(stack, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 23 | `0x4f6186` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x4f6186` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x4f618b` | **FLOAT_MULT** | `(unique, 0x100000d9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 26 | `0x4f618f` | **FLOAT_MULT** | `(unique, 0x100000ed, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 27 | `0x4f6191` | **FLOAT_ADD** | `(unique, 0x100000d1, 4)` | `(unique, 0x100000ed, 4), (unique, 0x100000d9, 4)` | Floating-point addition |
| | | | | | |
| 28 | `0x4f6195` | **FLOAT_MULT** | `(unique, 0x10000099, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 29 | `0x4f6197` | **FLOAT_ADD** | `(unique, 0x1000009d, 4)` | `(unique, 0x10000099, 4), (unique, 0x100000d1, 4)` | Floating-point addition |
| | | | | | |
| 30 | `0x4f619f` | **BRANCH** | `` | `(ram, 0x4f61a7, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x4f61a1` | **COPY** | `(unique, 0x100000c5, 4)` | `(const, 0x3f100000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x4f61a7` | **MULTIEQUAL** | `(unique, 0x100000b5, 4)` | `(unique, 0x1000009d, 4), (unique, 0x100000c5, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x4f61a7` | **FLOAT_MULT** | `(unique, 0x100000b9, 4)` | `(unique, 0x100000b5, 4), (const, 0x3fe38e39, 4)` | Floating-point multiplication |
| | | | | | |
| 34 | `0x4f61b1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000b9, 4), (const, 0x2edbe6fe, 4)` | Floating-point less-than |
| | | | | | |
| 35 | `0x4f61bc` | **CBRANCH** | `` | `(ram, 0x4f61c7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x4f61be` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0xc2c80000, 4)` | P-code operation |
| | | | | | |
| 37 | `0x4f61c4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 38 | `0x4f61cc` | **CALL** | `(unique, 0x10000134, 10)` | `(ram, 0x4d9e50, 8), (unique, 0x100000b9, 4)` | Direct function call |
| 39 | `0x4f61cc` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000134, 10)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x4f61d1` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41200000, 4)` | P-code operation |
| 41 | `0x4f61d1` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 42 | `0x4f61da` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |