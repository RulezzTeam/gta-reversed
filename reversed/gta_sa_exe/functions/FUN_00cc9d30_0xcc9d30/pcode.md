# P-code Listing: `FUN_00cc9d30`

> **Function:** `FUN_00cc9d30` | **Entry:** `0xcc9d30` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x171cf5e7` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| short | short | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc9d33` | **INT_AND** | `(unique, 0x46a00, 1)` | `(register, 0x200, 1), (const, 0x1, 1)` | Bitwise AND |
| 1 | `0xcc9d33` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 2 | `0xcc9d33` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0xcc9d33` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 4 | `0xcc9d33` | **INT_ZEXT** | `(unique, 0x47300, 2)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0xcc9d33` | **INT_OR** | `(unique, 0x10000361, 2)` | `(unique, 0x10000639, 2), (unique, 0x1000063b, 2)` | Bitwise OR |
| 6 | `0xcc9d33` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0xcc9d33` | **INT_ZEXT** | `(unique, 0x47700, 2)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0xcc9d33` | **INT_OR** | `(unique, 0x1000035d, 2)` | `(unique, 0x10000361, 2), (unique, 0x10000637, 2)` | Bitwise OR |
| 9 | `0xcc9d33` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 10 | `0xcc9d33` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0xcc9d33` | **INT_OR** | `(stack, 0xfffffffffffffffa, 2)` | `(unique, 0x1000035d, 2), (unique, 0x10000635, 2)` | Bitwise OR |
| 12 | `0xcc9d33` | **INT_MULT** | `(unique, 0x10000635, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| 13 | `0xcc9d33` | **INT_MULT** | `(unique, 0x10000637, 2)` | `(unique, 0x47700, 2), (const, 0x8, 2)` | Integer multiplication |
| 14 | `0xcc9d33` | **INT_MULT** | `(unique, 0x10000639, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 15 | `0xcc9d33` | **INT_MULT** | `(unique, 0x1000063b, 2)` | `(unique, 0x47300, 2), (const, 0x10, 2)` | Integer multiplication |
| | | | | | |
| 16 | `0xcc9d45` | **CALL** | `` | `(ram, 0x171cf5e7, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 17 | `0xcc9d45` | **INDIRECT** | `(register, 0x200, 1)` | `(unique, 0x100000f7, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0xcc9d46` | **INT_NOTEQUAL** | `(unique, 0x100000f7, 1)` | `(unique, 0x46a00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0xcc9d49` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffffa, 2), (register, 0x104, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 20 | `0xcc9d4b` | **INT_AND** | `(unique, 0x46a00, 1)` | `(register, 0x200, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 21 | `0xcc9d5e` | **INT_EQUAL** | `(unique, 0x1000040d, 1)` | `(unique, 0x46a00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0xcc9d6c` | **COPY** | `(unique, 0x1000004b, 2)` | `(const, 0xba8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0xcc9d86` | **MULTIEQUAL** | `(unique, 0x10000047, 2)` | `(unique, 0x1000004b, 2), (unique, 0xa200, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0xcc9d90` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0x10000047, 2), (const, 0xffff, 2)` | Integer addition |
| 25 | `0xcc9d90` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0xcc9d95` | **CBRANCH** | `` | `(ram, 0xcc9d86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0xcc9dbd` | **CBRANCH** | `` | `(ram, 0xcc9dd0, 1), (unique, 0x1000040d, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0xcc9dc9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 29 | `0xcc9dda` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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