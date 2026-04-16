# P-code Listing: `FUN_01231ca0`

> **Function:** `FUN_01231ca0` | **Entry:** `0x1231ca0` | **Total ops:** 50

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_012431c0` | `0x12431c0` | — | [method.md](../FUN_012431c0_0x12431c0/method.md) | No |
| `?` | `0x177375eb` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| short | short | — |
| int | int | — |
| undefined2 | undefined2 | — |
| bool | bool | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1231ca0` | **CBRANCH** | `` | `(ram, 0x1231d11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1 | `0x1231cd4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12431c0, 8)` | Direct function call |
| | | | | | |
| 2 | `0x1231cf2` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(stack, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 3 | `0x1231cf2` | **INT_LEFT** | `(register, 0x8, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 4 | `0x1231cf4` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x1231cf6` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x1231cfa` | **COPY** | `(register, 0x0, 1)` | `(register, 0x200, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x1231d0b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 8 | `0x1231d37` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 9 | `0x1231d37` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 10 | `0x1231d37` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x1231d37` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 12 | `0x1231d37` | **INT_ZEXT** | `(unique, 0x47300, 2)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x1231d37` | **INT_OR** | `(unique, 0x10000334, 2)` | `(unique, 0x10000345, 2), (unique, 0x10000347, 2)` | Bitwise OR |
| 14 | `0x1231d37` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 15 | `0x1231d37` | **INT_ZEXT** | `(unique, 0x47700, 2)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x1231d37` | **INT_OR** | `(unique, 0x10000330, 2)` | `(unique, 0x10000334, 2), (unique, 0x10000343, 2)` | Bitwise OR |
| 17 | `0x1231d37` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 18 | `0x1231d37` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x1231d37` | **INT_OR** | `(stack, 0xffffffffffffffee, 2)` | `(unique, 0x10000330, 2), (unique, 0x10000341, 2)` | Bitwise OR |
| 20 | `0x1231d37` | **INT_MULT** | `(unique, 0x10000341, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| 21 | `0x1231d37` | **INT_MULT** | `(unique, 0x10000343, 2)` | `(unique, 0x47700, 2), (const, 0x8, 2)` | Integer multiplication |
| 22 | `0x1231d37` | **INT_MULT** | `(unique, 0x10000345, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 23 | `0x1231d37` | **INT_MULT** | `(unique, 0x10000347, 2)` | `(unique, 0x47300, 2), (const, 0x10, 2)` | Integer multiplication |
| | | | | | |
| 24 | `0x1231d49` | **CALL** | `` | `(ram, 0x177375eb, 8), (stack, 0xffffffffffffffec, 4)` | Direct function call |
| 25 | `0x1231d49` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1231d49` | **INDIRECT** | `(register, 0x208, 1)` | `(unique, 0x10000102, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x1231d4a` | **INT_NOTEQUAL** | `(unique, 0x10000102, 1)` | `(unique, 0x45600, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x1231d4d` | **PIECE** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffee, 2), (register, 0x104, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 29 | `0x1231d4f` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 30 | `0x1231d53` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x45600, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x1231d56` | **CBRANCH** | `` | `(ram, 0x1231d5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 32 | `0x1231d56` | **COPY** | `(unique, 0x1000034b, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x1231d58` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7be, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x1231d5d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000034b, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x1231d5e` | **INT_ADD** | `(unique, 0x1000034f, 4)` | `(register, 0x4, 4), (const, 0xffffffe8, 4)` | Integer addition |
| 36 | `0x1231d5e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7100, 4), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x1231d5e` | **CAST** | `(unique, 0x7100, 4)` | `(unique, 0x1000034f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x1231d6f` | **COPY** | `(stack, 0xffffffffffffffec, 2)` | `(const, 0xa73, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x1231d8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (unique, 0xa200, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x1231d99` | **INT_ADD** | `(unique, 0xa200, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0xffff, 2)` | Integer addition |
| 41 | `0x1231d99` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x1231d9e` | **CBRANCH** | `` | `(ram, 0x1231d89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x1231db3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12431c0, 8)` | Direct function call |
| | | | | | |
| 44 | `0x1231dd1` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(stack, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 45 | `0x1231dd1` | **INT_LEFT** | `(register, 0x8, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 46 | `0x1231dd3` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 47 | `0x1231dd5` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x1231dd9` | **COPY** | `(register, 0x0, 1)` | `(register, 0x200, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x1231dea` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PIECE** | Concatenate two values into a larger one |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |