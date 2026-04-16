# P-code Listing: `FUN_0053d050`

> **Function:** `FUN_0053d050` | **Entry:** `0x53d050` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00561a80` | `0x561a80` | — | [method.md](../FUN_00561a80_0x561a80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53d053` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x561a80, 8)` | Direct function call |
| | | | | | |
| 1 | `0x53d05c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 2 | `0x53d05c` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 3 | `0x53d05c` | **INT_ADD** | `(unique, 0x1000000d, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 4 | `0x53d05c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 5 | `0x53d05c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000000d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x53d061` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |