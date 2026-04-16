# P-code Listing: `FUN_00590320`

> **Function:** `FUN_00590320` | **Entry:** `0x590320` | **Total ops:** 31

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_00745270` | `0x619410` | — | [method.md](../thunk_FUN_00745270_0x619410/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x590329` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbab318, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x59032b` | **CBRANCH** | `` | `(ram, 0x59036e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x59032d` | **COPY** | `(ram, 0xbab319, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x590332` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbab31a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x590338` | **CBRANCH** | `` | `(ram, 0x59036e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x59033a` | **COPY** | `(ram, 0xbab31a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x59033f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x619410, 8)` | Direct function call |
| 7 | `0x59033f` | **INDIRECT** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x59033f` | **INDIRECT** | `(ram, 0xbab319, 1)` | `(ram, 0xbab319, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x59033f` | **INDIRECT** | `(ram, 0xbab31a, 1)` | `(ram, 0xbab31a, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x59033f` | **INDIRECT** | `(ram, 0xbab328, 4)` | `(ram, 0xbab328, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x59033f` | **INDIRECT** | `(ram, 0xbab32c, 4)` | `(ram, 0xbab32c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x590344` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 13 | `0x59034a` | **INT2FLOAT** | `(unique, 0x1000003a, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 14 | `0x59034e` | **CBRANCH** | `` | `(ram, 0x590356, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x590350` | **FLOAT_ADD** | `(unique, 0x1000001a, 4)` | `(unique, 0x1000003a, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 16 | `0x590356` | **MULTIEQUAL** | `(unique, 0x1000001e, 4)` | `(unique, 0x1000003a, 4), (unique, 0x1000001a, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x590356` | **FLOAT_MULT** | `(unique, 0x10000022, 4)` | `(unique, 0x1000001e, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x59035c` | **FLOAT_SUB** | `(unique, 0x10000026, 4)` | `(unique, 0x10000022, 4), (ram, 0xbab328, 4)` | Floating-point subtraction |
| | | | | | |
| 19 | `0x590362` | **FLOAT_ADD** | `(unique, 0x1000002a, 4)` | `(unique, 0x10000026, 4), (ram, 0xbab32c, 4)` | Floating-point addition |
| | | | | | |
| 20 | `0x59036e` | **MULTIEQUAL** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (ram, 0xbab318, 1), (ram, 0xbab318, 1)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x59036e` | **MULTIEQUAL** | `(ram, 0xbab319, 1)` | `(ram, 0xbab319, 1), (ram, 0xbab319, 1), (ram, 0xbab319, 1)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x59036e` | **MULTIEQUAL** | `(ram, 0xbab31a, 1)` | `(ram, 0xbab31a, 1), (ram, 0xbab31a, 1), (ram, 0xbab31a, 1)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x59036e` | **MULTIEQUAL** | `(ram, 0xbab328, 4)` | `(ram, 0xbab328, 4), (ram, 0xbab328, 4), (ram, 0xbab328, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x59036e` | **MULTIEQUAL** | `(ram, 0xbab32c, 4)` | `(ram, 0xbab32c, 4), (ram, 0xbab32c, 4), (unique, 0x100000...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x59036f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 26 | `0x59036f` | **COPY** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1)` | Direct copy/assignment of a value |
| 27 | `0x59036f` | **COPY** | `(ram, 0xbab319, 1)` | `(ram, 0xbab319, 1)` | Direct copy/assignment of a value |
| 28 | `0x59036f` | **COPY** | `(ram, 0xbab31a, 1)` | `(ram, 0xbab31a, 1)` | Direct copy/assignment of a value |
| 29 | `0x59036f` | **COPY** | `(ram, 0xbab328, 4)` | `(ram, 0xbab328, 4)` | Direct copy/assignment of a value |
| 30 | `0x59036f` | **COPY** | `(ram, 0xbab32c, 4)` | `(ram, 0xbab32c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **RETURN** | Return from current function |