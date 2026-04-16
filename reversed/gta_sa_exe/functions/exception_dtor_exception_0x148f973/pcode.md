# P-code Listing: `~exception`

> **Function:** `~exception` | **Entry:** `0x148f973` | **Total ops:** 12

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

| Context | Value |
| ------- | ----- |
| **Class (namespace)** | `exception` |
| **Qualified namespace** | `exception` |

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_free` | `0x148eb48` | — | [method.md](../free_0x148eb48/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| exception * | exception | [doc](../../types/structs/exception/exception.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148f973` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1 | `0x148f973` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000015, 4)` | Load value from memory address |
| 2 | `0x148f973` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x148f973` | **CAST** | `(unique, 0x10000015, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x148f977` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000019, 4), (const, 0x100...` | Store value to memory address |
| 5 | `0x148f977` | **CAST** | `(unique, 0x10000019, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x148f97d` | **CBRANCH** | `` | `(ram, 0x148f988, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x148f97f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x148f97f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000001d, 4)` | Load value from memory address |
| 9 | `0x148f97f` | **CAST** | `(unique, 0x1000001d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x148f982` | **CALL** | `` | `(ram, 0x148eb48, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 11 | `0x148f988` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |