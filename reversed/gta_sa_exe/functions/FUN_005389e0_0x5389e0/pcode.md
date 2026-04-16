# P-code Listing: `FUN_005389e0`

> **Function:** `FUN_005389e0` | **Entry:** `0x5389e0` | **Total ops:** 22

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00804130` | `0x804130` | — | [method.md](../FUN_00804130_0x804130/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5389e3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x804130, 8)` | Direct function call |
| | | | | | |
| 1 | `0x5389ed` | **INT_ADD** | `(unique, 0x10000074, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer addition |
| 2 | `0x5389ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x5389ed` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 4 | `0x5389ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000074, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x5389f2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x804130, 8)` | Direct function call |
| | | | | | |
| 6 | `0x5389fc` | **INT_ADD** | `(unique, 0x10000078, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 7 | `0x5389fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x5389fc` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x0, 4), (...` | Indirect (virtual/computed) function call |
| 9 | `0x5389fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5389ff` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x804130, 8)` | Direct function call |
| | | | | | |
| 11 | `0x538a05` | **INT_ADD** | `(unique, 0x1000007c, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer addition |
| 12 | `0x538a05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x538a05` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 14 | `0x538a05` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x538a0a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x804130, 8)` | Direct function call |
| | | | | | |
| 16 | `0x538a13` | **INT_ADD** | `(unique, 0x10000080, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 17 | `0x538a13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x538a13` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4), (register, 0x0, 4)...` | Indirect (virtual/computed) function call |
| 19 | `0x538a13` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x538a1b` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x538a1e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |