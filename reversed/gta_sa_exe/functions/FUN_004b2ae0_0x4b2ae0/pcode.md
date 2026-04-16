# P-code Listing: `FUN_004b2ae0`

> **Function:** `FUN_004b2ae0` | **Entry:** `0x4b2ae0` | **Total ops:** 8

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004b29e0` | `0x4b29e0` | — | [method.md](../FUN_004b29e0_0x4b29e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b2ae1` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xa9b018, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x4b2ae6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2 | `0x4b2ae8` | **CALL** | `` | `(ram, 0x4b29e0, 8)` | Direct function call |
| | | | | | |
| 3 | `0x4b2aed` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x4b2af6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000015, 4), (const, 0xa9b098, 4)` | Signed integer less-than (<) |
| 5 | `0x4b2af6` | **CBRANCH** | `` | `(ram, 0x4b2ae6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4b2af6` | **CAST** | `(unique, 0x10000015, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4b2af9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |