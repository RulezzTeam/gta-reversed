# P-code Listing: `FUN_006ed9a0`

> **Function:** `FUN_006ed9a0` | **Entry:** `0x6ed9a0` | **Total ops:** 596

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
| `FUN_006f2710` | `0x6f2710` | — | [method.md](../FUN_006f2710_0x6f2710/method.md) | No |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_006ea260` | `0x6ea260` | — | [method.md](../FUN_006ea260_0x6ea260/method.md) | No |
| `thunk_FUN_00541336` | `0x541330` | — | [method.md](../thunk_FUN_00541336_0x541330/method.md) | No |
| `FUN_007ef450` | `0x7ef450` | — | [method.md](../FUN_007ef450_0x7ef450/method.md) | No |
| `FUN_007ef550` | `0x7ef550` | — | [method.md](../FUN_007ef550_0x7ef550/method.md) | No |
| `FUN_007ef520` | `0x7ef520` | — | [method.md](../FUN_007ef520_0x7ef520/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| bool | bool | — |
| int | int | — |
| short | short | — |
| uint | uint | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ed9bb` | **INT_ADD** | `(unique, 0x1000043f, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1 | `0x6ed9bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6ed9bb` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (ram, 0xc228b8, 4)` | Indirect (virtual/computed) function call |
| 3 | `0x6ed9bb` | **INDIRECT** | `(ram, 0x8d3940, 4)` | `(ram, 0x8d3940, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x6ed9bb` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x6ed9bb` | **INDIRECT** | `(ram, 0xc228b8, 4)` | `(ram, 0xc228b8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6ed9bb` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6ed9bb` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6ed9bb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6ed9bb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6ed9bb` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6ed9bb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6ed9bb` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6ed9bb` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6ed9bb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6ed9bb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6ed9bb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6ed9bb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6ed9bb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6ed9bb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6ed9bb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6ed9bb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6ed9bb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6ed9bb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6ed9bb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6ed9bb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6ed9bb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6ed9bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x6ed9c1` | **CALL** | `` | `(ram, 0x6f2710, 8)` | Direct function call |
| 29 | `0x6ed9c1` | **INDIRECT** | `(ram, 0x8d3940, 4)` | `(ram, 0x8d3940, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6ed9c1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6ed9c1` | **INDIRECT** | `(ram, 0xc228b8, 4)` | `(ram, 0xc228b8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6ed9c1` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6ed9c1` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6ed9c1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6ed9c1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6ed9c1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6ed9c1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6ed9c1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6ed9c1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6ed9c1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6ed9c1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6ed9c1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6ed9c1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6ed9c1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6ed9c1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6ed9c1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6ed9c1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6ed9c1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6ed9c1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6ed9c1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6ed9c1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6ed9c1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x6ed9ca` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0xbcf5c28f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x6ed9d2` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x6ed9d6` | **BRANCH** | `` | `(ram, 0x6ed9e0, 1)` | Unconditional jump to target address |
| | | | | | |
| 56 | `0x6ed9e0` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0xc, 2)` | Sign-extend integer to a larger bit-width |
| 57 | `0x6ed9e0` | **SUBPIECE** | `(register, 0xc, 2)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 58 | `0x6ed9e0` | **MULTIEQUAL** | `(ram, 0x8d3940, 4)` | `(ram, 0x8d3940, 4), (ram, 0x8d3940, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x6ed9e0` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x6ed9e0` | **MULTIEQUAL** | `(ram, 0xc228b8, 4)` | `(ram, 0xc228b8, 4), (ram, 0xc228b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x6ed9e0` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x6ed9e0` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x6ed9e0` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x6ed9e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x6ed9e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x6ed9e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x6ed9e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x6ed9e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x6ed9e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x6ed9e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x6ed9e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x6ed9e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x6ed9e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x6ed9e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x6ed9e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x6ed9e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x6ed9e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x6ed9e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x6ed9e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x6ed9e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x6ed9e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x6ed9e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x6ed9e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x6ed9e0` | **COPY** | `(unique, 0x1000042b, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x6ed9e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 86 | `0x6ed9e3` | **PTRSUB** | `(unique, 0x100003ee, 4)` | `(const, 0x0, 4), (const, 0xc27994, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x6ed9e3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100003ee, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x6ed9ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x6ed9ec` | **CBRANCH** | `` | `(ram, 0x6edd46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x6ed9f2` | **INT_ADD** | `(unique, 0x10000443, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 91 | `0x6ed9f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x6ed9f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000443, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x6ed9f5` | **INT_ADD** | `(unique, 0x10000447, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 94 | `0x6ed9f5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x6ed9f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000447, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x6ed9f8` | **INT_ADD** | `(unique, 0x1000044b, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 97 | `0x6ed9f8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000044b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x6ed9fb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 99 | `0x6eda07` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 100 | `0x6eda07` | **INDIRECT** | `(ram, 0x8d3940, 4)` | `(ram, 0x8d3940, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6eda07` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6eda07` | **INDIRECT** | `(ram, 0xc228b8, 4)` | `(ram, 0xc228b8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6eda07` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6eda07` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6eda07` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6eda07` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6eda07` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6eda07` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6eda07` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6eda07` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6eda07` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6eda07` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6eda07` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6eda07` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6eda07` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6eda07` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0xa900, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6eda07` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0xa900, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6eda07` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6eda07` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6eda07` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6eda07` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6eda07` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6eda07` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6eda07` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6eda07` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x6eda0c` | **INT_ADD** | `(unique, 0x1000044f, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 127 | `0x6eda0c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x6eda0c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1cc, 2)` | Integer equality comparison (==) |
| 129 | `0x6eda0c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x6eda12` | **INT_ADD** | `(unique, 0x10000453, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 131 | `0x6eda12` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x6eda12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000453, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x6eda15` | **FLOAT_MULT** | `(unique, 0x1000006e, 4)` | `(unique, 0xa900, 4), (const, 0x3f266666, 4)` | Floating-point multiplication |
| | | | | | |
| 134 | `0x6eda1f` | **CBRANCH** | `` | `(ram, 0x6eda2f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x6eda25` | **FLOAT_MULT** | `(unique, 0x1000007a, 4)` | `(unique, 0x1000006e, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 136 | `0x6eda2f` | **INT_ADD** | `(unique, 0x10000457, 4)` | `(unique, 0x17200, 4), (const, 0x7c8, 4)` | Integer addition |
| 137 | `0x6eda2f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 138 | `0x6eda2f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 139 | `0x6eda2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x1000006e, 4), (unique, 0x1000007a, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x6eda2f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000457, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x6eda3f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 142 | `0x6eda41` | **INT2FLOAT** | `(unique, 0x10000086, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 143 | `0x6eda45` | **INT_ADD** | `(unique, 0x1000045b, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 144 | `0x6eda45` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x6eda52` | **INT_ADD** | `(unique, 0x1000045f, 4)` | `(unique, 0x17200, 4), (const, 0x748, 4)` | Integer addition |
| 146 | `0x6eda52` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 147 | `0x6eda52` | **FLOAT_SUB** | `(unique, 0x10000349, 4)` | `(ram, 0x8d3940, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 148 | `0x6eda52` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000045f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x6eda5c` | **FLOAT_MULT** | `(unique, 0x10000399, 4)` | `(unique, 0x10000086, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 150 | `0x6eda62` | **FLOAT_ADD** | `(unique, 0x10000391, 4)` | `(unique, 0x10000399, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 151 | `0x6eda68` | **FLOAT_DIV** | `(unique, 0x10000389, 4)` | `(unique, 0x10000391, 4), (ram, 0x8d3940, 4)` | Floating-point division |
| | | | | | |
| 152 | `0x6eda6e` | **FLOAT_MULT** | `(unique, 0x1000034d, 4)` | `(unique, 0x10000389, 4), (unique, 0x10000349, 4)` | Floating-point multiplication |
| | | | | | |
| 153 | `0x6eda70` | **FLOAT_MULT** | `(unique, 0x10000351, 4)` | `(unique, 0x1000034d, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point multiplication |
| | | | | | |
| 154 | `0x6eda74` | **FLOAT_ADD** | `(unique, 0x10000355, 4)` | `(unique, 0x10000351, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point addition |
| | | | | | |
| 155 | `0x6eda7c` | **FLOAT_MULT** | `(unique, 0x1000008e, 4)` | `(unique, 0x10000086, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 156 | `0x6eda82` | **FLOAT_MULT** | `(unique, 0x10000092, 4)` | `(unique, 0x1000008e, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 157 | `0x6eda8c` | **CBRANCH** | `` | `(ram, 0x6eda93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x6eda8e` | **PTRSUB** | `(unique, 0x10000463, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 159 | `0x6eda8e` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000463, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x6eda93` | **INT_ADD** | `(unique, 0x10000467, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 161 | `0x6eda93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x6eda93` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x6eda93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000467, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x6eda96` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 165 | `0x6eda98` | **CBRANCH** | `` | `(ram, 0x6eda9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x6eda9a` | **INT_ADD** | `(unique, 0x1000046f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 167 | `0x6eda9a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000046f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x6eda9d` | **BRANCH** | `` | `(ram, 0x6edaa2, 1)` | Unconditional jump to target address |
| | | | | | |
| 169 | `0x6eda9f` | **INT_ADD** | `(unique, 0x1000046b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 170 | `0x6eda9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x6edaa2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 172 | `0x6edaa2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 173 | `0x6edaa4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 174 | `0x6edaa4` | **FLOAT_SUB** | `(unique, 0x100000a6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 175 | `0x6edaa6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x6edaa6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 177 | `0x6edaa9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x6edaa9` | **FLOAT_SUB** | `(unique, 0x100000e6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 179 | `0x6edaa9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x6edaae` | **FLOAT_MULT** | `(unique, 0x100000de, 4)` | `(unique, 0x100000e6, 4), (unique, 0x100000e6, 4)` | Floating-point multiplication |
| | | | | | |
| 181 | `0x6edab2` | **FLOAT_MULT** | `(unique, 0x100000ba, 4)` | `(unique, 0x100000a6, 4), (unique, 0x100000a6, 4)` | Floating-point multiplication |
| | | | | | |
| 182 | `0x6edab4` | **FLOAT_ADD** | `(unique, 0x100000be, 4)` | `(unique, 0x100000ba, 4), (unique, 0x100000de, 4)` | Floating-point addition |
| | | | | | |
| 183 | `0x6edab6` | **FLOAT_SQRT** | `(unique, 0x100000c6, 4)` | `(unique, 0x100000be, 4)` | Floating-point square root |
| | | | | | |
| 184 | `0x6edac8` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x42480000, 4), (unique, 0x100000c6, 4)` | Floating-point less-than |
| | | | | | |
| 185 | `0x6edacb` | **CBRANCH** | `` | `(ram, 0x6edae5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x6edad3` | **FLOAT_SUB** | `(unique, 0x1000010a, 4)` | `(const, 0x42a00000, 4), (unique, 0x100000c6, 4)` | Floating-point subtraction |
| | | | | | |
| 187 | `0x6edad7` | **FLOAT_MULT** | `(unique, 0x1000010e, 4)` | `(unique, 0x1000010a, 4), (const, 0x3d088889, 4)` | Floating-point multiplication |
| | | | | | |
| 188 | `0x6edadd` | **FLOAT_MULT** | `(unique, 0x10000112, 4)` | `(unique, 0x1000010e, 4), (unique, 0x10000092, 4)` | Floating-point multiplication |
| | | | | | |
| 189 | `0x6edae5` | **INT_ADD** | `(unique, 0x10000473, 4)` | `(unique, 0x17200, 4), (const, 0x644, 4)` | Integer addition |
| 190 | `0x6edae5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 191 | `0x6edae5` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 192 | `0x6edae5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000092, 4), (unique, 0x10000112, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x6edae5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000473, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x6edaec` | **COPY** | `(register, 0x1c, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x6edaf7` | **INT_LESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 196 | `0x6edaf7` | **CBRANCH** | `` | `(ram, 0x6edd35, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 197 | `0x6edaf7` | **COPY** | `(unique, 0x1000042f, 4)` | `(unique, 0x1000042b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x6edaff` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x6edb03` | **BRANCH** | `` | `(ram, 0x6edb10, 1)` | Unconditional jump to target address |
| 200 | `0x6edb03` | **COPY** | `(unique, 0x10000437, 4)` | `(unique, 0x10000355, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x6edb10` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x640, 4)` | Integer addition |
| 202 | `0x6edb10` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8, 4)` | Integer multiplication |
| 203 | `0x6edb10` | **INT_ADD** | `(unique, 0x10000477, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 204 | `0x6edb10` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 205 | `0x6edb10` | **MULTIEQUAL** | `(ram, 0x8d3940, 4)` | `(ram, 0x8d3940, 4), (ram, 0x8d3940, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x6edb10` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x6edb10` | **MULTIEQUAL** | `(ram, 0xc228b8, 4)` | `(ram, 0xc228b8, 4), (ram, 0xc228b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x6edb10` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x6edb10` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x6edb10` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x6edb10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x6edb10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x6edb10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x6edb10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x6edb10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x6edb10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x6edb10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x6edb10` | **MULTIEQUAL** | `(unique, 0x10000359, 4)` | `(unique, 0x10000437, 4), (unique, 0x1000043b, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x6edb10` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (register, 0x1c, 2)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x6edb10` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000477, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x6edb17` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x64c, 4)` | Integer addition |
| 222 | `0x6edb17` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8, 4)` | Integer multiplication |
| 223 | `0x6edb17` | **INT_ADD** | `(unique, 0x1000047b, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 224 | `0x6edb17` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000047b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x6edb1e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x648, 4)` | Integer addition |
| 226 | `0x6edb1e` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8, 4)` | Integer multiplication |
| 227 | `0x6edb1e` | **INT_ADD** | `(unique, 0x1000047f, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 228 | `0x6edb1e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 229 | `0x6edb1e` | **FLOAT_SUB** | `(unique, 0x1000012a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 230 | `0x6edb1e` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000047f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x6edb25` | **COPY** | `(unique, 0x100002b9, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 232 | `0x6edb2b` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x644, 4)` | Integer addition |
| 233 | `0x6edb2b` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8, 4)` | Integer multiplication |
| 234 | `0x6edb2b` | **INT_ADD** | `(unique, 0x10000483, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 235 | `0x6edb2b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 236 | `0x6edb2b` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000483, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x6edb32` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 238 | `0x6edb32` | **FLOAT_SUB** | `(unique, 0x10000136, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 239 | `0x6edb38` | **FLOAT_MULT** | `(unique, 0x1000013a, 4)` | `(unique, 0x10000136, 4), (unique, 0x10000136, 4)` | Floating-point multiplication |
| | | | | | |
| 240 | `0x6edb40` | **FLOAT_MULT** | `(unique, 0x1000017e, 4)` | `(unique, 0x1000012a, 4), (unique, 0x1000012a, 4)` | Floating-point multiplication |
| | | | | | |
| 241 | `0x6edb44` | **FLOAT_ADD** | `(unique, 0x10000142, 4)` | `(unique, 0x1000017e, 4), (unique, 0x1000013a, 4)` | Floating-point addition |
| | | | | | |
| 242 | `0x6edb4e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x41100000, 4), (unique, 0x10000142, 4)` | Floating-point less-than |
| | | | | | |
| 243 | `0x6edb51` | **CBRANCH** | `` | `(ram, 0x6edb88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x6edb53` | **FLOAT_SQRT** | `(unique, 0x1000014a, 4)` | `(unique, 0x10000142, 4)` | Floating-point square root |
| | | | | | |
| 245 | `0x6edb5b` | **FLOAT_DIV** | `(unique, 0x10000152, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000014a, 4)` | Floating-point division |
| | | | | | |
| 246 | `0x6edb61` | **FLOAT_MULT** | `(unique, 0x10000166, 4)` | `(unique, 0x10000152, 4), (unique, 0x1000012a, 4)` | Floating-point multiplication |
| | | | | | |
| 247 | `0x6edb69` | **FLOAT_MULT** | `(unique, 0x1000019a, 4)` | `(unique, 0x10000152, 4), (unique, 0x10000136, 4)` | Floating-point multiplication |
| | | | | | |
| 248 | `0x6edb7f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x41500000, 4), (unique, 0x1000014a, 4)` | Floating-point less-than |
| | | | | | |
| 249 | `0x6edb82` | **CBRANCH** | `` | `(ram, 0x6edb8a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x6edb84` | **COPY** | `(unique, 0x100002b8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 251 | `0x6edb86` | **BRANCH** | `` | `(ram, 0x6edb8a, 1)` | Unconditional jump to target address |
| | | | | | |
| 252 | `0x6edb8a` | **MULTIEQUAL** | `(unique, 0x100002b7, 1)` | `(unique, 0x100002b9, 1), (unique, 0x100002b8, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x6edb8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000166, 4), (unique, 0x10000166, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x6edb8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000019a, 4), (unique, 0x1000019a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 255 | `0x6edb8e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7c8, 4)` | Integer addition |
| 256 | `0x6edb8e` | **INT_ADD** | `(unique, 0x10000487, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| 257 | `0x6edb8e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 258 | `0x6edb8e` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 259 | `0x6edb8e` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000487, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x6edb9a` | **INT2FLOAT** | `(unique, 0x100001b8, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 261 | `0x6edba8` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x748, 4)` | Integer addition |
| 262 | `0x6edba8` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4, 4)` | Integer multiplication |
| 263 | `0x6edba8` | **INT_ADD** | `(unique, 0x1000048b, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 264 | `0x6edba8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 265 | `0x6edba8` | **FLOAT_SUB** | `(unique, 0x100003b1, 4)` | `(ram, 0x8d3940, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 266 | `0x6edba8` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000048b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x6edbb3` | **FLOAT_MULT** | `(unique, 0x100003d9, 4)` | `(unique, 0x100001b8, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 268 | `0x6edbb9` | **FLOAT_ADD** | `(unique, 0x100003d1, 4)` | `(unique, 0x100003d9, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 269 | `0x6edbbf` | **FLOAT_DIV** | `(unique, 0x100003c9, 4)` | `(unique, 0x100003d1, 4), (ram, 0x8d3940, 4)` | Floating-point division |
| | | | | | |
| 270 | `0x6edbc5` | **FLOAT_MULT** | `(unique, 0x100003b5, 4)` | `(unique, 0x100003c9, 4), (unique, 0x100003b1, 4)` | Floating-point multiplication |
| | | | | | |
| 271 | `0x6edbc7` | **FLOAT_MULT** | `(unique, 0x100003b9, 4)` | `(unique, 0x100003b5, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point multiplication |
| | | | | | |
| 272 | `0x6edbcb` | **FLOAT_ADD** | `(unique, 0x100003bd, 4)` | `(unique, 0x100003b9, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point addition |
| | | | | | |
| 273 | `0x6edbd7` | **FLOAT_MULT** | `(unique, 0x1000035d, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x10000359, 4)` | Floating-point multiplication |
| | | | | | |
| 274 | `0x6edbdd` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x640, 4)` | Integer addition |
| 275 | `0x6edbdd` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8, 4)` | Integer multiplication |
| 276 | `0x6edbdd` | **INT_ADD** | `(unique, 0x1000048f, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 277 | `0x6edbdd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 278 | `0x6edbdd` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000048f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x6edbe4` | **FLOAT_SUB** | `(unique, 0x100001c0, 4)` | `(unique, 0xa900, 4), (unique, 0x1000035d, 4)` | Floating-point subtraction |
| | | | | | |
| 280 | `0x6edbec` | **FLOAT_MULT** | `(unique, 0x10000361, 4)` | `(unique, 0x10000359, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point multiplication |
| | | | | | |
| 281 | `0x6edbf2` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x644, 4)` | Integer addition |
| 282 | `0x6edbf2` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8, 4)` | Integer multiplication |
| 283 | `0x6edbf2` | **INT_ADD** | `(unique, 0x10000493, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 284 | `0x6edbf2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 285 | `0x6edbf2` | **FLOAT_ADD** | `(unique, 0x10000365, 4)` | `(unique, 0x10000361, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 286 | `0x6edbf2` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000493, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x6edc01` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x640, 4)` | Integer addition |
| 288 | `0x6edc01` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8, 4)` | Integer multiplication |
| 289 | `0x6edc01` | **INT_ADD** | `(unique, 0x10000497, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 290 | `0x6edc01` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 291 | `0x6edc01` | **FLOAT_ADD** | `(unique, 0x100001cc, 4)` | `(unique, 0x1000035d, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 292 | `0x6edc01` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000497, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x6edc0c` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x644, 4)` | Integer addition |
| 294 | `0x6edc0c` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8, 4)` | Integer multiplication |
| 295 | `0x6edc0c` | **INT_ADD** | `(unique, 0x1000049b, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 296 | `0x6edc0c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 297 | `0x6edc0c` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000049b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x6edc13` | **FLOAT_SUB** | `(unique, 0x10000369, 4)` | `(unique, 0xa900, 4), (unique, 0x10000361, 4)` | Floating-point subtraction |
| | | | | | |
| 299 | `0x6edc1f` | **FLOAT_MULT** | `(unique, 0x100001d8, 4)` | `(unique, 0x100003bd, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point multiplication |
| | | | | | |
| 300 | `0x6edc25` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x648, 4)` | Integer addition |
| 301 | `0x6edc25` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8, 4)` | Integer multiplication |
| 302 | `0x6edc25` | **INT_ADD** | `(unique, 0x1000049f, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 303 | `0x6edc25` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 304 | `0x6edc25` | **FLOAT_ADD** | `(unique, 0x10000204, 4)` | `(unique, 0x100001d8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 305 | `0x6edc25` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000049f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x6edc34` | **FLOAT_MULT** | `(unique, 0x10000214, 4)` | `(unique, 0x100003bd, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point multiplication |
| | | | | | |
| 307 | `0x6edc38` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 308 | `0x6edc3a` | **FLOAT_SUB** | `(unique, 0x1000021c, 4)` | `(unique, 0xa900, 4), (unique, 0x10000214, 4)` | Floating-point subtraction |
| | | | | | |
| 309 | `0x6edc40` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x648, 4)` | Integer addition |
| 310 | `0x6edc40` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8, 4)` | Integer multiplication |
| 311 | `0x6edc40` | **INT_ADD** | `(unique, 0x100004a3, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 312 | `0x6edc40` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 313 | `0x6edc40` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100004a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x6edc47` | **FLOAT_SUB** | `(unique, 0x100001f8, 4)` | `(unique, 0xa900, 4), (unique, 0x100001d8, 4)` | Floating-point subtraction |
| | | | | | |
| 315 | `0x6edc4d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 316 | `0x6edc4d` | **FLOAT_ADD** | `(unique, 0x1000022c, 4)` | `(unique, 0x10000214, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 317 | `0x6edc55` | **INT2FLOAT** | `(unique, 0x1000023c, 4)` | `(unique, 0x100004a7, 4)` | P-code operation |
| 318 | `0x6edc55` | **CAST** | `(unique, 0x100004a7, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 319 | `0x6edc5d` | **INT2FLOAT** | `(unique, 0x10000288, 4)` | `(stack, 0xffffffffffffffb8, 4)` | P-code operation |
| | | | | | |
| 320 | `0x6edc61` | **FLOAT_DIV** | `(unique, 0x10000244, 4)` | `(unique, 0x1000023c, 4), (unique, 0x10000288, 4)` | Floating-point division |
| | | | | | |
| 321 | `0x6edc65` | **FLOAT_SUB** | `(unique, 0x10000248, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000244, 4)` | Floating-point subtraction |
| | | | | | |
| 322 | `0x6edc6b` | **FLOAT_MULT** | `(unique, 0x1000024c, 4)` | `(unique, 0x10000248, 4), (const, 0x43200000, 4)` | Floating-point multiplication |
| | | | | | |
| 323 | `0x6edc71` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x1c, 2), (const, 0x3, 2)` | Signed integer less-than (<) |
| 324 | `0x6edc71` | **CBRANCH** | `` | `(ram, 0x6edc7d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 325 | `0x6edc73` | **FLOAT_MULT** | `(unique, 0x10000254, 4)` | `(unique, 0x1000024c, 4), (unique, 0x1000023c, 4)` | Floating-point multiplication |
| | | | | | |
| 326 | `0x6edc77` | **FLOAT_MULT** | `(unique, 0x10000258, 4)` | `(unique, 0x10000254, 4), (const, 0x3eaaaaab, 4)` | Floating-point multiplication |
| | | | | | |
| 327 | `0x6edc7d` | **MULTIEQUAL** | `(unique, 0x10000250, 4)` | `(unique, 0x1000024c, 4), (unique, 0x10000258, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 328 | `0x6edc81` | **FLOAT_MULT** | `(unique, 0x10000274, 4)` | `(unique, 0x100001b8, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 329 | `0x6edc87` | **FLOAT_ADD** | `(unique, 0x1000026c, 4)` | `(unique, 0x10000274, 4), (const, 0x3e19999a, 4)` | Floating-point addition |
| | | | | | |
| 330 | `0x6edc8d` | **FLOAT_MULT** | `(unique, 0x10000268, 4)` | `(unique, 0x1000026c, 4), (unique, 0x10000250, 4)` | Floating-point multiplication |
| | | | | | |
| 331 | `0x6edca1` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x42480000, 4), (unique, 0x100000c6, 4)` | Floating-point less-than |
| | | | | | |
| 332 | `0x6edca4` | **CBRANCH** | `` | `(ram, 0x6edcbe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x6edcac` | **FLOAT_SUB** | `(unique, 0x1000029c, 4)` | `(const, 0x42a00000, 4), (unique, 0x100000c6, 4)` | Floating-point subtraction |
| | | | | | |
| 334 | `0x6edcb0` | **FLOAT_MULT** | `(unique, 0x100002a0, 4)` | `(unique, 0x1000029c, 4), (const, 0x3d088889, 4)` | Floating-point multiplication |
| | | | | | |
| 335 | `0x6edcb6` | **FLOAT_MULT** | `(unique, 0x100002a4, 4)` | `(unique, 0x100002a0, 4), (unique, 0x10000268, 4)` | Floating-point multiplication |
| | | | | | |
| 336 | `0x6edcbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000268, 4), (unique, 0x100002a4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 337 | `0x6edcc0` | **CBRANCH** | `` | `(ram, 0x6edcfa, 1), (unique, 0x100002b7, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 338 | `0x6edcc2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 339 | `0x6edcc7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 340 | `0x6edccc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 341 | `0x6edcd1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 342 | `0x6edcd6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 343 | `0x6edcdb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 344 | `0x6edce0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 345 | `0x6edce5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 346 | `0x6edcea` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 347 | `0x6edcf2` | **CALL** | `` | `(ram, 0x6ea260, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 348 | `0x6edcf2` | **INDIRECT** | `(ram, 0x8d3940, 4)` | `(ram, 0x8d3940, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x6edcf2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x6edcf2` | **INDIRECT** | `(ram, 0xc228b8, 4)` | `(ram, 0xc228b8, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x6edcf2` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x6edcf2` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x6edcf2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6edcf2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100003bd, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6edcf2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x6edcf2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x6edcf2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100001b8, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x6edcf2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x6edcf2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x6edcf2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x6edcf2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x6edcf2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x6edcf2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x6edcf2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x6edcf2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x6edcf2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100001f8, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x6edcf2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000022c, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x6edcf2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000204, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x6edcf2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000021c, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x6edcf2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100001cc, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x6edcf2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000369, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x6edcf2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100001c0, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x6edcf2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000365, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 374 | `0x6edcfa` | **COPY** | `(unique, 0x17200, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| 375 | `0x6edcfa` | **MULTIEQUAL** | `(ram, 0x8d3940, 4)` | `(ram, 0x8d3940, 4), (ram, 0x8d3940, 4)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x6edcfa` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x6edcfa` | **MULTIEQUAL** | `(ram, 0xc228b8, 4)` | `(ram, 0xc228b8, 4), (ram, 0xc228b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x6edcfa` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x6edcfa` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x6edcfa` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x6edcfa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100003bd, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x6edcfa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x6edcfa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100001b8, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x6edcfa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x6edcfa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x6edcfa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x6edcfa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x6edcfa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100001f8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x6edcfa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000022c, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x6edcfa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000204, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x6edcfa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000021c, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x6edcfa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100001cc, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x6edcfa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000369, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x6edcfa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100001c0, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x6edcfa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000365, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 396 | `0x6edd02` | **COPY** | `(unique, 0x17200, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 397 | `0x6edd06` | **COPY** | `(unique, 0x17200, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 398 | `0x6edd0a` | **INT_ADD** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 399 | `0x6edd0b` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 400 | `0x6edd0f` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 401 | `0x6edd13` | **INT_ADD** | `(unique, 0x100004ab, 4)` | `(unique, 0x17200, 4), (const, 0x644, 4)` | Integer addition |
| 402 | `0x6edd13` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 403 | `0x6edd13` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 404 | `0x6edd13` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 405 | `0x6edd1a` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x1c, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 406 | `0x6edd1f` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 407 | `0x6edd2b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100004af, 4), (unique, 0x100004b3, 4)` | Signed integer less-than (<) |
| 408 | `0x6edd2b` | **CBRANCH** | `` | `(ram, 0x6edb10, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 409 | `0x6edd2b` | **COPY** | `(unique, 0x10000433, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| 410 | `0x6edd2b` | **COPY** | `(unique, 0x1000043b, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 411 | `0x6edd2b` | **CAST** | `(unique, 0x100004af, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 412 | `0x6edd2b` | **CAST** | `(unique, 0x100004b3, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 413 | `0x6edd35` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| 414 | `0x6edd35` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000042f, 4), (unique, 0x10000433, 4)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x6edd35` | **MULTIEQUAL** | `(ram, 0x8d3940, 4)` | `(ram, 0x8d3940, 4), (ram, 0x8d3940, 4)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x6edd35` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x6edd35` | **MULTIEQUAL** | `(ram, 0xc228b8, 4)` | `(ram, 0xc228b8, 4), (ram, 0xc228b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x6edd35` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x6edd35` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x6edd35` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x6edd35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x6edd35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x6edd35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x6edd35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x6edd35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x6edd35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x6edd35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x6edd35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x6edd35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x6edd35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x6edd35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x6edd35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x6edd35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x6edd35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x6edd35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x6edd35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x6edd35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x6edd35` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x6edd35` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 440 | `0x6edd38` | **SUBPIECE** | `(register, 0xc, 2)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 441 | `0x6edd40` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 2), (const, 0x4, 2)` | Signed integer less-than (<) |
| 442 | `0x6edd40` | **CBRANCH** | `` | `(ram, 0x6ed9e0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 443 | `0x6edd46` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc4b950, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 444 | `0x6edd46` | **MULTIEQUAL** | `(ram, 0x8d3940, 4)` | `(ram, 0x8d3940, 4), (ram, 0x8d3940, 4)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x6edd46` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x6edd46` | **MULTIEQUAL** | `(ram, 0xc228b8, 4)` | `(ram, 0xc228b8, 4), (ram, 0xc228b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x6edd46` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x6edd46` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x6edd46` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x6edd46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x6edd46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x6edd46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x6edd46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x6edd46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x6edd46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x6edd46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x6edd46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x6edd46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x6edd46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x6edd46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x6edd46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x6edd46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x6edd46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x6edd46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x6edd46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x6edd46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x6edd46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x6edd46` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x6edd46` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 470 | `0x6edd4c` | **CBRANCH** | `` | `(ram, 0x6edd89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 471 | `0x6edd4e` | **CALL** | `` | `(ram, 0x541330, 8)` | Direct function call |
| 472 | `0x6edd4e` | **INDIRECT** | `(ram, 0x8d3940, 4)` | `(ram, 0x8d3940, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x6edd4e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x6edd4e` | **INDIRECT** | `(ram, 0xc228b8, 4)` | `(ram, 0xc228b8, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x6edd4e` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x6edd4e` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x6edd4e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x6edd4e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x6edd4e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x6edd4e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x6edd4e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x6edd4e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x6edd4e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x6edd4e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x6edd4e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x6edd4e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x6edd4e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x6edd4e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x6edd4e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x6edd4e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x6edd4e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x6edd4e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x6edd4e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x6edd4e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x6edd4e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x6edd4e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x6edd4e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 498 | `0x6edd62` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ef450, 8), (unique, 0x100003f6, 4), (ram, 0xc4b9...` | Direct function call |
| 499 | `0x6edd62` | **INDIRECT** | `(ram, 0x8d3940, 4)` | `(ram, 0x8d3940, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x6edd62` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x6edd62` | **INDIRECT** | `(ram, 0xc228b8, 4)` | `(ram, 0xc228b8, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x6edd62` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x6edd62` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x6edd62` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x6edd62` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x6edd62` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x6edd62` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x6edd62` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x6edd62` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x6edd62` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x6edd62` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x6edd62` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x6edd62` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x6edd62` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x6edd62` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x6edd62` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x6edd62` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x6edd62` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x6edd62` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x6edd62` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x6edd62` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x6edd62` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x6edd62` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x6edd62` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x6edd62` | **PTRSUB** | `(unique, 0x100003f6, 4)` | `(const, 0x0, 4), (const, 0xc4d958, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 526 | `0x6edd6a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 527 | `0x6edd6c` | **CBRANCH** | `` | `(ram, 0x6edd89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 528 | `0x6edd7c` | **CALL** | `` | `(ram, 0x7ef550, 8), (const, 0x3, 4), (unique, 0x100003f2,...` | Direct function call |
| 529 | `0x6edd7c` | **INDIRECT** | `(ram, 0x8d3940, 4)` | `(ram, 0x8d3940, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x6edd7c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x6edd7c` | **INDIRECT** | `(ram, 0xc228b8, 4)` | `(ram, 0xc228b8, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x6edd7c` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x6edd7c` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x6edd7c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x6edd7c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x6edd7c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x6edd7c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x6edd7c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x6edd7c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x6edd7c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x6edd7c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x6edd7c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x6edd7c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x6edd7c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x6edd7c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x6edd7c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x6edd7c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x6edd7c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x6edd7c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x6edd7c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x6edd7c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x6edd7c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x6edd7c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x6edd7c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x6edd7c` | **PTRSUB** | `(unique, 0x100003f2, 4)` | `(const, 0x0, 4), (const, 0xc4b958, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 556 | `0x6edd84` | **CALL** | `` | `(ram, 0x7ef520, 8)` | Direct function call |
| 557 | `0x6edd84` | **INDIRECT** | `(ram, 0x8d3940, 4)` | `(ram, 0x8d3940, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x6edd84` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x6edd84` | **INDIRECT** | `(ram, 0xc228b8, 4)` | `(ram, 0xc228b8, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x6edd84` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x6edd84` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x6edd84` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x6edd84` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x6edd84` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x6edd84` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x6edd84` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x6edd84` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x6edd84` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x6edd84` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x6edd84` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x6edd84` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x6edd84` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x6edd84` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x6edd84` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x6edd84` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x6edd84` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x6edd84` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x6edd84` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x6edd84` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x6edd84` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x6edd84` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x6edd84` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 583 | `0x6edd89` | **MULTIEQUAL** | `(ram, 0x8d3940, 4)` | `(ram, 0x8d3940, 4), (ram, 0x8d3940, 4), (ram, 0x8d3940, 4)` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x6edd89` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x6edd89` | **MULTIEQUAL** | `(ram, 0xc228b8, 4)` | `(ram, 0xc228b8, 4), (ram, 0xc228b8, 4), (ram, 0xc228b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x6edd89` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 587 | `0x6edd8a` | **COPY** | `(ram, 0xc4b950, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 588 | `0x6edd90` | **COPY** | `(ram, 0xc4b954, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 589 | `0x6edd9c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 590 | `0x6edd9c` | **COPY** | `(ram, 0x8d3940, 4)` | `(ram, 0x8d3940, 4)` | Direct copy/assignment of a value |
| 591 | `0x6edd9c` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 592 | `0x6edd9c` | **COPY** | `(ram, 0xc228b8, 4)` | `(ram, 0xc228b8, 4)` | Direct copy/assignment of a value |
| 593 | `0x6edd9c` | **COPY** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4)` | Direct copy/assignment of a value |
| 594 | `0x6edd9c` | **COPY** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4)` | Direct copy/assignment of a value |
| 595 | `0x6edd9c` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |