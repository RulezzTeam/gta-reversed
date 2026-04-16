# P-code Listing: `FUN_00d53060`

> **Function:** `FUN_00d53060` | **Entry:** `0xd53060` | **Total ops:** 20

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00d53097` | `0xd53097` | — | [method.md](../FUN_00d53097_0xd53097/method.md) | No |
| `FUN_00d5311a` | `0xd5311a` | — | [method.md](../FUN_00d5311a_0xd5311a/method.md) | No |
| `?` | `(const, 0x1, 4)` | — | — | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `?` | `0x172589ea` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| short | short | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xd53060` | **CBRANCH** | `` | `(ram, 0xd530ea, 1), (unique, 0x1000032e, 1)` | Conditional branch based on boolean condition |
| 1 | `0xd53060` | **BOOL_AND** | `(unique, 0x1000032e, 1)` | `(unique, 0x1000032f, 1), (unique, 0x10000330, 1)` | Boolean AND |
| 2 | `0xd53060` | **BOOL_NEGATE** | `(unique, 0x1000032f, 1)` | `(register, 0x200, 1)` | Boolean NOT (logical negation) |
| 3 | `0xd53060` | **BOOL_NEGATE** | `(unique, 0x10000330, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 4 | `0xd53089` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd53097, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 5 | `0xd5308e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 6 | `0xd5310d` | **CALL** | `` | `(ram, 0xd5311a, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 7 | `0xd53113` | **CALLOTHER** | `` | `(const, 0x1, 4), (const, 0x90, 1)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 8 | `0xd5312e` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 9 | `0xd5312e` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 10 | `0xd53148` | **CALL** | `` | `(ram, 0x172589ea, 8)` | Direct function call |
| | | | | | |
| 11 | `0xd5316e` | **COPY** | `(unique, 0x10000088, 2)` | `(const, 0x3c, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0xd53189` | **MULTIEQUAL** | `(unique, 0x10000084, 2)` | `(unique, 0x10000088, 2), (unique, 0xa200, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0xd53198` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0x10000084, 2), (const, 0xffff, 2)` | Integer addition |
| 14 | `0xd53198` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0xd5319e` | **CBRANCH** | `` | `(ram, 0xd53189, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0xd531a0` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0xd531ae` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 18 | `0xd531ae` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 19 | `0xd531b5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_AND** | Boolean AND |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |