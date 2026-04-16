# P-code Listing: `FUN_01095970`

> **Function:** `FUN_01095970` | **Entry:** `0x1095970` | **Total ops:** 87

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `_tolower` | `0x115c403` | — | [method.md](../tolower_0x115c403/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x109597a` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1095984` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x1095989` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 3 | `0x1095989` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x1095989` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 5 | `0x1095989` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1095989` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1095989` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x1095996` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x109599b` | **INT_ADD** | `(unique, 0x10000089, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 10 | `0x109599b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x109599b` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Indirect (virtual/computed) function call |
| 12 | `0x109599b` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x109599b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x109599b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x109599b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000089, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x10959a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x10959a6` | **INT_ADD** | `(unique, 0x1000008d, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 18 | `0x10959a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x10959a6` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 20 | `0x10959a6` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x10959a6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x10959a6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x10959a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x10959ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 25 | `0x10959ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x10959ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x10959ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x10959ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x10959b0` | **CBRANCH** | `` | `(ram, 0x1095a10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x10959b2` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffef, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x10959bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 32 | `0x10959c2` | **INT_ADD** | `(unique, 0x10000091, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 33 | `0x10959c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x10959c2` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4), (un...` | Indirect (virtual/computed) function call |
| 35 | `0x10959c2` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x10959c2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x10959c2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x10959c2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x10959c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000091, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x10959c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x10959c7` | **CBRANCH** | `` | `(ram, 0x1095a00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x10959c9` | **INT_SEXT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffef, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 43 | `0x10959ce` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c403, 8), (register, 0x4, 4)` | Direct function call |
| 44 | `0x10959ce` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x10959ce` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x10959ce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x10959ce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x10959d8` | **INT_SEXT** | `(register, 0x8, 4)` | `(stack, 0x4, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 49 | `0x10959dd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c403, 8), (register, 0x8, 4)` | Direct function call |
| 50 | `0x10959dd` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x10959dd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x10959dd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x10959dd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x10959e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x10959e7` | **CBRANCH** | `` | `(ram, 0x1095a00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x10959e9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 57 | `0x10959ed` | **CBRANCH** | `` | `(ram, 0x10959fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x10959ef` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x10959fc` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| | | | | | |
| 60 | `0x1095a00` | **MULTIEQUAL** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x1095a00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x1095a00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x1095a00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x1095a03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 65 | `0x1095a08` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 66 | `0x1095a08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x1095a08` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 68 | `0x1095a08` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1095a08` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1095a08` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1095a08` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x1095a08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x1095a0e` | **BRANCH** | `` | `(ram, 0x10959ac, 1)` | Unconditional jump to target address |
| | | | | | |
| 74 | `0x1095a10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x1095a10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x1095a10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x1095a17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 78 | `0x1095a1c` | **INT_ADD** | `(unique, 0x10000095, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 79 | `0x1095a1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x1095a1c` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff0, 4)` | Indirect (virtual/computed) function call |
| 81 | `0x1095a1c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1095a1c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1095a1c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1095a1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x1095a1f` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x1095a26` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |