# P-code Listing: `FUN_0148c68c`

> **Function:** `FUN_0148c68c` | **Entry:** `0x148c68c` | **Total ops:** 40

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148c698` | **INT_ADD** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000013, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 1 | `0x148c69e` | **BRANCH** | `` | `(ram, 0x148c6a9, 1)` | Unconditional jump to target address |
| 2 | `0x148c69e` | **COPY** | `(unique, 0x1000001b, 4)` | `(ram, 0x100148dc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x148c6a9` | **MULTIEQUAL** | `(ram, 0x100148d8, 4)` | `(ram, 0x100148d8, 4), (ram, 0x100148d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x148c6a9` | **MULTIEQUAL** | `(ram, 0x100148dc, 4)` | `(ram, 0x100148dc, 4), (ram, 0x100148dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x148c6a9` | **MULTIEQUAL** | `(ram, 0x100148e0, 4)` | `(ram, 0x100148e0, 4), (ram, 0x100148e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x148c6a9` | **MULTIEQUAL** | `(ram, 0x100148e4, 4)` | `(ram, 0x100148e4, 4), (ram, 0x100148e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x148c6a9` | **MULTIEQUAL** | `(unique, 0x10000013, 4)` | `(unique, 0x1000001b, 4), (unique, 0x10000017, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x148c6af` | **INT_SUB** | `(register, 0x8, 4)` | `(ram, 0x100148e0, 4), (const, 0x6, 4)` | Integer subtraction |
| | | | | | |
| 9 | `0x148c6b2` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 10 | `0x148c6b5` | **CBRANCH** | `` | `(ram, 0x148c714, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x148c6bc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (ram, 0x100148e4, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x148c6c9` | **INT_ZEXT** | `(unique, 0x6f600, 8)` | `(stack, 0xfffffffffffffff8, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x148c6c9` | **INT_REM** | `(unique, 0x6fd00, 8)` | `(unique, 0x6f600, 8), (const, 0x7, 8)` | Unsigned integer remainder / modulo |
| | | | | | |
| 14 | `0x148c6cd` | **INT_LEFT** | `(register, 0x18, 2)` | `(unique, 0x17100, 2), (register, 0x4, 1)` | Left bit shift |
| 15 | `0x148c6cd` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x6fd00, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 16 | `0x148c6dd` | **INT_ZEXT** | `(unique, 0x6f600, 8)` | `(stack, 0xfffffffffffffff8, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x148c6dd` | **INT_REM** | `(unique, 0x6fd00, 8)` | `(unique, 0x6f600, 8), (const, 0x4, 8)` | Unsigned integer remainder / modulo |
| | | | | | |
| 18 | `0x148c6e4` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x4, 1)` | Left bit shift |
| 19 | `0x148c6e4` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x6fd00, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 20 | `0x148c6e6` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 21 | `0x148c6f2` | **INT_ADD** | `(register, 0x4, 2)` | `(register, 0x18, 2), (register, 0x0, 2)` | Integer addition |
| | | | | | |
| 22 | `0x148c6ff` | **INT_ADD** | `(unique, 0x1000001f, 4)` | `(ram, 0x100148d8, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| 23 | `0x148c6ff` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000001f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x148c702` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x148c705` | **INT_XOR** | `(register, 0x8, 2)` | `(unique, 0x17100, 2), (register, 0x4, 2)` | Bitwise exclusive OR |
| | | | | | |
| 26 | `0x148c70c` | **INT_ADD** | `(unique, 0x10000023, 4)` | `(ram, 0x100148d8, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| 27 | `0x148c70c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000023, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x148c70f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x8, 2)` | Store value to memory address |
| 29 | `0x148c70f` | **INDIRECT** | `(ram, 0x100148d8, 4)` | `(ram, 0x100148d8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x148c70f` | **INDIRECT** | `(ram, 0x100148dc, 4)` | `(ram, 0x100148dc, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x148c70f` | **INDIRECT** | `(ram, 0x100148e0, 4)` | `(ram, 0x100148e0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x148c70f` | **INDIRECT** | `(ram, 0x100148e4, 4)` | `(ram, 0x100148e4, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x148c712` | **COPY** | `(unique, 0x10000017, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x148c714` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x148c71d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 36 | `0x148c71d` | **COPY** | `(ram, 0x100148d8, 4)` | `(ram, 0x100148d8, 4)` | Direct copy/assignment of a value |
| 37 | `0x148c71d` | **COPY** | `(ram, 0x100148dc, 4)` | `(ram, 0x100148dc, 4)` | Direct copy/assignment of a value |
| 38 | `0x148c71d` | **COPY** | `(ram, 0x100148e0, 4)` | `(ram, 0x100148e0, 4)` | Direct copy/assignment of a value |
| 39 | `0x148c71d` | **COPY** | `(ram, 0x100148e4, 4)` | `(ram, 0x100148e4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_REM** | Unsigned integer remainder / modulo |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CAST** | Type cast without changing bit representation |
| **INT_XOR** | Bitwise exclusive OR |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |