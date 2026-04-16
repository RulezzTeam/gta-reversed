# P-code Listing: `FUN_007227b0`

> **Function:** `FUN_007227b0` | **Entry:** `0x7227b0` | **Total ops:** 37

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059bbb0` | `0x59bbb0` | — | [method.md](../FUN_0059bbb0_0x59bbb0/method.md) | No |
| `FUN_007f0910` | `0x7f0910` | — | [method.md](../FUN_007f0910_0x7f0910/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7227b7` | **FLOAT_MULT** | `(unique, 0x10000022, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 1 | `0x7227bd` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc7dda0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x7227c2` | **FLOAT_ADD** | `(unique, 0x10000026, 4)` | `(unique, 0x10000022, 4), (ram, 0xc7c700, 4)` | Floating-point addition |
| | | | | | |
| 3 | `0x7227d0` | **INT_ADD** | `(unique, 0x1000003b, 4)` | `(unique, 0x10000037, 4), (const, 0xa, 4)` | Integer addition |
| 4 | `0x7227d0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x7227d0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x7227d0` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x7227d0` | **MULTIEQUAL** | `(ram, 0xc7c700, 4)` | `(unique, 0x10000026, 4), (ram, 0xc7c700, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x7227d0` | **CAST** | `(unique, 0x10000037, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 9 | `0x7227d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7227d3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x7227d5` | **CBRANCH** | `` | `(ram, 0x7227f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7227da` | **CALL** | `` | `(ram, 0x59bbb0, 8)` | Direct function call |
| 13 | `0x7227da` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7227da` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x7227df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 16 | `0x7227e1` | **INT_ADD** | `(unique, 0x1000003f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 17 | `0x7227e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x7227e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x7227e5` | **CALL** | `` | `(ram, 0x7f0910, 8), (unique, 0x17200, 4)` | Direct function call |
| 20 | `0x7227e5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7227e5` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x7227ed` | **INT_ADD** | `(unique, 0x10000047, 4)` | `(unique, 0x10000043, 4), (const, 0xb, 4)` | Integer addition |
| 23 | `0x7227ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 24 | `0x7227ed` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7227ed` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7227ed` | **CAST** | `(unique, 0x10000043, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 27 | `0x7227ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x7227f1` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x7227f1` | **MULTIEQUAL** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (ram, 0xc7c700, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x7227f1` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x28, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x7227fd` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000004b, 4), (const, 0xc7f1a0, 4)` | Signed integer less-than (<) |
| 32 | `0x7227fd` | **CBRANCH** | `` | `(ram, 0x7227d0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 33 | `0x7227fd` | **CAST** | `(unique, 0x1000004b, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x722800` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 35 | `0x722800` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 36 | `0x722800` | **COPY** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_MULT** | Floating-point multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_ADD** | Floating-point addition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |