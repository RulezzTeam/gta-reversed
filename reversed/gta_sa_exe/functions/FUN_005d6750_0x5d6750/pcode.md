# P-code Listing: `FUN_005d6750`

> **Function:** `FUN_005d6750` | **Entry:** `0x5d6750` | **Total ops:** 62

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008057b0` | `0x8057b0` | — | [method.md](../FUN_008057b0_0x8057b0/method.md) | No |
| `FUN_007582e0` | `0x7582e0` | — | [method.md](../FUN_007582e0_0x7582e0/method.md) | No |
| `FUN_00806990` | `0x806990` | — | [method.md](../FUN_00806990_0x806990/method.md) | No |
| `FUN_00806be0` | `0x806be0` | — | [method.md](../FUN_00806be0_0x806be0/method.md) | No |
| `FUN_00805f40` | `0x805f40` | — | [method.md](../FUN_00805f40_0x805f40/method.md) | No |
| `FUN_00806b30` | `0x806b30` | — | [method.md](../FUN_00806b30_0x806b30/method.md) | No |
| `FUN_00757390` | `0x757390` | — | [method.md](../FUN_00757390_0x757390/method.md) | No |
| `FUN_00757380` | `0x757380` | — | [method.md](../FUN_00757380_0x757380/method.md) | No |
| `FUN_007573a0` | `0x7573a0` | — | [method.md](../FUN_007573a0_0x7573a0/method.md) | No |
| `FUN_007573b0` | `0x7573b0` | — | [method.md](../FUN_007573b0_0x7573b0/method.md) | No |
| `FUN_007573e0` | `0x7573e0` | — | [method.md](../FUN_007573e0_0x7573e0/method.md) | No |
| `FUN_00805820` | `0x805820` | — | [method.md](../FUN_00805820_0x805820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d6753` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8057b0, 8)` | Direct function call |
| 1 | `0x5d6753` | **INDIRECT** | `(ram, 0xc02c20, 4)` | `(ram, 0xc02c20, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x5d675a` | **CALL** | `(unique, 0x100000fb, 4)` | `(ram, 0x7582e0, 8)` | Direct function call |
| 3 | `0x5d675a` | **INDIRECT** | `(ram, 0xc02c20, 4)` | `(ram, 0xc02c20, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5d675a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x5d675f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x5d6763` | **CBRANCH** | `` | `(ram, 0x5d681b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x5d676a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x806990, 8), (register, 0x0, 4)` | Direct function call |
| 8 | `0x5d676a` | **INDIRECT** | `(ram, 0xc02c20, 4)` | `(ram, 0xc02c20, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x5d6774` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x5d6776` | **CBRANCH** | `` | `(ram, 0x5d6812, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x5d6782` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x806be0, 8), (register, 0x0, 4), (const, 0x0, 4), ...` | Direct function call |
| 12 | `0x5d6782` | **INDIRECT** | `(ram, 0xc02c20, 4)` | `(ram, 0xc02c20, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x5d678a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x5d678c` | **CBRANCH** | `` | `(ram, 0x5d6812, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x5d6793` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x805f40, 8), (register, 0x0, 4)` | Direct function call |
| 16 | `0x5d6793` | **INDIRECT** | `(ram, 0xc02c20, 4)` | `(ram, 0xc02c20, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x5d679b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x5d679d` | **CBRANCH** | `` | `(ram, 0x5d6812, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x5d679f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x5d67a7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x806b30, 8), (register, 0x0, 4), (unique, 0x17200,...` | Direct function call |
| 21 | `0x5d67a7` | **INDIRECT** | `(ram, 0xc02c20, 4)` | `(ram, 0xc02c20, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x5d67b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc02c20, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x5d67b9` | **CBRANCH** | `` | `(ram, 0x5d67d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x5d67bb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x757390, 8), (register, 0x0, 4)` | Direct function call |
| 25 | `0x5d67bb` | **INDIRECT** | `(ram, 0xc02c20, 4)` | `(ram, 0xc02c20, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x5d67c2` | **CALL** | `` | `(ram, 0x757380, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 27 | `0x5d67c2` | **INDIRECT** | `(ram, 0xc02c20, 4)` | `(ram, 0xc02c20, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x5d67cd` | **CALL** | `` | `(ram, 0x7573a0, 8), (register, 0x0, 4), (unique, 0x100000...` | Direct function call |
| 29 | `0x5d67cd` | **INDIRECT** | `(ram, 0xc02c20, 4)` | `(ram, 0xc02c20, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5d67cd` | **PTRSUB** | `(unique, 0x100000f3, 4)` | `(const, 0x0, 4), (const, 0x5d63e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x5d67d5` | **BRANCH** | `` | `(ram, 0x5d67f3, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x5d67d7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x757390, 8), (register, 0x0, 4)` | Direct function call |
| 33 | `0x5d67d7` | **INDIRECT** | `(ram, 0xc02c20, 4)` | `(ram, 0xc02c20, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x5d67de` | **CALL** | `` | `(ram, 0x757380, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 35 | `0x5d67de` | **INDIRECT** | `(ram, 0xc02c20, 4)` | `(ram, 0xc02c20, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x5d67e4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7573b0, 8), (register, 0x0, 4)` | Direct function call |
| 37 | `0x5d67e4` | **INDIRECT** | `(ram, 0xc02c20, 4)` | `(ram, 0xc02c20, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x5d67eb` | **CALL** | `` | `(ram, 0x7573a0, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 39 | `0x5d67eb` | **INDIRECT** | `(ram, 0xc02c20, 4)` | `(ram, 0xc02c20, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x5d67f3` | **MULTIEQUAL** | `(ram, 0xc02c20, 4)` | `(ram, 0xc02c20, 4), (ram, 0xc02c20, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x5d67f9` | **CALL** | `` | `(ram, 0x7573e0, 8), (register, 0x0, 4), (unique, 0x100000...` | Direct function call |
| 42 | `0x5d67f9` | **INDIRECT** | `(ram, 0xc02c20, 4)` | `(ram, 0xc02c20, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5d67f9` | **PTRSUB** | `(unique, 0x100000f7, 4)` | `(const, 0x0, 4), (const, 0x5d6480, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x5d6806` | **INT_ADD** | `(unique, 0x100000ff, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 45 | `0x5d6806` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x53f2009...` | Store value to memory address |
| 46 | `0x5d6806` | **INDIRECT** | `(ram, 0xc02c20, 4)` | `(ram, 0xc02c20, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5d6806` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x5d6809` | **INT_ADD** | `(unique, 0x10000103, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 49 | `0x5d6809` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x53f2009...` | Store value to memory address |
| 50 | `0x5d6809` | **INDIRECT** | `(ram, 0xc02c20, 4)` | `(ram, 0xc02c20, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5d6809` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000103, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x5d680d` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x5d6811` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 54 | `0x5d6811` | **COPY** | `(ram, 0xc02c20, 4)` | `(ram, 0xc02c20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x5d6812` | **MULTIEQUAL** | `(ram, 0xc02c20, 4)` | `(ram, 0xc02c20, 4), (ram, 0xc02c20, 4), (ram, 0xc02c20, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x5d6813` | **CALL** | `` | `(ram, 0x805820, 8), (register, 0x0, 4)` | Direct function call |
| 57 | `0x5d6813` | **INDIRECT** | `(ram, 0xc02c20, 4)` | `(ram, 0xc02c20, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x5d681b` | **MULTIEQUAL** | `(ram, 0xc02c20, 4)` | `(ram, 0xc02c20, 4), (ram, 0xc02c20, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x5d681d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x5d6820` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 61 | `0x5d6820` | **COPY** | `(ram, 0xc02c20, 4)` | `(ram, 0xc02c20, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |