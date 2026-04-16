# P-code Listing: `thunk_FUN_0156ec50`

> **Function:** `thunk_FUN_0156ec50` | **Entry:** `0x455500` | **Total ops:** 18

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__stricmp` | `0x8229b6` | — | [method.md](../stricmp_0x8229b6/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156ec55` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x156ec57` | **CBRANCH** | `` | `(ram, 0x156ec5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x156ec59` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x156ec5c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 4 | `0x156ec63` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x1000004a, 4), (stack, 0x4, 4)` | Direct function call |
| 5 | `0x156ec63` | **COPY** | `(unique, 0x1000004a, 4)` | `(const, 0x859b3c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x156ec6b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x156ec6d` | **CBRANCH** | `` | `(ram, 0x156ec76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x156ec6f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x156ec75` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 10 | `0x156ec7c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x10000046, 4), (stack, 0x4, 4)` | Direct function call |
| 11 | `0x156ec7c` | **COPY** | `(unique, 0x10000046, 4)` | `(const, 0x859b34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x156ec84` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x156ec86` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x156ec86` | **INT_2COMP** | `(unique, 0x10000040, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 15 | `0x156ec88` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000040, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 16 | `0x156ec8b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 17 | `0x156ec8f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |