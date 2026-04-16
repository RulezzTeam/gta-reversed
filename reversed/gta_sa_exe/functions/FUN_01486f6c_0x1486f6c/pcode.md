# P-code Listing: `FUN_01486f6c`

> **Function:** `FUN_01486f6c` | **Entry:** `0x1486f6c` | **Total ops:** 18

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x10011010, 4)` | — | — | Yes |
| `Close` | `0x1486ebc` | ATL::CRegKey | [method.md](../ATL_CRegKey_Close_0x1486ebc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| CRegKey * | CRegKey | [doc](../../types/structs/CRegKey/CRegKey.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1486f75` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1486f7c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1486f8e` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011010, 4), (stack, 0x4, 4), (stack, 0x8, 4), (...` | Indirect (virtual/computed) function call |
| 3 | `0x1486f8e` | **INDIRECT** | `(ram, 0x10011010, 4)` | `(ram, 0x10011010, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x1486f8e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x1486f97` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x1486f9b` | **CBRANCH** | `` | `(ram, 0x1486fb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x1486fa0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1486ebc, 8), (register, 0x4, 4)` | Direct function call |
| 8 | `0x1486fa0` | **INDIRECT** | `(ram, 0x10011010, 4)` | `(ram, 0x10011010, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1486fa0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x1486fae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000037, 4), (stack, 0xfff...` | Store value to memory address |
| 11 | `0x1486fae` | **INDIRECT** | `(ram, 0x10011010, 4)` | `(ram, 0x10011010, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1486fae` | **CAST** | `(unique, 0x10000037, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x1486fb0` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 14 | `0x1486fb0` | **MULTIEQUAL** | `(ram, 0x10011010, 4)` | `(ram, 0x10011010, 4), (ram, 0x10011010, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x1486fb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x1486fb6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 17 | `0x1486fb6` | **COPY** | `(ram, 0x10011010, 4)` | `(ram, 0x10011010, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |