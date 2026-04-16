# P-code Listing: `Close`

> **Function:** `Close` | **Entry:** `0x1486ebc` | **Total ops:** 17

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

| Context | Value |
| ------- | ----- |
| **Class (namespace)** | `CRegKey` |
| **Qualified namespace** | `ATL::CRegKey` |

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x10011008, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| CRegKey * | CRegKey | [doc](../../types/structs/CRegKey/CRegKey.md) |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1486ec5` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1486ecf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000001a, 4)` | Load value from memory address |
| 2 | `0x1486ecf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x1486ecf` | **CAST** | `(unique, 0x1000001a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x1486ed2` | **CBRANCH** | `` | `(ram, 0x1486eec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x1486ed7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000001e, 4)` | Load value from memory address |
| 6 | `0x1486ed7` | **CAST** | `(unique, 0x1000001e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x1486eda` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011008, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 8 | `0x1486eda` | **INDIRECT** | `(ram, 0x10011008, 4)` | `(ram, 0x10011008, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x1486ee6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000022, 4), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x1486ee6` | **INDIRECT** | `(ram, 0x10011008, 4)` | `(ram, 0x10011008, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1486ee6` | **CAST** | `(unique, 0x10000022, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x1486eec` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 13 | `0x1486eec` | **MULTIEQUAL** | `(ram, 0x10011008, 4)` | `(ram, 0x10011008, 4), (ram, 0x10011008, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x1486eec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x1486ef2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 16 | `0x1486ef2` | **COPY** | `(ram, 0x10011008, 4)` | `(ram, 0x10011008, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |