# P-code Listing: `~CTempBuffer<>`

> **Function:** `~CTempBuffer<>` | **Entry:** `0x14896dc` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FreeHeap` | `0x1489acc` | — | [method.md](../FreeHeap_0x1489acc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14896e6` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1 | `0x14896ec` | **LOAD** | `(unique, 0x1000001a, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 2 | `0x14896ec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x14896ec` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000001a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x14896ee` | **CBRANCH** | `` | `(ram, 0x14896f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x14896f3` | **CALL** | `` | `(ram, 0x1489acc, 8)` | Direct function call |
| | | | | | |
| 6 | `0x14896fb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |