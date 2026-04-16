# P-code Listing: `FUN_004d3e50`

> **Function:** `FUN_004d3e50` | **Entry:** `0x4d3e50` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_004017fa` | `0x4d3940` | — | [method.md](../thunk_FUN_004017fa_0x4d3940/method.md) | No |
| `_strncpy` | `0x821f40` | — | [method.md](../strncpy_0x821f40/method.md) | No |
| `FUN_004d39b0` | `0x4d39b0` | — | [method.md](../FUN_004d39b0_0x4d39b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d3e57` | **CALL** | `(unique, 0x1000005b, 4)` | `(ram, 0x4d3940, 8), (stack, 0x4, 4)` | Direct function call |
| 1 | `0x4d3e57` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x4d3e57` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4d3e61` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x4d3e63` | **CBRANCH** | `` | `(ram, 0x4d3e97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4d3e6c` | **INT_MULT** | `(register, 0x18, 4)` | `(ram, 0xb4ea30, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 6 | `0x4d3e71` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x1000004f, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 7 | `0x4d3e71` | **PTRSUB** | `(unique, 0x1000004f, 4)` | `(const, 0x0, 4), (const, 0xb5d4a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x4d3e77` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb4ea30, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 9 | `0x4d3e7f` | **CALL** | `` | `(ram, 0x821f40, 8), (register, 0x18, 4), (stack, 0x4, 4),...` | Direct function call |
| 10 | `0x4d3e7f` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(register, 0x0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x4d3e85` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000053, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 12 | `0x4d3e85` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000005f, 4), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x4d3e85` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4d3e85` | **PTRSUB** | `(unique, 0x10000053, 4)` | `(const, 0x0, 4), (const, 0xb5d4b8, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x4d3e85` | **CAST** | `(unique, 0x1000005f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x4d3e8c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d39b0, 8), (register, 0x18, 4)` | Direct function call |
| 17 | `0x4d3e8c` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x4d3e94` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000057, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 19 | `0x4d3e94` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000063, 4), (register, 0x...` | Store value to memory address |
| 20 | `0x4d3e94` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4d3e94` | **PTRSUB** | `(unique, 0x10000057, 4)` | `(const, 0x0, 4), (const, 0xb5d4bc, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x4d3e94` | **CAST** | `(unique, 0x10000063, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x4d3e97` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x4d3e97` | **MULTIEQUAL** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (ram, 0xb4ea30, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x4d3e99` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0xff4a2b60, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x4d3e9f` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000067, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| 27 | `0x4d3e9f` | **CAST** | `(unique, 0x10000067, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x4d3ea3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 29 | `0x4d3ea3` | **COPY** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |