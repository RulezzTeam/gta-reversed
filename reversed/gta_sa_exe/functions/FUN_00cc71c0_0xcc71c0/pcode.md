# P-code Listing: `FUN_00cc71c0`

> **Function:** `FUN_00cc71c0` | **Entry:** `0xcc71c0` | **Total ops:** 32

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x171cca77` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| undefined2 | undefined2 | — |
| byte | byte | — |
| undefined8 | undefined8 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc71c0` | **SUBPIECE** | `(stack, 0x1b, 4)` | `(stack, 0x18, 8), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1 | `0xcc71c3` | **INT_AND** | `(unique, 0x46600, 1)` | `(register, 0x202, 1), (const, 0x1, 1)` | Bitwise AND |
| 2 | `0xcc71c3` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0xcc71c3` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0xcc71c3` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 5 | `0xcc71c3` | **INT_ZEXT** | `(unique, 0x47300, 2)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0xcc71c3` | **INT_OR** | `(unique, 0x10000375, 2)` | `(unique, 0x1000064b, 2), (unique, 0x1000064d, 2)` | Bitwise OR |
| 7 | `0xcc71c3` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 8 | `0xcc71c3` | **INT_ZEXT** | `(unique, 0x47700, 2)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0xcc71c3` | **INT_OR** | `(unique, 0x10000371, 2)` | `(unique, 0x10000375, 2), (unique, 0x10000649, 2)` | Bitwise OR |
| 10 | `0xcc71c3` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 11 | `0xcc71c3` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0xcc71c3` | **INT_OR** | `(stack, 0xfffffffffffffffa, 2)` | `(unique, 0x10000371, 2), (unique, 0x10000647, 2)` | Bitwise OR |
| 13 | `0xcc71c3` | **INT_MULT** | `(unique, 0x10000647, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| 14 | `0xcc71c3` | **INT_MULT** | `(unique, 0x10000649, 2)` | `(unique, 0x47700, 2), (const, 0x8, 2)` | Integer multiplication |
| 15 | `0xcc71c3` | **INT_MULT** | `(unique, 0x1000064b, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 16 | `0xcc71c3` | **INT_MULT** | `(unique, 0x1000064d, 2)` | `(unique, 0x47300, 2), (const, 0x10, 2)` | Integer multiplication |
| | | | | | |
| 17 | `0xcc71d5` | **CALL** | `` | `(ram, 0x171cca77, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 18 | `0xcc71d5` | **INDIRECT** | `(register, 0x202, 1)` | `(unique, 0x10000101, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0xcc71d6` | **INT_NOTEQUAL** | `(unique, 0x10000101, 1)` | `(unique, 0x46600, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0xcc71d9` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffffa, 2), (register, 0x104, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 21 | `0xcc71db` | **INT_AND** | `(unique, 0x46600, 1)` | `(register, 0x202, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 22 | `0xcc71ee` | **INT_EQUAL** | `(unique, 0x10000417, 1)` | `(unique, 0x46600, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0xcc71fc` | **COPY** | `(unique, 0x1000005c, 2)` | `(const, 0x445, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0xcc7217` | **MULTIEQUAL** | `(unique, 0x1000005a, 2)` | `(unique, 0xa200, 2), (unique, 0x1000005c, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0xcc7224` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0x1000005a, 2), (const, 0xffff, 2)` | Integer addition |
| 26 | `0xcc7224` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0xcc7229` | **CBRANCH** | `` | `(ram, 0xcc7217, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0xcc7241` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x1b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0xcc7252` | **CBRANCH** | `` | `(ram, 0xcc7265, 1), (unique, 0x10000417, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0xcc725e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 31 | `0xcc726f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |