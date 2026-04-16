# P-code Listing: `FUN_01207840`

> **Function:** `FUN_01207840` | **Entry:** `0x1207840` | **Total ops:** 29

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x1770d12c` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined2 | undefined2 | — |
| int | int | — |
| short | short | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x120785a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x1207863` | **CBRANCH** | `` | `(ram, 0x1207875, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x120786f` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 3 | `0x120786f` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x8, 4), (register, 0x0, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 4 | `0x1207878` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 5 | `0x1207878` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x1207878` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0x1207878` | **INT_ZEXT** | `(unique, 0x47300, 2)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x1207878` | **INT_OR** | `(unique, 0x100002b0, 2)` | `(unique, 0x100002bd, 2), (unique, 0x100002bf, 2)` | Bitwise OR |
| 9 | `0x1207878` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 10 | `0x1207878` | **INT_ZEXT** | `(unique, 0x47700, 2)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x1207878` | **INT_OR** | `(unique, 0x100002ac, 2)` | `(unique, 0x100002b0, 2), (unique, 0x100002bb, 2)` | Bitwise OR |
| 12 | `0x1207878` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 13 | `0x1207878` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x1207878` | **INT_OR** | `(stack, 0xffffffffffffffee, 2)` | `(unique, 0x100002ac, 2), (unique, 0x100002b9, 2)` | Bitwise OR |
| 15 | `0x1207878` | **INT_MULT** | `(unique, 0x100002b9, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| 16 | `0x1207878` | **INT_MULT** | `(unique, 0x100002bb, 2)` | `(unique, 0x47700, 2), (const, 0x8, 2)` | Integer multiplication |
| 17 | `0x1207878` | **INT_MULT** | `(unique, 0x100002bd, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 18 | `0x1207878` | **INT_MULT** | `(unique, 0x100002bf, 2)` | `(unique, 0x47300, 2), (const, 0x10, 2)` | Integer multiplication |
| | | | | | |
| 19 | `0x120788a` | **CALL** | `` | `(ram, 0x1770d12c, 8), (stack, 0xffffffffffffffec, 4)` | Direct function call |
| 20 | `0x120788a` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x120788e` | **PIECE** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffee, 2), (register, 0x104, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 22 | `0x12078b0` | **COPY** | `(stack, 0xffffffffffffffec, 2)` | `(const, 0x59, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x12078cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (unique, 0xa200, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x12078d8` | **INT_ADD** | `(unique, 0xa200, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0xffff, 2)` | Integer addition |
| 25 | `0x12078d8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x12078df` | **CBRANCH** | `` | `(ram, 0x12078cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x120790c` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 28 | `0x120790c` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x8, 4), (register, 0x0, 4)` | Concatenate two values into a larger one |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |