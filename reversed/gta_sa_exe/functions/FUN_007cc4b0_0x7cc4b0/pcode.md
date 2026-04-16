# P-code Listing: `FUN_007cc4b0`

> **Function:** `FUN_007cc4b0` | **Entry:** `0x7cc4b0` | **Total ops:** 20

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007cd8d0` | `0x7cd8d0` | — | [method.md](../FUN_007cd8d0_0x7cd8d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cc4c1` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7cc4c6` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9b8d0, 4), (const, 0x8, 4)` | Integer addition |
| 2 | `0x7cc4c6` | **INT_ADD** | `(unique, 0x1000002a, 4)` | `(unique, 0x7100, 4), (stack, 0x4, 4)` | Integer addition |
| 3 | `0x7cc4c6` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000002a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7cc4ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 5 | `0x7cc4ca` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x7400, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x7cc4ca` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x7cc4ca` | **MULTIEQUAL** | `(ram, 0xc9b8d0, 4)` | `(ram, 0xc9b8d0, 4), (ram, 0xc9b8d0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x7cc4cc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x7cc4ce` | **CBRANCH** | `` | `(ram, 0x7cc4da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x7cc4d2` | **CALL** | `` | `(ram, 0x7cd8d0, 8), (unique, 0x17200, 4), (stack, 0x8, 4)` | Direct function call |
| 11 | `0x7cc4d2` | **INDIRECT** | `(ram, 0xc9b8d0, 4)` | `(ram, 0xc9b8d0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x7cc4da` | **MULTIEQUAL** | `(ram, 0xc9b8d0, 4)` | `(ram, 0xc9b8d0, 4), (ram, 0xc9b8d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x7cc4da` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x7cc4dd` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 15 | `0x7cc4dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x7cc4de` | **CBRANCH** | `` | `(ram, 0x7cc4ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x7cc4e1` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x7cc4e6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 19 | `0x7cc4e6` | **COPY** | `(ram, 0xc9b8d0, 4)` | `(ram, 0xc9b8d0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |