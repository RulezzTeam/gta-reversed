# P-code Listing: `_fflush`

> **Function:** `_fflush` | **Entry:** `0x1469e63` | **Total ops:** 24

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `flsall` | `0x1469e9e` | — | [method.md](../flsall_0x1469e9e/method.md) | No |
| `__flush` | `0x1469e06` | — | [method.md](../flush_0x1469e06/method.md) | No |
| `__commit` | `0x146e116` | — | [method.md](../commit_0x146e116/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| FILE * | FILE | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1469e68` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x1469e6a` | **CBRANCH** | `` | `(ram, 0x1469e75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1469e6d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1469e9e, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 3 | `0x1469e74` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 4 | `0x1469e76` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1469e06, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 5 | `0x1469e7b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x1469e7e` | **CBRANCH** | `` | `(ram, 0x1469e85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x1469e80` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x1469e84` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 9 | `0x1469e85` | **LOAD** | `(unique, 0x10000048, 4)` | `(const, 0x1a1, 4), (unique, 0x1000003c, 4)` | Load value from memory address |
| 10 | `0x1469e85` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x10000048, 4), (const, 0x4000, 4)` | Bitwise AND |
| 11 | `0x1469e85` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x1469e85` | **PTRSUB** | `(unique, 0x1000003c, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x1469e89` | **CBRANCH** | `` | `(ram, 0x1469e9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x1469e8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x1469e8b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x1469e8e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146e116, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 17 | `0x1469e94` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x1469e96` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x1469e96` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000035, 4)` | Direct copy/assignment of a value |
| 20 | `0x1469e96` | **INT_2COMP** | `(unique, 0x10000035, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 21 | `0x1469e99` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 22 | `0x1469e9a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x1469e9d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |