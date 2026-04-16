# P-code Listing: `FUN_00657ba0`

> **Function:** `FUN_00657ba0` | **Entry:** `0x657ba0` | **Total ops:** 584

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00654b80` | `0x654b80` | — | [method.md](../FUN_00654b80_0x654b80/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0056a490` | `0x56a490` | — | [method.md](../FUN_0056a490_0x56a490/method.md) | No |
| `FUN_00656f80` | `0x656f80` | — | [method.md](../FUN_00656f80_0x656f80/method.md) | No |
| `FUN_0063a040` | `0x63a040` | — | [method.md](../FUN_0063a040_0x63a040/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| undefined4 | undefined4 | — |
| char | char | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x657bab` | **INT_ADD** | `(unique, 0x10000440, 4)` | `(register, 0x4, 4), (const, 0x49, 4)` | Integer addition |
| 1 | `0x657bab` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x657bab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000440, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x657bae` | **INT_ADD** | `(unique, 0x10000444, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 4 | `0x657bae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x657bae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000444, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x657bb1` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0x657bb1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x657bb9` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 9 | `0x657bbc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 10 | `0x657bc2` | **INT_ADD** | `(unique, 0x10000448, 4)` | `(register, 0x4, 4), (const, 0x4a, 4)` | Integer addition |
| 11 | `0x657bc2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x657bc2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000448, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x657bc6` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x657bce` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 15 | `0x657bcf` | **INT_ADD** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 16 | `0x657bd9` | **INT_ADD** | `(unique, 0x1000044c, 4)` | `(register, 0x4, 4), (const, 0x4a, 4)` | Integer addition |
| 17 | `0x657bd9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 18 | `0x657bd9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x657bdc` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x8, 1), (const, 0x14, 1)` | Signed integer less-than (<) |
| 20 | `0x657bdc` | **CBRANCH** | `` | `(ram, 0x657fee, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x657be2` | **INT_ADD** | `(unique, 0x10000458, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 22 | `0x657be2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x657be2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000458, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x657bec` | **FLOAT_ADD** | `(unique, 0x1000004b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 25 | `0x657bee` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x657bff` | **INT_ADD** | `(unique, 0x1000045c, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 27 | `0x657bff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x657bff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x657c02` | **FLOAT_ADD** | `(unique, 0x10000053, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 30 | `0x657c08` | **INT_ADD** | `(unique, 0x10000460, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 31 | `0x657c08` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x657c08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000460, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x657c0b` | **FLOAT_ADD** | `(unique, 0x1000005b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 34 | `0x657c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x657c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x657c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x657c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x657c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x657c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x657c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x657c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x657c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x657c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x657c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x657c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x1000004b, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x657c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000053, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x657c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x1000005b, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x657c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x657c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x657c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x657c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x657c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x657c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x657c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x657c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x657c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x657c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x657c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x657c11` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x657c11` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x657c11` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x657c11` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x657c11` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 64 | `0x657c1c` | **CALL** | `` | `(ram, 0x654b80, 8), (stack, 0x4, 4), (unique, 0x7f00, 4)` | Direct function call |
| 65 | `0x657c1c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x657c1c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x657c1c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x657c1c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x657c1c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x657c1c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x657c1c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x657c1c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x657c1c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x657c1c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x657c1c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x657c1c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x657c1c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x657c1c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x657c1c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x657c1c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x657c1c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x657c1c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x657c1c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x657c1c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x657c1c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x657c1c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x657c1c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x657c1c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x657c1c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x657c1c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x657c1c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x657c1c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x657c1c` | **COPY** | `(unique, 0x10000428, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| 94 | `0x657c1c` | **COPY** | `(unique, 0x1000042c, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 95 | `0x657c1c` | **COPY** | `(unique, 0x10000430, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x657c42` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 97 | `0x657c42` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x657c42` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x657c42` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x657c42` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x657c42` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x657c42` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x657c42` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x657c42` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x657c42` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x657c42` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x657c42` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x657c42` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x657c42` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x657c42` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x657c42` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x657c42` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x657c42` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x657c42` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x657c42` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x657c42` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x657c42` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x657c42` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x657c42` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x657c42` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x657c42` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x657c42` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x657c42` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x657c42` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x657c4b` | **INT2FLOAT** | `(unique, 0x1000011f, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 126 | `0x657c4f` | **INT_ADD** | `(unique, 0x10000464, 4)` | `(register, 0x4, 4), (const, 0x4a, 4)` | Integer addition |
| 127 | `0x657c4f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x657c4f` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 129 | `0x657c4f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000464, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x657c57` | **FLOAT_MULT** | `(unique, 0x10000073, 4)` | `(unique, 0x1000011f, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 131 | `0x657c5d` | **FLOAT_MULT** | `(unique, 0x10000077, 4)` | `(unique, 0x10000073, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 132 | `0x657c63` | **FLOAT_SUB** | `(unique, 0x1000007b, 4)` | `(unique, 0x10000077, 4), (const, 0x3e4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 133 | `0x657c69` | **FLOAT_ADD** | `(unique, 0x1000007f, 4)` | `(unique, 0x1000007b, 4), (unique, 0x10000113, 4)` | Floating-point addition |
| 134 | `0x657c69` | **INT2FLOAT** | `(unique, 0x10000113, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 135 | `0x657c71` | **FLOAT_MULT** | `(unique, 0x10000087, 4)` | `(unique, 0x10000428, 4), (unique, 0x1000007f, 4)` | Floating-point multiplication |
| | | | | | |
| 136 | `0x657c77` | **FLOAT_MULT** | `(unique, 0x1000008f, 4)` | `(unique, 0x1000042c, 4), (unique, 0x1000007f, 4)` | Floating-point multiplication |
| | | | | | |
| 137 | `0x657c81` | **FLOAT_MULT** | `(unique, 0x1000009b, 4)` | `(unique, 0x10000430, 4), (unique, 0x1000007f, 4)` | Floating-point multiplication |
| | | | | | |
| 138 | `0x657c87` | **INT2FLOAT** | `(unique, 0x1000010b, 4)` | `(stack, 0xffffffffffffff88, 4)` | P-code operation |
| | | | | | |
| 139 | `0x657c8f` | **FLOAT_MULT** | `(unique, 0x100000bb, 4)` | `(unique, 0x1000010b, 4), (unique, 0x10000087, 4)` | Floating-point multiplication |
| | | | | | |
| 140 | `0x657c99` | **FLOAT_MULT** | `(unique, 0x10000127, 4)` | `(unique, 0x1000008f, 4), (unique, 0x1000010b, 4)` | Floating-point multiplication |
| | | | | | |
| 141 | `0x657ca1` | **FLOAT_MULT** | `(unique, 0x1000015f, 4)` | `(unique, 0x1000009b, 4), (unique, 0x1000010b, 4)` | Floating-point multiplication |
| | | | | | |
| 142 | `0x657ca9` | **INT_ADD** | `(unique, 0x10000468, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 143 | `0x657ca9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x657ca9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000468, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x657cac` | **FLOAT_MULT** | `(unique, 0x100000ff, 4)` | `(unique, 0xa900, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| | | | | | |
| 146 | `0x657cb2` | **INT_ADD** | `(unique, 0x1000046c, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 147 | `0x657cb2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x657cb2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x657cb5` | **FLOAT_MULT** | `(unique, 0x1000016b, 4)` | `(unique, 0xa900, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| | | | | | |
| 150 | `0x657cbf` | **INT_ADD** | `(unique, 0x10000470, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 151 | `0x657cbf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x657cbf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000470, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x657cc2` | **FLOAT_MULT** | `(unique, 0x10000177, 4)` | `(unique, 0xa900, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| | | | | | |
| 154 | `0x657ccc` | **FLOAT_ADD** | `(unique, 0x100000eb, 4)` | `(unique, 0x100000ff, 4), (unique, 0x100000bb, 4)` | Floating-point addition |
| | | | | | |
| 155 | `0x657cde` | **FLOAT_ADD** | `(unique, 0x1000014f, 4)` | `(unique, 0x1000016b, 4), (unique, 0x10000127, 4)` | Floating-point addition |
| | | | | | |
| 156 | `0x657cf8` | **FLOAT_ADD** | `(unique, 0x10000183, 4)` | `(unique, 0x10000177, 4), (unique, 0x1000015f, 4)` | Floating-point addition |
| | | | | | |
| 157 | `0x657d08` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 158 | `0x657d08` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x657d08` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x657d08` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x657d08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000434, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x657d08` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000438, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x657d08` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x1000043c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x657d08` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x657d08` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x657d08` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x657d08` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x657d08` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x657d08` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x657d08` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x657d08` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x657d08` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x657d08` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x657d08` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x657d08` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000016b, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x657d08` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000177, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x657d08` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x657d08` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x657d08` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x657d08` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x657d08` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x657d08` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x657d08` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x657d08` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x657d08` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x657d08` | **COPY** | `(unique, 0x10000434, 4)` | `(unique, 0x100000eb, 4)` | Direct copy/assignment of a value |
| 187 | `0x657d08` | **COPY** | `(unique, 0x10000438, 4)` | `(unique, 0x1000014f, 4)` | Direct copy/assignment of a value |
| 188 | `0x657d08` | **COPY** | `(unique, 0x1000043c, 4)` | `(unique, 0x10000183, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x657d11` | **FLOAT_MULT** | `(unique, 0x10000193, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| | | | | | |
| 190 | `0x657d17` | **INT_ADD** | `(unique, 0x10000474, 4)` | `(register, 0x4, 4), (const, 0x49, 4)` | Integer addition |
| 191 | `0x657d17` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x657d17` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000474, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x657d1a` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 194 | `0x657d1a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 195 | `0x657d28` | **FLOAT_MULT** | `(unique, 0x1000019f, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| | | | | | |
| 196 | `0x657d36` | **FLOAT_MULT** | `(unique, 0x100001ab, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| | | | | | |
| 197 | `0x657d40` | **CBRANCH** | `` | `(ram, 0x657d47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x657d42` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff88, 4), (unique, 0x100001c7, 4)` | Integer addition |
| 199 | `0x657d42` | **COPY** | `(unique, 0x100001b3, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x657d45` | **BRANCH** | `` | `(ram, 0x657d4a, 1)` | Unconditional jump to target address |
| | | | | | |
| 201 | `0x657d47` | **COPY** | `(unique, 0x100001b7, 4)` | `(const, 0xfffffffd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x657d4a` | **MULTIEQUAL** | `(unique, 0x100001c7, 4)` | `(unique, 0x100001b3, 4), (unique, 0x100001b7, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 203 | `0x657d52` | **INT_ADD** | `(unique, 0x10000478, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 204 | `0x657d52` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x657d52` | **FLOAT_ADD** | `(unique, 0x100001bf, 4)` | `(unique, 0x100000eb, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 206 | `0x657d52` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000478, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x657d55` | **INT_ADD** | `(unique, 0x1000047c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 208 | `0x657d55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x657d55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x657d58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 211 | `0x657d62` | **INT_ADD** | `(unique, 0x10000480, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 212 | `0x657d62` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 213 | `0x657d62` | **FLOAT_ADD** | `(unique, 0x100001cf, 4)` | `(unique, 0x1000014f, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 214 | `0x657d62` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000480, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x657d6d` | **INT_ADD** | `(unique, 0x10000484, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 216 | `0x657d6d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 217 | `0x657d6d` | **FLOAT_ADD** | `(unique, 0x100001db, 4)` | `(unique, 0x10000183, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 218 | `0x657d6d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000484, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x657d70` | **FLOAT_SUB** | `(unique, 0x100001df, 4)` | `(unique, 0x100001db, 4), (const, 0x3f000000, 4)` | Floating-point subtraction |
| | | | | | |
| 220 | `0x657d7e` | **FLOAT_SUB** | `(unique, 0x100001ef, 4)` | `(unique, 0x100001bf, 4), (unique, 0x10000193, 4)` | Floating-point subtraction |
| | | | | | |
| 221 | `0x657d8a` | **FLOAT_SUB** | `(unique, 0x100001fb, 4)` | `(unique, 0x100001cf, 4), (unique, 0x1000019f, 4)` | Floating-point subtraction |
| | | | | | |
| 222 | `0x657d96` | **FLOAT_SUB** | `(unique, 0x10000207, 4)` | `(unique, 0x100001df, 4), (unique, 0x100001ab, 4)` | Floating-point subtraction |
| | | | | | |
| 223 | `0x657d9e` | **CBRANCH** | `` | `(ram, 0x657da5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x657da0` | **INT_ADD** | `(unique, 0x1000048c, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 225 | `0x657da0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000048c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x657da3` | **BRANCH** | `` | `(ram, 0x657da8, 1)` | Unconditional jump to target address |
| | | | | | |
| 227 | `0x657da5` | **INT_ADD** | `(unique, 0x10000488, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 228 | `0x657da5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000488, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x657da8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 230 | `0x657da8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x657da8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 232 | `0x657dab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 233 | `0x657dad` | **FLOAT_SUB** | `(unique, 0x10000213, 4)` | `(unique, 0x10000490, 4), (const, 0x3f000000, 4)` | Floating-point subtraction |
| 234 | `0x657dad` | **CAST** | `(unique, 0x10000490, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x657db5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 236 | `0x657db5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 237 | `0x657dd2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 238 | `0x657dd7` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 239 | `0x657de6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 240 | `0x657de6` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x100001bf, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x657de6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100001cf, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x657de6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x100001df, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x657de6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000193, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x657de6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x1000019f, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x657de6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100001ab, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x657de6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x657de6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x657de6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x657de6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x657de6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x657de6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x657de6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x657de6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100001ef, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x657de6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100001fb, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x657de6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000207, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x657de6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x657de6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x657de6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x657de6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x657de6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0xa900, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x657de6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000213, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x657de6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x657de6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x657de6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x657de6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x657de6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x657de6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 268 | `0x657dee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 269 | `0x657df0` | **CBRANCH** | `` | `(ram, 0x657f96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 270 | `0x657e04` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| | | | | | |
| 271 | `0x657e07` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 272 | `0x657e0d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (unique, 0x7600, 4), (unique, 0x6600,...` | Direct function call |
| 273 | `0x657e0d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x657e0d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x657e0d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x657e0d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x657e0d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x657e0d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x657e0d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x657e0d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x657e0d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x657e0d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x657e0d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x657e0d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x657e0d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x657e0d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x657e0d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x657e0d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x657e0d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x657e0d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x657e0d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x657e0d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x657e0d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x657e0d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x657e0d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x657e0d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x657e0d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x657e0d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x657e0d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x657e0d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 301 | `0x657e15` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 302 | `0x657e17` | **CBRANCH** | `` | `(ram, 0x657fc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 303 | `0x657e23` | **FLOAT_SUB** | `(unique, 0x1000027b, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffffb...` | Floating-point subtraction |
| | | | | | |
| 304 | `0x657e39` | **FLOAT_SUB** | `(unique, 0x1000029b, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffffb...` | Floating-point subtraction |
| | | | | | |
| 305 | `0x657e3f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 306 | `0x657e48` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 307 | `0x657e51` | **FLOAT_SUB** | `(unique, 0x100002b3, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffffb...` | Floating-point subtraction |
| | | | | | |
| 308 | `0x657e5d` | **FLOAT_SUB** | `(unique, 0x100002c3, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffb...` | Floating-point subtraction |
| | | | | | |
| 309 | `0x657e6f` | **FLOAT_SUB** | `(unique, 0x100002cf, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffb...` | Floating-point subtraction |
| | | | | | |
| 310 | `0x657e81` | **FLOAT_SUB** | `(unique, 0x100002db, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffb...` | Floating-point subtraction |
| | | | | | |
| 311 | `0x657e8c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 312 | `0x657e8c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x657e8c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x657e8c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x657e8c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x657e8c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x657e8c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x657e8c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x657e8c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x1000027b, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x657e8c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x1000029b, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x657e8c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100002b3, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x657e8c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x657e8c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x657e8c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x657e8c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x657e8c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x657e8c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x657e8c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x657e8c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x657e8c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x657e8c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x657e8c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x657e8c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x657e8c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x657e8c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x657e8c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x657e8c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100002c3, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x657e8c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100002cf, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x657e8c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100002db, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 340 | `0x657e94` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 341 | `0x657e96` | **CBRANCH** | `` | `(ram, 0x657f9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 342 | `0x657eaa` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 343 | `0x657eb2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 344 | `0x657eb7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (unique, 0x7600, 4), (unique, 0x7f00,...` | Direct function call |
| 345 | `0x657eb7` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x657eb7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x657eb7` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x657eb7` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x657eb7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x657eb7` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x657eb7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x657eb7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x657eb7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x657eb7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x657eb7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x657eb7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x657eb7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x657eb7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x657eb7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x657eb7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x657eb7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x657eb7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x657eb7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x657eb7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x657eb7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x657eb7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x657eb7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x657eb7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x657eb7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x657eb7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x657eb7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x657eb7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 373 | `0x657ebf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 374 | `0x657ec1` | **CBRANCH** | `` | `(ram, 0x657f9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 375 | `0x657ec7` | **INT_ADD** | `(unique, 0x100004a0, 4)` | `(register, 0x4, 4), (const, 0x49, 4)` | Integer addition |
| 376 | `0x657ec7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 377 | `0x657ec7` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 378 | `0x657ec7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 379 | `0x657ec7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x657eca` | **CBRANCH** | `` | `(ram, 0x657f24, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 381 | `0x657ecc` | **INT_ADD** | `(unique, 0x100004a4, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 382 | `0x657ecc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 383 | `0x657ecc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0x657ecf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 385 | `0x657ed5` | **INT_ADD** | `(unique, 0x100004a8, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 386 | `0x657ed5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 387 | `0x657ed5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 388 | `0x657ed8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 389 | `0x657edc` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 390 | `0x657edc` | **CBRANCH** | `` | `(ram, 0x657efb, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 391 | `0x657ee1` | **INT_MULT** | `(unique, 0x100003b0, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer multiplication |
| 392 | `0x657ee1` | **INT_ADD** | `(unique, 0x100003b4, 4)` | `(unique, 0x100003b0, 4), (const, 0x1, 4)` | Integer addition |
| 393 | `0x657ee1` | **PTRADD** | `(unique, 0x100004ac, 4)` | `(unique, 0x17200, 4), (unique, 0x100003b4, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 394 | `0x657ee1` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 395 | `0x657ee9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 396 | `0x657eef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 397 | `0x657eef` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 398 | `0x657ef6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 399 | `0x657ef6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 400 | `0x657ef9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 401 | `0x657ef9` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 402 | `0x657ef9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 403 | `0x657efb` | **INT_ADD** | `(unique, 0x100004b0, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 404 | `0x657efb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 405 | `0x657efb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x657efe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 407 | `0x657f02` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 408 | `0x657f02` | **CBRANCH** | `` | `(ram, 0x657f21, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 409 | `0x657f07` | **INT_MULT** | `(unique, 0x100003c8, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer multiplication |
| 410 | `0x657f07` | **INT_ADD** | `(unique, 0x100003cc, 4)` | `(unique, 0x100003c8, 4), (const, 0x1, 4)` | Integer addition |
| 411 | `0x657f07` | **PTRADD** | `(unique, 0x100004b4, 4)` | `(unique, 0x17200, 4), (unique, 0x100003cc, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 412 | `0x657f07` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 413 | `0x657f0f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 414 | `0x657f15` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 415 | `0x657f15` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 416 | `0x657f1c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 417 | `0x657f1c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 418 | `0x657f1f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 419 | `0x657f1f` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 420 | `0x657f1f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 421 | `0x657f21` | **INT_ADD** | `(unique, 0x100004b8, 4)` | `(register, 0x4, 4), (const, 0x49, 4)` | Integer addition |
| 422 | `0x657f21` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 423 | `0x657f21` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x8, 1)` | Bitwise OR |
| 424 | `0x657f21` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 425 | `0x657f21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x657f32` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 427 | `0x657f38` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (unique, 0x7600, 4), (unique, 0x6600,...` | Direct function call |
| 428 | `0x657f38` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x657f38` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x657f38` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x657f38` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x657f38` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x657f38` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x657f38` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x657f38` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x657f38` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x657f38` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x657f38` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x657f38` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x657f38` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x657f38` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x657f38` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x657f38` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x657f38` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x657f38` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x657f38` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x657f38` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x657f38` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x657f38` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x657f38` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x657f38` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x657f38` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x657f38` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x657f38` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x657f38` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 456 | `0x657f40` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 457 | `0x657f42` | **CBRANCH** | `` | `(ram, 0x657f9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 458 | `0x657f44` | **INT_ADD** | `(unique, 0x100004bc, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 459 | `0x657f44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 460 | `0x657f44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 461 | `0x657f47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 462 | `0x657f4b` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 463 | `0x657f4b` | **CBRANCH** | `` | `(ram, 0x657f6a, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 464 | `0x657f50` | **INT_MULT** | `(unique, 0x100003e4, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer multiplication |
| 465 | `0x657f50` | **INT_ADD** | `(unique, 0x100003e8, 4)` | `(unique, 0x100003e4, 4), (const, 0x1, 4)` | Integer addition |
| 466 | `0x657f50` | **PTRADD** | `(unique, 0x100004c0, 4)` | `(unique, 0x17200, 4), (unique, 0x100003e8, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 467 | `0x657f50` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 468 | `0x657f58` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 469 | `0x657f5e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 470 | `0x657f5e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 471 | `0x657f65` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 472 | `0x657f65` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 473 | `0x657f68` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 474 | `0x657f68` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 475 | `0x657f68` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 476 | `0x657f6a` | **INT_ADD** | `(unique, 0x100004c4, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 477 | `0x657f6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 478 | `0x657f6a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 479 | `0x657f6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 480 | `0x657f71` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 481 | `0x657f71` | **CBRANCH** | `` | `(ram, 0x657f90, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 482 | `0x657f76` | **INT_MULT** | `(unique, 0x100003fc, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer multiplication |
| 483 | `0x657f76` | **INT_ADD** | `(unique, 0x10000400, 4)` | `(unique, 0x100003fc, 4), (const, 0x1, 4)` | Integer addition |
| 484 | `0x657f76` | **PTRADD** | `(unique, 0x100004c8, 4)` | `(unique, 0x17200, 4), (unique, 0x10000400, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 485 | `0x657f76` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x657f7e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 487 | `0x657f84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 488 | `0x657f84` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 489 | `0x657f8b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 490 | `0x657f8b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 491 | `0x657f8e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 492 | `0x657f8e` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 493 | `0x657f8e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 494 | `0x657f90` | **INT_ADD** | `(unique, 0x100004cc, 4)` | `(register, 0x4, 4), (const, 0x49, 4)` | Integer addition |
| 495 | `0x657f90` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 496 | `0x657f90` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x2, 1)` | Bitwise OR |
| 497 | `0x657f90` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 498 | `0x657f90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 499 | `0x657f94` | **BRANCH** | `` | `(ram, 0x657f9a, 1)` | Unconditional jump to target address |
| | | | | | |
| 500 | `0x657f96` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 501 | `0x657f9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x657f9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x657f9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x657f9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x657f9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x657f9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x657f9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x657f9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x657f9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x657f9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x657f9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x657f9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x657f9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x657f9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x657f9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x657f9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x657f9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x657f9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x657f9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x657f9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x657f9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x657f9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x657f9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x657f9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x657f9a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x657f9a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x657f9a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x657f9a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 529 | `0x657f9f` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0xfffffffe, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 530 | `0x657f9f` | **CBRANCH** | `` | `(ram, 0x657c11, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 531 | `0x657fa5` | **INT_ADD** | `(unique, 0x100004d0, 4)` | `(register, 0x4, 4), (const, 0x4a, 4)` | Integer addition |
| 532 | `0x657fa5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 533 | `0x657fa5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 534 | `0x657fa5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 535 | `0x657fa9` | **CBRANCH** | `` | `(ram, 0x658013, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 536 | `0x657faf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffc...` | Integer equality comparison (==) |
| | | | | | |
| 537 | `0x657fb3` | **CBRANCH** | `` | `(ram, 0x658013, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 538 | `0x657fb6` | **INT_ADD** | `(unique, 0x100004d4, 4)` | `(register, 0x4, 4), (const, 0x4a, 4)` | Integer addition |
| 539 | `0x657fb6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x14, 1)` | Store value to memory address |
| 540 | `0x657fb6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 541 | `0x657fc3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 542 | `0x657fc6` | **INT_ADD** | `(unique, 0x10000494, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 543 | `0x657fc6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 544 | `0x657fc6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000494, 4)` | Type cast without changing bit representation |
| | | | | | |
| 545 | `0x657fc9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 546 | `0x657fcd` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 547 | `0x657fcd` | **CBRANCH** | `` | `(ram, 0x65800f, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 548 | `0x657fd2` | **INT_MULT** | `(unique, 0x10000414, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer multiplication |
| 549 | `0x657fd2` | **INT_ADD** | `(unique, 0x10000418, 4)` | `(unique, 0x10000414, 4), (const, 0x1, 4)` | Integer addition |
| 550 | `0x657fd2` | **PTRADD** | `(unique, 0x10000498, 4)` | `(unique, 0x17200, 4), (unique, 0x10000418, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 551 | `0x657fd2` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000498, 4)` | Type cast without changing bit representation |
| | | | | | |
| 552 | `0x657fda` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 553 | `0x657fe0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 554 | `0x657fe0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 555 | `0x657fe7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 556 | `0x657fe7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 557 | `0x657fea` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 558 | `0x657fea` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 559 | `0x657fea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 560 | `0x657fec` | **BRANCH** | `` | `(ram, 0x65800f, 1)` | Unconditional jump to target address |
| | | | | | |
| 561 | `0x657fee` | **INT_ADD** | `(unique, 0x10000450, 4)` | `(register, 0x4, 4), (const, 0x49, 4)` | Integer addition |
| 562 | `0x657fee` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 563 | `0x657fee` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 564 | `0x657fee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 565 | `0x657fee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000450, 4)` | Type cast without changing bit representation |
| | | | | | |
| 566 | `0x657ff2` | **CBRANCH** | `` | `(ram, 0x658003, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 567 | `0x657ffe` | **CALL** | `` | `(ram, 0x656f80, 8), (stack, 0x4, 4)` | Direct function call |
| 568 | `0x657ffe` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x657ffe` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x0, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 570 | `0x658003` | **INT_ADD** | `(unique, 0x10000454, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 571 | `0x658003` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 572 | `0x658003` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x658003` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x658003` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000454, 4)` | Type cast without changing bit representation |
| | | | | | |
| 575 | `0x65800a` | **CALL** | `` | `(ram, 0x63a040, 8), (unique, 0x17200, 4)` | Direct function call |
| 576 | `0x65800a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x65800a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 578 | `0x65800f` | **INT_ADD** | `(unique, 0x1000049c, 4)` | `(register, 0x4, 4), (const, 0x49, 4)` | Integer addition |
| 579 | `0x65800f` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 580 | `0x65800f` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x2, 1)` | Bitwise OR |
| 581 | `0x65800f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 582 | `0x65800f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000049c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 583 | `0x65801d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_ADD** | Floating-point addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT2FLOAT** | P-code operation |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |