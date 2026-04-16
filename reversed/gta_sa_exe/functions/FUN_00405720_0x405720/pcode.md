# P-code Listing: `FUN_00405720`

> **Function:** `FUN_00405720` | **Entry:** `0x405720` | **Total ops:** 42

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004089a0` | `0x4089a0` | — | [method.md](../FUN_004089a0_0x4089a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte * | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x405729` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x40572e` | **COPY** | `(register, 0xc, 4)` | `(const, 0x34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x405733` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x9601e6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x405738` | **BRANCH** | `` | `(ram, 0x405740, 1)` | Unconditional jump to target address |
| 4 | `0x405738` | **COPY** | `(unique, 0x10000039, 4)` | `(ram, 0x8e3fb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x405740` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x405740` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000039, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x405740` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x405740` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x405740` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x405740` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x405740` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x405743` | **INT_ADD** | `(unique, 0x1000003d, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 13 | `0x405743` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 14 | `0x405743` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 15 | `0x405743` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x405747` | **CBRANCH** | `` | `(ram, 0x40576c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 17 | `0x405747` | **COPY** | `(unique, 0x10000029, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x405749` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x40574b` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| 20 | `0x40574b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x405751` | **CBRANCH** | `` | `(ram, 0x40576c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 22 | `0x405751` | **COPY** | `(unique, 0x1000002d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x405753` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 24 | `0x405753` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Bitwise AND |
| 25 | `0x405753` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x405756` | **CBRANCH** | `` | `(ram, 0x40576c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 27 | `0x405756` | **COPY** | `(unique, 0x10000031, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x405758` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x1c, 4), (const, 0x62a7, 4)` | Integer addition |
| | | | | | |
| 29 | `0x40575f` | **CALL** | `` | `(ram, 0x4089a0, 8), (unique, 0x6800, 4)` | Direct function call |
| 30 | `0x40575f` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x405769` | **COPY** | `(unique, 0x10000035, 4)` | `(ram, 0x8e3fb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x40576c` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x40576c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000029, 4), (unique, 0x1000002d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x40576c` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x40576f` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 36 | `0x405770` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x34, 4)` | Integer addition |
| | | | | | |
| 37 | `0x405779` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000041, 4), (const, 0x9615d2, 4)` | Signed integer less-than (<) |
| 38 | `0x405779` | **CBRANCH** | `` | `(ram, 0x405740, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 39 | `0x405779` | **CAST** | `(unique, 0x10000041, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x40577f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 41 | `0x40577f` | **COPY** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |