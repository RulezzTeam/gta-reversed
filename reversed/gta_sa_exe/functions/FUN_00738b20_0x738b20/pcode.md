_Part 1 of 5_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00738b20`

> **Function:** `FUN_00738b20` | **Entry:** `0x738b20` | **Total ops:** 4186

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004aa3f0` | `0x4aa3f0` | — | [method.md](../FUN_004aa3f0_0x4aa3f0/method.md) | No |
| `FUN_005e4220` | `0x5e4220` | — | [method.md](../FUN_005e4220_0x5e4220/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `FUN_00565800` | `0x565800` | — | [method.md](../FUN_00565800_0x565800/method.md) | No |
| `FUN_004ab290` | `0x4ab290` | — | [method.md](../FUN_004ab290_0x4ab290/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_004aa440` | `0x4aa440` | — | [method.md](../FUN_004aa440_0x4aa440/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_005df200` | `0x5df200` | — | [method.md](../FUN_005df200_0x5df200/method.md) | No |
| `FUN_0056a490` | `0x56a490` | — | [method.md](../FUN_0056a490_0x56a490/method.md) | No |
| `FUN_007388f0` | `0x7388f0` | — | [method.md](../FUN_007388f0_0x7388f0/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_00506ea0` | `0x506ea0` | — | [method.md](../FUN_00506ea0_0x506ea0/method.md) | No |
| `FUN_0073e560` | `0x73e560` | — | [method.md](../FUN_0073e560_0x73e560/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_00822130` | `0x822130` | — | [method.md](../FUN_00822130_0x822130/method.md) | No |
| `thunk_FUN_004022fc` | `0x54d690` | — | [method.md](../thunk_FUN_004022fc_0x54d690/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |
| uint | uint | — |
| char | char | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x738b2b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43088, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x738b2d` | **CBRANCH** | `` | `(ram, 0x73984c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x738b3b` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x738b40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 4 | `0x738b40` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x738b40` | **MULTIEQUAL** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (ram, 0x8d6108, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x738b40` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x738b40` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x738b40` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x738b40` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x738b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x738b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x738b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x738b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x738b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x738b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x738b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x738b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x738b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x738b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x738b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x738b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x738b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x738b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x738b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x738b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x738b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x738b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x738b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x738b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x738b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x738b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x738b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x738b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x738b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x738b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x738b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x738b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x738b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x738b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x738b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x738b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x738b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x738b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x738b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x738b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x738b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x738b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x738b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x738b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x738b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x738b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x738b40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x738b40` | **PTRSUB** | `(unique, 0x10000b7f, 4)` | `(const, 0x0, 4), (const, 0xc89110, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x738b40` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000b7f, 4), (stack, 0xffffffffffffff38, 4), ...` | Pointer arithmetic with element-size scaling |
| 55 | `0x738b40` | **COPY** | `(unique, 0x10000dde, 4)` | `(stack, 0xffffffffffffff38, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x738b4a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x24, 4)` | Integer multiplication |
| 57 | `0x738b4a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000bdf, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 58 | `0x738b4a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 59 | `0x738b4a` | **PTRSUB** | `(unique, 0x10000bdf, 4)` | `(const, 0x0, 4), (const, 0xc891b8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x738b51` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x738b53` | **PTRSUB** | `(unique, 0x10000b83, 4)` | `(const, 0x0, 4), (const, 0xc891a8, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x738b53` | **INT_MULT** | `(unique, 0x10000c1b, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x9, 4)` | Integer multiplication |
| 63 | `0x738b53` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000b83, 4), (unique, 0x10000c1b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x738b5e` | **CBRANCH** | `` | `(ram, 0x73983a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x738b64` | **INT_ADD** | `(unique, 0x10000e1a, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 66 | `0x738b64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x738b64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e1a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x738b67` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000c8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 69 | `0x738b67` | **INT_AND** | `(unique, 0x100000c8, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 70 | `0x738b6a` | **CBRANCH** | `` | `(ram, 0x738b7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x738b6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x738b6c` | **PTRSUB** | `(unique, 0x10000c0f, 4)` | `(const, 0x0, 4), (const, 0xc891c8, 4)` | Pointer subtraction or struct field offset access |
| 73 | `0x738b6c` | **INT_MULT** | `(unique, 0x10000c23, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x9, 4)` | Integer multiplication |
| 74 | `0x738b6c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000c0f, 4), (unique, 0x10000c23, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x738b6f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 76 | `0x738b71` | **CBRANCH** | `` | `(ram, 0x738b7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x738b73` | **CALL** | `` | `(ram, 0x4aa3f0, 8)` | Direct function call |
| 78 | `0x738b73` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x738b73` | **INDIRECT** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x738b73` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x738b73` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x738b73` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x738b73` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x738b73` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x738b73` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x738b73` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x738b73` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x738b73` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x738b73` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x738b73` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x738b73` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x738b73` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x738b73` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x738b73` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x738b73` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x738b73` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x738b73` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x738b73` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x738b73` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x738b73` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x738b73` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x738b73` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x738b73` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x738b73` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x738b73` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x738b73` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x738b73` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x738b73` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x738b73` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x738b73` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x738b73` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x738b73` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x738b73` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x738b73` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x738b73` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x738b73` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x738b73` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x738b73` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x738b73` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x738b73` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x738b73` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x738b73` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x738b73` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x738b73` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x738b73` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x738b73` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x738b78` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 128 | `0x738b78` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x738b78` | **INDIRECT** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x738b78` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x738b78` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x738b78` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x738b78` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x738b78` | **PTRSUB** | `(unique, 0x10000c13, 4)` | `(const, 0x0, 4), (const, 0xc891c8, 4)` | Pointer subtraction or struct field offset access |
| 135 | `0x738b78` | **INT_MULT** | `(unique, 0x10000c2b, 4)` | `(unique, 0x10000dde, 4), (const, 0x9, 4)` | Integer multiplication |
| 136 | `0x738b78` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000c13, 4), (unique, 0x10000c2b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x738b7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x738b7b` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x738b7b` | **MULTIEQUAL** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (ram, 0x8d6108, 4), (ram, 0x8d6108, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x738b7b` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x738b7b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x738b7b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x738b7b` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x738b7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x738b7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x738b7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x738b7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x738b7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x738b7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x738b7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x738b7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x738b7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x738b7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x738b7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x738b7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x738b7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x738b7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x738b7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x738b7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x738b7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x738b7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x738b7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x738b7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x738b7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x738b7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x738b7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x738b7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x738b7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x738b7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x738b7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x738b7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x738b7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x738b7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x738b7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x738b7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x738b7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x738b7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x738b7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x738b7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x738b7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x738b7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x738b7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x738b7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x738b7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x738b7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x738b7b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x738b7b` | **PTRSUB** | `(unique, 0x10000b87, 4)` | `(const, 0x0, 4), (const, 0xc891ac, 4)` | Pointer subtraction or struct field offset access |
| 188 | `0x738b7b` | **INT_MULT** | `(unique, 0x10000c33, 4)` | `(unique, 0x10000dde, 4), (const, 0x9, 4)` | Integer multiplication |
| 189 | `0x738b7b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000b87, 4), (unique, 0x10000c33, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 190 | `0x738b7e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 191 | `0x738b80` | **CBRANCH** | `` | `(ram, 0x738b97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x738b82` | **INT_ADD** | `(unique, 0x10000e1e, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 193 | `0x738b82` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x738b82` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e1e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x738b85` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 196 | `0x738b87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 197 | `0x738b89` | **CBRANCH** | `` | `(ram, 0x738b97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x738b8b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5e4220, 8)` | Direct function call |
| 199 | `0x738b8b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x738b8b` | **INDIRECT** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x738b8b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x738b8b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x738b8b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x738b8b` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x738b8b` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x738b8b` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x738b8b` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x738b8b` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x738b8b` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x738b8b` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x738b8b` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x738b8b` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x738b8b` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x738b8b` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x738b8b` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x738b8b` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x738b8b` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x738b8b` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x738b8b` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x738b8b` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x738b8b` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x738b8b` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x738b8b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x738b8b` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x738b8b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x738b8b` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x738b8b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x738b8b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x738b8b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x738b8b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x738b8b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x738b8b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x738b8b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x738b8b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x738b8b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x738b8b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x738b8b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x738b8b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x738b8b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x738b8b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x738b8b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x738b8b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x738b8b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x738b8b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x738b8b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x738b8b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x738b8b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 248 | `0x738b90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 249 | `0x738b92` | **CBRANCH** | `` | `(ram, 0x738b97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x738b94` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 251 | `0x738b94` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x738b94` | **INDIRECT** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x738b94` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x738b94` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x738b94` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x738b94` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x738b94` | **PTRSUB** | `(unique, 0x10000b8b, 4)` | `(const, 0x0, 4), (const, 0xc891ac, 4)` | Pointer subtraction or struct field offset access |
| 258 | `0x738b94` | **INT_MULT** | `(unique, 0x10000c3b, 4)` | `(unique, 0x10000dde, 4), (const, 0x9, 4)` | Integer multiplication |
| 259 | `0x738b94` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000b8b, 4), (unique, 0x10000c3b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 260 | `0x738b97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 261 | `0x738b97` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x738b97` | **MULTIEQUAL** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (ram, 0x8d6108, 4), (ram, 0x8d6108, 4...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x738b97` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x738b97` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x738b97` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x738b97` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x738b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x738b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x738b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x738b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x738b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x738b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x738b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x738b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x738b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x738b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x738b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x738b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x738b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x738b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x738b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x738b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x738b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x738b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x738b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x738b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x738b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x738b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x738b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x738b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x738b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x738b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x738b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x738b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x738b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x738b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x738b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x738b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x738b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x738b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x738b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x738b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x738b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x738b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x738b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x738b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x738b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x738b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x738b97` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 310 | `0x738b99` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x27, 4)` | Integer equality comparison (==) |
| | | | | | |
| 311 | `0x738b9c` | **CBRANCH** | `` | `(ram, 0x738bac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 312 | `0x738b9e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| | | | | | |
| 313 | `0x738ba1` | **CBRANCH** | `` | `(ram, 0x738bac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 314 | `0x738ba3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x11, 4)` | Integer equality comparison (==) |
| | | | | | |
| 315 | `0x738ba6` | **CBRANCH** | `` | `(ram, 0x738c63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 316 | `0x738bac` | **INT_ADD** | `(unique, 0x10000e22, 4)` | `(unique, 0x17200, 4), (const, 0x9c, 4)` | Integer addition |
| 317 | `0x738bac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 318 | `0x738bac` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e22, 4)` | Type cast without changing bit representation |
| | | | | | |
| 319 | `0x738bba` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3dcccccd, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 320 | `0x738bbd` | **CBRANCH** | `` | `(ram, 0x738bff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 321 | `0x738bbf` | **INT_ADD** | `(unique, 0x10000e26, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 322 | `0x738bbf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 323 | `0x738bbf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e26, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x738bc2` | **FLOAT_ABS** | `(unique, 0x100000f9, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 325 | `0x738bc4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000f9, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than |
| | | | | | |
| 326 | `0x738bcf` | **CBRANCH** | `` | `(ram, 0x738bff, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 327 | `0x738bd1` | **INT_ADD** | `(unique, 0x10000e2a, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 328 | `0x738bd1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 329 | `0x738bd1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e2a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x738bd4` | **FLOAT_ABS** | `(unique, 0x10000105, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 331 | `0x738bd6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000105, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than |
| | | | | | |
| 332 | `0x738be1` | **CBRANCH** | `` | `(ram, 0x738bff, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x738be3` | **INT_ADD** | `(unique, 0x10000e2e, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 334 | `0x738be3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 335 | `0x738be3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e2e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x738be6` | **FLOAT_ABS** | `(unique, 0x10000111, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 337 | `0x738be8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000111, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than |
| | | | | | |
| 338 | `0x738bf3` | **CBRANCH** | `` | `(ram, 0x738bff, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 339 | `0x738bf5` | **INT_ADD** | `(unique, 0x10000e32, 4)` | `(unique, 0x17200, 4), (const, 0x9c, 4)` | Integer addition |
| 340 | `0x738bf5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3cf5c28...` | Store value to memory address |
| 341 | `0x738bf5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x738bf5` | **INDIRECT** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x738bf5` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x738bf5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x738bf5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x738bf5` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x738bf5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e32, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x738bff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 349 | `0x738bff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x11, 4)` | Integer equality comparison (==) |
| 350 | `0x738bff` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x738bff` | **MULTIEQUAL** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (ram, 0x8d6108, 4), (ram, 0x8d6108, 4...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x738bff` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x738bff` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x738bff` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x738bff` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 356 | `0x738c02` | **CBRANCH** | `` | `(ram, 0x738c63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 357 | `0x738c04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 358 | `0x738c04` | **PTRSUB** | `(unique, 0x10000bd3, 4)` | `(const, 0x0, 4), (const, 0xc891b4, 4)` | Pointer subtraction or struct field offset access |
| 359 | `0x738c04` | **INT_MULT** | `(unique, 0x10000c43, 4)` | `(unique, 0x10000dde, 4), (const, 0x9, 4)` | Integer multiplication |
| 360 | `0x738c04` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000bd3, 4), (unique, 0x10000c43, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 361 | `0x738c0c` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x445c, 4)` | Integer subtraction |
| | | | | | |
| 362 | `0x738c14` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x4, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 363 | `0x738c14` | **CBRANCH** | `` | `(ram, 0x738c63, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 364 | `0x738c19` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x0, 4), (const, 0x64, 4)` | Direct function call |
| 365 | `0x738c19` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x738c19` | **INDIRECT** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x738c19` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x738c19` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x738c19` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x738c19` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x738c19` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x738c19` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x738c19` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x738c19` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x738c19` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x738c19` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x738c19` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x738c19` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x738c19` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x738c19` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x738c19` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x738c19` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x738c19` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x738c19` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x738c19` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x738c19` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x738c19` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x738c19` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x738c19` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x738c19` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x738c19` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x738c19` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x738c19` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x738c19` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x738c19` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x738c19` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x738c19` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x738c19` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x738c19` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x738c19` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x738c19` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x738c19` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x738c19` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x738c19` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x738c19` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x738c19` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x738c19` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x738c19` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x738c19` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x738c19` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x738c19` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x738c19` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x738c19` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 414 | `0x738c24` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 415 | `0x738c24` | **CBRANCH** | `` | `(ram, 0x738c63, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 416 | `0x738c26` | **INT_ADD** | `(unique, 0x10000e36, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 417 | `0x738c26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 418 | `0x738c26` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e36, 4)` | Type cast without changing bit representation |
| | | | | | |
| 419 | `0x738c29` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 420 | `0x738c2b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 421 | `0x738c2e` | **CBRANCH** | `` | `(ram, 0x738c3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 422 | `0x738c30` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 423 | `0x738c33` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 424 | `0x738c3a` | **INT_ADD** | `(unique, 0x10000e3a, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 425 | `0x738c3a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000e3a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x738c3d` | **BRANCH** | `` | `(ram, 0x738c47, 1)` | Unconditional jump to target address |
| | | | | | |
| 427 | `0x738c3f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 428 | `0x738c44` | **INT_ADD** | `(unique, 0x10000e3e, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 429 | `0x738c44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e3e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 430 | `0x738c47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 431 | `0x738c47` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x738c47` | **MULTIEQUAL** | `(unique, 0x10000a72, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x738c47` | **MULTIEQUAL** | `(unique, 0x10000a76, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x738c47` | **PTRSUB** | `(unique, 0x10000b8f, 4)` | `(const, 0x0, 4), (const, 0xc891ac, 4)` | Pointer subtraction or struct field offset access |
| 435 | `0x738c47` | **INT_MULT** | `(unique, 0x10000c4b, 4)` | `(unique, 0x10000dde, 4), (const, 0x9, 4)` | Integer multiplication |
| 436 | `0x738c47` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000b8f, 4), (unique, 0x10000c4b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 437 | `0x738c4a` | **INT_ADD** | `(unique, 0x10000e42, 4)` | `(unique, 0x10000a76, 4), (const, 0x8, 4)` | Integer addition |
| 438 | `0x738c4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 439 | `0x738c4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e42, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x738c4d` | **INT_ADD** | `(unique, 0x10000e46, 4)` | `(unique, 0x10000a72, 4), (const, 0x4, 4)` | Integer addition |
| 441 | `0x738c4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 442 | `0x738c4d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e46, 4)` | Type cast without changing bit representation |
| | | | | | |
| 443 | `0x738c57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 444 | `0x738c5b` | **CALL** | `` | `(ram, 0x565800, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 445 | `0x738c5b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x738c5b` | **INDIRECT** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x738c5b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x738c5b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x738c5b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x738c5b` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x738c5b` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x738c5b` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x738c5b` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x738c5b` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x738c5b` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x738c5b` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x738c5b` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x738c5b` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x738c5b` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x738c5b` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x738c5b` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x738c5b` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x738c5b` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x738c5b` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x738c5b` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x738c5b` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x738c5b` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x738c5b` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x738c5b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x738c5b` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x738c5b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x738c5b` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x738c5b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x738c5b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x738c5b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x738c5b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x738c5b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x738c5b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x738c5b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x738c5b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x738c5b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x738c5b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x738c5b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x738c5b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x738c5b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x738c5b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x738c5b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x738c5b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x738c5b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x738c5b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x738c5b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x738c5b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x738c5b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 494 | `0x738c63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 495 | `0x738c63` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x738c63` | **MULTIEQUAL** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (ram, 0x8d6108, 4), (ram, 0x8d6108, 4...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x738c63` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x738c63` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x738c63` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x738c63` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x738c63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x738c63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x738c63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x738c63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x738c63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x738c63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x738c63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x738c63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x738c63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x738c63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x738c63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x738c63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x738c63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x738c63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x738c63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x738c63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x738c63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x738c63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x738c63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x738c63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x738c63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x738c63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x738c63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x738c63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x738c63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x738c63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x738c63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x738c63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x738c63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x738c63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x738c63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x738c63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x738c63` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x738c63` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x738c63` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x738c63` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x738c63` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x738c63` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x738c63` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x738c63` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x738c63` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x738c63` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x738c63` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 544 | `0x738c65` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x13, 4)` | Integer equality comparison (==) |
| | | | | | |
| 545 | `0x738c68` | **CBRANCH** | `` | `(ram, 0x738c73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 546 | `0x738c6a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer equality comparison (==) |
| | | | | | |
| 547 | `0x738c6d` | **CBRANCH** | `` | `(ram, 0x738f22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 548 | `0x738c9d` | **CALL** | `` | `(ram, 0x4ab290, 8), (const, 0x3e99999a, 4), (const, 0x3e9...` | Direct function call |
| 549 | `0x738c9d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x738c9d` | **INDIRECT** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x738c9d` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x738c9d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x738c9d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x738c9d` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x738c9d` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x738c9d` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x738c9d` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x738c9d` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x738c9d` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x738c9d` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x738c9d` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x738c9d` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x738c9d` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x738c9d` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x738c9d` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x738c9d` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x738c9d` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x738c9d` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x738c9d` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x738c9d` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x738c9d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x738c9d` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x738c9d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x738c9d` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x738c9d` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x738c9d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x738c9d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x738c9d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x738c9d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x738c9d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x738c9d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x738c9d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x738c9d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x738c9d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x738c9d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x738c9d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x738c9d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x738c9d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x738c9d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x738c9d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x738c9d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x738c9d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x738c9d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x738c9d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x738c9d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x738c9d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x738c9d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 598 | `0x738ca8` | **INT_ADD** | `(unique, 0x10000e4a, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 599 | `0x738ca8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 600 | `0x738ca8` | **FLOAT_MULT** | `(unique, 0x10000a8e, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 601 | `0x738ca8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e4a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 602 | `0x738cab` | **INT_ADD** | `(unique, 0x10000e4e, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 603 | `0x738cab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e4e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 604 | `0x738cb8` | **INT_ADD** | `(unique, 0x10000e52, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 605 | `0x738cb8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 606 | `0x738cb8` | **FLOAT_MULT** | `(unique, 0x10000a9a, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 607 | `0x738cb8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e52, 4)` | Type cast without changing bit representation |
| | | | | | |
| 608 | `0x738cc5` | **INT_ADD** | `(unique, 0x10000e56, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 609 | `0x738cc5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 610 | `0x738cc5` | **FLOAT_MULT** | `(unique, 0x10000aa6, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 611 | `0x738cc5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e56, 4)` | Type cast without changing bit representation |
| | | | | | |
| 612 | `0x738cea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 613 | `0x738cea` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x738cea` | **INDIRECT** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x738cea` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x738cea` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x738cea` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x738cea` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x738cea` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x738cea` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x738cea` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x738cea` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x738cea` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x738cea` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x738cea` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x738cea` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x738cea` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x738cea` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x738cea` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x738cea` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x738cea` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x738cea` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x738cea` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x738cea` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x738cea` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x738cea` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x738cea` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x738cea` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x738cea` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x738cea` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x738cea` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x738cea` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x738cea` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x738cea` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x738cea` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x738cea` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x738cea` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x738cea` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x738cea` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x738cea` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x738cea` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x738cea` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x738cea` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x738cea` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x738cea` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x738cea` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x738cea` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x738cea` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x738cea` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x738cea` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x738cea` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 662 | `0x738cf2` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 663 | `0x738cfa` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 664 | `0x738cfa` | **CBRANCH** | `` | `(ram, 0x738d00, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 665 | `0x738cfa` | **COPY** | `(unique, 0x10000df6, 4)` | `(stack, 0xfffffffffffffed0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 666 | `0x738cfc` | **COPY** | `(unique, 0x10000dfa, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 667 | `0x738d00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(unique, 0x10000df6, 4), (unique, 0x10000dfa, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 668 | `0x738d08` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 669 | `0x738d0c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xfffffffffffffed0, 4)` | Signed integer less-than (<) |
| 670 | `0x738d0c` | **CBRANCH** | `` | `(ram, 0x738f22, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 671 | `0x738d12` | **INT2FLOAT** | `(unique, 0x10000185, 4)` | `(stack, 0xfffffffffffffed0, 4)` | P-code operation |
| | | | | | |
| 672 | `0x738d20` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 673 | `0x738d20` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x738d20` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x738d20` | **INDIRECT** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x738d20` | **MULTIEQUAL** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (ram, 0x8d6108, 4)` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x738d20` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x738d20` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x738d20` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x738d20` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x738d20` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x738d20` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x738d20` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x738d20` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x738d20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x738d20` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x738d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x738d20` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x738d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x738d20` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x738d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x738d20` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x738d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x738d20` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x738d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x738d20` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x738d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x738d20` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x738d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x738d20` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x738d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x738d20` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x738d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x738d20` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x738d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x738d20` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x738d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x738d20` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x738d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x738d20` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x738d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x738d20` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x738d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x738d20` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x738d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x738d20` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x738d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x738d20` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x738d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x738d20` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x738d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x738d20` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x738d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x738d20` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x738d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x738d20` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x738d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x738d20` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x738d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x738d20` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x738d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x738d20` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x738d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x738d20` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x738d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x738d20` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x738d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x738d20` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x738d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x738d20` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x738d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x738d20` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x738d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x738d20` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x738d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x738d20` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x738d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x738d20` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x738d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x738d20` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x738d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x738d20` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x738d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x738d20` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x738d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 756 | `0x738d20` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x738d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x738d20` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x738d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x738d20` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x738d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x738d20` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x738d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x738d20` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x738d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x738d20` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x738d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x738d20` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x738d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 770 | `0x738d20` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x738d20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 772 | `0x738d29` | **INT2FLOAT** | `(unique, 0x100001a5, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 773 | `0x738d2d` | **FLOAT_MULT** | `(unique, 0x10000191, 4)` | `(unique, 0x100001a5, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 774 | `0x738d33` | **FLOAT_MULT** | `(unique, 0x10000195, 4)` | `(unique, 0x10000191, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 775 | `0x738d39` | **FLOAT_ADD** | `(unique, 0x10000199, 4)` | `(unique, 0x10000195, 4), (const, 0x3e800000, 4)` | Floating-point addition |
| | | | | | |
| 776 | `0x738d54` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 777 | `0x738d54` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x738d54` | **INDIRECT** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x738d54` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x738d54` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x738d54` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x738d54` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x738d54` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x738d54` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x738d54` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x738d54` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x738d54` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x738d54` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x738d54` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x738d54` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x738d54` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x738d54` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x738d54` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x738d54` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x738d54` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x738d54` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x738d54` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x738d54` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x738d54` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x738d54` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x738d54` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x738d54` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x738d54` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x738d54` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x738d54` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x738d54` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x738d54` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x738d54` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x738d54` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x738d54` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x738d54` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x738d54` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x738d54` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x738d54` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x738d54` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x738d54` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x738d54` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x738d54` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x738d54` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000199, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x738d54` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000e0a, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x738d54` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000e0e, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x738d54` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x738d54` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x738d54` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x738d54` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x738d54` | **COPY** | `(unique, 0x10000e0a, 4)` | `(unique, 0x10000199, 4)` | Direct copy/assignment of a value |
| 827 | `0x738d54` | **COPY** | `(unique, 0x10000e0e, 4)` | `(unique, 0x10000199, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 828 | `0x738d5d` | **INT2FLOAT** | `(unique, 0x100001c5, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 829 | `0x738d61` | **INT_ADD** | `(unique, 0x10000e5a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 830 | `0x738d61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 831 | `0x738d61` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e5a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 832 | `0x738d64` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 833 | `0x738d66` | **FLOAT_MULT** | `(unique, 0x100001b1, 4)` | `(unique, 0x100001c5, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 834 | `0x738d6c` | **FLOAT_MULT** | `(unique, 0x100001b5, 4)` | `(unique, 0x100001b1, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 835 | `0x738d72` | **FLOAT_ADD** | `(unique, 0x100001b9, 4)` | `(unique, 0x100001b5, 4), (const, 0x3da3d70a, 4)` | Floating-point addition |
| | | | | | |
| 836 | `0x738d7f` | **INT2FLOAT** | `(unique, 0x10000219, 4)` | `(stack, 0xfffffffffffffed8, 4)` | P-code operation |
| | | | | | |
| 837 | `0x738d83` | **FLOAT_DIV** | `(unique, 0x100001cd, 4)` | `(unique, 0x10000219, 4), (unique, 0x10000185, 4)` | Floating-point division |
| | | | | | |
| 838 | `0x738d87` | **FLOAT_SUB** | `(unique, 0x100001d1, 4)` | `(const, 0x3f800000, 4), (unique, 0x100001cd, 4)` | Floating-point subtraction |
| | | | | | |
| 839 | `0x738d91` | **FLOAT_MULT** | `(unique, 0x100001d9, 4)` | `(unique, 0x10000a8e, 4), (unique, 0x100001d1, 4)` | Floating-point multiplication |
| | | | | | |

---

[Next part →](pcode_2.md)