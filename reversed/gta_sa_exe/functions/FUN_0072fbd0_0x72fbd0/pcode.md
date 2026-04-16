# P-code Listing: `FUN_0072fbd0`

> **Function:** `FUN_0072fbd0` | **Entry:** `0x72fbd0` | **Total ops:** 21

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0074bda0` | `0x74bda0` | — | [method.md](../FUN_0074bda0_0x74bda0/method.md) | No |
| `FUN_0074be00` | `0x74be00` | — | [method.md](../FUN_0074be00_0x74be00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72fbe3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74bda0, 8), (const, 0x4, 4), (const, 0x253f2f3, 4...` | Direct function call |
| 1 | `0x72fbe3` | **INDIRECT** | `(ram, 0x8d6080, 4)` | `(ram, 0x8d6080, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x72fbe3` | **PTRSUB** | `(unique, 0x10000044, 4)` | `(const, 0x0, 4), (const, 0x72fb50, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x72fbe3` | **PTRSUB** | `(unique, 0x10000048, 4)` | `(const, 0x0, 4), (const, 0x72fb70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x72fbeb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x72fbf3` | **CBRANCH** | `` | `(ram, 0x72fc2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x72fc06` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74be00, 8), (const, 0x253f2f3, 4), (unique, 0x100...` | Direct function call |
| 7 | `0x72fc06` | **INDIRECT** | `(ram, 0x8d6080, 4)` | `(register, 0x0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x72fc06` | **PTRSUB** | `(unique, 0x1000004c, 4)` | `(const, 0x0, 4), (const, 0x72fb90, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x72fc06` | **PTRSUB** | `(unique, 0x10000050, 4)` | `(const, 0x0, 4), (const, 0x72fbc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x72fc0e` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 11 | `0x72fc10` | **CBRANCH** | `` | `(ram, 0x72fc25, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x72fc1d` | **COPY** | `(ram, 0x8d6080, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x72fc22` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x72fc24` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 15 | `0x72fc24` | **COPY** | `(ram, 0x8d6080, 4)` | `(ram, 0x8d6080, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x72fc2a` | **MULTIEQUAL** | `(ram, 0x8d6080, 4)` | `(register, 0x0, 4), (ram, 0x8d6080, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x72fc2c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8d6080, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x72fc32` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x72fc34` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 20 | `0x72fc34` | **COPY** | `(ram, 0x8d6080, 4)` | `(ram, 0x8d6080, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |