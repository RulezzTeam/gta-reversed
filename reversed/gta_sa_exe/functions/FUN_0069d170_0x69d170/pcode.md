# P-code Listing: `FUN_0069d170`

> **Function:** `FUN_0069d170` | **Entry:** `0x69d170` | **Total ops:** 414

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005f79c0` | `0x5f79c0` | — | [method.md](../FUN_005f79c0_0x5f79c0/method.md) | No |
| `FUN_005f7e80` | `0x5f7e80` | — | [method.md](../FUN_005f7e80_0x5f7e80/method.md) | No |
| `FUN_005f7ee0` | `0x5f7ee0` | — | [method.md](../FUN_005f7ee0_0x5f7ee0/method.md) | No |
| `FID_conflict:_wprintf` | `0x821982` | — | [method.md](../FID_conflict_wprintf_0x821982/method.md) | No |
| `FUN_0069c850` | `0x69c850` | — | [method.md](../FUN_0069c850_0x69c850/method.md) | No |
| `FUN_005f69b0` | `0x5f69b0` | — | [method.md](../FUN_005f69b0_0x5f69b0/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_00622240` | `0x622240` | — | [method.md](../FUN_00622240_0x622240/method.md) | No |
| `FUN_0061a390` | `0x61a390` | — | [method.md](../FUN_0061a390_0x61a390/method.md) | No |
| `FUN_005f8510` | `0x5f8510` | — | [method.md](../FUN_005f8510_0x5f8510/method.md) | No |
| `FUN_0061a3a0` | `0x61a3a0` | — | [method.md](../FUN_0061a3a0_0x61a3a0/method.md) | No |
| `FUN_006222b0` | `0x6222b0` | — | [method.md](../FUN_006222b0_0x6222b0/method.md) | No |
| `FUN_005f69a0` | `0x5f69a0` | — | [method.md](../FUN_005f69a0_0x5f69a0/method.md) | No |
| `FUN_00632bd0` | `0x632bd0` | — | [method.md](../FUN_00632bd0_0x632bd0/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_00620e30` | `0x620e30` | — | [method.md](../FUN_00620e30_0x620e30/method.md) | No |
| `FUN_00632d10` | `0x632d10` | — | [method.md](../FUN_00632d10_0x632d10/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `thunk_FUN_01564820` | `0x48e0a0` | — | [method.md](../thunk_FUN_01564820_0x48e0a0/method.md) | No |
| `FUN_006389f0` | `0x6389f0` | — | [method.md](../FUN_006389f0_0x6389f0/method.md) | No |
| `FUN_00602590` | `0x602590` | — | [method.md](../FUN_00602590_0x602590/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined * *[2] | undefined * *[2 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| undefined4 * | undefined4 | — |
| char | char | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69d176` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x69d178` | **PTRSUB** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4), (const, 0x847df5, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x69d183` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x69d183` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x69d19b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x69d1a5` | **CALL** | `` | `(ram, 0x5f79c0, 8), (unique, 0x6600, 4), (const, 0x0, 4)` | Direct function call |
| 6 | `0x69d1a5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000024c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x69d1a5` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x69d1a5` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x69d1a5` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x69d1a5` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000250, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x69d1a5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x69d1a5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x69d1a5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x69d1a5` | **COPY** | `(unique, 0x1000024c, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 15 | `0x69d1a5` | **COPY** | `(unique, 0x10000250, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x69d1ac` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x2b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x69d1b5` | **CALL** | `` | `(ram, 0x5f79c0, 8), (unique, 0x6800, 4), (const, 0x0, 4)` | Direct function call |
| 18 | `0x69d1b5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x69d1b5` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x69d1b5` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x69d1b5` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x69d1b5` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x69d1b5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x69d1b5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x69d1b5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x69d1ba` | **LOAD** | `(unique, 0x10000254, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 27 | `0x69d1ba` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000254, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x69d1bc` | **INT_ADD** | `(unique, 0x10000258, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 29 | `0x69d1bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x69d1bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000258, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x69d1bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x69d1c8` | **CBRANCH** | `` | `(ram, 0x69d440, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x69d1cf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f7e80, 8), (unique, 0x17200, 4)` | Direct function call |
| 34 | `0x69d1cf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x69d1cf` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x69d1cf` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x69d1cf` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x69d1cf` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x69d1cf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x69d1cf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x69d1cf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x69d1d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x69d1d9` | **CBRANCH** | `` | `(ram, 0x69d2eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x69d1e0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f7ee0, 8), (register, 0x0, 4)` | Direct function call |
| 45 | `0x69d1e0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x69d1e0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x69d1e0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x69d1e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x69d1e0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x69d1e0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x69d1e0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x69d1e7` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2d4, 4)` | Integer multiplication |
| | | | | | |
| 53 | `0x69d1ed` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000204, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x69d1ed` | **PTRSUB** | `(unique, 0x10000204, 4)` | `(const, 0x0, 4), (const, 0xc09920, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x69d1f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x69d1f7` | **CBRANCH** | `` | `(ram, 0x69d21d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x69d1fe` | **CALL** | `` | `(ram, 0x821982, 8), (unique, 0x10000200, 4)` | Direct function call |
| 58 | `0x69d1fe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x69d1fe` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x69d1fe` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x69d1fe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x69d1fe` | **COPY** | `(unique, 0x10000200, 4)` | `(const, 0x870f00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x69d20d` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x69d21a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 65 | `0x69d21a` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x69d21d` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 67 | `0x69d227` | **CALL** | `` | `(ram, 0x69c850, 8), (unique, 0x17200, 4), (register, 0x0,...` | Direct function call |
| 68 | `0x69d227` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x69d227` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x69d227` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x69d227` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x69d227` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x69d227` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x69d227` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x69d22f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x69d231` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x69d231` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x69d231` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x69d231` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x69d231` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x69d231` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x69d231` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x69d231` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x69d236` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f69b0, 8), (register, 0x1c, 4)` | Direct function call |
| 85 | `0x69d236` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x69d236` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x69d236` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x69d236` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x69d236` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x69d236` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x69d236` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x69d23d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 93 | `0x69d23f` | **CBRANCH** | `` | `(ram, 0x69d2d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x69d247` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 95 | `0x69d247` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x69d247` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x69d247` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x69d247` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x69d247` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x69d247` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x69d247` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x69d24c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 103 | `0x69d24e` | **CBRANCH** | `` | `(ram, 0x69d2d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x69d254` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 105 | `0x69d254` | **PTRSUB** | `(unique, 0x10000220, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| 106 | `0x69d254` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000220, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x69d261` | **CALL** | `` | `(ram, 0x622240, 8), (register, 0x0, 4), (unique, 0x17200, 4)` | Direct function call |
| 108 | `0x69d261` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x69d261` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x69d261` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x69d261` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x69d261` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x69d261` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x69d261` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x69d26a` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x69d275` | **CALL** | `` | `(ram, 0x61a390, 8)` | Direct function call |
| 117 | `0x69d275` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x69d275` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x69d275` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x69d275` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x69d275` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x69d275` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x69d275` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x69d27a` | **PTRSUB** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x0, 4), (const, 0x859cfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 125 | `0x69d284` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 126 | `0x69d28b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 127 | `0x69d296` | **SUBPIECE** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 128 | `0x69d296` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x69d29e` | **CALL** | `` | `(ram, 0x5f8510, 8), (register, 0x0, 4), (const, 0x1, 4), ...` | Direct function call |
| 130 | `0x69d29e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x69d29e` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x69d29e` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x69d29e` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x69d29e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x69d29e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x69d29e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x69d29e` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff5, 3), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x69d2a7` | **INT_LEFT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100001fc, 4), (const, 0x8, 4)` | Left bit shift |
| 139 | `0x69d2a7` | **INT_ZEXT** | `(unique, 0x100001fc, 4)` | `(stack, 0xfffffffffffffff5, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 140 | `0x69d2af` | **PTRSUB** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x0, 4), (const, 0x859cfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 141 | `0x69d2b7` | **CALL** | `` | `(ram, 0x61a3a0, 8)` | Direct function call |
| 142 | `0x69d2b7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x69d2b7` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x69d2b7` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x69d2b7` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x69d2b7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x69d2b7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x69d2b7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 149 | `0x69d2c0` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x69d2cb` | **CALL** | `` | `(ram, 0x6222b0, 8)` | Direct function call |
| 151 | `0x69d2cb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x69d2cb` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x69d2cb` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x69d2cb` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x69d2cb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x69d2cb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x69d2cb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x69d2d0` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 159 | `0x69d2d0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x69d2d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x69d2d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x69d2d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x69d2d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x69d2d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x69d2d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 166 | `0x69d2d4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 167 | `0x69d2d4` | **CBRANCH** | `` | `(ram, 0x69d231, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x69d2de` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f69a0, 8)` | Direct function call |
| 169 | `0x69d2de` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x69d2de` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x69d2de` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x69d2de` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x69d2de` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x69d2de` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x69d2de` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 176 | `0x69d2e4` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x69d2e6` | **BRANCH** | `` | `(ram, 0x69d436, 1)` | Unconditional jump to target address |
| | | | | | |
| 178 | `0x69d2ed` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x69d2f1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x69d2f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x69d2f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x69d2f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x69d2f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x69d2f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x69d2f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x69d2f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x69d2f1` | **COPY** | `(unique, 0x1000023c, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x69d2f6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f69b0, 8), (stack, 0xffffffffffffff64, 4)` | Direct function call |
| 189 | `0x69d2f6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x69d2f6` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x69d2f6` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x69d2f6` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x69d2f6` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x69d2f6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x69d2f6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x69d2f6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 197 | `0x69d2fd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 198 | `0x69d2ff` | **CBRANCH** | `` | `(ram, 0x69d41c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 199 | `0x69d2ff` | **COPY** | `(unique, 0x10000240, 4)` | `(unique, 0x1000023c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x69d307` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 201 | `0x69d307` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x69d307` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x69d307` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x69d307` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x69d307` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x69d307` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x69d307` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x69d307` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 209 | `0x69d30c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 210 | `0x69d30e` | **CBRANCH** | `` | `(ram, 0x69d41c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 211 | `0x69d30e` | **COPY** | `(unique, 0x10000244, 4)` | `(unique, 0x1000023c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x69d318` | **CALL** | `` | `(ram, 0x632bd0, 8)` | Direct function call |
| 213 | `0x69d318` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x69d318` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x69d318` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x69d318` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x69d318` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x69d318` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x69d318` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x69d318` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 221 | `0x69d31f` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 222 | `0x69d32a` | **CALL** | `(unique, 0x1000025c, 4)` | `(ram, 0x61a5a0, 8), (const, 0x38, 4)` | Direct function call |
| 223 | `0x69d32a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x69d32a` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x69d32a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x69d32a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x69d32a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x69d32a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x69d32a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x69d32a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x69d32a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000025c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x69d336` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 233 | `0x69d338` | **SUBPIECE** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 234 | `0x69d338` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x69d340` | **CBRANCH** | `` | `(ram, 0x69d35d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x69d346` | **INT_ADD** | `(unique, 0x10000260, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4, 4)` | Integer addition |
| 237 | `0x69d346` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 238 | `0x69d346` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000260, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x69d356` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x620e30, 8), (unique, 0x17200, 4), (const, 0xfffff...` | Direct function call |
| 240 | `0x69d356` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x69d356` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(register, 0x0, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x69d356` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x69d356` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x69d356` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x69d356` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x69d356` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x69d356` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x69d356` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff5, 3), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 249 | `0x69d35b` | **BRANCH** | `` | `(ram, 0x69d35f, 1)` | Unconditional jump to target address |
| | | | | | |
| 250 | `0x69d35d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 251 | `0x69d35f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x69d35f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x69d35f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x69d35f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x69d35f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x69d35f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x69d35f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x69d35f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x69d35f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff5, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 260 | `0x69d364` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 261 | `0x69d36c` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 262 | `0x69d36c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x69d36c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x69d36c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x69d36c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x69d36c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x69d36c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x69d36c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x69d36c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x69d36c` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff5, 3), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 271 | `0x69d373` | **CALL** | `(unique, 0x10000264, 4)` | `(ram, 0x61a5a0, 8), (const, 0x34, 4)` | Direct function call |
| 272 | `0x69d373` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x69d373` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x69d373` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x69d373` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x69d373` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x69d373` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x69d373` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x69d373` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x69d373` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff5, 3), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x69d373` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000264, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x69d381` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 283 | `0x69d383` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 284 | `0x69d38b` | **CBRANCH** | `` | `(ram, 0x69d3a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 285 | `0x69d397` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x3e8, 4), (const, 0x7d0, 4)` | Direct function call |
| 286 | `0x69d397` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x69d397` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(register, 0x0, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x69d397` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x69d397` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x69d397` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x69d397` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x69d397` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x69d397` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x69d397` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff5, 3), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 295 | `0x69d3a2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x48e0a0, 8), (register, 0x0, 4)` | Direct function call |
| 296 | `0x69d3a2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x69d3a2` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x69d3a2` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x69d3a2` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x69d3a2` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x69d3a2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x69d3a2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x69d3a2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x69d3a2` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff5, 3), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 305 | `0x69d3a7` | **BRANCH** | `` | `(ram, 0x69d3ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 306 | `0x69d3a9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 307 | `0x69d3ab` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x69d3ab` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x69d3ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x69d3ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x69d3ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x69d3ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x69d3ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x69d3ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x69d3ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff5, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 316 | `0x69d3b0` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 317 | `0x69d3b8` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 318 | `0x69d3b8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x69d3b8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x69d3b8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x69d3b8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x69d3b8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x69d3b8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x69d3b8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x69d3b8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x69d3b8` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff5, 3), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 327 | `0x69d3c1` | **CALL** | `` | `(ram, 0x61a390, 8)` | Direct function call |
| 328 | `0x69d3c1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x69d3c1` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x69d3c1` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x69d3c1` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x69d3c1` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x69d3c1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x69d3c1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x69d3c1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x69d3c1` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff5, 3), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 337 | `0x69d3cb` | **PTRSUB** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4), (const, 0x859cfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 338 | `0x69d3d1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 339 | `0x69d3d8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 340 | `0x69d3e2` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 341 | `0x69d3ea` | **CALL** | `` | `(ram, 0x5f8510, 8), (register, 0x0, 4), (const, 0x1, 4), ...` | Direct function call |
| 342 | `0x69d3ea` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x69d3ea` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x69d3ea` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x69d3ea` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x69d3ea` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x69d3ea` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x69d3ea` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x69d3ea` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x69d3ea` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff5, 3), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 351 | `0x69d3f3` | **PIECE** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff5, 3), (const, 0x2, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 352 | `0x69d3fb` | **PTRSUB** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4), (const, 0x859cfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 353 | `0x69d3ff` | **CALL** | `` | `(ram, 0x61a3a0, 8)` | Direct function call |
| 354 | `0x69d3ff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x69d3ff` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x69d3ff` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x69d3ff` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x69d3ff` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x69d3ff` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x69d3ff` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x69d3ff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 362 | `0x69d408` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 363 | `0x69d413` | **CALL** | `` | `(ram, 0x6389f0, 8)` | Direct function call |
| 364 | `0x69d413` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x69d413` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x69d413` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x69d413` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x69d413` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x69d413` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x69d413` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x69d413` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 372 | `0x69d418` | **COPY** | `(unique, 0x10000248, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 373 | `0x69d41c` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 374 | `0x69d41c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000240, 4), (unique, 0x10000244, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x69d41c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x69d41c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x69d41c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x69d41c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x69d41c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x69d41c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x69d41c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 382 | `0x69d424` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 383 | `0x69d424` | **CBRANCH** | `` | `(ram, 0x69d2f1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 384 | `0x69d42e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f69a0, 8)` | Direct function call |
| 385 | `0x69d42e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x69d42e` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x69d42e` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x18, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x69d42e` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x69d42e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x69d42e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x69d42e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 392 | `0x69d434` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x17, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 393 | `0x69d436` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x69d436` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x69d436` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x69d436` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x69d436` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x69d436` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x69d436` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x69d436` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x69d436` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 402 | `0x69d43b` | **CALL** | `` | `(ram, 0x602590, 8), (stack, 0xffffffffffffff40, 4), (stac...` | Direct function call |
| 403 | `0x69d43b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x69d43b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x69d43b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x69d43b` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x69d43b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x69d43b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x69d43b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 410 | `0x69d440` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 411 | `0x69d449` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 412 | `0x69d454` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 413 | `0x69d454` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **PIECE** | Concatenate two values into a larger one |