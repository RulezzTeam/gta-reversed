# P-code Listing: `FUN_004b56c0`

> **Function:** `FUN_004b56c0` | **Entry:** `0x4b56c0` | **Total ops:** 43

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
| `FUN_004abac0` | `0x4abac0` | — | [method.md](../FUN_004abac0_0x4abac0/method.md) | No |
| `FUN_004684f0` | `0x4684f0` | — | [method.md](../FUN_004684f0_0x4684f0/method.md) | No |
| `FUN_00606e70` | `0x606e70` | — | [method.md](../FUN_00606e70_0x606e70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b56c0` | **COPY** | `(unique, 0x10000077, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4b56c4` | **INT_ADD** | `(unique, 0x1000007f, 4)` | `(unique, 0x1000007b, 4), (const, 0xe, 4)` | Integer addition |
| 2 | `0x4b56c4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x4b56c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xc8, 2)` | Integer equality comparison (==) |
| 4 | `0x4b56c4` | **CAST** | `(unique, 0x1000007b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 5 | `0x4b56c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4b56ca` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000083, 4), (const, 0xe, 4)` | Integer addition |
| 7 | `0x4b56ca` | **CAST** | `(unique, 0x10000083, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4b56cd` | **CBRANCH** | `` | `(ram, 0x4b5727, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x4b56cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x4b56d3` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 11 | `0x4b56d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x4b56d3` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 13 | `0x4b56d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4b56de` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4abac0, 8)` | Direct function call |
| | | | | | |
| 15 | `0x4b56e7` | **INT_ADD** | `(unique, 0x1000008b, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 16 | `0x4b56e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x4b56e7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4b56f0` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x4b56f6` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x4b56f8` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x12c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x4b5700` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000073, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 22 | `0x4b5700` | **INT_RIGHT** | `(unique, 0x10000073, 4)` | `(unique, 0x1000008f, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 23 | `0x4b5700` | **CAST** | `(unique, 0x1000008f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x4b5703` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x4b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x4b5708` | **SUBPIECE** | `(stack, 0x5, 3)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 26 | `0x4b5708` | **INT_AND** | `(stack, 0x4, 4)` | `(unique, 0x1000006b, 4), (const, 0xffffff01, 4)` | Bitwise AND |
| 27 | `0x4b5708` | **PIECE** | `(unique, 0x1000006b, 4)` | `(stack, 0x5, 3), (register, 0x4, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 28 | `0x4b5710` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x6a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x4b5719` | **CALL** | `` | `(ram, 0x4684f0, 8), (unique, 0x10000077, 4), (register, 0...` | Direct function call |
| 30 | `0x4b5719` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000077, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4b5719` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4b5719` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4b5719` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0x4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4b5719` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4b5719` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4b5719` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4b5719` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4b5719` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0x8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4b5719` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x6600, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4b5719` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x18, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x4b5720` | **CALL** | `` | `(ram, 0x606e70, 8), (stack, 0xffffffffffffffc4, 4), (stac...` | Direct function call |
| | | | | | |
| 42 | `0x4b5729` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **PIECE** | Concatenate two values into a larger one |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |