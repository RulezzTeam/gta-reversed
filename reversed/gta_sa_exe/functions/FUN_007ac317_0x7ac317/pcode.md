# P-code Listing: `FUN_007ac317`

> **Function:** `FUN_007ac317` | **Entry:** `0x7ac317` | **Total ops:** 24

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
| uint | uint | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ac344` | **CALLOTHER** | `(unique, 0x68f00, 4)` | `(const, 0x2e, 4), (const, 0x1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 1 | `0x7ac344` | **INT_ADD** | `(unique, 0x1000002c, 4)` | `(unique, 0x68f00, 4), (const, 0x8, 4)` | Integer addition |
| 2 | `0x7ac344` | **LOAD** | `(register, 0x8, 4)` | `(const, 0x1a1, 4), (unique, 0x6b400, 4)` | Load value from memory address |
| 3 | `0x7ac344` | **CAST** | `(unique, 0x6b400, 4)` | `(unique, 0x1000002c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7ac352` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x800000, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x7ac357` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x7ac359` | **CBRANCH** | `` | `(ram, 0x7ac35f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x7ac35b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x7ac35d` | **BRANCH** | `` | `(ram, 0x7ac3a7, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x7ac362` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x2000000, 4)` | Bitwise AND |
| | | | | | |
| 10 | `0x7ac367` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x7ac369` | **CBRANCH** | `` | `(ram, 0x7ac36f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7ac36b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x7ac36d` | **BRANCH** | `` | `(ram, 0x7ac3a7, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x7ac372` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4000000, 4)` | Bitwise AND |
| | | | | | |
| 15 | `0x7ac377` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x7ac379` | **CBRANCH** | `` | `(ram, 0x7ac37f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x7ac37b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x7ac37d` | **BRANCH** | `` | `(ram, 0x7ac3a7, 1)` | Unconditional jump to target address |
| | | | | | |
| 19 | `0x7ac3a6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x7ac3a7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x7ac3aa` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x7ac3b5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 23 | `0x7ac3b5` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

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