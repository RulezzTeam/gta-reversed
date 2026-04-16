# P-code Listing: `FUN_005bd5d0`

> **Function:** `FUN_005bd5d0` | **Entry:** `0x5bd5d0` | **Total ops:** 12

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006006b0` | `0x6006b0` | — | [method.md](../FUN_006006b0_0x6006b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bd5d7` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe824, 4)` | Integer addition |
| | | | | | |
| 1 | `0x5bd5dd` | **INT_SUB** | `(register, 0x1c, 4)` | `(stack, 0x4, 4), (unique, 0x6800, 4)` | Integer subtraction |
| | | | | | |
| 2 | `0x5bd5df` | **COPY** | `(register, 0xc, 4)` | `(const, 0x29, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5bd5e4` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x1c, 4), (register, 0x18, 4)` | Integer addition |
| 4 | `0x5bd5e4` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x5bd5e4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6800, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x5bd5ea` | **CALL** | `` | `(ram, 0x6006b0, 8), (unique, 0x6c00, 4)` | Direct function call |
| | | | | | |
| 7 | `0x5bd5ef` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3c, 4)` | Integer addition |
| | | | | | |
| 8 | `0x5bd5f2` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 9 | `0x5bd5f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x5bd5f3` | **CBRANCH** | `` | `(ram, 0x5bd5e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x5bd5f8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **INT_SUB** | Integer subtraction |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |