# P-code Listing: `FUN_0115612c`

> **Function:** `FUN_0115612c` | **Entry:** `0x115612c` | **Total ops:** 9

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01166ac4` | `0x1166ac4` | — | [method.md](../FUN_01166ac4_0x1166ac4/method.md) | No |
| `?` | `(register, 0x0, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115612d` | **INT_ADD** | `(unique, 0x10000016, 4)` | `(register, 0x14, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 1 | `0x115612d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x115612d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000016, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x1156130` | **CALL** | `` | `(ram, 0x1166ac4, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 4 | `0x1156135` | **INT_ADD** | `(unique, 0x1000001a, 4)` | `(register, 0x14, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 5 | `0x1156135` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x1156135` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x1156140` | **CALLIND** | `` | `(register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 8 | `0x1156140` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |