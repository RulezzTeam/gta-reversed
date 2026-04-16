# P-code Listing: `thunk_FUN_015647c0`

> **Function:** `thunk_FUN_015647c0` | **Entry:** `0x4810e0` | **Total ops:** 25

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_00402085` | `0x725ba0` | — | [method.md](../thunk_FUN_00402085_0x725ba0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x15647c1` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x15647c3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003a, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2 | `0x15647c3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x15647c3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x15647c3` | **PTRSUB** | `(unique, 0x1000003a, 4)` | `(const, 0x0, 4), (const, 0xa91268, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x15647c9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x15647cb` | **CBRANCH** | `` | `(ram, 0x1564806, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x15647cd` | **INT_ADD** | `(unique, 0x1000004e, 4)` | `(unique, 0x1000004a, 4), (register, 0x18, 4)` | Integer addition |
| 8 | `0x15647cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x15647cd` | **PTRSUB** | `(unique, 0x10000046, 4)` | `(const, 0x0, 4), (const, 0xa9127c, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x15647cd` | **CAST** | `(unique, 0x1000004a, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| 11 | `0x15647cd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x15647d3` | **INT_ADD** | `(unique, 0x10000056, 4)` | `(unique, 0x10000052, 4), (register, 0x18, 4)` | Integer addition |
| 13 | `0x15647d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x15647d3` | **PTRSUB** | `(unique, 0x1000003e, 4)` | `(const, 0x0, 4), (const, 0xa9126c, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x15647d3` | **CAST** | `(unique, 0x10000052, 4)` | `(unique, 0x1000003e, 4)` | Type cast without changing bit representation |
| 16 | `0x15647d3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000056, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x15647f4` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000005a, 4), (register, 0x18, 4)` | Integer addition |
| 18 | `0x15647f4` | **PTRSUB** | `(unique, 0x10000042, 4)` | `(const, 0x0, 4), (const, 0xa91270, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x15647f4` | **CAST** | `(unique, 0x1000005a, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x15647fe` | **CALL** | `` | `(ram, 0x725ba0, 8), (unique, 0x17200, 4), (const, 0x1, 4)...` | Direct function call |
| | | | | | |
| 21 | `0x1564806` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| | | | | | |
| 22 | `0x1564809` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (const, 0x180, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 23 | `0x156480f` | **CBRANCH** | `` | `(ram, 0x15647c3, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x1564812` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |