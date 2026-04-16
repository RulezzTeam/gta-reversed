# P-code Listing: `FUN_00648e90`

> **Function:** `FUN_00648e90` | **Entry:** `0x648e90` | **Total ops:** 14

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006e3b00` | `0x6e3b00` | — | [method.md](../FUN_006e3b00_0x6e3b00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x648e90` | **INT_ADD** | `(unique, 0x10000015, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x648e90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x648e90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000015, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x648e93` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x648e96` | **CBRANCH** | `` | `(ram, 0x648ea9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x648e98` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x648e9b` | **CBRANCH** | `` | `(ram, 0x648ea9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x648ea1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x184, 4)` | Store value to memory address |
| | | | | | |
| 8 | `0x648ea7` | **BRANCH** | `` | `(ram, 0x648eb3, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x648ead` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x183, 4)` | Store value to memory address |
| | | | | | |
| 10 | `0x648ec3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x648ed2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e3b00, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 12 | `0x648edb` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 13 | `0x648edd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |