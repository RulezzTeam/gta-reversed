# P-code Listing: `FUN_01156750`

> **Function:** `FUN_01156750` | **Entry:** `0x1156750` | **Total ops:** 27

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `FUN_00cc36e0` | `0xcc36e0` | — | [method.md](../FUN_00cc36e0_0xcc36e0/method.md) | No |
| `FUN_01134db0` | `0x1134db0` | — | [method.md](../FUN_01134db0_0x1134db0/method.md) | No |
| `FUN_0115b470` | `0x115b470` | — | [method.md](../FUN_0115b470_0x115b470/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1156762` | **CALL** | `` | `(ram, 0x115ae00, 8), (unique, 0x1000007e, 4), (const, 0x0...` | Direct function call |
| 1 | `0x1156762` | **PTRSUB** | `(unique, 0x1000007e, 4)` | `(const, 0x0, 4), (const, 0x1420598, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x115676a` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1156771` | **BRANCH** | `` | `(ram, 0x115677c, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x1156776` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 5 | `0x115677c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x1156780` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 7 | `0x1156780` | **CBRANCH** | `` | `(ram, 0x11567dd, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x115678a` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 9 | `0x115678a` | **INT_LEFT** | `(register, 0x8, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 10 | `0x115678a` | **SUBPIECE** | `(register, 0x4, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 11 | `0x115678c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0x4, 4)` | Bitwise AND |
| 12 | `0x115678c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x115678f` | **CBRANCH** | `` | `(ram, 0x11567db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x1156799` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 15 | `0x1156799` | **INT_LEFT** | `(register, 0x0, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 16 | `0x115679b` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 17 | `0x11567a4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc36e0, 8), (unique, 0x10000082, 4), (register, 0...` | Direct function call |
| 18 | `0x11567a4` | **PTRSUB** | `(unique, 0x10000082, 4)` | `(const, 0x0, 4), (const, 0x14bee54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x11567b3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1134db0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 20 | `0x11567c1` | **CALL** | `` | `(ram, 0x115b470, 8), (unique, 0x10000076, 4), (register, ...` | Direct function call |
| 21 | `0x11567c1` | **PTRSUB** | `(unique, 0x10000076, 4)` | `(const, 0x0, 4), (const, 0x1420598, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x11567d3` | **CALL** | `` | `(ram, 0x115b470, 8), (unique, 0x1000007a, 4), (unique, 0x...` | Direct function call |
| 23 | `0x11567d3` | **PTRSUB** | `(unique, 0x1000007a, 4)` | `(const, 0x0, 4), (const, 0x1420598, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x11567d3` | **PTRSUB** | `(unique, 0x10000086, 4)` | `(const, 0x0, 4), (const, 0x15457e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x11567dd` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1420598, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x11567e5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |