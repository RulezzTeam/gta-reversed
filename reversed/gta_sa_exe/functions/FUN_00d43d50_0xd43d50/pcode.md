# P-code Listing: `FUN_00d43d50`

> **Function:** `FUN_00d43d50` | **Entry:** `0xd43d50` | **Total ops:** 49

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x17249607` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| bool | bool | — |
| int | int | — |
| char | char | — |
| undefined2 | undefined2 | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xd43d53` | **INT_AND** | `(unique, 0x46a00, 1)` | `(register, 0x200, 1), (const, 0x1, 1)` | Bitwise AND |
| 1 | `0xd43d53` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 2 | `0xd43d53` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0xd43d53` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 4 | `0xd43d53` | **INT_ZEXT** | `(unique, 0x47300, 2)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0xd43d53` | **INT_OR** | `(unique, 0x1000036c, 2)` | `(unique, 0x10000644, 2), (unique, 0x10000646, 2)` | Bitwise OR |
| 6 | `0xd43d53` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0xd43d53` | **INT_ZEXT** | `(unique, 0x47700, 2)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0xd43d53` | **INT_OR** | `(unique, 0x10000368, 2)` | `(unique, 0x1000036c, 2), (unique, 0x10000642, 2)` | Bitwise OR |
| 9 | `0xd43d53` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 10 | `0xd43d53` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0xd43d53` | **INT_OR** | `(stack, 0xfffffffffffffffa, 2)` | `(unique, 0x10000368, 2), (unique, 0x10000640, 2)` | Bitwise OR |
| 12 | `0xd43d53` | **INT_MULT** | `(unique, 0x10000640, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| 13 | `0xd43d53` | **INT_MULT** | `(unique, 0x10000642, 2)` | `(unique, 0x47700, 2), (const, 0x8, 2)` | Integer multiplication |
| 14 | `0xd43d53` | **INT_MULT** | `(unique, 0x10000644, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 15 | `0xd43d53` | **INT_MULT** | `(unique, 0x10000646, 2)` | `(unique, 0x47300, 2), (const, 0x10, 2)` | Integer multiplication |
| | | | | | |
| 16 | `0xd43d65` | **CALL** | `` | `(ram, 0x17249607, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 17 | `0xd43d65` | **INDIRECT** | `(register, 0x200, 1)` | `(unique, 0x10000102, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0xd43d65` | **INDIRECT** | `(register, 0x8, 1)` | `(const, 0x0, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0xd43d66` | **INT_NOTEQUAL** | `(unique, 0x10000102, 1)` | `(unique, 0x46a00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0xd43d69` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffffa, 2), (register, 0x104, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 21 | `0xd43d6b` | **INT_AND** | `(unique, 0x46a00, 1)` | `(register, 0x200, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 22 | `0xd43d7e` | **INT_NOTEQUAL** | `(unique, 0x10000418, 1)` | `(unique, 0x46a00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0xd43d8c` | **COPY** | `(unique, 0x10000053, 2)` | `(const, 0xfcf, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0xd43da7` | **MULTIEQUAL** | `(unique, 0x1000004f, 2)` | `(unique, 0x10000053, 2), (unique, 0xa200, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0xd43db3` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0x1000004f, 2), (const, 0xffff, 2)` | Integer addition |
| 26 | `0xd43db3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0xd43db9` | **CBRANCH** | `` | `(ram, 0xd43da7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0xd43dd9` | **INT_ADD** | `(unique, 0x10000651, 4)` | `(register, 0x0, 4), (const, 0x9d1cc483, 4)` | Integer addition |
| 29 | `0xd43dd9` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 30 | `0xd43dd9` | **INT_SCARRY** | `(register, 0x20b, 1)` | `(unique, 0xa100, 1), (register, 0x8, 1)` | Produce signed overflow (carry) flag from addition |
| 31 | `0xd43dd9` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 32 | `0xd43dd9` | **INT_ADD** | `(unique, 0x48500, 1)` | `(unique, 0xa100, 1), (register, 0x8, 1)` | Integer addition |
| 33 | `0xd43dd9` | **INT_SCARRY** | `(unique, 0x48800, 1)` | `(unique, 0x48500, 1), (unique, 0x10000418, 1)` | Produce signed overflow (carry) flag from addition |
| 34 | `0xd43dd9` | **INT_NOTEQUAL** | `(register, 0x20b, 1)` | `(register, 0x20b, 1), (unique, 0x48800, 1)` | Integer inequality comparison (!=) |
| 35 | `0xd43dd9` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0x48500, 1), (unique, 0x10000418, 1)` | Integer addition |
| 36 | `0xd43dd9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 37 | `0xd43dd9` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 38 | `0xd43dd9` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 39 | `0xd43dd9` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 40 | `0xd43dd9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 41 | `0xd43dd9` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0xd43dd9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000651, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0xd43ddf` | **INT_EQUAL** | `(unique, 0x18e00, 1)` | `(register, 0x20b, 1), (register, 0x207, 1)` | Integer equality comparison (==) |
| 44 | `0xd43ddf` | **CBRANCH** | `` | `(ram, 0xd43df3, 1), (unique, 0x1000064e, 1)` | Conditional branch based on boolean condition |
| 45 | `0xd43ddf` | **BOOL_AND** | `(unique, 0x1000064e, 1)` | `(register, 0x206, 1), (unique, 0x18e00, 1)` | Boolean AND |
| | | | | | |
| 46 | `0xd43deb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 47 | `0xd43dfd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 48 | `0xd43dfd` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |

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
| **LOAD** | Load value from memory address |
| **INT_SCARRY** | Produce signed overflow (carry) flag from addition |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BOOL_AND** | Boolean AND |
| **RETURN** | Return from current function |