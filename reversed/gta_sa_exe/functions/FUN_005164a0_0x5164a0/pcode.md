# P-code Listing: `FUN_005164a0`

> **Function:** `FUN_005164a0` | **Entry:** `0x5164a0` | **Total ops:** 40

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0050d430` | `0x50d430` | — | [method.md](../FUN_0050d430_0x50d430/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5164a6` | **INT2FLOAT** | `(unique, 0x1000003f, 4)` | `(ram, 0xb7cb84, 4)` | P-code operation |
| | | | | | |
| 1 | `0x5164ac` | **INT_SLESS** | `(register, 0x207, 1)` | `(ram, 0xb7cb84, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 2 | `0x5164ae` | **CBRANCH** | `` | `(ram, 0x5164b6, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x5164b0` | **FLOAT_ADD** | `(unique, 0x1000001b, 4)` | `(unique, 0x1000003f, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 4 | `0x5164b6` | **INT_ADD** | `(unique, 0x10000045, 4)` | `(register, 0x4, 4), (const, 0xcc0, 4)` | Integer addition |
| 5 | `0x5164b6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x5164b6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000001f, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 7 | `0x5164b6` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000001f, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 8 | `0x5164b6` | **MULTIEQUAL** | `(unique, 0x1000001f, 4)` | `(unique, 0x1000003f, 4), (unique, 0x1000001b, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x5164b6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000045, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5164be` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x5164c1` | **CBRANCH** | `` | `(ram, 0x5164e2, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x5164c3` | **INT_ADD** | `(unique, 0x10000051, 4)` | `(register, 0x4, 4), (const, 0xcbc, 4)` | Integer addition |
| 13 | `0x5164c3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x5164c3` | **FLOAT_SUB** | `(unique, 0x10000023, 4)` | `(unique, 0x1000001f, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 15 | `0x5164c3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5164ca` | **INT_ADD** | `(unique, 0x10000055, 4)` | `(register, 0x4, 4), (const, 0xcc0, 4)` | Integer addition |
| 17 | `0x5164ca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 18 | `0x5164ca` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x5164d0` | **INT_ADD** | `(unique, 0x10000059, 4)` | `(register, 0x4, 4), (const, 0xcbc, 4)` | Integer addition |
| 20 | `0x5164d0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 21 | `0x5164d0` | **FLOAT_SUB** | `(unique, 0x1000002b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 22 | `0x5164d0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x5164d6` | **FLOAT_DIV** | `(unique, 0x10000027, 4)` | `(unique, 0x10000023, 4), (unique, 0x1000002b, 4)` | Floating-point division |
| | | | | | |
| 24 | `0x5164db` | **CALL** | `` | `(ram, 0x50d430, 8), (unique, 0x10000027, 4)` | Direct function call |
| 25 | `0x5164db` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x5164e1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 27 | `0x5164e1` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x5164e2` | **INT_ADD** | `(unique, 0x10000049, 4)` | `(register, 0x4, 4), (const, 0xcee, 4)` | Integer addition |
| 29 | `0x5164e2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 30 | `0x5164e2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x5164ea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x5164ec` | **CBRANCH** | `` | `(ram, 0x5164f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x5164ee` | **INT_ADD** | `(unique, 0x1000004d, 4)` | `(register, 0x4, 4), (const, 0xcec, 4)` | Integer addition |
| 34 | `0x5164ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 35 | `0x5164ee` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5164ee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x5164f5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x5164f6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 39 | `0x5164f6` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT2FLOAT** | P-code operation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_ADD** | Floating-point addition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_DIV** | Floating-point division |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |