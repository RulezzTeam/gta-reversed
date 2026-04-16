# P-code Listing: `FUN_004c4b40`

> **Function:** `FUN_004c4b40` | **Entry:** `0x4c4b40` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00731850` | `0x731850` | — | [method.md](../FUN_00731850_0x731850/method.md) | No |
| `FUN_00731c80` | `0x731c80` | — | [method.md](../FUN_00731c80_0x731c80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 | undefined2 | — |
| int | int | — |
| undefined4 | undefined4 | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c4b49` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x731850, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x4c4b51` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x4c4b55` | **INT_ADD** | `(unique, 0x10000025, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 3 | `0x4c4b55` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 4 | `0x4c4b55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000025, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x4c4b59` | **CBRANCH** | `` | `(ram, 0x4c4b68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4c4b5c` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x731c80, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 7 | `0x4c4b64` | **INT_ADD** | `(unique, 0x10000029, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 8 | `0x4c4b64` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 9 | `0x4c4b64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000029, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4c4b6a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |