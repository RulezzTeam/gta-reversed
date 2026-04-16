# P-code Listing: `FUN_0061a2e0`

> **Function:** `FUN_0061a2e0` | **Entry:** `0x61a2e0` | **Total ops:** 29

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61a2e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17084, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x61a2e7` | **CBRANCH** | `` | `(ram, 0x61a31f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x61a2ee` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x80, 4)` | Direct function call |
| 3 | `0x61a2ee` | **INDIRECT** | `(ram, 0xc17084, 4)` | `(ram, 0xc17084, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x61a2f6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x61a2f8` | **CBRANCH** | `` | `(ram, 0x61a318, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x61a2fa` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x61a300` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 8 | `0x61a300` | **INT_ADD** | `(unique, 0x1000001e, 4)` | `(unique, 0x1000001a, 4), (unique, 0x6a00, 4)` | Integer addition |
| 9 | `0x61a300` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x61a300` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x61a300` | **CAST** | `(unique, 0x1000001a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 12 | `0x61a300` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000001e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x61a307` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 14 | `0x61a307` | **INT_ADD** | `(unique, 0x10000026, 4)` | `(unique, 0x10000022, 4), (unique, 0x10000016, 4)` | Integer addition |
| 15 | `0x61a307` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x61a307` | **INT_ADD** | `(unique, 0x10000016, 4)` | `(unique, 0x7200, 4), (const, 0x4, 4)` | Integer addition |
| 17 | `0x61a307` | **CAST** | `(unique, 0x10000022, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 18 | `0x61a307` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000026, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x61a30c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 20 | `0x61a310` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 21 | `0x61a310` | **CBRANCH** | `` | `(ram, 0x61a300, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x61a312` | **COPY** | `(ram, 0xc17084, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x61a317` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 24 | `0x61a317` | **COPY** | `(ram, 0xc17084, 4)` | `(ram, 0xc17084, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x61a31a` | **COPY** | `(ram, 0xc17084, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x61a31f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 27 | `0x61a31f` | **COPY** | `(ram, 0xc17084, 4)` | `(ram, 0xc17084, 4)` | Direct copy/assignment of a value |
| 28 | `0x61a31f` | **MULTIEQUAL** | `(ram, 0xc17084, 4)` | `(ram, 0xc17084, 4), (ram, 0xc17084, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |