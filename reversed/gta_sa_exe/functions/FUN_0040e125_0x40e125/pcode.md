# P-code Listing: `FUN_0040e125`

> **Function:** `FUN_0040e125` | **Entry:** `0x40e125` | **Total ops:** 26

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0040cfd0` | `0x40cfd0` | — | [method.md](../FUN_0040cfd0_0x40cfd0/method.md) | No |
| `FUN_0040d7c0` | `0x40d7c0` | — | [method.md](../FUN_0040d7c0_0x40d7c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40e130` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 1 | `0x40e132` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x10000023, 4), (ram, 0x8e4cb4, 4)` | Unsigned integer less-than-or-equal (<=) |
| 2 | `0x40e132` | **CAST** | `(unique, 0x10000023, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x40e134` | **CBRANCH** | `` | `(ram, 0x40e155, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x40e136` | **MULTIEQUAL** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (ram, 0x8a5a80, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x40e136` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x40e138` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x40cfd0, 8), (const, 0x20, 4)` | Direct function call |
| 7 | `0x40e138` | **INDIRECT** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x40e138` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x40e140` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x40e142` | **CBRANCH** | `` | `(ram, 0x40e157, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x40e14f` | **INT_SUB** | `(register, 0x4, 4)` | `(ram, 0x8a5a80, 4), (stack, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 12 | `0x40e151` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x10000027, 4), (ram, 0x8e4cb4, 4)` | Unsigned integer less-than-or-equal (<=) |
| 13 | `0x40e151` | **CAST** | `(unique, 0x10000027, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x40e153` | **CBRANCH** | `` | `(ram, 0x40e136, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x40e155` | **MULTIEQUAL** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (ram, 0x8a5a80, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x40e155` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x40e156` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 18 | `0x40e156` | **COPY** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4)` | Direct copy/assignment of a value |
| 19 | `0x40e156` | **COPY** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x40e164` | **CALL** | `` | `(ram, 0x40d7c0, 8)` | Direct function call |
| 21 | `0x40e164` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x40e164` | **INDIRECT** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x40e164` | **COPY** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4)` | Direct copy/assignment of a value |
| 24 | `0x40e164` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x40e164` | **COPY** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SUB** | Integer subtraction |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |