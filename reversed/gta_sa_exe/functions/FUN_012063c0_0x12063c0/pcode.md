# P-code Listing: `FUN_012063c0`

> **Function:** `FUN_012063c0` | **Entry:** `0x12063c0` | **Total ops:** 32

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x1770bc77` | — | — | No |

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
| 0 | `0x12063c0` | **SUBPIECE** | `(stack, 0xd, 3)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1 | `0x12063c3` | **INT_AND** | `(unique, 0x46600, 1)` | `(register, 0x202, 1), (const, 0x1, 1)` | Bitwise AND |
| 2 | `0x12063c3` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0x12063c3` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x12063c3` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 5 | `0x12063c3` | **INT_ZEXT** | `(unique, 0x47300, 2)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x12063c3` | **INT_OR** | `(unique, 0x10000381, 2)` | `(unique, 0x10000661, 2), (unique, 0x10000663, 2)` | Bitwise OR |
| 7 | `0x12063c3` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 8 | `0x12063c3` | **INT_ZEXT** | `(unique, 0x47700, 2)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x12063c3` | **INT_OR** | `(unique, 0x1000037d, 2)` | `(unique, 0x10000381, 2), (unique, 0x1000065f, 2)` | Bitwise OR |
| 10 | `0x12063c3` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 11 | `0x12063c3` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x12063c3` | **INT_OR** | `(stack, 0xfffffffffffffffa, 2)` | `(unique, 0x1000037d, 2), (unique, 0x1000065d, 2)` | Bitwise OR |
| 13 | `0x12063c3` | **INT_MULT** | `(unique, 0x1000065d, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| 14 | `0x12063c3` | **INT_MULT** | `(unique, 0x1000065f, 2)` | `(unique, 0x47700, 2), (const, 0x8, 2)` | Integer multiplication |
| 15 | `0x12063c3` | **INT_MULT** | `(unique, 0x10000661, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 16 | `0x12063c3` | **INT_MULT** | `(unique, 0x10000663, 2)` | `(unique, 0x47300, 2), (const, 0x10, 2)` | Integer multiplication |
| | | | | | |
| 17 | `0x12063d5` | **CALL** | `` | `(ram, 0x1770bc77, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 18 | `0x12063d5` | **INDIRECT** | `(register, 0x202, 1)` | `(unique, 0x1000010d, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x12063d6` | **INT_NOTEQUAL** | `(unique, 0x1000010d, 1)` | `(unique, 0x46600, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x12063d9` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffffa, 2), (register, 0x104, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 21 | `0x12063db` | **INT_AND** | `(unique, 0x46600, 1)` | `(register, 0x202, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 22 | `0x12063ee` | **INT_NOTEQUAL** | `(unique, 0x10000423, 1)` | `(unique, 0x46600, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x12063fc` | **COPY** | `(unique, 0x1000006a, 2)` | `(const, 0xe38, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x1206416` | **MULTIEQUAL** | `(unique, 0x10000066, 2)` | `(unique, 0x1000006a, 2), (unique, 0xa200, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x1206422` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0x10000066, 2), (const, 0xffff, 2)` | Integer addition |
| 26 | `0x1206422` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x1206427` | **CBRANCH** | `` | `(ram, 0x1206416, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x1206445` | **COPY** | `(register, 0x0, 3)` | `(stack, 0xd, 3)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x120644f` | **CBRANCH** | `` | `(ram, 0x1206462, 1), (unique, 0x10000423, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x120645b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 3)` | Return from current function |
| | | | | | |
| 31 | `0x120646c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 3)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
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
| **RETURN** | Return from current function |