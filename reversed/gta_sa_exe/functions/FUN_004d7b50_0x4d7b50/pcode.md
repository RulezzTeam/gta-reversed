# P-code Listing: `FUN_004d7b50`

> **Function:** `FUN_004d7b50` | **Entry:** `0x4d7b50` | **Total ops:** 58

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |
| int | int | — |
| undefined4[2] | undefined4[2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d7b50` | **INT_ADD** | `(unique, 0x1000005e, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x4d7b50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4d7b50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4d7b53` | **PTRSUB** | `(unique, 0x10000062, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x4d7b53` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x4d7b56` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x4d7b58` | **CBRANCH** | `` | `(ram, 0x4d7bc7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x4d7b5a` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 8 | `0x4d7b5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x4d7b5a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4d7b5d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x4d7b5f` | **CBRANCH** | `` | `(ram, 0x4d7bc7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4d7b61` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb60660, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x4d7b68` | **CBRANCH** | `` | `(ram, 0x4d7bc7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x4d7b6f` | **PTRSUB** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4), (const, 0x859340, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x4d7b74` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x4d7b7c` | **LOAD** | `(unique, 0x1000006a, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 17 | `0x4d7b7c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4d7b7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 19 | `0x4d7b7f` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 20 | `0x4d7b7f` | **INDIRECT** | `(ram, 0xb60660, 1)` | `(ram, 0xb60660, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4d7b7f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4d7b7f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x10, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4d7b7f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x4d7b81` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x4d7b83` | **CBRANCH** | `` | `(ram, 0x4d7bc7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x4d7b85` | **SUBPIECE** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 27 | `0x4d7b89` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x4d7b8b` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xffffd8f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x4d7b93` | **CBRANCH** | `` | `(ram, 0x4d7b9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x4d7b95` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x4d7b9d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x4d7ba1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 33 | `0x4d7ba5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x4d7bb6` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 35 | `0x4d7bb6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x4d7bb6` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x10...` | Indirect (virtual/computed) function call |
| 37 | `0x4d7bb6` | **INDIRECT** | `(ram, 0xb60660, 1)` | `(ram, 0xb60660, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4d7bb6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4d7bb6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4d7bb6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4d7bb6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4d7bb6` | **PTRSUB** | `(unique, 0x10000052, 4)` | `(const, 0x0, 4), (const, 0x85ef9c, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x4d7bb6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x4d7bbd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x4d7bbf` | **CBRANCH** | `` | `(ram, 0x4d7bc7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x4d7bc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffd0, 4)` | Load value from memory address |
| | | | | | |
| 47 | `0x4d7bc4` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 48 | `0x4d7bc4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x4d7bc4` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd0, 4)` | Indirect (virtual/computed) function call |
| 50 | `0x4d7bc4` | **INDIRECT** | `(ram, 0xb60660, 1)` | `(ram, 0xb60660, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4d7bc4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4d7bc4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4d7bc4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4d7bc4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x4d7bc7` | **MULTIEQUAL** | `(ram, 0xb60660, 1)` | `(ram, 0xb60660, 1), (ram, 0xb60660, 1), (ram, 0xb60660, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x4d7bca` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 57 | `0x4d7bca` | **COPY** | `(ram, 0xb60660, 1)` | `(ram, 0xb60660, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |