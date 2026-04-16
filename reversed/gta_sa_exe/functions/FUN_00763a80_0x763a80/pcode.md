# P-code Listing: `FUN_00763a80`

> **Function:** `FUN_00763a80` | **Entry:** `0x763a80` | **Total ops:** 585

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ed2d0` | `0x7ed2d0` | — | [method.md](../FUN_007ed2d0_0x7ed2d0/method.md) | No |
| `FUN_007ec9d0` | `0x7ec9d0` | — | [method.md](../FUN_007ec9d0_0x7ec9d0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007faa30` | `0x7faa30` | — | [method.md](../FUN_007faa30_0x7faa30/method.md) | No |
| `FUN_004c9970` | `0x4c9970` | — | [method.md](../FUN_004c9970_0x4c9970/method.md) | No |
| `FUN_004c9990` | `0x4c9990` | — | [method.md](../FUN_004c9990_0x4c9990/method.md) | No |
| `FUN_007f5a00` | `0x7f5a00` | — | [method.md](../FUN_007f5a00_0x7f5a00/method.md) | No |
| `FUN_007f5500` | `0x7f5500` | — | [method.md](../FUN_007f5500_0x7f5500/method.md) | No |
| `FUN_0074e2b0` | `0x74e2b0` | — | [method.md](../FUN_0074e2b0_0x74e2b0/method.md) | No |
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x763a80` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffff34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x763a86` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x763a9e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed2d0, 8), (stack, 0x4, 4), (const, 0x1, 4), (re...` | Direct function call |
| 3 | `0x763a9e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x763a9e` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x763a9e` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x763a9e` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x763a9e` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x763a9e` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x763a9e` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x763a9e` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x763a9e` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x763a9e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x763aa6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x763aa8` | **CBRANCH** | `` | `(ram, 0x763e95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x763ab2` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffff54, 4), (const, 0x34000, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 16 | `0x763ab7` | **CBRANCH** | `` | `(ram, 0x763e72, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x763ac2` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x36003, 4), (stack, 0xffffffffffffff54, 4)` | Unsigned integer less-than (<) |
| 18 | `0x763ac2` | **CBRANCH** | `` | `(ram, 0x763e72, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x763acd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x763ad4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 21 | `0x763ad4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x763ad4` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x763ad4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x763ad4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x763ad4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x763ad4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x763ad4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x763ad4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x763ad4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x763adc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x763ade` | **CBRANCH** | `` | `(ram, 0x763e95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x763aec` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 33 | `0x763aee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x763af5` | **CBRANCH** | `` | `(ram, 0x763e95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x763afb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x763b02` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 37 | `0x763b02` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x763b02` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x763b02` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x763b02` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x763b02` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x763b02` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x763b02` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x763b02` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x763b0a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x763b0c` | **CBRANCH** | `` | `(ram, 0x763e95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x763b20` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x18, 4)` | Integer addition |
| | | | | | |
| 48 | `0x763b23` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 49 | `0x763b2f` | **INT_ADD** | `(unique, 0x100002cb, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 50 | `0x763b2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 51 | `0x763b2f` | **CALLIND** | `(unique, 0x100002cf, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4), (const, 0x3050d...` | Indirect (virtual/computed) function call |
| 52 | `0x763b2f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x763b2f` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x763b2f` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x0, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x763b2f` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x763b2f` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x763b2f` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x763b2f` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x763b2f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x763b2f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002cb, 4)` | Type cast without changing bit representation |
| 61 | `0x763b2f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x763b3c` | **INT_ADD** | `(unique, 0x100002d3, 4)` | `(stack, 0x8, 4), (const, 0x58, 4)` | Integer addition |
| 63 | `0x763b3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x763b43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 65 | `0x763b43` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x763b43` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x763b43` | **CAST** | `(unique, 0x100002d7, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x763b45` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 69 | `0x763b45` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x763b45` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x763b4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 72 | `0x763b4d` | **INT_ADD** | `(unique, 0x100002db, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 73 | `0x763b4d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 74 | `0x763b4d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x763b4d` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x763b4d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x763b54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 78 | `0x763b56` | **INT_ADD** | `(unique, 0x100002df, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 79 | `0x763b56` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 80 | `0x763b56` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x763b56` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x763b56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x763b59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 84 | `0x763b5f` | **INT_ADD** | `(unique, 0x100002e3, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 85 | `0x763b5f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 86 | `0x763b5f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x763b5f` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x763b5f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x763b62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 90 | `0x763b64` | **INT_ADD** | `(unique, 0x100002e7, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 91 | `0x763b64` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 92 | `0x763b64` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x763b64` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x763b64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x763b67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 96 | `0x763b69` | **INT_ADD** | `(unique, 0x100002eb, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 97 | `0x763b69` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 98 | `0x763b69` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x763b69` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x763b69` | **PTRSUB** | `(unique, 0x10000254, 4)` | `(const, 0x0, 4), (const, 0x4c9990, 4)` | Pointer subtraction or struct field offset access |
| 101 | `0x763b69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x763b70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 103 | `0x763b76` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| | | | | | |
| 104 | `0x763b7c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (stack, 0x4, 4), (register, 0x8, 4), ...` | Direct function call |
| 105 | `0x763b7c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x763b7c` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x763b7c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x763b7c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x763b7c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x763b7c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x763b7c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x100002c7, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x763b7c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x763b7c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x763b7c` | **COPY** | `(unique, 0x100002c7, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x763b88` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0xffffffffffffff40, 4)` | Integer equality comparison (==) |
| | | | | | |
| 116 | `0x763b8a` | **CBRANCH** | `` | `(ram, 0x763e95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x763b94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 118 | `0x763b96` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff4...` | Integer subtraction |
| | | | | | |
| 119 | `0x763b9f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x763ba4` | **INT_ADD** | `(unique, 0x100002ef, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 121 | `0x763ba4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x763ba7` | **INT_ADD** | `(unique, 0x100002f3, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 123 | `0x763ba7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x763baa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 125 | `0x763baa` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x763baa` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x763bb0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 128 | `0x763bb0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x763bb0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x763bb0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x763bb0` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x763bb0` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x763bb0` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 134 | `0x763bb6` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 135 | `0x763bb9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 136 | `0x763bb9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 137 | `0x763bba` | **CBRANCH** | `` | `(ram, 0x763bb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x763bbc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 139 | `0x763bc4` | **INT_ADD** | `(unique, 0x100002f7, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 140 | `0x763bc4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 141 | `0x763bc4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x763bc4` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x763bc4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x763bcb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 145 | `0x763bcb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x763bcb` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x763bcb` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x763bcb` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x763bcb` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x763bcb` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x763bcb` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x763bcb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x763bd3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 154 | `0x763bd6` | **CBRANCH** | `` | `(ram, 0x763e95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x763be0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 156 | `0x763be4` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 157 | `0x763bee` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 158 | `0x763bf5` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 159 | `0x763c06` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 160 | `0x763c06` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x763c06` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x763c06` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x18, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x763c06` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x763c06` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x763c06` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x763c06` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0x763c0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x6d00, 4)` | Integer equality comparison (==) |
| | | | | | |
| 168 | `0x763c10` | **CBRANCH** | `` | `(ram, 0x763e95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x763c1a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| | | | | | |
| 170 | `0x763c1d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 171 | `0x763c21` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffff34, 4), (unique, 0x10000127, 4)` | Integer addition |
| 172 | `0x763c21` | **INT_MULT** | `(unique, 0x10000127, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xfffffff8, 4)` | Integer multiplication |
| | | | | | |
| 173 | `0x763c29` | **CALL** | `` | `(ram, 0x7faa30, 8), (unique, 0x7600, 4), (unique, 0x6600, 4)` | Direct function call |
| 174 | `0x763c29` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x763c29` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x763c29` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x763c29` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x763c29` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x763c29` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x763c29` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x763c2e` | **INT_ADD** | `(unique, 0x100002fb, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 182 | `0x763c2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 183 | `0x763c2e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x763c36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 185 | `0x763c38` | **CBRANCH** | `` | `(ram, 0x763c60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x763c3c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4c9970, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 187 | `0x763c3c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x763c3c` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x763c3c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x763c3c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x763c3c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x763c3c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x763c3c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 194 | `0x763c44` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 195 | `0x763c46` | **CBRANCH** | `` | `(ram, 0x763c60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x763c48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x763c48` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x763c48` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x763c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x763c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x763c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x763c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 203 | `0x763c4b` | **CALL** | `` | `(ram, 0x4c9990, 8), (unique, 0x17200, 4)` | Direct function call |
| 204 | `0x763c4b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x763c4b` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x763c4b` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x763c4b` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x763c4b` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x763c4b` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 210 | `0x763c53` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 211 | `0x763c5f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 212 | `0x763c5f` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 213 | `0x763c5f` | **COPY** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x763c60` | **LOAD** | `(unique, 0x100002ff, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x763c60` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x763c60` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x763c60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x763c60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x763c60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x763c60` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x763c62` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 222 | `0x763c64` | **CBRANCH** | `` | `(ram, 0x763cbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x763c66` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 224 | `0x763c6c` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 225 | `0x763c70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 226 | `0x763c75` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 227 | `0x763c79` | **INT_ADD** | `(unique, 0x10000303, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 228 | `0x763c79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 229 | `0x763c79` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x0, ...` | Indirect (virtual/computed) function call |
| 230 | `0x763c79` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x763c79` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x763c79` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x763c79` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x763c79` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x763c79` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x763c79` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x763c79` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000303, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x763c7c` | **INT_ADD** | `(unique, 0x10000307, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 239 | `0x763c7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 240 | `0x763c7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000307, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x763c83` | **INT_MULT** | `(unique, 0x1000016b, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 242 | `0x763c85` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 243 | `0x763c87` | **CBRANCH** | `` | `(ram, 0x763ca7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x763c93` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 245 | `0x763c93` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x763c93` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x763c93` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x763c93` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x763c93` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x763c93` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x763c93` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 252 | `0x763c9c` | **LOAD** | `(unique, 0x1000030b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 253 | `0x763c9c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000030b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x763ca1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 255 | `0x763ca4` | **INT_ADD** | `(unique, 0x1000030f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 256 | `0x763ca4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 257 | `0x763ca4` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 258 | `0x763ca4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x763ca4` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x763ca4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x763ca4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x0, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x763ca4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x763ca4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x763ca4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x763ca4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x763ca7` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x763ca7` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x763ca7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x763ca7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x763ca7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x763ca7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x763ca7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 273 | `0x763cab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff38, 4), (unique, 0x1000016b, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 274 | `0x763cad` | **CBRANCH** | `` | `(ram, 0x763c48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 275 | `0x763cb3` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | Integer subtraction |
| | | | | | |
| 276 | `0x763cbb` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 277 | `0x763cbb` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x763cbb` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x763cbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x763cbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x763cbb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 282 | `0x763cbf` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 283 | `0x763cc3` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 284 | `0x763ccb` | **INT_ADD** | `(unique, 0x10000313, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 285 | `0x763ccb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000313, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x763cce` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x763cce` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x763cce` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x763cce` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x763cce` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x763cce` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x763cce` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x763cce` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x763cce` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x763cce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 296 | `0x763cd9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (stack, 0x4, 4), (register, 0x18, 4),...` | Direct function call |
| 297 | `0x763cd9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x763cd9` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x763cd9` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x763cd9` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x763cd9` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x763cd9` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x763cd9` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x763cd9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 305 | `0x763ce1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 306 | `0x763ce4` | **CBRANCH** | `` | `(ram, 0x763dd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 307 | `0x763cee` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xfffffff0, 4)` | Integer addition |
| | | | | | |
| 308 | `0x763cf4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 309 | `0x763cf6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 310 | `0x763cf8` | **CBRANCH** | `` | `(ram, 0x763db5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 311 | `0x763cf8` | **COPY** | `(unique, 0x100002b7, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 312 | `0x763d09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 313 | `0x763d09` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 314 | `0x763d0c` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 315 | `0x763d0d` | **INT_ADD** | `(unique, 0x10000317, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 316 | `0x763d0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 317 | `0x763d0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000317, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x763d14` | **INT_ADD** | `(unique, 0x1000031b, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 319 | `0x763d14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 320 | `0x763d14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x763d17` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| | | | | | |
| 322 | `0x763d1d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 323 | `0x763d1d` | **CBRANCH** | `` | `(ram, 0x763d2f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 324 | `0x763d21` | **INT_ADD** | `(unique, 0x1000032b, 4)` | `(unique, 0x10000327, 4), (const, 0xe, 4)` | Integer addition |
| 325 | `0x763d21` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 326 | `0x763d21` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x763d21` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x763d21` | **CAST** | `(unique, 0x10000327, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 329 | `0x763d21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x763d25` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f5a00, 8), (register, 0x1c, 4), (register, 0x18, 4)` | Direct function call |
| 331 | `0x763d25` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x763d25` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x763d25` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x4, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x763d25` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x763d25` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(register, 0x1c, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x763d25` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x763d25` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x763d25` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 339 | `0x763d2d` | **BRANCH** | `` | `(ram, 0x763d42, 1)` | Unconditional jump to target address |
| | | | | | |
| 340 | `0x763d2f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 341 | `0x763d32` | **INT_ADD** | `(unique, 0x10000323, 4)` | `(unique, 0x1000031f, 4), (const, 0xe, 4)` | Integer addition |
| 342 | `0x763d32` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 343 | `0x763d32` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x763d32` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x55f, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x763d32` | **CAST** | `(unique, 0x1000031f, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 346 | `0x763d32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000323, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x763d3a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f5500, 8), (unique, 0x17200, 4), (register, 0x1c...` | Direct function call |
| 348 | `0x763d3a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x763d3a` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x763d3a` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x4, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x763d3a` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x763d3a` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(register, 0x1c, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x763d3a` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x763d3a` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x763d3a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 356 | `0x763d42` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 357 | `0x763d42` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x763d42` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x763d42` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x763d42` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x763d42` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x763d42` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x763d42` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x763d42` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x763d42` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 366 | `0x763d44` | **CBRANCH** | `` | `(ram, 0x763d4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 367 | `0x763d4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff38, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 368 | `0x763d4c` | **CBRANCH** | `` | `(ram, 0x763db5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 369 | `0x763d4c` | **COPY** | `(unique, 0x100002bb, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 370 | `0x763d4e` | **INT_ADD** | `(unique, 0x10000333, 4)` | `(unique, 0x1000032f, 4), (const, 0xe, 4)` | Integer addition |
| 371 | `0x763d4e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 372 | `0x763d4e` | **CAST** | `(unique, 0x1000032f, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 373 | `0x763d4e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000333, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x763d51` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 375 | `0x763d59` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 376 | `0x763d5b` | **LOAD** | `(unique, 0x10000337, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 377 | `0x763d5b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000337, 4)` | Type cast without changing bit representation |
| | | | | | |
| 378 | `0x763d5d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 379 | `0x763d61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 380 | `0x763d63` | **CBRANCH** | `` | `(ram, 0x763d6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 381 | `0x763d65` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 382 | `0x763d6a` | **BRANCH** | `` | `(ram, 0x763d71, 1)` | Unconditional jump to target address |
| | | | | | |
| 383 | `0x763d6c` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x2800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 384 | `0x763d71` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 385 | `0x763d72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 386 | `0x763d72` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 387 | `0x763d78` | **INT_ADD** | `(unique, 0x1000033b, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 388 | `0x763d78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 389 | `0x763d78` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | Indirect (virtual/computed) function call |
| 390 | `0x763d78` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x763d78` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x763d78` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x763d78` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x763d78` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x763d78` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x763d78` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x763d78` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x763d78` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x763d89` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (stack, 0xfffffffffffffff0, 4), (stac...` | Direct function call |
| 400 | `0x763d89` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x763d89` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x763d89` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x763d89` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x763d89` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x763d89` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x763d89` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x763d89` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 408 | `0x763d90` | **LOAD** | `(unique, 0x1000033f, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 409 | `0x763d90` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000033f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x763d95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 411 | `0x763d98` | **INT_ADD** | `(unique, 0x10000343, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 412 | `0x763d98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 413 | `0x763d98` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 414 | `0x763d98` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x763d98` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x763d98` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x763d98` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x763d98` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x763d98` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x763d98` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x763d98` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x763d98` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000343, 4)` | Type cast without changing bit representation |
| | | | | | |
| 423 | `0x763d9b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 424 | `0x763d9d` | **CBRANCH** | `` | `(ram, 0x763db1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 425 | `0x763d9d` | **COPY** | `(unique, 0x100002bf, 4)` | `(stack, 0xffffffffffffff44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 426 | `0x763da3` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 427 | `0x763dab` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff34, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 428 | `0x763db5` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100002b7, 4), (unique, 0x100002bb, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x763db5` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x763db5` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x763db5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x763db5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x763db5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x763db5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x763db5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x763db5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 437 | `0x763db9` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 438 | `0x763dbc` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 439 | `0x763dbd` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 440 | `0x763dc4` | **CBRANCH** | `` | `(ram, 0x763cce, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 441 | `0x763dce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff38, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 442 | `0x763dd0` | **CBRANCH** | `` | `(ram, 0x763dea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 443 | `0x763dd2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 444 | `0x763dd2` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x763dd2` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x763dd2` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1)` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x763dd2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x763dd2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x763dd2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x763dd2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x763dd2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 452 | `0x763dd5` | **CALL** | `` | `(ram, 0x4c9990, 8), (unique, 0x17200, 4)` | Direct function call |
| 453 | `0x763dd5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x763dd5` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x763dd5` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x763dd5` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x763dd5` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x763dd5` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x763dd5` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 460 | `0x763ddd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 461 | `0x763de9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 462 | `0x763de9` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 463 | `0x763de9` | **COPY** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 464 | `0x763df5` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 465 | `0x763df5` | **CBRANCH** | `` | `(ram, 0x763e15, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 466 | `0x763df7` | **INT_AND** | `(unique, 0xae000, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x1, 1)` | Bitwise AND |
| 467 | `0x763df7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 468 | `0x763dfd` | **CBRANCH** | `` | `(ram, 0x763e02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 469 | `0x763dff` | **INT_ADD** | `(unique, 0x1000035b, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 470 | `0x763dff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 471 | `0x763dff` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x763dff` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x763dff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 474 | `0x763e02` | **INT_ADD** | `(unique, 0x1000035f, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 475 | `0x763e02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 476 | `0x763e02` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x763e02` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1)` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x763e02` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 479 | `0x763e05` | **INT_ADD** | `(unique, 0x10000363, 4)` | `(unique, 0x17200, 4), (const, 0x6c, 4)` | Integer addition |
| 480 | `0x763e05` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000363, 4)` | Type cast without changing bit representation |
| | | | | | |
| 481 | `0x763e08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 482 | `0x763e08` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x763e08` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x763e08` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x763e08` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x763e08` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 487 | `0x763e0b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 488 | `0x763e0b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x763e0b` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 490 | `0x763e0d` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 491 | `0x763e10` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 492 | `0x763e10` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 493 | `0x763e11` | **CBRANCH** | `` | `(ram, 0x763e08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 494 | `0x763e15` | **INT_ADD** | `(unique, 0x10000347, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 495 | `0x763e15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 496 | `0x763e15` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000347, 4)` | Type cast without changing bit representation |
| | | | | | |
| 497 | `0x763e18` | **INT_ADD** | `(unique, 0x1000034b, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 498 | `0x763e18` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 499 | `0x763e18` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x763e18` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x763e18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 502 | `0x763e1f` | **INT_ADD** | `(unique, 0x1000034f, 4)` | `(unique, 0x17200, 4), (const, 0x6c, 4)` | Integer addition |
| 503 | `0x763e1f` | **COPY** | `(unique, 0x100002af, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 504 | `0x763e1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 505 | `0x763e22` | **INT_ADD** | `(unique, 0x10000353, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 506 | `0x763e22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 507 | `0x763e22` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100002af, 4), (unique, 0x100002b3, 4)` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x763e22` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x763e22` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x763e22` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1)` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x763e22` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000353, 4)` | Type cast without changing bit representation |
| | | | | | |
| 512 | `0x763e27` | **INT_ADD** | `(unique, 0x10000357, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 513 | `0x763e27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 514 | `0x763e27` | **INT_DIV** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer division |
| 515 | `0x763e27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000357, 4)` | Type cast without changing bit representation |
| | | | | | |
| 516 | `0x763e2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 517 | `0x763e2a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 518 | `0x763e2d` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 519 | `0x763e30` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 520 | `0x763e32` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 521 | `0x763e32` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 522 | `0x763e33` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| 523 | `0x763e33` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x763e33` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 525 | `0x763e36` | **CBRANCH** | `` | `(ram, 0x763e22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 526 | `0x763e36` | **COPY** | `(unique, 0x100002b3, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 527 | `0x763e38` | **INT_ADD** | `(unique, 0x10000367, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 528 | `0x763e38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 529 | `0x763e38` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x763e38` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x763e38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000367, 4)` | Type cast without changing bit representation |
| | | | | | |
| 532 | `0x763e3b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 533 | `0x763e3d` | **CBRANCH** | `` | `(ram, 0x763e60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 534 | `0x763e46` | **INT_ADD** | `(unique, 0x1000036b, 4)` | `(unique, 0x17200, 4), (const, 0x60, 4)` | Integer addition |
| 535 | `0x763e46` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 536 | `0x763e49` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 537 | `0x763e4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 538 | `0x763e4c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x763e4c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x763e4c` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x763e4c` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1)` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x763e4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x763e4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x763e4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x763e4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x763e4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 547 | `0x763e50` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74e2b0, 8), (unique, 0x6600, 4), (unique, 0x17200...` | Direct function call |
| 548 | `0x763e50` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x763e50` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x763e50` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x763e50` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x763e50` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x763e50` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x763e50` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 555 | `0x763e55` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0x0, 4)` | Store value to memory address |
| 556 | `0x763e55` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x763e55` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 558 | `0x763e5a` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 559 | `0x763e5d` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 560 | `0x763e5d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 561 | `0x763e5e` | **CBRANCH** | `` | `(ram, 0x763e4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 562 | `0x763e60` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 563 | `0x763e60` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x763e60` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 565 | `0x763e71` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 566 | `0x763e71` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 567 | `0x763e71` | **COPY** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 568 | `0x763e77` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 569 | `0x763e7f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000004, 4)` | Direct function call |
| 570 | `0x763e7f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x763e7f` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x763e7f` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 573 | `0x763e84` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 574 | `0x763e8d` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 575 | `0x763e8d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x763e8d` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x763e8d` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x763e8d` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x0, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 579 | `0x763e95` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x763e95` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 581 | `0x763e98` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 582 | `0x763ea1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 583 | `0x763ea1` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 584 | `0x763ea1` | **COPY** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **INT_SUB** | Integer subtraction |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **INT_DIV** | Unsigned integer division |