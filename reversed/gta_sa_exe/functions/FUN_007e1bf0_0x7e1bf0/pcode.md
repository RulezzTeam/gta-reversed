# P-code Listing: `FUN_007e1bf0`

> **Function:** `FUN_007e1bf0` | **Entry:** `0x7e1bf0` | **Total ops:** 52

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007da850` | `0x7da850` | — | [method.md](../FUN_007da850_0x7da850/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| int | int | — |
| byte | byte | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e1bf9` | **COPY** | `(unique, 0x1000002d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7e1bfe` | **INT_ADD** | `(unique, 0x10000060, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 2 | `0x7e1bfe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x7e1bfe` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 4 | `0x7e1bfe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x7e1bfe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000060, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7e1c05` | **INT_ADD** | `(unique, 0x10000064, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 7 | `0x7e1c05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x7e1c05` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x7e1c08` | **CBRANCH** | `` | `(ram, 0x7e1c18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x7e1c0a` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x300, 4)` | Bitwise AND |
| | | | | | |
| 11 | `0x7e1c0f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x300, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x7e1c14` | **CBRANCH** | `` | `(ram, 0x7e1c1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x7e1c18` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000015, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x7e1c18` | **INT_AND** | `(unique, 0x10000015, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 15 | `0x7e1c1b` | **CBRANCH** | `` | `(ram, 0x7e1c1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x7e1c1d` | **COPY** | `(unique, 0x1000002c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x7e1c1f` | **MULTIEQUAL** | `(unique, 0x10000029, 1)` | `(unique, 0x1000002d, 1), (unique, 0x1000002c, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x7e1c1f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x7e1c27` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 20 | `0x7e1c27` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7e1c27` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7e1c27` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7e1c27` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x7e1c31` | **CBRANCH** | `` | `(ram, 0x7e1c7b, 1), (unique, 0x1000005f, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7e1c31` | **BOOL_NEGATE** | `(unique, 0x1000005f, 1)` | `(unique, 0x10000029, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 26 | `0x7e1c33` | **PIECE** | `(unique, 0x10000036, 2)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 27 | `0x7e1c33` | **PIECE** | `(unique, 0x10000038, 3)` | `(stack, 0xfffffffffffffffa, 1), (unique, 0x10000036, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 28 | `0x7e1c37` | **PIECE** | `(unique, 0x1000003f, 2)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 29 | `0x7e1c37` | **PIECE** | `(unique, 0x10000041, 3)` | `(stack, 0xfffffffffffffffb, 1), (unique, 0x1000003f, 2)` | Concatenate two values into a larger one |
| 30 | `0x7e1c37` | **INT_ZEXT** | `(unique, 0x1000003b, 4)` | `(unique, 0x10000041, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 31 | `0x7e1c3b` | **PIECE** | `(unique, 0x10000048, 2)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 32 | `0x7e1c3b` | **INT_ZEXT** | `(unique, 0x10000044, 4)` | `(unique, 0x10000048, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 33 | `0x7e1c3f` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x10000057, 4), (const, 0xff, 4)` | Bitwise AND |
| 34 | `0x7e1c3f` | **INT_ZEXT** | `(unique, 0x10000057, 4)` | `(unique, 0x10000038, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 35 | `0x7e1c45` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 36 | `0x7e1c48` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000003b, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 37 | `0x7e1c4d` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000044, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 38 | `0x7e1c53` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 39 | `0x7e1c55` | **INT_ZEXT** | `(unique, 0x1000004d, 4)` | `(stack, 0xfffffffffffffffb, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 40 | `0x7e1c59` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 41 | `0x7e1c5c` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 42 | `0x7e1c5e` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(stack, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 43 | `0x7e1c5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 44 | `0x7e1c5e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x7e1c64` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 46 | `0x7e1c6d` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x1000004d, 4)` | Integer addition |
| | | | | | |
| 47 | `0x7e1c71` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x7e1c74` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x7e1c7a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 50 | `0x7e1c7c` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x7e1c82` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **PIECE** | Concatenate two values into a larger one |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |