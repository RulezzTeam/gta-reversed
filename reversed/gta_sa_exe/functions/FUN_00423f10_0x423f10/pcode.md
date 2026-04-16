# P-code Listing: `FUN_00423f10`

> **Function:** `FUN_00423f10` | **Entry:** `0x423f10` | **Total ops:** 50

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x423f15` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x1000000a, 1), (const, 0x3f, 1)` | Bitwise AND |
| | | | | | |
| 1 | `0x423f18` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x423f1b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x13, 1)` | Integer equality comparison (==) |
| 3 | `0x423f1b` | **SUBPIECE** | `(unique, 0x1000000a, 1)` | `(ram, 0xb7cb4c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 4 | `0x423f1d` | **CBRANCH** | `` | `(ram, 0x423f77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x423f26` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (register, 0x10, 4), (const, 0xffffff...` | Direct function call |
| 6 | `0x423f26` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x423f26` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x423f26` | **COPY** | `(unique, 0x1000004a, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x423f2b` | **INT_ADD** | `(unique, 0x1000004e, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 10 | `0x423f2b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x423f2b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x423f2e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x446d8000, 4)` | Floating-point less-than |
| | | | | | |
| 13 | `0x423f3c` | **CBRANCH** | `` | `(ram, 0x423f77, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x423f46` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x423f50` | **INT_ADD** | `(unique, 0x10000056, 4)` | `(unique, 0x10000052, 4), (register, 0x0, 4)` | Integer addition |
| 16 | `0x423f50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x423f50` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x423f50` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x423f50` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x423f50` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x423f50` | **PTRSUB** | `(unique, 0x1000003e, 4)` | `(const, 0x0, 4), (const, 0x969084, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x423f50` | **CAST** | `(unique, 0x10000052, 4)` | `(unique, 0x1000003e, 4)` | Type cast without changing bit representation |
| 23 | `0x423f50` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000056, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x423f56` | **CBRANCH** | `` | `(ram, 0x423f6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x423f58` | **INT_ADD** | `(unique, 0x1000005e, 4)` | `(unique, 0x1000005a, 4), (register, 0x0, 4)` | Integer addition |
| 26 | `0x423f58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 27 | `0x423f58` | **PTRSUB** | `(unique, 0x1000003a, 4)` | `(const, 0x0, 4), (const, 0x96907c, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x423f58` | **CAST** | `(unique, 0x1000005a, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| 29 | `0x423f58` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x423f5e` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x2bf20, 4)` | Integer addition |
| | | | | | |
| 31 | `0x423f66` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x18, 4), (unique, 0x1000004a, 4)` | Unsigned integer less-than (<) |
| 32 | `0x423f66` | **CBRANCH** | `` | `(ram, 0x423f6e, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x423f68` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(unique, 0x10000062, 4), (register, 0x0, 4)` | Integer addition |
| 34 | `0x423f68` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 35 | `0x423f68` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x423f68` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x423f68` | **PTRSUB** | `(unique, 0x10000042, 4)` | `(const, 0x0, 4), (const, 0x969084, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x423f68` | **CAST** | `(unique, 0x10000062, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| 39 | `0x423f68` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x423f6e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 41 | `0x423f6e` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x423f6e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x423f74` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 44 | `0x423f74` | **CBRANCH** | `` | `(ram, 0x423f50, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x423f77` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x423f77` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x423f7a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 48 | `0x423f7a` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 49 | `0x423f7a` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |