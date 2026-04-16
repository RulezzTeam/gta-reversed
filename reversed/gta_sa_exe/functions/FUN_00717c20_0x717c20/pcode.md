# P-code Listing: `FUN_00717c20`

> **Function:** `FUN_00717c20` | **Entry:** `0x717c20` | **Total ops:** 9

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00717860` | `0x717860` | — | [method.md](../FUN_00717860_0x717860/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x717c21` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc6ea20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x717c26` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2 | `0x717c29` | **CALL** | `` | `(ram, 0x717860, 8)` | Direct function call |
| | | | | | |
| 3 | `0x717c2e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 4 | `0x717c31` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x150, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x717c3d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000011, 4), (const, 0xc71420, 4)` | Signed integer less-than (<) |
| 6 | `0x717c3d` | **CBRANCH** | `` | `(ram, 0x717c26, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 7 | `0x717c3d` | **CAST** | `(unique, 0x10000011, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x717c40` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |