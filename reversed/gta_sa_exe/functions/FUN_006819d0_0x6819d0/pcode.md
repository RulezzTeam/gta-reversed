# P-code Listing: `FUN_006819d0`

> **Function:** `FUN_006819d0` | **Entry:** `0x6819d0` | **Total ops:** 35

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6819d0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6819d2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2 | `0x6819d2` | **INT_ADD** | `(unique, 0x1000002f, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 3 | `0x6819d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 4 | `0x6819d2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x6819d2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x6819d2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000002f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x6819d6` | **CBRANCH** | `` | `(ram, 0x6819f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x6819d8` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 9 | `0x6819dc` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 10 | `0x6819dc` | **CBRANCH** | `` | `(ram, 0x6819d2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x6819de` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x6819e0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x6819e0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x6819e2` | **INT_NOTEQUAL** | `(unique, 0x1000001a, 1)` | `(unique, 0x1000001b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x6819e4` | **CBRANCH** | `` | `(ram, 0x6819f7, 1), (unique, 0x1000001a, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6819e4` | **MULTIEQUAL** | `(unique, 0x10000016, 4)` | `(unique, 0x1000001f, 4), (unique, 0x10000023, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x6819e4` | **MULTIEQUAL** | `(unique, 0x1000001b, 4)` | `(unique, 0x10000027, 4), (unique, 0x1000002b, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x6819e4` | **COPY** | `(unique, 0x1000001f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x6819e4` | **COPY** | `(unique, 0x10000027, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x6819e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000001b, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x6819eb` | **INT_ADD** | `(unique, 0x10000037, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 22 | `0x6819eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x6819eb` | **CALLIND** | `(unique, 0x1000003b, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 24 | `0x6819eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000037, 4)` | Type cast without changing bit representation |
| 25 | `0x6819eb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x6819f2` | **COPY** | `(unique, 0x10000023, 4)` | `(unique, 0x1000001b, 4)` | Direct copy/assignment of a value |
| 27 | `0x6819f2` | **COPY** | `(unique, 0x1000002b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x6819f7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 29 | `0x6819f7` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000016, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x6819f8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 31 | `0x6819f8` | **INT_ADD** | `(unique, 0x10000033, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 32 | `0x6819f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 33 | `0x6819f8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000033, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x6819fb` | **BRANCH** | `` | `(ram, 0x6819e0, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |