# P-code Listing: `FUN_010216d0`

> **Function:** `FUN_010216d0` | **Entry:** `0x10216d0` | **Total ops:** 12

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_010216f0` | `0x10216f0` | — | [method.md](../FUN_010216f0_0x10216f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| undefined4 | undefined4 | — |
| int | int | — |
| uint3 | uint3 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x10216d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x10216d7` | **CBRANCH** | `` | `(ram, 0x10216dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2 | `0x10216d7` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000001d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3 | `0x10216d7` | **INT_RIGHT** | `(unique, 0x1000001d, 4)` | `(unique, 0x10000021, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 4 | `0x10216d7` | **CAST** | `(unique, 0x10000021, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x10216d9` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x1000000d, 4), (const, 0x8, 4)` | Left bit shift |
| 6 | `0x10216d9` | **INT_ZEXT** | `(unique, 0x1000000d, 4)` | `(register, 0x1, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 7 | `0x10216db` | **BRANCH** | `` | `(ram, 0x10216ed, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x10216dd` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (stack, 0x8, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 9 | `0x10216e5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x10216f0, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 10 | `0x10216ed` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x10216ee` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **BRANCH** | Unconditional jump to target address |
| **PIECE** | Concatenate two values into a larger one |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |