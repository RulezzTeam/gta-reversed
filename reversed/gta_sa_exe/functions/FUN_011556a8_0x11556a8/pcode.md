# P-code Listing: `FUN_011556a8`

> **Function:** `FUN_011556a8` | **Entry:** `0x11556a8` | **Total ops:** 53

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01166ad0` | `0x1166ad0` | — | [method.md](../FUN_01166ad0_0x1166ad0/method.md) | No |
| `FUN_0115435f` | `0x115435f` | — | [method.md](../FUN_0115435f_0x115435f/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11556b5` | **COPY** | `(ram, 0x141e36c, 4)` | `(const, 0x400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x11556c0` | **PTRSUB** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4), (const, 0x141eb89, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x11556d5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166ad0, 8), (ram, 0x141c752, 4), (stack, 0x4, 4)...` | Direct function call |
| 3 | `0x11556d5` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x11556d5` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x11556d5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0x4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x11556d5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x11556d5` | **PTRSUB** | `(unique, 0x1000005d, 4)` | `(const, 0x0, 4), (const, 0x141e36c, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x11556d5` | **PTRSUB** | `(unique, 0x10000061, 4)` | `(const, 0x0, 4), (const, 0x141eb89, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x11556d5` | **PTRSUB** | `(unique, 0x10000065, 4)` | `(const, 0x0, 4), (const, 0x1420389, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x11556da` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x11556dd` | **CBRANCH** | `` | `(ram, 0x11556fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x11556e2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x11556e5` | **CBRANCH** | `` | `(ram, 0x11556fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x11556e7` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(stack, 0x8, 4), (register, 0x18, 4)` | Integer addition |
| 15 | `0x11556e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x1c, 4)` | Store value to memory address |
| 16 | `0x11556e7` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x11556e7` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x11556e7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x11556f0` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0x141e36c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 20 | `0x11556f1` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x141eb89, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x11556f6` | **COPY** | `(unique, 0x10000069, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 22 | `0x11556f6` | **COPY** | `(unique, 0x10000071, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x11556f7` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 24 | `0x11556f7` | **CBRANCH** | `` | `(ram, 0x11556f9, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 25 | `0x11556f7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 26 | `0x11556f7` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x11556f7` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x11556f7` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 29 | `0x11556f7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x12e00, 1)` | Store value to memory address |
| 30 | `0x11556f7` | **BRANCH** | `` | `(ram, 0x11556f7, 1)` | Unconditional jump to target address |
| 31 | `0x11556f7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x11556f7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000069, 4), (unique, 0x1000006d, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x11556f7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000071, 4), (unique, 0x10000075, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x11556f7` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x11556f7` | **MULTIEQUAL** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (ram, 0x141c752, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x11556f7` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x11556f7` | **MULTIEQUAL** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (ram, 0x141e36c, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x11556f7` | **COPY** | `(unique, 0x1000006d, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 39 | `0x11556f7` | **COPY** | `(unique, 0x10000075, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x11556f9` | **CALL** | `` | `(ram, 0x115435f, 8)` | Direct function call |
| 41 | `0x11556f9` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x11556f9` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x11556f9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x11556f9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x11556fe` | **MULTIEQUAL** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (ram, 0x141c752, 4), (ram, 0x141c752...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x11556fe` | **MULTIEQUAL** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (ram, 0x141e36c, 4), (ram, 0x141e36c...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x11556fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x11556fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x1155704` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 50 | `0x1155704` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffe...` | Concatenate two values into a larger one |
| 51 | `0x1155704` | **COPY** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4)` | Direct copy/assignment of a value |
| 52 | `0x1155704` | **COPY** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |