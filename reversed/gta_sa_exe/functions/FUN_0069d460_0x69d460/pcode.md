# P-code Listing: `FUN_0069d460`

> **Function:** `FUN_0069d460` | **Entry:** `0x69d460` | **Total ops:** 636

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
| `FUN_0073b1c0` | `0x73b1c0` | — | [method.md](../FUN_0073b1c0_0x73b1c0/method.md) | No |
| `FUN_00622b80` | `0x622b80` | — | [method.md](../FUN_00622b80_0x622b80/method.md) | No |
| `FUN_0061a390` | `0x61a390` | — | [method.md](../FUN_0061a390_0x61a390/method.md) | No |
| `FUN_005f8510` | `0x5f8510` | — | [method.md](../FUN_005f8510_0x5f8510/method.md) | No |
| `FUN_0061a3a0` | `0x61a3a0` | — | [method.md](../FUN_0061a3a0_0x61a3a0/method.md) | No |
| `FUN_00622c20` | `0x622c20` | — | [method.md](../FUN_00622c20_0x622c20/method.md) | No |
| `FUN_00622240` | `0x622240` | — | [method.md](../FUN_00622240_0x622240/method.md) | No |
| `FUN_006222b0` | `0x6222b0` | — | [method.md](../FUN_006222b0_0x6222b0/method.md) | No |
| `FUN_005f69a0` | `0x5f69a0` | — | [method.md](../FUN_005f69a0_0x5f69a0/method.md) | No |
| `FUN_00622bc0` | `0x622bc0` | — | [method.md](../FUN_00622bc0_0x622bc0/method.md) | No |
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
| undefined1 * | undefined1 | — |
| void * | void | — |
| int | int | — |
| undefined * | undefined | — |
| undefined4 * | undefined4 | — |
| char | char | — |
| undefined * *[2] | undefined * *[2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69d466` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x69d468` | **PTRSUB** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4), (const, 0x847e71, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x69d473` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x69d473` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x69d48b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x69d495` | **CALL** | `` | `(ram, 0x5f79c0, 8), (unique, 0x6600, 4), (const, 0x0, 4)` | Direct function call |
| 6 | `0x69d495` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000316, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x69d495` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x69d495` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x69d495` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000031a, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x69d495` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x69d495` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x69d495` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x69d495` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x69d495` | **COPY** | `(unique, 0x10000316, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 15 | `0x69d495` | **COPY** | `(unique, 0x1000031a, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x69d49c` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x2b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x69d4a5` | **CALL** | `` | `(ram, 0x5f79c0, 8), (unique, 0x6800, 4), (const, 0x0, 4)` | Direct function call |
| 18 | `0x69d4a5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x69d4a5` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x69d4a5` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x69d4a5` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x69d4a5` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x69d4a5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x69d4a5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x69d4a5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x69d4aa` | **LOAD** | `(unique, 0x1000031e, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 27 | `0x69d4aa` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000031e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x69d4b0` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x69d4b7` | **INT_ADD** | `(unique, 0x10000322, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 30 | `0x69d4b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x69d4b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000322, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x69d4ba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x69d4bc` | **CBRANCH** | `` | `(ram, 0x69d8be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x69d4c3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f7e80, 8), (unique, 0x17200, 4)` | Direct function call |
| 35 | `0x69d4c3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x69d4c3` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x69d4c3` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x69d4c3` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x69d4c3` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x69d4c3` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x69d4c3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x69d4c3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x69d4c3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x69d4cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x69d4cd` | **CBRANCH** | `` | `(ram, 0x69d6ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x69d4d4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f7ee0, 8), (register, 0x0, 4)` | Direct function call |
| 47 | `0x69d4d4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x69d4d4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x69d4d4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x69d4d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x69d4d4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x69d4d4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x69d4d4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x69d4d4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x69d4df` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2d4, 4)` | Integer multiplication |
| | | | | | |
| 56 | `0x69d4e5` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100002be, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x69d4e5` | **PTRSUB** | `(unique, 0x100002be, 4)` | `(const, 0x0, 4), (const, 0xc09920, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x69d4ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x69d4ef` | **CBRANCH** | `` | `(ram, 0x69d515, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x69d4f6` | **CALL** | `` | `(ram, 0x821982, 8), (unique, 0x100002ba, 4)` | Direct function call |
| 61 | `0x69d4f6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x69d4f6` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x69d4f6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x69d4f6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x69d4f6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x69d4f6` | **COPY** | `(unique, 0x100002ba, 4)` | `(const, 0x870f00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x69d505` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x69d512` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 69 | `0x69d512` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x69d515` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 71 | `0x69d51f` | **CALL** | `` | `(ram, 0x69c850, 8), (unique, 0x17200, 4), (register, 0x0,...` | Direct function call |
| 72 | `0x69d51f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x69d51f` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x69d51f` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x69d51f` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x69d51f` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x69d51f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x69d51f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x69d51f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x69d527` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x69d530` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x69d530` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x69d530` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x69d530` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x69d530` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x69d530` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x69d530` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x69d530` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x69d530` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0x69d539` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f69b0, 8), (stack, 0xffffffffffffff38, 4)` | Direct function call |
| 91 | `0x69d539` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x69d539` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x69d539` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x69d539` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x69d539` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x69d539` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x69d539` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x69d539` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x69d540` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 100 | `0x69d542` | **CBRANCH** | `` | `(ram, 0x69d68a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x69d54a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 102 | `0x69d54a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x69d54a` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x69d54a` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x69d54a` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x69d54a` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x69d54a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x69d54a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x69d54a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x69d54f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 111 | `0x69d551` | **CBRANCH** | `` | `(ram, 0x69d68a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x69d568` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x73b1c0, 8)` | Direct function call |
| 113 | `0x69d568` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x69d568` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x69d568` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x69d568` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x69d568` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x69d568` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x69d568` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x69d568` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x69d56d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 122 | `0x69d56f` | **CBRANCH** | `` | `(ram, 0x69d60b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x69d58d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x73b1c0, 8)` | Direct function call |
| 124 | `0x69d58d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x69d58d` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x69d58d` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x69d58d` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x69d58d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x69d58d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x69d58d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x69d58d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x69d592` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 133 | `0x69d594` | **CBRANCH** | `` | `(ram, 0x69d60b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x69d59b` | **CALL** | `` | `(ram, 0x622b80, 8), (register, 0x0, 4)` | Direct function call |
| 135 | `0x69d59b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x69d59b` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x69d59b` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x69d59b` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x69d59b` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x69d59b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x69d59b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x69d59b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x69d5a4` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x69d5af` | **CALL** | `` | `(ram, 0x61a390, 8)` | Direct function call |
| 145 | `0x69d5af` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x69d5af` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x69d5af` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x69d5af` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x69d5af` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x69d5af` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x69d5af` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x69d5af` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x69d5b4` | **PTRSUB** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4), (const, 0x859cfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 154 | `0x69d5be` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 155 | `0x69d5c5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 156 | `0x69d5cf` | **SUBPIECE** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 157 | `0x69d5cf` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x69d5d7` | **CALL** | `` | `(ram, 0x5f8510, 8), (register, 0x0, 4), (const, 0x1, 4), ...` | Direct function call |
| 159 | `0x69d5d7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x69d5d7` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x69d5d7` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x69d5d7` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x69d5d7` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x69d5d7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x69d5d7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x69d5d7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x69d5d7` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff5, 3), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x69d5e0` | **INT_LEFT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100002b6, 4), (const, 0x8, 4)` | Left bit shift |
| 169 | `0x69d5e0` | **INT_ZEXT** | `(unique, 0x100002b6, 4)` | `(stack, 0xfffffffffffffff5, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 170 | `0x69d5e8` | **PTRSUB** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4), (const, 0x859cfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 171 | `0x69d5f0` | **CALL** | `` | `(ram, 0x61a3a0, 8)` | Direct function call |
| 172 | `0x69d5f0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x69d5f0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x69d5f0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x69d5f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x69d5f0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x69d5f0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x69d5f0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x69d5f0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 180 | `0x69d5f9` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x69d604` | **CALL** | `` | `(ram, 0x622c20, 8)` | Direct function call |
| 182 | `0x69d604` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x69d604` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x69d604` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x69d604` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x69d604` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x69d604` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x69d604` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x69d604` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 190 | `0x69d609` | **BRANCH** | `` | `(ram, 0x69d68a, 1)` | Unconditional jump to target address |
| | | | | | |
| 191 | `0x69d60b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x69d60b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x69d60b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x69d60b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x69d60b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x69d60b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x69d60b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x69d60b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 199 | `0x69d60f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 200 | `0x69d60f` | **PTRSUB** | `(unique, 0x100002e2, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| 201 | `0x69d60f` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100002e2, 4), (stack, 0xffffffffffffff38, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x69d61c` | **CALL** | `` | `(ram, 0x622240, 8), (register, 0x0, 4), (unique, 0x17200, 4)` | Direct function call |
| 203 | `0x69d61c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x69d61c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x69d61c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x69d61c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x69d61c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x69d61c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x69d61c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x69d61c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 211 | `0x69d625` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x69d630` | **CALL** | `` | `(ram, 0x61a390, 8)` | Direct function call |
| 213 | `0x69d630` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x69d630` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x69d630` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x69d630` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x69d630` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x69d630` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x69d630` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x69d630` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 221 | `0x69d635` | **PTRSUB** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x0, 4), (const, 0x859cfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 222 | `0x69d63f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 223 | `0x69d646` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 224 | `0x69d650` | **SUBPIECE** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 225 | `0x69d650` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0x69d658` | **CALL** | `` | `(ram, 0x5f8510, 8), (register, 0x0, 4), (const, 0x1, 4), ...` | Direct function call |
| 227 | `0x69d658` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x69d658` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x69d658` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x69d658` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x69d658` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x69d658` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x69d658` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x69d658` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x69d658` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff5, 3), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 236 | `0x69d661` | **PIECE** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff5, 3), (const, 0x2, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 237 | `0x69d669` | **PTRSUB** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x0, 4), (const, 0x859cfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 238 | `0x69d671` | **CALL** | `` | `(ram, 0x61a3a0, 8)` | Direct function call |
| 239 | `0x69d671` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x69d671` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x69d671` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x69d671` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x69d671` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x69d671` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x69d671` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x69d671` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 247 | `0x69d67a` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 248 | `0x69d685` | **CALL** | `` | `(ram, 0x6222b0, 8)` | Direct function call |
| 249 | `0x69d685` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x69d685` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x69d685` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x69d685` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x69d685` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x69d685` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x69d685` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x69d685` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 257 | `0x69d68a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x69d68a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x69d68a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x69d68a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x69d68a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x69d68a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x69d68a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x69d68a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 265 | `0x69d68e` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 266 | `0x69d696` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 267 | `0x69d696` | **CBRANCH** | `` | `(ram, 0x69d530, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x69d6a0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f69a0, 8)` | Direct function call |
| 269 | `0x69d6a0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x69d6a0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x69d6a0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x69d6a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x69d6a0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x69d6a0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x69d6a0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x69d6a0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 277 | `0x69d6a6` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 278 | `0x69d6a8` | **BRANCH** | `` | `(ram, 0x69d8b4, 1)` | Unconditional jump to target address |
| | | | | | |
| 279 | `0x69d6ad` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 280 | `0x69d6b5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x69d6b5` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x69d6b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x69d6b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x69d6b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x69d6b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x69d6b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x69d6b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x69d6b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x69d6b5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x69d6b5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 291 | `0x69d6be` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f69b0, 8), (stack, 0xffffffffffffff38, 4)` | Direct function call |
| 292 | `0x69d6be` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x69d6be` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x69d6be` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x69d6be` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x69d6be` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x69d6be` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x69d6be` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x69d6be` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x69d6be` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 301 | `0x69d6c5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 302 | `0x69d6c7` | **CBRANCH** | `` | `(ram, 0x69d896, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 303 | `0x69d6c7` | **COPY** | `(unique, 0x10000306, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 304 | `0x69d6cf` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 305 | `0x69d6cf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x69d6cf` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x69d6cf` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x69d6cf` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x69d6cf` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x69d6cf` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x69d6cf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x69d6cf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x69d6cf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 314 | `0x69d6d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 315 | `0x69d6d6` | **CBRANCH** | `` | `(ram, 0x69d896, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 316 | `0x69d6d6` | **COPY** | `(unique, 0x1000030a, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 317 | `0x69d6ed` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x73b1c0, 8)` | Direct function call |
| 318 | `0x69d6ed` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x69d6ed` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x69d6ed` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x69d6ed` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x69d6ed` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x69d6ed` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x69d6ed` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x69d6ed` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x69d6ed` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 327 | `0x69d6f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 328 | `0x69d6f4` | **CBRANCH** | `` | `(ram, 0x69d792, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 329 | `0x69d70e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x73b1c0, 8)` | Direct function call |
| 330 | `0x69d70e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x69d70e` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x69d70e` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x69d70e` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x69d70e` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x69d70e` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x69d70e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x69d70e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x69d70e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 339 | `0x69d713` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 340 | `0x69d715` | **CBRANCH** | `` | `(ram, 0x69d792, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 341 | `0x69d717` | **INT_ADD** | `(unique, 0x10000332, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 342 | `0x69d717` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 343 | `0x69d717` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000332, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x69d71f` | **CALL** | `` | `(ram, 0x622bc0, 8), (unique, 0x17200, 4)` | Direct function call |
| 345 | `0x69d71f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x69d71f` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x69d71f` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x69d71f` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x69d71f` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x69d71f` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x69d71f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x69d71f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x69d71f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 354 | `0x69d728` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 355 | `0x69d733` | **CALL** | `` | `(ram, 0x61a390, 8)` | Direct function call |
| 356 | `0x69d733` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x69d733` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x69d733` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x69d733` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x69d733` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x69d733` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x69d733` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x69d733` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x69d733` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 365 | `0x69d738` | **PTRSUB** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x0, 4), (const, 0x859cfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 366 | `0x69d742` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 367 | `0x69d749` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 368 | `0x69d753` | **SUBPIECE** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 369 | `0x69d753` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 370 | `0x69d75b` | **CALL** | `` | `(ram, 0x5f8510, 8), (register, 0x0, 4), (const, 0x1, 4), ...` | Direct function call |
| 371 | `0x69d75b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x69d75b` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x69d75b` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x69d75b` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x69d75b` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x69d75b` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x69d75b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x69d75b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x69d75b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x69d75b` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff5, 3), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 381 | `0x69d764` | **PIECE** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff5, 3), (const, 0x4, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 382 | `0x69d76c` | **PTRSUB** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x0, 4), (const, 0x859cfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 383 | `0x69d774` | **CALL** | `` | `(ram, 0x61a3a0, 8)` | Direct function call |
| 384 | `0x69d774` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x69d774` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x69d774` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x69d774` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x69d774` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x69d774` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x69d774` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x69d774` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x69d774` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 393 | `0x69d77d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 394 | `0x69d788` | **CALL** | `` | `(ram, 0x622c20, 8)` | Direct function call |
| 395 | `0x69d788` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x69d788` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x69d788` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x69d788` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x69d788` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x69d788` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x69d788` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x69d788` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x69d788` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 404 | `0x69d78d` | **BRANCH** | `` | `(ram, 0x69d896, 1)` | Unconditional jump to target address |
| 405 | `0x69d78d` | **COPY** | `(unique, 0x1000030e, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 406 | `0x69d792` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x69d792` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x69d792` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x69d792` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x69d792` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x69d792` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x69d792` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x69d792` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x69d792` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 415 | `0x69d796` | **CALL** | `` | `(ram, 0x632bd0, 8)` | Direct function call |
| 416 | `0x69d796` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x69d796` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x69d796` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x69d796` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x69d796` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x69d796` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x69d796` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x69d796` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x69d796` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 425 | `0x69d79d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 426 | `0x69d7a8` | **CALL** | `(unique, 0x10000326, 4)` | `(ram, 0x61a5a0, 8), (const, 0x38, 4)` | Direct function call |
| 427 | `0x69d7a8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x69d7a8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x69d7a8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x69d7a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x69d7a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x69d7a8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x69d7a8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x69d7a8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x69d7a8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x69d7a8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000326, 4)` | Type cast without changing bit representation |
| | | | | | |
| 437 | `0x69d7b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 438 | `0x69d7b6` | **SUBPIECE** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 439 | `0x69d7b6` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(const, 0x7, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 440 | `0x69d7be` | **CBRANCH** | `` | `(ram, 0x69d7d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 441 | `0x69d7c0` | **INT_ADD** | `(unique, 0x1000032a, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 442 | `0x69d7c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 443 | `0x69d7c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0x69d7d0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x620e30, 8), (unique, 0x17200, 4), (const, 0xfffff...` | Direct function call |
| 445 | `0x69d7d0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x69d7d0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x69d7d0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x69d7d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x0, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x69d7d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x69d7d0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x69d7d0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x69d7d0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x69d7d0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x69d7d0` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff5, 3), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 455 | `0x69d7d5` | **BRANCH** | `` | `(ram, 0x69d7d9, 1)` | Unconditional jump to target address |
| | | | | | |
| 456 | `0x69d7d7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 457 | `0x69d7d9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x69d7d9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x69d7d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x69d7d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x69d7d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x69d7d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x69d7d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x69d7d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x69d7d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x69d7d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff5, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 467 | `0x69d7de` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 468 | `0x69d7e6` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 469 | `0x69d7e6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x69d7e6` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x69d7e6` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x69d7e6` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x69d7e6` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x69d7e6` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x69d7e6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x69d7e6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x69d7e6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x69d7e6` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff5, 3), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 479 | `0x69d7ed` | **CALL** | `(unique, 0x1000032e, 4)` | `(ram, 0x61a5a0, 8), (const, 0x34, 4)` | Direct function call |
| 480 | `0x69d7ed` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x69d7ed` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x69d7ed` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x69d7ed` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x69d7ed` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x69d7ed` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x69d7ed` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x69d7ed` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x69d7ed` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x69d7ed` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff5, 3), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x69d7ed` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000032e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 491 | `0x69d7fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 492 | `0x69d7fd` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 493 | `0x69d805` | **CBRANCH** | `` | `(ram, 0x69d823, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 494 | `0x69d811` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x3e8, 4), (const, 0x7d0, 4)` | Direct function call |
| 495 | `0x69d811` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x69d811` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x69d811` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x69d811` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x0, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x69d811` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x69d811` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x69d811` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x69d811` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x69d811` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x69d811` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff5, 3), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 505 | `0x69d81c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x48e0a0, 8), (register, 0x0, 4)` | Direct function call |
| 506 | `0x69d81c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x69d81c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x69d81c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x69d81c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x69d81c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x69d81c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x69d81c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x69d81c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x69d81c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x69d81c` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff5, 3), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 516 | `0x69d821` | **BRANCH** | `` | `(ram, 0x69d825, 1)` | Unconditional jump to target address |
| | | | | | |
| 517 | `0x69d823` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 518 | `0x69d825` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x69d825` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x69d825` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x69d825` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x69d825` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x69d825` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x69d825` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x69d825` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x69d825` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x69d825` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff5, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 528 | `0x69d82a` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 529 | `0x69d832` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 530 | `0x69d832` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x69d832` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x69d832` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x69d832` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x69d832` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x69d832` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x69d832` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x69d832` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x69d832` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x69d832` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff5, 3), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 540 | `0x69d83b` | **CALL** | `` | `(ram, 0x61a390, 8)` | Direct function call |
| 541 | `0x69d83b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x69d83b` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x69d83b` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x69d83b` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x69d83b` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x69d83b` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x69d83b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x69d83b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x69d83b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x69d83b` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff5, 3), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 551 | `0x69d845` | **PTRSUB** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4), (const, 0x859cfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 552 | `0x69d84b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 553 | `0x69d852` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 554 | `0x69d85c` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(const, 0x9, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 555 | `0x69d864` | **CALL** | `` | `(ram, 0x5f8510, 8), (register, 0x0, 4), (const, 0x1, 4), ...` | Direct function call |
| 556 | `0x69d864` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x69d864` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x69d864` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x69d864` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x69d864` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x69d864` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x69d864` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x69d864` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x69d864` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x69d864` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff5, 3), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 566 | `0x69d86d` | **PIECE** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff5, 3), (const, 0x6, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 567 | `0x69d875` | **PTRSUB** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4), (const, 0x859cfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 568 | `0x69d879` | **CALL** | `` | `(ram, 0x61a3a0, 8)` | Direct function call |
| 569 | `0x69d879` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x69d879` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x69d879` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x69d879` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x69d879` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x69d879` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x69d879` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x69d879` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x69d879` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 578 | `0x69d882` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 579 | `0x69d88d` | **CALL** | `` | `(ram, 0x6389f0, 8)` | Direct function call |
| 580 | `0x69d88d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x69d88d` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x69d88d` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x69d88d` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x69d88d` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x69d88d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x69d88d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x69d88d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x69d88d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 589 | `0x69d892` | **COPY** | `(unique, 0x10000312, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 590 | `0x69d896` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000306, 4), (unique, 0x1000030a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x69d896` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x69d896` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x69d896` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x69d896` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x69d896` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x69d896` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x69d896` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x69d896` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x69d896` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 600 | `0x69d89a` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 601 | `0x69d8a2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 602 | `0x69d8a2` | **CBRANCH** | `` | `(ram, 0x69d6b5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 603 | `0x69d8ac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f69a0, 8)` | Direct function call |
| 604 | `0x69d8ac` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x69d8ac` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x69d8ac` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x69d8ac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x69d8ac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x69d8ac` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x69d8ac` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x69d8ac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 612 | `0x69d8b2` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x17, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 613 | `0x69d8b4` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x69d8b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x69d8b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x69d8b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x69d8b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x69d8b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x69d8b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x69d8b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x69d8b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x69d8b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 623 | `0x69d8b9` | **CALL** | `` | `(ram, 0x602590, 8), (stack, 0xffffffffffffff20, 4), (stac...` | Direct function call |
| 624 | `0x69d8b9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x69d8b9` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x69d8b9` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x69d8b9` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x69d8b9` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x69d8b9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x69d8b9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x69d8b9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 632 | `0x69d8be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 633 | `0x69d8c7` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 634 | `0x69d8d2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 635 | `0x69d8d2` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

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
| **BRANCH** | Unconditional jump to target address |
| **PIECE** | Concatenate two values into a larger one |
| **INT_SLESS** | Signed integer less-than (<) |