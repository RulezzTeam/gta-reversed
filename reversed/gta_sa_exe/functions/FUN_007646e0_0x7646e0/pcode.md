# P-code Listing: `FUN_007646e0`

> **Function:** `FUN_007646e0` | **Entry:** `0x7646e0` | **Total ops:** 26

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_007672d4` | `0x7672e1` | — | [method.md](../thunk_FUN_007672d4_0x7672e1/method.md) | No |
| `thunk_FUN_007676ba` | `0x7676c7` | — | [method.md](../thunk_FUN_007676ba_0x7676c7/method.md) | No |
| `thunk_FUN_007675b5` | `0x7675ee` | — | [method.md](../thunk_FUN_007675b5_0x7675ee/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7646e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc97c64, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x7646ea` | **CBRANCH** | `` | `(ram, 0x76470a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7646fb` | **CALL** | `` | `(ram, 0x7672e1, 8), (unique, 0x10000045, 4), (unique, 0x1...` | Direct function call |
| 3 | `0x7646fb` | **INDIRECT** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x7646fb` | **INDIRECT** | `(ram, 0xc97c64, 4)` | `(ram, 0xc97c64, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x7646fb` | **PTRSUB** | `(unique, 0x10000041, 4)` | `(const, 0x0, 4), (const, 0x8e2458, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x7646fb` | **PTRSUB** | `(unique, 0x10000045, 4)` | `(const, 0x0, 4), (const, 0xc94c30, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x7646fb` | **PTRSUB** | `(unique, 0x10000049, 4)` | `(const, 0x0, 4), (const, 0xc9bc80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x764705` | **PTRSUB** | `(ram, 0xc97c64, 4)` | `(const, 0x0, 4), (const, 0xc94c30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x76470a` | **MULTIEQUAL** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (ram, 0xc94c70, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x76470a` | **MULTIEQUAL** | `(ram, 0xc97c64, 4)` | `(ram, 0xc97c64, 4), (ram, 0xc97c64, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x764711` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc94c70, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x764713` | **CBRANCH** | `` | `(ram, 0x764725, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x76471e` | **CALL** | `` | `(ram, 0x7676c7, 8), (stack, 0x4, 4), (unique, 0x1000003d, 4)` | Direct function call |
| 14 | `0x76471e` | **INDIRECT** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x76471e` | **INDIRECT** | `(ram, 0xc97c64, 4)` | `(ram, 0xc97c64, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x76471e` | **PTRSUB** | `(unique, 0x1000003d, 4)` | `(const, 0x0, 4), (const, 0x8d7390, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x764724` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 18 | `0x764724` | **COPY** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4)` | Direct copy/assignment of a value |
| 19 | `0x764724` | **COPY** | `(ram, 0xc97c64, 4)` | `(ram, 0xc97c64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x764729` | **CALL** | `` | `(ram, 0x7675ee, 8), (stack, 0x4, 4), (ram, 0xc97c64, 4)` | Direct function call |
| 21 | `0x764729` | **INDIRECT** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x764729` | **INDIRECT** | `(ram, 0xc97c64, 4)` | `(ram, 0xc97c64, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x76472f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 24 | `0x76472f` | **COPY** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4)` | Direct copy/assignment of a value |
| 25 | `0x76472f` | **COPY** | `(ram, 0xc97c64, 4)` | `(ram, 0xc97c64, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |