# P-code Listing: `FUN_00d44440`

> **Function:** `FUN_00d44440` | **Entry:** `0xd44440` | **Total ops:** 31

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x17249cf7` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| short | short | — |
| undefined4 | undefined4 | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xd44443` | **INT_AND** | `(unique, 0x46a00, 1)` | `(register, 0x200, 1), (const, 0x1, 1)` | Bitwise AND |
| 1 | `0xd44443` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 2 | `0xd44443` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0xd44443` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 4 | `0xd44443` | **INT_ZEXT** | `(unique, 0x47300, 2)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0xd44443` | **INT_OR** | `(unique, 0x10000364, 2)` | `(unique, 0x1000063c, 2), (unique, 0x1000063e, 2)` | Bitwise OR |
| 6 | `0xd44443` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0xd44443` | **INT_ZEXT** | `(unique, 0x47700, 2)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0xd44443` | **INT_OR** | `(unique, 0x10000360, 2)` | `(unique, 0x10000364, 2), (unique, 0x1000063a, 2)` | Bitwise OR |
| 9 | `0xd44443` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 10 | `0xd44443` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0xd44443` | **INT_OR** | `(stack, 0xfffffffffffffffa, 2)` | `(unique, 0x10000360, 2), (unique, 0x10000638, 2)` | Bitwise OR |
| 12 | `0xd44443` | **INT_MULT** | `(unique, 0x10000638, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| 13 | `0xd44443` | **INT_MULT** | `(unique, 0x1000063a, 2)` | `(unique, 0x47700, 2), (const, 0x8, 2)` | Integer multiplication |
| 14 | `0xd44443` | **INT_MULT** | `(unique, 0x1000063c, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 15 | `0xd44443` | **INT_MULT** | `(unique, 0x1000063e, 2)` | `(unique, 0x47300, 2), (const, 0x10, 2)` | Integer multiplication |
| | | | | | |
| 16 | `0xd44455` | **CALL** | `` | `(ram, 0x17249cf7, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 17 | `0xd44455` | **INDIRECT** | `(register, 0x200, 1)` | `(unique, 0x100000fa, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0xd44456` | **INT_NOTEQUAL** | `(unique, 0x100000fa, 1)` | `(unique, 0x46a00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0xd44459` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffffa, 2), (register, 0x104, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 20 | `0xd4445b` | **INT_AND** | `(unique, 0x46a00, 1)` | `(register, 0x200, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 21 | `0xd4446e` | **INT_EQUAL** | `(unique, 0x10000410, 1)` | `(unique, 0x46a00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0xd4447c` | **COPY** | `(unique, 0x1000004d, 2)` | `(const, 0xca3, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0xd44499` | **MULTIEQUAL** | `(unique, 0x10000049, 2)` | `(unique, 0x1000004d, 2), (unique, 0xa200, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0xd444a2` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0x10000049, 2), (const, 0xffff, 2)` | Integer addition |
| 25 | `0xd444a2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0xd444a7` | **CBRANCH** | `` | `(ram, 0xd44498, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0xd444bf` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0xd444cf` | **CBRANCH** | `` | `(ram, 0xd444e1, 1), (unique, 0x10000410, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0xd444db` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 30 | `0xd444eb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |