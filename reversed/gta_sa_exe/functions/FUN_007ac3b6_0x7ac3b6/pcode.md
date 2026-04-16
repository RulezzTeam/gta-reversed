# P-code Listing: `FUN_007ac3b6`

> **Function:** `FUN_007ac3b6` | **Entry:** `0x7ac3b6` | **Total ops:** 19

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x2e, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ac3e3` | **CALLOTHER** | `(unique, 0x68f00, 4)` | `(const, 0x2e, 4), (const, 0x1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 1 | `0x7ac3e3` | **INT_ADD** | `(unique, 0x1000002c, 4)` | `(unique, 0x68f00, 4), (const, 0x8, 4)` | Integer addition |
| 2 | `0x7ac3e3` | **LOAD** | `(register, 0x8, 4)` | `(const, 0x1a1, 4), (unique, 0x6b400, 4)` | Load value from memory address |
| 3 | `0x7ac3e3` | **CAST** | `(unique, 0x6b400, 4)` | `(unique, 0x1000002c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7ac3f1` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x800000, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x7ac3f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x7ac3f8` | **CBRANCH** | `` | `(ram, 0x7ac3fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x7ac3fa` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x7ac3fc` | **BRANCH** | `` | `(ram, 0x7ac432, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x7ac401` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x2000000, 4)` | Bitwise AND |
| | | | | | |
| 10 | `0x7ac406` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x7ac408` | **CBRANCH** | `` | `(ram, 0x7ac40e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7ac40a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x7ac40c` | **BRANCH** | `` | `(ram, 0x7ac432, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x7ac431` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x7ac432` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x7ac435` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x7ac440` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 18 | `0x7ac440` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |