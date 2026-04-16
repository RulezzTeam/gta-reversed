# P-code Listing: `FUN_005f88d0`

> **Function:** `FUN_005f88d0` | **Entry:** `0x5f88d0` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005f79c0` | `0x5f79c0` | — | [method.md](../FUN_005f79c0_0x5f79c0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f88d9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x7b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1 | `0x5f88e0` | **CALL** | `` | `(ram, 0x5f79c0, 8), (unique, 0x6800, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 2 | `0x5f88e5` | **LOAD** | `(unique, 0x10000032, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x5f88e5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xa3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x5f88e5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000032, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x5f88eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0x5f88ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x5f88f1` | **LOAD** | `(unique, 0x10000036, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 8 | `0x5f88f1` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 9 | `0x5f88f1` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000036, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5f88f5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |