# P-code Listing: `FUN_011e4d80`

> **Function:** `FUN_011e4d80` | **Entry:** `0x11e4d80` | **Total ops:** 43

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x176ea637` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| undefined4 | undefined4 | — |
| short | short | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11e4d83` | **INT_AND** | `(unique, 0x44a00, 1)` | `(register, 0x20b, 1), (const, 0x1, 1)` | Bitwise AND |
| 1 | `0x11e4d83` | **INT_AND** | `(unique, 0x45a00, 1)` | `(register, 0x207, 1), (const, 0x1, 1)` | Bitwise AND |
| 2 | `0x11e4d83` | **INT_AND** | `(unique, 0x45e00, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0x11e4d83` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 4 | `0x11e4d83` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0x11e4d83` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x11e4d83` | **INT_ZEXT** | `(unique, 0x47300, 2)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x11e4d83` | **INT_OR** | `(unique, 0x100003a5, 2)` | `(unique, 0x100006a7, 2), (unique, 0x100006a9, 2)` | Bitwise OR |
| 8 | `0x11e4d83` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 9 | `0x11e4d83` | **INT_ZEXT** | `(unique, 0x47700, 2)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x11e4d83` | **INT_OR** | `(unique, 0x100003a1, 2)` | `(unique, 0x100003a5, 2), (unique, 0x100006a5, 2)` | Bitwise OR |
| 11 | `0x11e4d83` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 12 | `0x11e4d83` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x11e4d83` | **INT_OR** | `(stack, 0xfffffffffffffffa, 2)` | `(unique, 0x100003a1, 2), (unique, 0x100006a3, 2)` | Bitwise OR |
| 14 | `0x11e4d83` | **INT_MULT** | `(unique, 0x100006a3, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| 15 | `0x11e4d83` | **INT_MULT** | `(unique, 0x100006a5, 2)` | `(unique, 0x47700, 2), (const, 0x8, 2)` | Integer multiplication |
| 16 | `0x11e4d83` | **INT_MULT** | `(unique, 0x100006a7, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 17 | `0x11e4d83` | **INT_MULT** | `(unique, 0x100006a9, 2)` | `(unique, 0x47300, 2), (const, 0x10, 2)` | Integer multiplication |
| | | | | | |
| 18 | `0x11e4d95` | **CALL** | `` | `(ram, 0x176ea637, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 19 | `0x11e4d95` | **INDIRECT** | `(register, 0x206, 1)` | `(unique, 0x1000011d, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x11e4d95` | **INDIRECT** | `(register, 0x207, 1)` | `(unique, 0x10000113, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x11e4d95` | **INDIRECT** | `(register, 0x20b, 1)` | `(unique, 0x100000f5, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x11e4d96` | **INT_NOTEQUAL** | `(unique, 0x100000f5, 1)` | `(unique, 0x44a00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 23 | `0x11e4d96` | **INT_NOTEQUAL** | `(unique, 0x10000113, 1)` | `(unique, 0x45a00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 24 | `0x11e4d96` | **INT_NOTEQUAL** | `(unique, 0x1000011d, 1)` | `(unique, 0x45e00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x11e4d99` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffffa, 2), (register, 0x104, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 26 | `0x11e4d9b` | **INT_AND** | `(unique, 0x44a00, 1)` | `(register, 0x20b, 1), (const, 0x1, 1)` | Bitwise AND |
| 27 | `0x11e4d9b` | **INT_AND** | `(unique, 0x45a00, 1)` | `(register, 0x207, 1), (const, 0x1, 1)` | Bitwise AND |
| 28 | `0x11e4d9b` | **INT_AND** | `(unique, 0x45e00, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 29 | `0x11e4dae` | **INT_NOTEQUAL** | `(unique, 0x10000401, 1)` | `(unique, 0x44a00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 30 | `0x11e4dae` | **INT_NOTEQUAL** | `(unique, 0x10000429, 1)` | `(unique, 0x45a00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 31 | `0x11e4dae` | **INT_NOTEQUAL** | `(unique, 0x10000433, 1)` | `(unique, 0x45e00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x11e4dbc` | **COPY** | `(unique, 0x10000074, 2)` | `(const, 0x49b, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x11e4dd7` | **MULTIEQUAL** | `(unique, 0x10000072, 2)` | `(unique, 0xa200, 2), (unique, 0x10000074, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x11e4de0` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0x10000072, 2), (const, 0xffff, 2)` | Integer addition |
| 35 | `0x11e4de0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x11e4de5` | **CBRANCH** | `` | `(ram, 0x11e4dd7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x11e4dfe` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x11e4e0f` | **CBRANCH** | `` | `(ram, 0x11e4e22, 1), (unique, 0x100006b1, 1)` | Conditional branch based on boolean condition |
| 39 | `0x11e4e0f` | **INT_NOTEQUAL** | `(unique, 0x10000694, 1)` | `(unique, 0x10000401, 1), (unique, 0x10000429, 1)` | Integer inequality comparison (!=) |
| 40 | `0x11e4e0f` | **BOOL_OR** | `(unique, 0x100006b1, 1)` | `(unique, 0x10000433, 1), (unique, 0x10000694, 1)` | Boolean OR |
| | | | | | |
| 41 | `0x11e4e1b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 42 | `0x11e4e2c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PIECE** | Concatenate two values into a larger one |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_OR** | Boolean OR |
| **RETURN** | Return from current function |