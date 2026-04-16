# P-code Listing: `FUN_01241f80`

> **Function:** `FUN_01241f80` | **Entry:** `0x1241f80` | **Total ops:** 159

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_012432b0` | `0x12432b0` | — | [method.md](../FUN_012432b0_0x12432b0/method.md) | No |
| `FUN_01242b50` | `0x1242b50` | — | [method.md](../FUN_01242b50_0x1242b50/method.md) | No |
| `FUN_012433a0` | `0x12433a0` | — | [method.md](../FUN_012433a0_0x12433a0/method.md) | No |
| `FUN_011696c0` | `0x11696c0` | — | [method.md](../FUN_011696c0_0x11696c0/method.md) | No |
| `const_iterator::operator!=` | `0x12432d0` | const_iterator | [method.md](../const_iterator_operator!=_0x12432d0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_01243380` | `0x1243380` | — | [method.md](../FUN_01243380_0x1243380/method.md) | No |
| `FUN_00e3bb70` | `0xe3bb70` | — | [method.md](../FUN_00e3bb70_0xe3bb70/method.md) | No |
| `FUN_011f68a0` | `0x11f68a0` | — | [method.md](../FUN_011f68a0_0x11f68a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| char * | char | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1241f8c` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x1241f91, 4)` | Direct copy/assignment of a value |
| 1 | `0x1241f8c` | **CALL** | `` | `(ram, 0x12432b0, 8)` | Direct function call |
| 2 | `0x1241f8c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x1241f8c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x1241f8c` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x1241f8c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1241f8c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1241f8c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x1241f91` | **COPY** | `(stack, 0xfffffffffffffff7, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x1241f95` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x1241f9c` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x1241fa1, 4)` | Direct copy/assignment of a value |
| 11 | `0x1241f9c` | **CALL** | `(unique, 0x100000b1, 4)` | `(ram, 0x1242b50, 8)` | Direct function call |
| 12 | `0x1241f9c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1241f9c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1241f9c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x6600, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1241f9c` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1241f9c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1241f9c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1241f9c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1241f9c` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1241f9c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x1241fa1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x1241fa6` | **BRANCH** | `` | `(ram, 0x1241fb6, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0x1241fa8` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x1241fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x1241fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x1241fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x1241fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x1241fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x1241fa8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x1241fa8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x1241fa8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x1241faa` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x1241fb1` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x1241fb6, 4)` | Direct copy/assignment of a value |
| 34 | `0x1241fb1` | **CALL** | `` | `(ram, 0x12433a0, 8)` | Direct function call |
| 35 | `0x1241fb1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1241fb1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x6600, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1241fb1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1241fb1` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(register, 0x0, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1241fb1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1241fb1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1241fb1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1241fb1` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(unique, 0x100000b0, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1241fb1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1241fb1` | **COPY** | `(unique, 0x100000b0, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x1241fb6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x1241fb6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x1241fb6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x1241fb6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x1241fb6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x1241fb6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x1241fb6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x1241fb6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x1241fbd` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x1241fc2, 4)` | Direct copy/assignment of a value |
| 54 | `0x1241fbd` | **CALL** | `(unique, 0x100000b5, 4)` | `(ram, 0x11696c0, 8)` | Direct function call |
| 55 | `0x1241fbd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1241fbd` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1241fbd` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x6600, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1241fbd` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1241fbd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1241fbd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1241fbd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1241fbd` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1241fbd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1241fbd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x1241fc6` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x1241fcb, 4)` | Direct copy/assignment of a value |
| 66 | `0x1241fc6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x12432d0, 8)` | Direct function call |
| 67 | `0x1241fc6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1241fc6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1241fc6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1241fc6` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1241fc6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x1241fc6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x1241fc6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1241fc6` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1241fc6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x1241fce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x1241fd0` | **CBRANCH** | `` | `(ram, 0x1242047, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x1241fd6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x1241fd8` | **CBRANCH** | `` | `(ram, 0x1242047, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x1241fda` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 81 | `0x1241fe1` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x1241fe6, 4)` | Direct copy/assignment of a value |
| 82 | `0x1241fe1` | **CALL** | `(unique, 0x100000b9, 4)` | `(ram, 0x1242b50, 8)` | Direct function call |
| 83 | `0x1241fe1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1241fe1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x1241fe1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x6600, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x1241fe1` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x1241fe1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x1241fe1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x1241fe1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x1241fe1` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x1241fe1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x1241fe1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x1241fea` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x1241fef, 4)` | Direct copy/assignment of a value |
| 94 | `0x1241fea` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x12432d0, 8)` | Direct function call |
| 95 | `0x1241fea` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x1241fea` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x1241fea` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x1241fea` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x1241fea` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x1241fea` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x1241fea` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x1241fea` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x1241fea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x1241ff2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 105 | `0x1241ff4` | **CBRANCH** | `` | `(ram, 0x1242005, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x1241ff6` | **PTRSUB** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4), (const, 0x154c820, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 107 | `0x1241ffe` | **LOAD** | `(unique, 0x100000bd, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 108 | `0x1241ffe` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x1242003` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 110 | `0x1242003` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x1242005, 4)` | Direct copy/assignment of a value |
| 111 | `0x1242003` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 112 | `0x1242003` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1242003` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x1242003` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x1242003` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x1242003` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x1242003` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x1242003` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x1242003` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x1242003` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x1242008` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x124200d, 4)` | Direct copy/assignment of a value |
| 122 | `0x1242008` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1243380, 8)` | Direct function call |
| 123 | `0x1242008` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1242008` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1242008` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1242008` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x1242008` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1242008` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1242008` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x1242008` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x1242008` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x124200d` | **INT_ADD** | `(unique, 0x100000c1, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 133 | `0x124200d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x124200d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x1242013` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 136 | `0x124201f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xe3bb70, 8), (stack, 0x10, 4)` | Direct function call |
| 137 | `0x124201f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x124201f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x124201f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x124201f` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x124201f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x124201f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x10, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x124201f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x124201f` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x124201f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 146 | `0x124202e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff0, 4)` | Load value from memory address |
| | | | | | |
| 147 | `0x1242034` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x11f68a0, 8), (unique, 0x17200, 4), (stack, 0x8, 4)` | Direct function call |
| 148 | `0x1242034` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x1242034` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x1242034` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x1242034` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x1242034` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x1242034` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x1242034` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x1242034` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x1242034` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 157 | `0x1242047` | **COPY** | `(register, 0x0, 1)` | `(stack, 0xfffffffffffffff7, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x124204d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |