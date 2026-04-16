# P-code Listing: `FUN_005f3c20`

> **Function:** `FUN_005f3c20` | **Entry:** `0x5f3c20` | **Total ops:** 134

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_00403aa0` | `0x5f1fa0` | — | [method.md](../thunk_FUN_00403aa0_0x5f1fa0/method.md) | No |
| `FUN_005f1600` | `0x5f1600` | — | [method.md](../FUN_005f1600_0x5f1600/method.md) | No |
| `FUN_0040fd10` | `0x40fd10` | — | [method.md](../FUN_0040fd10_0x40fd10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f3c28` | **INT_ADD** | `(unique, 0x10000434, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x5f3c28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5f3c28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000434, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5f3c2b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x5f3c2e` | **CBRANCH** | `` | `(ram, 0x5f3c35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x5f3c30` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 6 | `0x5f3c33` | **BRANCH** | `` | `(ram, 0x5f3c38, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x5f3c35` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 8 | `0x5f3c38` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x5f3c3c` | **INT_ADD** | `(unique, 0x10000438, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 10 | `0x5f3c3c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x5f3c3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000438, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5f3c3f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x5f3c49` | **CALL** | `` | `(ram, 0x5f1fa0, 8), (unique, 0xa900, 4), (stack, 0x8, 4),...` | Direct function call |
| 14 | `0x5f3c49` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5f3c49` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5f3c49` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5f3c49` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5f3c49` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5f3c49` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5f3c49` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5f3c49` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5f3c49` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5f3c49` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5f3c49` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5f3c49` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5f3c49` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5f3c49` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5f3c49` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x5f3c4e` | **INT_ADD** | `(unique, 0x1000043c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 30 | `0x5f3c4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x5f3c4e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x5f3c54` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x5f3c56` | **CBRANCH** | `` | `(ram, 0x5f3c5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x5f3c58` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 35 | `0x5f3c5b` | **BRANCH** | `` | `(ram, 0x5f3c60, 1)` | Unconditional jump to target address |
| | | | | | |
| 36 | `0x5f3c5d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 37 | `0x5f3c60` | **INT_ADD** | `(unique, 0x10000440, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 38 | `0x5f3c60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x5f3c60` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x5f3c60` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000440, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x5f3c63` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x5f3c73` | **CALL** | `` | `(ram, 0x5f1fa0, 8), (unique, 0x17200, 4), (stack, 0x8, 4)...` | Direct function call |
| 43 | `0x5f3c73` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5f3c73` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5f3c73` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5f3c73` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5f3c73` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5f3c73` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5f3c73` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5f3c73` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5f3c73` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5f3c73` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5f3c73` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5f3c73` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5f3c73` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5f3c73` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5f3c73` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x5f3c78` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x5f3c7d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x5f3c83` | **CALL** | `` | `(ram, 0x5f1600, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 61 | `0x5f3c83` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5f3c83` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5f3c83` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5f3c83` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5f3c83` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5f3c83` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5f3c83` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5f3c83` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5f3c83` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5f3c83` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5f3c83` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5f3c83` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5f3c83` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5f3c83` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5f3c83` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x5f3c95` | **FLOAT_SUB** | `(unique, 0x10000310, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffff9...` | Floating-point subtraction |
| | | | | | |
| 77 | `0x5f3c9f` | **FLOAT_SUB** | `(unique, 0x10000390, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffff9...` | Floating-point subtraction |
| | | | | | |
| 78 | `0x5f3ca7` | **FLOAT_SUB** | `(unique, 0x10000368, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffff9...` | Floating-point subtraction |
| | | | | | |
| 79 | `0x5f3cad` | **FLOAT_MULT** | `(unique, 0x10000360, 4)` | `(unique, 0x10000368, 4), (unique, 0x10000368, 4)` | Floating-point multiplication |
| | | | | | |
| 80 | `0x5f3cb1` | **FLOAT_MULT** | `(unique, 0x1000037c, 4)` | `(unique, 0x10000390, 4), (unique, 0x10000390, 4)` | Floating-point multiplication |
| | | | | | |
| 81 | `0x5f3cb3` | **FLOAT_ADD** | `(unique, 0x10000358, 4)` | `(unique, 0x1000037c, 4), (unique, 0x10000360, 4)` | Floating-point addition |
| | | | | | |
| 82 | `0x5f3cb7` | **FLOAT_MULT** | `(unique, 0x10000330, 4)` | `(unique, 0x10000310, 4), (unique, 0x10000310, 4)` | Floating-point multiplication |
| | | | | | |
| 83 | `0x5f3cb9` | **FLOAT_ADD** | `(unique, 0x10000334, 4)` | `(unique, 0x10000330, 4), (unique, 0x10000358, 4)` | Floating-point addition |
| | | | | | |
| 84 | `0x5f3cc5` | **COPY** | `(unique, 0x10000084, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x5f3ccd` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000334, 4)` | Floating-point less-than |
| | | | | | |
| 86 | `0x5f3cd0` | **CBRANCH** | `` | `(ram, 0x5f3cd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 87 | `0x5f3cd0` | **COPY** | `(unique, 0x10000414, 4)` | `(unique, 0x10000084, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x5f3cd4` | **COPY** | `(unique, 0x10000418, 4)` | `(unique, 0x10000334, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x5f3cd8` | **MULTIEQUAL** | `(unique, 0x10000088, 4)` | `(unique, 0x10000414, 4), (unique, 0x10000418, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0x5f3cdc` | **FLOAT_SUB** | `(unique, 0x100002f8, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffff9...` | Floating-point subtraction |
| | | | | | |
| 91 | `0x5f3ce4` | **FLOAT_SUB** | `(unique, 0x100002c8, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffff9...` | Floating-point subtraction |
| | | | | | |
| 92 | `0x5f3cec` | **FLOAT_SUB** | `(unique, 0x100002a0, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffff9...` | Floating-point subtraction |
| | | | | | |
| 93 | `0x5f3cf2` | **FLOAT_MULT** | `(unique, 0x10000298, 4)` | `(unique, 0x100002a0, 4), (unique, 0x100002a0, 4)` | Floating-point multiplication |
| | | | | | |
| 94 | `0x5f3cf6` | **FLOAT_MULT** | `(unique, 0x100002b4, 4)` | `(unique, 0x100002c8, 4), (unique, 0x100002c8, 4)` | Floating-point multiplication |
| | | | | | |
| 95 | `0x5f3cf8` | **FLOAT_ADD** | `(unique, 0x10000290, 4)` | `(unique, 0x100002b4, 4), (unique, 0x10000298, 4)` | Floating-point addition |
| | | | | | |
| 96 | `0x5f3cfc` | **FLOAT_MULT** | `(unique, 0x100002d8, 4)` | `(unique, 0x100002f8, 4), (unique, 0x100002f8, 4)` | Floating-point multiplication |
| | | | | | |
| 97 | `0x5f3cfe` | **FLOAT_ADD** | `(unique, 0x10000284, 4)` | `(unique, 0x100002d8, 4), (unique, 0x10000290, 4)` | Floating-point addition |
| | | | | | |
| 98 | `0x5f3d0e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000088, 4), (unique, 0x10000284, 4)` | Floating-point less-than |
| | | | | | |
| 99 | `0x5f3d11` | **CBRANCH** | `` | `(ram, 0x5f3d19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 100 | `0x5f3d11` | **COPY** | `(unique, 0x1000041c, 4)` | `(unique, 0x10000088, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x5f3d15` | **COPY** | `(unique, 0x10000420, 4)` | `(unique, 0x10000284, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x5f3d19` | **MULTIEQUAL** | `(unique, 0x100000bc, 4)` | `(unique, 0x1000041c, 4), (unique, 0x10000420, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x5f3d1d` | **FLOAT_SUB** | `(unique, 0x1000025c, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffff9...` | Floating-point subtraction |
| | | | | | |
| 104 | `0x5f3d25` | **FLOAT_SUB** | `(unique, 0x1000022c, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffff9...` | Floating-point subtraction |
| | | | | | |
| 105 | `0x5f3d2d` | **FLOAT_SUB** | `(unique, 0x10000204, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffff9...` | Floating-point subtraction |
| | | | | | |
| 106 | `0x5f3d33` | **FLOAT_MULT** | `(unique, 0x100001fc, 4)` | `(unique, 0x10000204, 4), (unique, 0x10000204, 4)` | Floating-point multiplication |
| | | | | | |
| 107 | `0x5f3d37` | **FLOAT_MULT** | `(unique, 0x10000218, 4)` | `(unique, 0x1000022c, 4), (unique, 0x1000022c, 4)` | Floating-point multiplication |
| | | | | | |
| 108 | `0x5f3d39` | **FLOAT_ADD** | `(unique, 0x100001f4, 4)` | `(unique, 0x10000218, 4), (unique, 0x100001fc, 4)` | Floating-point addition |
| | | | | | |
| 109 | `0x5f3d3d` | **FLOAT_MULT** | `(unique, 0x1000023c, 4)` | `(unique, 0x1000025c, 4), (unique, 0x1000025c, 4)` | Floating-point multiplication |
| | | | | | |
| 110 | `0x5f3d3f` | **FLOAT_ADD** | `(unique, 0x100001e8, 4)` | `(unique, 0x1000023c, 4), (unique, 0x100001f4, 4)` | Floating-point addition |
| | | | | | |
| 111 | `0x5f3d4f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100000bc, 4), (unique, 0x100001e8, 4)` | Floating-point less-than |
| | | | | | |
| 112 | `0x5f3d52` | **CBRANCH** | `` | `(ram, 0x5f3d5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 113 | `0x5f3d52` | **COPY** | `(unique, 0x10000424, 4)` | `(unique, 0x100000bc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x5f3d56` | **COPY** | `(unique, 0x10000428, 4)` | `(unique, 0x100001e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x5f3d5a` | **MULTIEQUAL** | `(unique, 0x100000f0, 4)` | `(unique, 0x10000424, 4), (unique, 0x10000428, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x5f3d5e` | **FLOAT_SUB** | `(unique, 0x100001c0, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffff9...` | Floating-point subtraction |
| | | | | | |
| 117 | `0x5f3d66` | **FLOAT_SUB** | `(unique, 0x10000190, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffff9...` | Floating-point subtraction |
| | | | | | |
| 118 | `0x5f3d6e` | **FLOAT_SUB** | `(unique, 0x10000168, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffff9...` | Floating-point subtraction |
| | | | | | |
| 119 | `0x5f3d74` | **FLOAT_MULT** | `(unique, 0x10000160, 4)` | `(unique, 0x10000168, 4), (unique, 0x10000168, 4)` | Floating-point multiplication |
| | | | | | |
| 120 | `0x5f3d78` | **FLOAT_MULT** | `(unique, 0x1000017c, 4)` | `(unique, 0x10000190, 4), (unique, 0x10000190, 4)` | Floating-point multiplication |
| | | | | | |
| 121 | `0x5f3d7a` | **FLOAT_ADD** | `(unique, 0x10000158, 4)` | `(unique, 0x1000017c, 4), (unique, 0x10000160, 4)` | Floating-point addition |
| | | | | | |
| 122 | `0x5f3d7e` | **FLOAT_MULT** | `(unique, 0x100001a0, 4)` | `(unique, 0x100001c0, 4), (unique, 0x100001c0, 4)` | Floating-point multiplication |
| | | | | | |
| 123 | `0x5f3d80` | **FLOAT_ADD** | `(unique, 0x1000014c, 4)` | `(unique, 0x100001a0, 4), (unique, 0x10000158, 4)` | Floating-point addition |
| | | | | | |
| 124 | `0x5f3d90` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100000f0, 4), (unique, 0x1000014c, 4)` | Floating-point less-than |
| | | | | | |
| 125 | `0x5f3d93` | **CBRANCH** | `` | `(ram, 0x5f3d9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 126 | `0x5f3d93` | **COPY** | `(unique, 0x1000042c, 4)` | `(unique, 0x100000f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x5f3d97` | **COPY** | `(unique, 0x10000430, 4)` | `(unique, 0x1000014c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x5f3d9b` | **MULTIEQUAL** | `(unique, 0x10000124, 4)` | `(unique, 0x1000042c, 4), (unique, 0x10000430, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x5f3d9b` | **FLOAT_SQRT** | `(unique, 0x10000128, 4)` | `(unique, 0x10000124, 4)` | Floating-point square root |
| | | | | | |
| 130 | `0x5f3da6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 131 | `0x5f3db3` | **FLOAT_MULT** | `(unique, 0x1000012c, 4)` | `(unique, 0x10000128, 4), (const, 0x3f8ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 132 | `0x5f3dbc` | **CALL** | `` | `(ram, 0x40fd10, 8), (unique, 0x1000012c, 4), (unique, 0x7...` | Direct function call |
| | | | | | |
| 133 | `0x5f3dc4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_SQRT** | Floating-point square root |
| **RETURN** | Return from current function |