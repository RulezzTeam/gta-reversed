# P-code Listing: `FUN_005902b0`

> **Function:** `FUN_005902b0` | **Entry:** `0x5902b0` | **Total ops:** 29

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005900b0` | `0x5900b0` | — | [method.md](../FUN_005900b0_0x5900b0/method.md) | No |
| `thunk_FUN_00745270` | `0x619410` | — | [method.md](../thunk_FUN_00745270_0x619410/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5902b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbab318, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x5902b8` | **CBRANCH** | `` | `(ram, 0x590302, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5902be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x5902c0` | **CBRANCH** | `` | `(ram, 0x5902ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x5902c6` | **CALL** | `` | `(ram, 0x5900b0, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 5 | `0x5902c6` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5902c6` | **INDIRECT** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5902c6` | **INDIRECT** | `(ram, 0xbab340, 4)` | `(ram, 0xbab340, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x5902ce` | **COPY** | `(ram, 0x8d093c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 9 | `0x5902ce` | **MULTIEQUAL** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (ram, 0xbab318, 1)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x5902ce` | **MULTIEQUAL** | `(ram, 0xbab340, 4)` | `(ram, 0xbab340, 4), (ram, 0xbab340, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x5902d8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x619410, 8)` | Direct function call |
| 12 | `0x5902d8` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5902d8` | **INDIRECT** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5902d8` | **INDIRECT** | `(ram, 0xbab340, 4)` | `(ram, 0xbab340, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x5902dd` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 16 | `0x5902e3` | **INT2FLOAT** | `(unique, 0x10000032, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 17 | `0x5902e7` | **CBRANCH** | `` | `(ram, 0x5902ef, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x5902e9` | **FLOAT_ADD** | `(unique, 0x10000022, 4)` | `(unique, 0x10000032, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 19 | `0x5902ef` | **MULTIEQUAL** | `(unique, 0x10000026, 4)` | `(unique, 0x10000032, 4), (unique, 0x10000022, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x5902ef` | **FLOAT_MULT** | `(unique, 0x1000002a, 4)` | `(unique, 0x10000026, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 21 | `0x5902f5` | **COPY** | `(ram, 0xbab318, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x590302` | **MULTIEQUAL** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (ram, 0x8d093c, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x590302` | **MULTIEQUAL** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (ram, 0xbab318, 1)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x590302` | **MULTIEQUAL** | `(ram, 0xbab340, 4)` | `(ram, 0xbab340, 4), (unique, 0x1000002a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x590303` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 26 | `0x590303` | **COPY** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4)` | Direct copy/assignment of a value |
| 27 | `0x590303` | **COPY** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1)` | Direct copy/assignment of a value |
| 28 | `0x590303` | **COPY** | `(ram, 0xbab340, 4)` | `(ram, 0xbab340, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **RETURN** | Return from current function |