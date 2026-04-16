# P-code Listing: `FUN_0069cc30`

> **Function:** `FUN_0069cc30` | **Entry:** `0x69cc30` | **Total ops:** 573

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
| `FUN_006817d0` | `0x6817d0` | — | [method.md](../FUN_006817d0_0x6817d0/method.md) | No |
| `FID_conflict:_wprintf` | `0x821982` | — | [method.md](../FID_conflict_wprintf_0x821982/method.md) | No |
| `FUN_0069c850` | `0x69c850` | — | [method.md](../FUN_0069c850_0x69c850/method.md) | No |
| `FUN_005f69b0` | `0x5f69b0` | — | [method.md](../FUN_005f69b0_0x5f69b0/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_006217d0` | `0x6217d0` | — | [method.md](../FUN_006217d0_0x6217d0/method.md) | No |
| `FUN_0061a390` | `0x61a390` | — | [method.md](../FUN_0061a390_0x61a390/method.md) | No |
| `FUN_005f8510` | `0x5f8510` | — | [method.md](../FUN_005f8510_0x5f8510/method.md) | No |
| `FUN_0061a3a0` | `0x61a3a0` | — | [method.md](../FUN_0061a3a0_0x61a3a0/method.md) | No |
| `FUN_006218c0` | `0x6218c0` | — | [method.md](../FUN_006218c0_0x6218c0/method.md) | No |
| `FUN_00622240` | `0x622240` | — | [method.md](../FUN_00622240_0x622240/method.md) | No |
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
| undefined4 * | undefined4 | — |
| char | char | — |
| undefined * | undefined | — |
| int | int | — |
| uint | uint | — |
| undefined * *[2] | undefined * *[2 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69cc36` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x69cc38` | **PTRSUB** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4), (const, 0x847da1, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x69cc43` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x69cc43` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x69cc5b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x69cc65` | **CALL** | `` | `(ram, 0x5f79c0, 8), (unique, 0x6600, 4), (const, 0x0, 4)` | Direct function call |
| 6 | `0x69cc65` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000327, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x69cc65` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x1000032b, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x69cc65` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x69cc65` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x69cc65` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x69cc65` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x69cc65` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x69cc65` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x69cc65` | **COPY** | `(unique, 0x10000327, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 15 | `0x69cc65` | **COPY** | `(unique, 0x1000032b, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x69cc6c` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x2b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x69cc75` | **CALL** | `` | `(ram, 0x5f79c0, 8), (unique, 0x6800, 4), (const, 0x0, 4)` | Direct function call |
| 18 | `0x69cc75` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x69cc75` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x69cc75` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x69cc75` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x69cc75` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x69cc75` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x69cc75` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x69cc75` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x69cc7a` | **LOAD** | `(unique, 0x1000032f, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 27 | `0x69cc7a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000032f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x69cc7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x69cc7c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x69cc7f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x69cc88` | **CBRANCH** | `` | `(ram, 0x69d07a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x69cc9e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6817d0, 8), (const, 0x3, 4), (const, 0xf3, 4)` | Direct function call |
| 33 | `0x69cc9e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x69cc9e` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x69cc9e` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x69cc9e` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x69cc9e` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x69cc9e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x69cc9e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x69cc9e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x69cca3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x69cca5` | **CBRANCH** | `` | `(ram, 0x69ce5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x69ccab` | **INT_ADD** | `(unique, 0x10000347, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 44 | `0x69ccab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x69ccab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000347, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x69ccb2` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x2d4, 4)` | Integer multiplication |
| | | | | | |
| 47 | `0x69ccb8` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100002bf, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x69ccb8` | **PTRSUB** | `(unique, 0x100002bf, 4)` | `(const, 0x0, 4), (const, 0xc09920, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 49 | `0x69ccbd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x69ccbf` | **CBRANCH** | `` | `(ram, 0x69cce5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x69ccc6` | **CALL** | `` | `(ram, 0x821982, 8), (unique, 0x100002bb, 4)` | Direct function call |
| 52 | `0x69ccc6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x69ccc6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x69ccc6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x69ccc6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x69ccc6` | **COPY** | `(unique, 0x100002bb, 4)` | `(const, 0x870ec0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x69ccd5` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x69cce2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 59 | `0x69cce2` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x69cce5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x69ccec` | **CALL** | `` | `(ram, 0x69c850, 8), (unique, 0x17200, 4), (register, 0x0,...` | Direct function call |
| 62 | `0x69ccec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x69ccec` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x69ccec` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x69ccec` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x69ccec` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x69ccec` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x69ccec` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x69ccec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x69ccf4` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x69ccf6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x69ccf6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x69ccf6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x69ccf6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x69ccf6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x69ccf6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x69ccf6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x69ccf6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x69ccf6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x69ccfb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f69b0, 8), (register, 0x1c, 4)` | Direct function call |
| 81 | `0x69ccfb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x69ccfb` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x69ccfb` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x69ccfb` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x69ccfb` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x69ccfb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x69ccfb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x69ccfb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x69cd02` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 90 | `0x69cd04` | **CBRANCH** | `` | `(ram, 0x69ce42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x69cd0c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 92 | `0x69cd0c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x69cd0c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x69cd0c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x69cd0c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x69cd0c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x69cd0c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x69cd0c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x69cd0c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x69cd11` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x69cd13` | **CBRANCH** | `` | `(ram, 0x69ce42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x69cd19` | **INT_ADD** | `(unique, 0x1000034b, 4)` | `(register, 0x0, 4), (const, 0x46c, 4)` | Integer addition |
| 103 | `0x69cd19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 104 | `0x69cd19` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000034b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x69cd1f` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 106 | `0x69cd22` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| 107 | `0x69cd22` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 108 | `0x69cd25` | **CBRANCH** | `` | `(ram, 0x69cd39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x69cd27` | **INT_ADD** | `(unique, 0x1000034f, 4)` | `(register, 0x0, 4), (const, 0x58c, 4)` | Integer addition |
| 110 | `0x69cd27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 111 | `0x69cd27` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000034f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x69cd2d` | **INT_ADD** | `(unique, 0x10000353, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 113 | `0x69cd2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 114 | `0x69cd2d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| 115 | `0x69cd2d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000353, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x69cd33` | **CBRANCH** | `` | `(ram, 0x69ce42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x69cd39` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 118 | `0x69cd3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 119 | `0x69cd3b` | **PTRSUB** | `(unique, 0x100002db, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| 120 | `0x69cd3b` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002db, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x69cd3f` | **CBRANCH** | `` | `(ram, 0x69cdca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x69cd5a` | **CALL** | `` | `(ram, 0x6217d0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 123 | `0x69cd5a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x69cd5a` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x69cd5a` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x69cd5a` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x69cd5a` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x69cd5a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x69cd5a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x69cd5a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x69cd63` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x69cd6e` | **CALL** | `` | `(ram, 0x61a390, 8)` | Direct function call |
| 133 | `0x69cd6e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x69cd6e` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x69cd6e` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x69cd6e` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x69cd6e` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x69cd6e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x69cd6e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x69cd6e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x69cd73` | **PTRSUB** | `(stack, 0xffffffffffffff14, 4)` | `(const, 0x0, 4), (const, 0x859cfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 142 | `0x69cd7d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 143 | `0x69cd84` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 144 | `0x69cd8e` | **SUBPIECE** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 145 | `0x69cd8e` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x69cd96` | **CALL** | `` | `(ram, 0x5f8510, 8), (register, 0x0, 4), (const, 0x1, 4), ...` | Direct function call |
| 147 | `0x69cd96` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x69cd96` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x69cd96` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x69cd96` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x69cd96` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x69cd96` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x69cd96` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x69cd96` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x69cd96` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff5, 3), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x69cd9f` | **INT_LEFT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100002b7, 4), (const, 0x8, 4)` | Left bit shift |
| 157 | `0x69cd9f` | **INT_ZEXT** | `(unique, 0x100002b7, 4)` | `(stack, 0xfffffffffffffff5, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 158 | `0x69cda7` | **PTRSUB** | `(stack, 0xffffffffffffff14, 4)` | `(const, 0x0, 4), (const, 0x859cfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 159 | `0x69cdaf` | **CALL** | `` | `(ram, 0x61a3a0, 8)` | Direct function call |
| 160 | `0x69cdaf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x69cdaf` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x69cdaf` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x69cdaf` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x69cdaf` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x69cdaf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x69cdaf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x69cdaf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x69cdb8` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x69cdc3` | **CALL** | `` | `(ram, 0x6218c0, 8)` | Direct function call |
| 170 | `0x69cdc3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x69cdc3` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x69cdc3` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x69cdc3` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x69cdc3` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x69cdc3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x69cdc3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x69cdc3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 178 | `0x69cdc8` | **BRANCH** | `` | `(ram, 0x69ce42, 1)` | Unconditional jump to target address |
| | | | | | |
| 179 | `0x69cdd4` | **CALL** | `` | `(ram, 0x622240, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 180 | `0x69cdd4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x69cdd4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x69cdd4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x69cdd4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x69cdd4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x69cdd4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x69cdd4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x69cdd4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 188 | `0x69cddd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x69cde8` | **CALL** | `` | `(ram, 0x61a390, 8)` | Direct function call |
| 190 | `0x69cde8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x69cde8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x69cde8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x69cde8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x69cde8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x69cde8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x69cde8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x69cde8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 198 | `0x69cded` | **PTRSUB** | `(stack, 0xffffffffffffff0c, 4)` | `(const, 0x0, 4), (const, 0x859cfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 199 | `0x69cdf7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff0c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 200 | `0x69cdfe` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 201 | `0x69ce08` | **SUBPIECE** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 202 | `0x69ce08` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x69ce10` | **CALL** | `` | `(ram, 0x5f8510, 8), (register, 0x0, 4), (const, 0x1, 4), ...` | Direct function call |
| 204 | `0x69ce10` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x69ce10` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x69ce10` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x69ce10` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x69ce10` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x69ce10` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x69ce10` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x69ce10` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x69ce10` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff5, 3), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 213 | `0x69ce19` | **PIECE** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff5, 3), (const, 0x2, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 214 | `0x69ce21` | **PTRSUB** | `(stack, 0xffffffffffffff0c, 4)` | `(const, 0x0, 4), (const, 0x859cfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 215 | `0x69ce29` | **CALL** | `` | `(ram, 0x61a3a0, 8)` | Direct function call |
| 216 | `0x69ce29` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x69ce29` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x69ce29` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x69ce29` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x69ce29` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x69ce29` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x69ce29` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x69ce29` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 224 | `0x69ce32` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 225 | `0x69ce3d` | **CALL** | `` | `(ram, 0x6222b0, 8)` | Direct function call |
| 226 | `0x69ce3d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x69ce3d` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x69ce3d` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x69ce3d` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x69ce3d` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x69ce3d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x69ce3d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x69ce3d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 234 | `0x69ce42` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 235 | `0x69ce42` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x69ce42` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x69ce42` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x69ce42` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x69ce42` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x69ce42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x69ce42` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x69ce42` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 243 | `0x69ce46` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 244 | `0x69ce46` | **CBRANCH** | `` | `(ram, 0x69ccf6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x69ce50` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f69a0, 8)` | Direct function call |
| 246 | `0x69ce50` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x69ce50` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x69ce50` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x69ce50` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x69ce50` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x69ce50` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x69ce50` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x69ce50` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 254 | `0x69ce56` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 255 | `0x69ce58` | **BRANCH** | `` | `(ram, 0x69d070, 1)` | Unconditional jump to target address |
| | | | | | |
| 256 | `0x69ce5d` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x69ce65` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x4, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x69ce65` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x69ce65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x69ce65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x69ce65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x69ce65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x69ce65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x69ce65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x69ce65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x69ce65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 267 | `0x69ce6e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f69b0, 8), (stack, 0xffffffffffffff04, 4)` | Direct function call |
| 268 | `0x69ce6e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x69ce6e` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x69ce6e` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x69ce6e` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x69ce6e` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x69ce6e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x69ce6e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x69ce6e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 276 | `0x69ce75` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 277 | `0x69ce77` | **CBRANCH** | `` | `(ram, 0x69d052, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 278 | `0x69ce77` | **COPY** | `(unique, 0x10000313, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 279 | `0x69ce7f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 280 | `0x69ce7f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x69ce7f` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x69ce7f` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x69ce7f` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x69ce7f` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x69ce7f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x69ce7f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x69ce7f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 288 | `0x69ce84` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 289 | `0x69ce86` | **CBRANCH** | `` | `(ram, 0x69d052, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 290 | `0x69ce86` | **COPY** | `(unique, 0x10000317, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 291 | `0x69ce8c` | **INT_ADD** | `(unique, 0x10000333, 4)` | `(register, 0x0, 4), (const, 0x46c, 4)` | Integer addition |
| 292 | `0x69ce8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 293 | `0x69ce8c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000333, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x69ce92` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 295 | `0x69ce95` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| 296 | `0x69ce95` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 297 | `0x69ce98` | **CBRANCH** | `` | `(ram, 0x69ceac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x69ce9a` | **INT_ADD** | `(unique, 0x10000337, 4)` | `(register, 0x0, 4), (const, 0x58c, 4)` | Integer addition |
| 299 | `0x69ce9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 300 | `0x69ce9a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000337, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x69cea0` | **INT_ADD** | `(unique, 0x1000033b, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 302 | `0x69cea0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 303 | `0x69cea0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| 304 | `0x69cea0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000033b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x69cea6` | **CBRANCH** | `` | `(ram, 0x69d052, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 306 | `0x69cea6` | **COPY** | `(unique, 0x1000031b, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 307 | `0x69ceac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 308 | `0x69ceae` | **CBRANCH** | `` | `(ram, 0x69cf3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 309 | `0x69ceb4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 310 | `0x69ceb4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 311 | `0x69cecc` | **CALL** | `` | `(ram, 0x6217d0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 312 | `0x69cecc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x69cecc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x69cecc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x69cecc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x69cecc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x69cecc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x69cecc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x69cecc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 320 | `0x69ced5` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 321 | `0x69cee0` | **CALL** | `` | `(ram, 0x61a390, 8)` | Direct function call |
| 322 | `0x69cee0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x69cee0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x69cee0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x69cee0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x69cee0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x69cee0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x69cee0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x69cee0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 330 | `0x69cee5` | **PTRSUB** | `(stack, 0xffffffffffffff1c, 4)` | `(const, 0x0, 4), (const, 0x859cfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 331 | `0x69ceef` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 332 | `0x69cef6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 333 | `0x69cf00` | **SUBPIECE** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 334 | `0x69cf00` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 335 | `0x69cf08` | **CALL** | `` | `(ram, 0x5f8510, 8), (register, 0x0, 4), (const, 0x1, 4), ...` | Direct function call |
| 336 | `0x69cf08` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x69cf08` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x69cf08` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x69cf08` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x69cf08` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x69cf08` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x69cf08` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x69cf08` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x69cf08` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff5, 3), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 345 | `0x69cf11` | **PIECE** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff5, 3), (const, 0x4, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 346 | `0x69cf19` | **PTRSUB** | `(stack, 0xffffffffffffff1c, 4)` | `(const, 0x0, 4), (const, 0x859cfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 347 | `0x69cf21` | **CALL** | `` | `(ram, 0x61a3a0, 8)` | Direct function call |
| 348 | `0x69cf21` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x69cf21` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x69cf21` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x69cf21` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x69cf21` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x69cf21` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x69cf21` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x69cf21` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 356 | `0x69cf2a` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 357 | `0x69cf35` | **CALL** | `` | `(ram, 0x6218c0, 8)` | Direct function call |
| 358 | `0x69cf35` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x69cf35` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x69cf35` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x69cf35` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x69cf35` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x69cf35` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x69cf35` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x69cf35` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 366 | `0x69cf3a` | **BRANCH** | `` | `(ram, 0x69d052, 1)` | Unconditional jump to target address |
| 367 | `0x69cf3a` | **COPY** | `(unique, 0x1000031f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 368 | `0x69cf46` | **CALL** | `` | `(ram, 0x632bd0, 8)` | Direct function call |
| 369 | `0x69cf46` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x69cf46` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x69cf46` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x69cf46` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x69cf46` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x69cf46` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x69cf46` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x69cf46` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 377 | `0x69cf4d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 378 | `0x69cf58` | **CALL** | `(unique, 0x1000033f, 4)` | `(ram, 0x61a5a0, 8), (const, 0x38, 4)` | Direct function call |
| 379 | `0x69cf58` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x69cf58` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x69cf58` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x69cf58` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x69cf58` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x69cf58` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x69cf58` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x69cf58` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x69cf58` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000033f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 388 | `0x69cf64` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 389 | `0x69cf66` | **SUBPIECE** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 390 | `0x69cf66` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(const, 0x7, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 391 | `0x69cf6e` | **CBRANCH** | `` | `(ram, 0x69cf87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 392 | `0x69cf70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 393 | `0x69cf70` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 394 | `0x69cf80` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x620e30, 8), (unique, 0x17200, 4), (const, 0xfffff...` | Direct function call |
| 395 | `0x69cf80` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x69cf80` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x69cf80` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(register, 0x0, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x69cf80` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x69cf80` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x69cf80` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x69cf80` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x69cf80` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x69cf80` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff5, 3), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 404 | `0x69cf85` | **BRANCH** | `` | `(ram, 0x69cf89, 1)` | Unconditional jump to target address |
| | | | | | |
| 405 | `0x69cf87` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 406 | `0x69cf89` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x69cf89` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x69cf89` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x69cf89` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x69cf89` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x69cf89` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x69cf89` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x69cf89` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x69cf89` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff5, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 415 | `0x69cf91` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 416 | `0x69cf99` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 417 | `0x69cf99` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x69cf99` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x69cf99` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x69cf99` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x69cf99` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x69cf99` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x69cf99` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x69cf99` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x69cf99` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff5, 3), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 426 | `0x69cfa0` | **CALL** | `(unique, 0x10000343, 4)` | `(ram, 0x61a5a0, 8), (const, 0x34, 4)` | Direct function call |
| 427 | `0x69cfa0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x69cfa0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x69cfa0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x69cfa0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x69cfa0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x69cfa0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x69cfa0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x69cfa0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x69cfa0` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff5, 3), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x69cfa0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000343, 4)` | Type cast without changing bit representation |
| | | | | | |
| 437 | `0x69cfae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 438 | `0x69cfb0` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 439 | `0x69cfb8` | **CBRANCH** | `` | `(ram, 0x69cfd6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 440 | `0x69cfc4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x3e8, 4), (const, 0x7d0, 4)` | Direct function call |
| 441 | `0x69cfc4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x69cfc4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x69cfc4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(register, 0x0, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x69cfc4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x69cfc4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x69cfc4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x69cfc4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x69cfc4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x69cfc4` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff5, 3), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 450 | `0x69cfcf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x48e0a0, 8), (register, 0x0, 4)` | Direct function call |
| 451 | `0x69cfcf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x69cfcf` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x69cfcf` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x69cfcf` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x69cfcf` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x69cfcf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x69cfcf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x69cfcf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x69cfcf` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff5, 3), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 460 | `0x69cfd4` | **BRANCH** | `` | `(ram, 0x69cfd8, 1)` | Unconditional jump to target address |
| | | | | | |
| 461 | `0x69cfd6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 462 | `0x69cfd8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x69cfd8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x69cfd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x69cfd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x69cfd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x69cfd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x69cfd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x69cfd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x69cfd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff5, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 471 | `0x69cfe0` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 472 | `0x69cfe8` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 473 | `0x69cfe8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x69cfe8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x69cfe8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x69cfe8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x69cfe8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x69cfe8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x69cfe8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x69cfe8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x69cfe8` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff5, 3), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 482 | `0x69cff1` | **CALL** | `` | `(ram, 0x61a390, 8)` | Direct function call |
| 483 | `0x69cff1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x69cff1` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x69cff1` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x69cff1` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x69cff1` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x69cff1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x69cff1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x69cff1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x69cff1` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff5, 3), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 492 | `0x69cffb` | **PTRSUB** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x0, 4), (const, 0x859cfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 493 | `0x69d001` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 494 | `0x69d008` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 495 | `0x69d015` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(const, 0x9, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 496 | `0x69d01d` | **CALL** | `` | `(ram, 0x5f8510, 8), (register, 0x0, 4), (const, 0x1, 4), ...` | Direct function call |
| 497 | `0x69d01d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x69d01d` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x69d01d` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x69d01d` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x69d01d` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x69d01d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x69d01d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x69d01d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x69d01d` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 3)` | `(stack, 0xfffffffffffffff5, 3), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 506 | `0x69d026` | **PIECE** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff5, 3), (const, 0x6, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 507 | `0x69d02e` | **PTRSUB** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x0, 4), (const, 0x859cfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 508 | `0x69d032` | **CALL** | `` | `(ram, 0x61a3a0, 8)` | Direct function call |
| 509 | `0x69d032` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x69d032` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x69d032` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x69d032` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x69d032` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x69d032` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x69d032` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x69d032` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 517 | `0x69d03e` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 518 | `0x69d049` | **CALL** | `` | `(ram, 0x6389f0, 8)` | Direct function call |
| 519 | `0x69d049` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x69d049` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x69d049` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x69d049` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x69d049` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x69d049` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x69d049` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x69d049` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 527 | `0x69d04e` | **COPY** | `(unique, 0x10000323, 4)` | `(stack, 0xffffffffffffff0c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 528 | `0x69d052` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000313, 4), (unique, 0x10000317, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x69d052` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x69d052` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x69d052` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x69d052` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x69d052` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x69d052` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x69d052` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x69d052` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 537 | `0x69d056` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 538 | `0x69d05e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 539 | `0x69d05e` | **CBRANCH** | `` | `(ram, 0x69ce65, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 540 | `0x69d068` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f69a0, 8)` | Direct function call |
| 541 | `0x69d068` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x69d068` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x69d068` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x69d068` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x69d068` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x69d068` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x69d068` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x69d068` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 549 | `0x69d06e` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(const, 0x17, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 550 | `0x69d070` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x69d070` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x69d070` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x69d070` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x69d070` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x69d070` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x69d070` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x69d070` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x69d070` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x69d070` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 560 | `0x69d075` | **CALL** | `` | `(ram, 0x602590, 8), (stack, 0xfffffffffffffef0, 4), (stac...` | Direct function call |
| 561 | `0x69d075` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x69d075` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x69d075` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x69d075` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x69d075` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x69d075` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x69d075` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x69d075` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 569 | `0x69d07a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 570 | `0x69d083` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 571 | `0x69d08e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 572 | `0x69d08e` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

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
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **BRANCH** | Unconditional jump to target address |
| **PIECE** | Concatenate two values into a larger one |
| **INT_SLESS** | Signed integer less-than (<) |