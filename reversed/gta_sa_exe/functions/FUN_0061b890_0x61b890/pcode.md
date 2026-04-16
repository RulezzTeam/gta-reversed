# P-code Listing: `FUN_0061b890`

> **Function:** `FUN_0061b890` | **Entry:** `0x61b890` | **Total ops:** 96

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_0061ad10` | `0x61ad10` | — | [method.md](../FUN_0061ad10_0x61ad10/method.md) | No |
| `FUN_0061ac90` | `0x61ac90` | — | [method.md](../FUN_0061ac90_0x61ac90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61b890` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x61b892` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83f286, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x61b89d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x61b89d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x61b89d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x61b8a9` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 6 | `0x61b8a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x61b8a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x61b8ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x61b8b0` | **CBRANCH** | `` | `(ram, 0x61b90d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x61b8b2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x70, 4)` | Direct function call |
| 11 | `0x61b8b2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000096, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x61b8b2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x61b8b2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x61b8b2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x61b8b2` | **COPY** | `(unique, 0x10000096, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x61b8be` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x61b8c0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x61b8c8` | **CBRANCH** | `` | `(ram, 0x61b960, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x61b8ce` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 20 | `0x61b8ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x61b8ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x61b8d3` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 23 | `0x61b8d3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x61b8d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x61b8d6` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000030, 4), (const, 0xffffff04, 4)` | Bitwise AND |
| 26 | `0x61b8d6` | **INT_ZEXT** | `(unique, 0x10000030, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 27 | `0x61b8d9` | **INT_RIGHT** | `(unique, 0x10000081, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 28 | `0x61b8dd` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 29 | `0x61b8dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x61b8dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x61b8e1` | **INT_ADD** | `(unique, 0x100000c6, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 32 | `0x61b8e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x61b8e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x61b8e5` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 35 | `0x61b8e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x61b8e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x61b8e9` | **INT_ADD** | `(unique, 0x100000ce, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 38 | `0x61b8e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x61b8e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x61b8ee` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| | | | | | |
| 41 | `0x61b8f2` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| | | | | | |
| 42 | `0x61b8f8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61ad10, 8), (register, 0x18, 4), (unique, 0x6600,...` | Direct function call |
| 43 | `0x61b8f8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x61b8f8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x61b8f8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x61b8f8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x61b902` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x61b90c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 49 | `0x61b90c` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x61b90d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x70, 4)` | Direct function call |
| 51 | `0x61b90d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000092, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x61b90d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x61b90d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x61b90d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x61b90d` | **COPY** | `(unique, 0x10000092, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x61b919` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 57 | `0x61b91b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x61b923` | **CBRANCH** | `` | `(ram, 0x61b960, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x61b925` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 60 | `0x61b925` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x61b925` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x61b92a` | **INT_ADD** | `(unique, 0x100000a2, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 63 | `0x61b92a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x61b92a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x61b92d` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x1000005c, 4), (const, 0xffffff04, 4)` | Bitwise AND |
| 66 | `0x61b92d` | **INT_ZEXT** | `(unique, 0x1000005c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 67 | `0x61b930` | **INT_RIGHT** | `(unique, 0x10000086, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 68 | `0x61b934` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 69 | `0x61b934` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x61b934` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x61b938` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 72 | `0x61b938` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x61b938` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x61b93c` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 75 | `0x61b93c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x61b93c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x61b940` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 78 | `0x61b940` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x61b940` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x61b944` | **INT_ADD** | `(unique, 0x100000b6, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 81 | `0x61b944` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x61b944` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x61b94b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61ac90, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 84 | `0x61b94b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x61b94b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x61b94b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x61b94b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x61b955` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x61b95f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 90 | `0x61b95f` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x61b960` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 92 | `0x61b964` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x61b967` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x61b971` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 95 | `0x61b971` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |