# P-code Listing: `FUN_00832e1c`

> **Function:** `FUN_00832e1c` | **Entry:** `0x832e1c` | **Total ops:** 45

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `___dtold` | `0x832d62` | — | [method.md](../dtold_0x832d62/method.md) | No |
| `FUN_00835f6d` | `0x835f6d` | — | [method.md](../FUN_00835f6d_0x835f6d/method.md) | No |
| `FUN_00826590` | `0x826590` | — | [method.md](../FUN_00826590_0x826590/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| char | char | — |
| undefined4 | undefined4 | — |
| undefined2 | undefined2 | — |
| uint | uint | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x832e27` | **INT_XOR** | `(register, 0x0, 4)` | `(ram, 0x8e31bc, 4), (stack, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1 | `0x832e2f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x832e33` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x832e37` | **CALL** | `` | `(ram, 0x832d62, 8), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Direct function call |
| 4 | `0x832e37` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x832e37` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x832e37` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x832e37` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 2)` | `(stack, 0xffffffffffffffd0, 2), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x832e37` | **INDIRECT** | `(stack, 0xffffffffffffffd2, 1)` | `(stack, 0xffffffffffffffd2, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x832e37` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x832e37` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x832e37` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x832e37` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x832e3e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x832e52` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835f6d, 8), (stack, 0xffffffffffffffec, 4), (stac...` | Direct function call |
| 15 | `0x832e52` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x832e52` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x832e52` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x832e52` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 2)` | `(stack, 0xffffffffffffffd0, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x832e52` | **INDIRECT** | `(stack, 0xffffffffffffffd2, 1)` | `(stack, 0xffffffffffffffd2, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x832e52` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x832e52` | **COPY** | `(unique, 0x1000007b, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 22 | `0x832e52` | **COPY** | `(unique, 0x1000007f, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x832e5d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 24 | `0x832e5d` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x832e5d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x832e60` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd2, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 27 | `0x832e64` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (register, 0x0, 4)` | Store value to memory address |
| 28 | `0x832e64` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x832e66` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 30 | `0x832e6a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 31 | `0x832e6a` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x832e6a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x832e6d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x832e72` | **CALL** | `` | `(ram, 0x826590, 8), (stack, 0x10, 4), (unique, 0x6600, 4)` | Direct function call |
| 35 | `0x832e72` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x832e72` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x832e72` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x832e72` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x832e80` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 40 | `0x832e80` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x832e80` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000007b, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x832e83` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x1000007b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x832e8d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 44 | `0x832e8d` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_XOR** | Bitwise exclusive OR |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **RETURN** | Return from current function |