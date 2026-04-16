_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006de886`

> **Function:** `FUN_006de886` | **Entry:** `0x6de886` | **Total ops:** 2632

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_0055e710` | `0x55e710` | — | [method.md](../FUN_0055e710_0x55e710/method.md) | No |
| `FUN_006eb690` | `0x6eb690` | — | [method.md](../FUN_006eb690_0x6eb690/method.md) | No |
| `FUN_0055e650` | `0x55e650` | — | [method.md](../FUN_0055e650_0x55e650/method.md) | No |
| `FUN_0040fec0` | `0x40fec0` | — | [method.md](../FUN_0040fec0_0x40fec0/method.md) | No |
| `FUN_0059c970` | `0x59c970` | — | [method.md](../FUN_0059c970_0x59c970/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `thunk_FUN_0040742c` | `0x49f040` | — | [method.md](../thunk_FUN_0040742c_0x49f040/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_00506eb0` | `0x506eb0` | — | [method.md](../FUN_00506eb0_0x506eb0/method.md) | No |
| `FUN_006d2bf0` | `0x6d2bf0` | — | [method.md](../FUN_006d2bf0_0x6d2bf0/method.md) | No |
| `FUN_006d2d50` | `0x6d2d50` | — | [method.md](../FUN_006d2d50_0x6d2d50/method.md) | No |
| `FUN_00411a00` | `0x411a00` | — | [method.md](../FUN_00411a00_0x411a00/method.md) | No |
| `FUN_00406d70` | `0x406d70` | — | [method.md](../FUN_00406d70_0x406d70/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004ab290` | `0x4ab290` | — | [method.md](../FUN_004ab290_0x4ab290/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_0041bd90` | `0x41bd90` | — | [method.md](../FUN_0041bd90_0x41bd90/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_004aa440` | `0x4aa440` | — | [method.md](../FUN_004aa440_0x4aa440/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00720930` | `0x720930` | — | [method.md](../FUN_00720930_0x720930/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| bool | bool | — |
| undefined4 * | undefined4 | — |
| uint | uint | — |
| int | int | — |
| float10 | float10 | — |
| undefined1 * | undefined1 | — |
| char | char | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6de890` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 1 | `0x6de890` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x6de890` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x6de890` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x6de890` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x6de890` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6de890` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6de890` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6de890` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6de890` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6de890` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6de890` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6de890` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6de890` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6de890` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6de890` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6de890` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6de890` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6de890` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6de890` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6de890` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6de890` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6de890` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6de890` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6de890` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6de890` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6de890` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6de890` | **INDIRECT** | `(stack, 0xf4, 1)` | `(stack, 0xf4, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6de890` | **COPY** | `(unique, 0x100009e9, 4)` | `(stack, 0xdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x6de897` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x6de897` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x6de89d` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0x20000, 4)` | Bitwise AND |
| 32 | `0x6de89d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x6de8a2` | **CBRANCH** | `` | `(ram, 0x6df3b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x6de8a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x6de8a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x6de8ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x6de8ad` | **INT_ADD** | `(unique, 0x10000a71, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 38 | `0x6de8ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a71, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x6de8b0` | **CBRANCH** | `` | `(ram, 0x6de8b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x6de8b2` | **PTRADD** | `(unique, 0x10000a75, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x6de8b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a75, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x6de8b5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x6de8ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x6de8bc` | **CBRANCH** | `` | `(ram, 0x6de8c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x6de8be` | **INT_ADD** | `(unique, 0x10000a7d, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 46 | `0x6de8be` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a7d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x6de8c1` | **BRANCH** | `` | `(ram, 0x6de8c8, 1)` | Unconditional jump to target address |
| | | | | | |
| 48 | `0x6de8c3` | **PTRSUB** | `(unique, 0x10000a79, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x6de8c3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a79, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x6de8c8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 51 | `0x6de8c8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x6de8ca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 53 | `0x6de8ca` | **FLOAT_SUB** | `(unique, 0x10000133, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 54 | `0x6de8cc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x6de8cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x6de8cf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x6de8cf` | **FLOAT_SUB** | `(unique, 0x100001bb, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 58 | `0x6de8cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x6de8d2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x6de8d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x6de8d5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x6de8d5` | **FLOAT_SUB** | `(unique, 0x10000193, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 63 | `0x6de8d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x6de8da` | **FLOAT_MULT** | `(unique, 0x1000018b, 4)` | `(unique, 0x10000193, 4), (unique, 0x10000193, 4)` | Floating-point multiplication |
| | | | | | |
| 65 | `0x6de8de` | **FLOAT_MULT** | `(unique, 0x100001a7, 4)` | `(unique, 0x100001bb, 4), (unique, 0x100001bb, 4)` | Floating-point multiplication |
| | | | | | |
| 66 | `0x6de8e0` | **FLOAT_ADD** | `(unique, 0x10000183, 4)` | `(unique, 0x100001a7, 4), (unique, 0x1000018b, 4)` | Floating-point addition |
| | | | | | |
| 67 | `0x6de8e4` | **FLOAT_MULT** | `(unique, 0x10000153, 4)` | `(unique, 0x10000133, 4), (unique, 0x10000133, 4)` | Floating-point multiplication |
| | | | | | |
| 68 | `0x6de8e6` | **FLOAT_ADD** | `(unique, 0x10000157, 4)` | `(unique, 0x10000153, 4), (unique, 0x10000183, 4)` | Floating-point addition |
| | | | | | |
| 69 | `0x6de8f6` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x441c4000, 4), (unique, 0x10000157, 4)` | Floating-point less-than |
| | | | | | |
| 70 | `0x6de8f9` | **CBRANCH** | `` | `(ram, 0x6de915, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x6de8fb` | **INT_ADD** | `(unique, 0x10000a85, 4)` | `(unique, 0x10000a81, 4), (const, 0x42d, 4)` | Integer addition |
| 72 | `0x6de8fb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 73 | `0x6de8fb` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 74 | `0x6de8fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 75 | `0x6de8fb` | **CAST** | `(unique, 0x10000a81, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 76 | `0x6de8fb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a85, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x6de902` | **CBRANCH** | `` | `(ram, 0x6de915, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x6de906` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x6de912` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 80 | `0x6de912` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 81 | `0x6de912` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 82 | `0x6de912` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x6de91b` | **COPY** | `(unique, 0x1000089d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x6de922` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000157, 4), (const, 0x43c80000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 85 | `0x6de925` | **CBRANCH** | `` | `(ram, 0x6de93a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x6de931` | **INT_ADD** | `(unique, 0x10000a95, 4)` | `(unique, 0x10000a91, 4), (const, 0x22, 4)` | Integer addition |
| 87 | `0x6de931` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x6de931` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 89 | `0x6de931` | **CAST** | `(unique, 0x10000a91, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 90 | `0x6de931` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a95, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x6de934` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (ram, 0xb7cb4c, 4)` | Integer addition |
| | | | | | |
| 92 | `0x6de936` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001f3, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 93 | `0x6de936` | **INT_AND** | `(unique, 0x100001e3, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 94 | `0x6de938` | **BRANCH** | `` | `(ram, 0x6de95b, 1)` | Unconditional jump to target address |
| | | | | | |
| 95 | `0x6de942` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x42800000, 4), (unique, 0x10000157, 4)` | Floating-point less-than |
| | | | | | |
| 96 | `0x6de945` | **CBRANCH** | `` | `(ram, 0x6de94b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x6de947` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 98 | `0x6de949` | **CBRANCH** | `` | `(ram, 0x6de962, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x6de953` | **INT_ADD** | `(unique, 0x10000a8d, 4)` | `(unique, 0x10000a89, 4), (const, 0x22, 4)` | Integer addition |
| 100 | `0x6de953` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x6de953` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 102 | `0x6de953` | **CAST** | `(unique, 0x10000a89, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 103 | `0x6de953` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a8d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x6de956` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (ram, 0xb7cb4c, 4)` | Integer addition |
| | | | | | |
| 105 | `0x6de958` | **INT_AND** | `(unique, 0x100001ef, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 106 | `0x6de95b` | **CBRANCH** | `` | `(ram, 0x6de962, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 107 | `0x6de95b` | **MULTIEQUAL** | `(unique, 0x100001f3, 4)` | `(unique, 0x100001e3, 4), (unique, 0x100001ef, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 108 | `0x6de95d` | **COPY** | `(unique, 0x1000089c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x6de962` | **MULTIEQUAL** | `(unique, 0x10000897, 1)` | `(unique, 0x1000089d, 1), (unique, 0x1000089c, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 110 | `0x6de969` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (stack, 0xd4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 111 | `0x6de974` | **CBRANCH** | `` | `(ram, 0x6df3b9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x6de981` | **INT_ADD** | `(unique, 0x10000a99, 4)` | `(stack, 0xdc, 4), (const, 0x23, 4)` | Integer addition |
| 113 | `0x6de981` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x6de981` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a99, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x6de98b` | **INT_AND** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 116 | `0x6de990` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55e710, 8), (unique, 0x17000, 1)` | Direct function call |
| 117 | `0x6de990` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6de990` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6de990` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6de990` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6de990` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6de990` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6de990` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6de990` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6de990` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6de990` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6de990` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6de990` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x6de990` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x6de990` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x6de990` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x6de990` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6de990` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6de990` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6de990` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6de990` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6de990` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6de990` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6de990` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6de990` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6de990` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6de990` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x6de990` | **INDIRECT** | `(stack, 0xf4, 1)` | `(stack, 0xf4, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x6de990` | **COPY** | `(unique, 0x100009ed, 4)` | `(stack, 0xe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x6de995` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 146 | `0x6de99e` | **CBRANCH** | `` | `(ram, 0x6de9d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x6de9a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x6de9a0` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x8000000, 4)` | Bitwise AND |
| 149 | `0x6de9a0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 150 | `0x6de9a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x6de9a7` | **CBRANCH** | `` | `(ram, 0x6de9dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x6de9a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x6de9a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xe0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x6de9ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x6de9ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xe0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x6de9b3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 157 | `0x6de9b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xe0, 4)` | Load value from memory address |
| | | | | | |
| 158 | `0x6de9bd` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6eb690, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 159 | `0x6de9bd` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6de9bd` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x6de9bd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6de9bd` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6de9bd` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6de9bd` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6de9bd` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x6de9bd` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x6de9bd` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x6de9bd` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6de9bd` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x6de9bd` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6de9bd` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x6de9bd` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x6de9bd` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6de9bd` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6de9bd` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x6de9bd` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6de9bd` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x6de9bd` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6de9bd` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6de9bd` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6de9bd` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x6de9bd` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6de9bd` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6de9bd` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6de9bd` | **INDIRECT** | `(stack, 0xf4, 1)` | `(stack, 0xf4, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 186 | `0x6de9c5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 187 | `0x6de9c7` | **CBRANCH** | `` | `(ram, 0x6de9dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x6de9cd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x6de9cd` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000a9d, 4), (stack, 0x8, 4)` | Floating-point less-than-or-equal |
| 190 | `0x6de9cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100009ed, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 191 | `0x6de9cd` | **CAST** | `(unique, 0x10000a9d, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x6de9d5` | **CBRANCH** | `` | `(ram, 0x6de9dc, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x6de9d7` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x6de9d7` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x6de9d7` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x6de9d7` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x6de9d7` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x6de9d7` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x6de9d7` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x6de9d7` | **SUBPIECE** | `(stack, 0x19, 3)` | `(stack, 0x18, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 201 | `0x6de9d7` | **PIECE** | `(stack, 0x18, 4)` | `(stack, 0x19, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 202 | `0x6de9d7` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x6de9d7` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x6de9d7` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x6de9d7` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x6de9d7` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x6de9d7` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x6de9d7` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x6de9d7` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x6de9d7` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x6de9d7` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x6de9d7` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x6de9d7` | **MULTIEQUAL** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (stack, 0xd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x6de9d7` | **MULTIEQUAL** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (stack, 0xd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x6de9d7` | **MULTIEQUAL** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (stack, 0xd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x6de9d7` | **MULTIEQUAL** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (stack, 0xdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x6de9d7` | **MULTIEQUAL** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (stack, 0xe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x6de9d7` | **MULTIEQUAL** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (stack, 0xe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x6de9d7` | **MULTIEQUAL** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (stack, 0xec, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x6de9d7` | **MULTIEQUAL** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (stack, 0xf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x6de9d7` | **MULTIEQUAL** | `(stack, 0xf4, 1)` | `(stack, 0xf4, 1), (stack, 0xf4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 222 | `0x6de9dc` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x6de9dc` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x6de9dc` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x6de9dc` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x6de9dc` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x6de9dc` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x6de9dc` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x6de9dc` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x6de9dc` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x6de9dc` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x6de9dc` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x6de9dc` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x6de9dc` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x6de9dc` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x6de9dc` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x6de9dc` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x6de9dc` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x6de9dc` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4), (stack, 0xcc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x6de9dc` | **MULTIEQUAL** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (stack, 0xd0, 4), (stack, 0xd0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x6de9dc` | **MULTIEQUAL** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (stack, 0xd4, 4), (stack, 0xd4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x6de9dc` | **MULTIEQUAL** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (stack, 0xd8, 4), (stack, 0xd8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x6de9dc` | **MULTIEQUAL** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (stack, 0xdc, 4), (stack, 0xdc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x6de9dc` | **MULTIEQUAL** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (stack, 0xe0, 4), (stack, 0xe0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x6de9dc` | **MULTIEQUAL** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (stack, 0xe8, 4), (stack, 0xe8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x6de9dc` | **MULTIEQUAL** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (stack, 0xec, 4), (stack, 0xec, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x6de9dc` | **MULTIEQUAL** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (stack, 0xf0, 4), (stack, 0xf0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x6de9dc` | **MULTIEQUAL** | `(stack, 0xf4, 1)` | `(stack, 0xf4, 1), (stack, 0xf4, 1), (stack, 0xf4, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 249 | `0x6de9e3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xd8, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 250 | `0x6dea02` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xd0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 251 | `0x6dea04` | **CBRANCH** | `` | `(ram, 0x6deb9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x6dea19` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3dcccccd, 4), (stack, 0xd8, 4)` | Floating-point less-than |
| | | | | | |
| 253 | `0x6dea1c` | **CBRANCH** | `` | `(ram, 0x6dea2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x6dea1e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xcc, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 255 | `0x6dea25` | **CBRANCH** | `` | `(ram, 0x6deb9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x6dea2b` | **INT_ADD** | `(unique, 0x10000aa1, 4)` | `(unique, 0x100009e9, 4), (const, 0x23, 4)` | Integer addition |
| 257 | `0x6dea2b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 258 | `0x6dea2b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000aa1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x6dea35` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x55e650, 8), (unique, 0x17000, 1)` | Direct function call |
| 260 | `0x6dea35` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x6dea35` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x6dea35` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x6dea35` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x6dea35` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x6dea35` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x6dea35` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x6dea35` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x6dea35` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x6dea35` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x6dea35` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x6dea35` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x6dea35` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x6dea35` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x6dea35` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x6dea35` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x6dea35` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x6dea35` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x6dea35` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x6dea35` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x6dea35` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x6dea35` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x6dea35` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x6dea35` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6dea35` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x6dea35` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x6dea35` | **INDIRECT** | `(stack, 0xf4, 1)` | `(stack, 0xf4, 1), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 287 | `0x6dea3a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 288 | `0x6dea3d` | **CBRANCH** | `` | `(ram, 0x6deb9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 289 | `0x6dea43` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 290 | `0x6dea43` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 291 | `0x6dea4d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xcc, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 292 | `0x6dea50` | **FLOAT_MULT** | `(unique, 0x1000026b, 4)` | `(unique, 0x10000aa5, 4), (const, 0xc2480000, 4)` | Floating-point multiplication |
| 293 | `0x6dea50` | **CAST** | `(unique, 0x10000aa5, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x6dea5a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 295 | `0x6dea5a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 296 | `0x6dea5d` | **FLOAT_MULT** | `(unique, 0x1000027b, 4)` | `(unique, 0x10000aa9, 4), (const, 0xc2480000, 4)` | Floating-point multiplication |
| 297 | `0x6dea5d` | **CAST** | `(unique, 0x10000aa9, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x6dea67` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 299 | `0x6dea67` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 300 | `0x6dea6a` | **FLOAT_MULT** | `(unique, 0x10000287, 4)` | `(unique, 0x10000aad, 4), (const, 0xc2480000, 4)` | Floating-point multiplication |
| 301 | `0x6dea6a` | **CAST** | `(unique, 0x10000aad, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x6dea70` | **FLOAT_ADD** | `(unique, 0x1000028b, 4)` | `(unique, 0x10000287, 4), (const, 0x40200000, 4)` | Floating-point addition |
| | | | | | |
| 303 | `0x6dea81` | **FLOAT_MULT** | `(unique, 0x1000029b, 4)` | `(stack, 0xd8, 4), (const, 0x42000000, 4)` | Floating-point multiplication |
| | | | | | |
| 304 | `0x6dea8b` | **CBRANCH** | `` | `(ram, 0x6deaf9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 305 | `0x6dea8b` | **COPY** | `(unique, 0x10000a3d, 4)` | `(unique, 0x1000026b, 4)` | Direct copy/assignment of a value |
| 306 | `0x6dea8b` | **COPY** | `(unique, 0x10000a4d, 4)` | `(unique, 0x1000027b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 307 | `0x6dea94` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xd8, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than |
| | | | | | |
| 308 | `0x6dea9f` | **CBRANCH** | `` | `(ram, 0x6deaf9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 309 | `0x6deaa1` | **LOAD** | `(unique, 0x10000ab1, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 310 | `0x6deaa1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x127, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 311 | `0x6deaa1` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000ab1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x6deaa7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 313 | `0x6deaa7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 314 | `0x6deab2` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 315 | `0x6deaba` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 316 | `0x6deabf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 317 | `0x6deabf` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x6deabf` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x6deabf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x6deabf` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x6deabf` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x10000a3d, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x6deabf` | **INDIRECT** | `(stack, 0x10, 4)` | `(unique, 0x10000a4d, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x6deabf` | **INDIRECT** | `(stack, 0x14, 4)` | `(unique, 0x1000028b, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x6deabf` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x6deabf` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x6deabf` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x6deabf` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x6deabf` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x6deabf` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x6deabf` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x6deabf` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x6deabf` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x6deabf` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x6deabf` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x6deabf` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x6deabf` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x6deabf` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x6deabf` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x6deabf` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x6deabf` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x6deabf` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x6deabf` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x6deabf` | **INDIRECT** | `(stack, 0xf4, 1)` | `(stack, 0xf4, 1), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 344 | `0x6deac8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 345 | `0x6deacd` | **CALL** | `(unique, 0x10000ab5, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 346 | `0x6deacd` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x6deacd` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x6deacd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x6deacd` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x6deacd` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x6deacd` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x6deacd` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x6deacd` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6deacd` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6deacd` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x6deacd` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x6deacd` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x6deacd` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x6deacd` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x6deacd` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x6deacd` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x6deacd` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x6deacd` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x6deacd` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x6deacd` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x6deacd` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x6deacd` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x6deacd` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x6deacd` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x6deacd` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x6deacd` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x6deacd` | **INDIRECT** | `(stack, 0xf4, 1)` | `(stack, 0xf4, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x6deacd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000ab5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x6dead2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 375 | `0x6dead4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 376 | `0x6dead4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 377 | `0x6dead7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 378 | `0x6dead7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 379 | `0x6deae2` | **FLOAT_ADD** | `(unique, 0x100002cf, 4)` | `(unique, 0x17200, 4), (const, 0x40200000, 4)` | Floating-point addition |
| | | | | | |
| 380 | `0x6deaeb` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 381 | `0x6deaf7` | **BRANCH** | `` | `(ram, 0x6deb01, 1)` | Unconditional jump to target address |
| 382 | `0x6deaf7` | **COPY** | `(unique, 0x10000a39, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 383 | `0x6deaf7` | **COPY** | `(unique, 0x10000a49, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 384 | `0x6deb01` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x1000027b, 4), (unique, 0...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x6deb01` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x1000026b, 4), (unique, 0...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x6deb01` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x6deb01` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x6deb01` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x6deb01` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0x1000029b, 4), (unique, 0x1000...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x6deb01` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x6deb01` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x10000a39, 4), (unique, 0x10000a3d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x6deb01` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(unique, 0x10000a49, 4), (unique, 0x10000a4d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x6deb01` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(unique, 0x100002cf, 4), (unique, 0x1000028b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x6deb01` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x6deb01` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x6deb01` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x6deb01` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x6deb01` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x6deb01` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x6deb01` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x6deb01` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4), (stack, 0xcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x6deb01` | **MULTIEQUAL** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (stack, 0xd0, 4), (stack, 0xd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x6deb01` | **MULTIEQUAL** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (stack, 0xd4, 4), (stack, 0xd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x6deb01` | **MULTIEQUAL** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (stack, 0xd8, 4), (stack, 0xd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x6deb01` | **MULTIEQUAL** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (stack, 0xdc, 4), (stack, 0xdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x6deb01` | **MULTIEQUAL** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (stack, 0xe0, 4), (stack, 0xe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x6deb01` | **MULTIEQUAL** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (stack, 0xe8, 4), (stack, 0xe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x6deb01` | **MULTIEQUAL** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (stack, 0xec, 4), (stack, 0xec, 4)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x6deb01` | **MULTIEQUAL** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (stack, 0xf0, 4), (stack, 0xf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x6deb01` | **MULTIEQUAL** | `(stack, 0xf4, 1)` | `(stack, 0xf4, 1), (stack, 0xf4, 1), (stack, 0xf4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 411 | `0x6deb09` | **COPY** | `(stack, 0x24, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 412 | `0x6deb15` | **CALL** | `(unique, 0x10000ab9, 10)` | `(ram, 0x59c970, 8)` | Direct function call |
| 413 | `0x6deb15` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x6deb15` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x6deb15` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x6deb15` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x6deb15` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x6deb15` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x6deb15` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x6deb15` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x6deb15` | **INDIRECT** | `(stack, 0x1c, 4)` | `(unique, 0x10000a55, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x6deb15` | **INDIRECT** | `(stack, 0x20, 4)` | `(unique, 0x10000a59, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x6deb15` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x6deb15` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x6deb15` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x6deb15` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x6deb15` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x6deb15` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x6deb15` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x6deb15` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x6deb15` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x6deb15` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x6deb15` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x6deb15` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x6deb15` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x6deb15` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x6deb15` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x6deb15` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x6deb15` | **INDIRECT** | `(stack, 0xf4, 1)` | `(stack, 0xf4, 1), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x6deb15` | **COPY** | `(unique, 0x10000a55, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 441 | `0x6deb15` | **COPY** | `(unique, 0x10000a59, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 442 | `0x6deb15` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000ab9, 10)` | Type cast without changing bit representation |
| | | | | | |
| 443 | `0x6deb1a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 444 | `0x6deb1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 445 | `0x6deb1e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 446 | `0x6deb25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 447 | `0x6deb25` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 448 | `0x6deb3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 449 | `0x6deb3b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 450 | `0x6deb44` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 451 | `0x6deb44` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x6deb44` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x6deb44` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x6deb44` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0xa900, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x6deb44` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x6deb44` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x6deb44` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x6deb44` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x6deb44` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x6deb44` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x6deb44` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x6deb44` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x6deb44` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x6deb44` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x6deb44` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x6deb44` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x6deb44` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x6deb44` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x6deb44` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x6deb44` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x6deb44` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x6deb44` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x6deb44` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x6deb44` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x6deb44` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x6deb44` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x6deb44` | **INDIRECT** | `(stack, 0xf4, 1)` | `(stack, 0xf4, 1), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 478 | `0x6deb4f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 479 | `0x6deb5a` | **CALL** | `` | `(ram, 0x49f040, 8), (unique, 0x100009ed, 4), (unique, 0x7...` | Direct function call |
| 480 | `0x6deb5a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x6deb5a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x6deb5a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x6deb5a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x6deb5a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x6deb5a` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x6deb5a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x6deb5a` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x6deb5a` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x6deb5a` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x6deb5a` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x6deb5a` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x6deb5a` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x6deb5a` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x6deb5a` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x6deb5a` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x6deb5a` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x6deb5a` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x6deb5a` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x6deb5a` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x6deb5a` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x6deb5a` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x6deb5a` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x6deb5a` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x6deb5a` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x6deb5a` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x6deb5a` | **INDIRECT** | `(stack, 0xf4, 1)` | `(stack, 0xf4, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 507 | `0x6deb5f` | **INT_ADD** | `(unique, 0x10000ac3, 4)` | `(unique, 0x100009e9, 4), (const, 0x23, 4)` | Integer addition |
| 508 | `0x6deb5f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 509 | `0x6deb5f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ac3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 510 | `0x6deb62` | **INT_ADD** | `(unique, 0x10000ac7, 4)` | `(unique, 0x100009e9, 4), (const, 0x20, 4)` | Integer addition |
| 511 | `0x6deb62` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 512 | `0x6deb62` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ac7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 513 | `0x6deb65` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 514 | `0x6deb67` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 515 | `0x6deb69` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 516 | `0x6deb6e` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 517 | `0x6deb73` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 518 | `0x6deb75` | **SUBPIECE** | `(stack, 0x9, 3)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 519 | `0x6deb75` | **PIECE** | `(unique, 0x10000acb, 4)` | `(stack, 0x9, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 520 | `0x6deb75` | **CAST** | `(stack, 0x8, 4)` | `(unique, 0x10000acb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 521 | `0x6deb7e` | **SUBPIECE** | `(stack, 0x5, 3)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 522 | `0x6deb7e` | **PIECE** | `(unique, 0x10000acf, 4)` | `(stack, 0x5, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 523 | `0x6deb7e` | **CAST** | `(stack, 0x4, 4)` | `(unique, 0x10000acf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 524 | `0x6deb8a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0x0, 4), (stack, 0x4, 4), (st...` | Direct function call |
| 525 | `0x6deb8a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x6deb8a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x6deb8a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x6deb8a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x6deb8a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x6deb8a` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x6deb8a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x6deb8a` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x6deb8a` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x6deb8a` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x6deb8a` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x6deb8a` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x6deb8a` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x6deb8a` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x6deb8a` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x6deb8a` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x6deb8a` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x6deb8a` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x6deb8a` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x6deb8a` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x6deb8a` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x6deb8a` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x6deb8a` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x6deb8a` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x6deb8a` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x6deb8a` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x6deb8a` | **INDIRECT** | `(stack, 0xf4, 1)` | `(stack, 0xf4, 1), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x6deb8a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0x4, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x6deb8a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000a5d, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x6deb8a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000a61, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x6deb8a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x6deb8a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x6deb8a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x6deb8a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x6deb8a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x6deb8a` | **COPY** | `(unique, 0x10000a5d, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 561 | `0x6deb8a` | **COPY** | `(unique, 0x10000a61, 4)` | `(unique, 0x100009ed, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 562 | `0x6deb99` | **CALL** | `` | `(ram, 0x506eb0, 8), (register, 0x4, 4), (register, 0x0, 4...` | Direct function call |
| 563 | `0x6deb99` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x6deb99` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x6deb99` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x6deb99` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x6deb99` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x6deb99` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x6deb99` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x6deb99` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x6deb99` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x6deb99` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x6deb99` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x6deb99` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x6deb99` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x6deb99` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x6deb99` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x6deb99` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x6deb99` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x6deb99` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x6deb99` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x6deb99` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x6deb99` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x6deb99` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x6deb99` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x6deb99` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x6deb99` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x6deb99` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x6deb99` | **INDIRECT** | `(stack, 0xf4, 1)` | `(stack, 0xf4, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 590 | `0x6deb9e` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x6deb9e` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x6deb9e` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x6deb9e` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x6deb9e` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x6deb9e` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x6deb9e` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x6deb9e` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x6deb9e` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x6deb9e` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x6deb9e` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x6deb9e` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x6deb9e` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x6deb9e` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x6deb9e` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x6deb9e` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x6deb9e` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x6deb9e` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4), (stack, 0xcc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x6deb9e` | **MULTIEQUAL** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (stack, 0xd0, 4), (stack, 0xd0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x6deb9e` | **MULTIEQUAL** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (stack, 0xd4, 4), (stack, 0xd4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x6deb9e` | **MULTIEQUAL** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (stack, 0xd8, 4), (stack, 0xd8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x6deb9e` | **MULTIEQUAL** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (stack, 0xdc, 4), (stack, 0xdc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x6deb9e` | **MULTIEQUAL** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (stack, 0xe0, 4), (stack, 0xe0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x6deb9e` | **MULTIEQUAL** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (stack, 0xe8, 4), (stack, 0xe8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x6deb9e` | **MULTIEQUAL** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (stack, 0xec, 4), (stack, 0xec, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x6deb9e` | **MULTIEQUAL** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (stack, 0xf0, 4), (stack, 0xf0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x6deb9e` | **MULTIEQUAL** | `(stack, 0xf4, 1)` | `(stack, 0xf4, 1), (stack, 0xf4, 1), (stack, 0xf4, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 617 | `0x6deba1` | **CALL** | `` | `(ram, 0x6d2bf0, 8), (unique, 0x100009e9, 4)` | Direct function call |
| 618 | `0x6deba1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x6deba1` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x6deba1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x6deba1` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x6deba1` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x6deba1` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x6deba1` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x6deba1` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x6deba1` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x6deba1` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x6deba1` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x6deba1` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x6deba1` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x6deba1` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x6deba1` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x6deba1` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x6deba1` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x6deba1` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x6deba1` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x6deba1` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x6deba1` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x6deba1` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x6deba1` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x6deba1` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x6deba1` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x6deba1` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x6deba1` | **INDIRECT** | `(stack, 0xf4, 1)` | `(stack, 0xf4, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 645 | `0x6debad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xcc, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 646 | `0x6debae` | **CBRANCH** | `` | `(ram, 0x6df197, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 647 | `0x6debb4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xcc, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 648 | `0x6debb5` | **CBRANCH** | `` | `(ram, 0x6def03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 649 | `0x6debc2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xcc, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 650 | `0x6debcb` | **CBRANCH** | `` | `(ram, 0x6decea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 651 | `0x6debd1` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3cf5c28f, 4), (stack, 0xd8, 4)` | Floating-point less-than |
| | | | | | |
| 652 | `0x6debd4` | **CBRANCH** | `` | `(ram, 0x6debe9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 653 | `0x6debe4` | **CALL** | `` | `(ram, 0x6d2d50, 8), (unique, 0x100009e9, 4), (unique, 0x5...` | Direct function call |
| 654 | `0x6debe4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x6debe4` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x6debe4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x6debe4` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x6debe4` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x6debe4` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x6debe4` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x6debe4` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x6debe4` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x6debe4` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x6debe4` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x6debe4` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x6debe4` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x6debe4` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x6debe4` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x6debe4` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x6debe4` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x6debe4` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x6debe4` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x6debe4` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x6debe4` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x6debe4` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x6debe4` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x6debe4` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x6debe4` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x6debe4` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x6debe4` | **INDIRECT** | `(stack, 0xf4, 1)` | `(stack, 0xf4, 1), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 681 | `0x6debe9` | **INT_ADD** | `(unique, 0x10000bcf, 4)` | `(unique, 0x10000bcb, 4), (const, 0x42d, 4)` | Integer addition |
| 682 | `0x6debe9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 683 | `0x6debe9` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 684 | `0x6debe9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 685 | `0x6debe9` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x6debe9` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x6debe9` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x6debe9` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x6debe9` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x6debe9` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x6debe9` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x6debe9` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x6debe9` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x6debe9` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x6debe9` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x6debe9` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x6debe9` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x6debe9` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x6debe9` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x6debe9` | **MULTIEQUAL** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (stack, 0xd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x6debe9` | **MULTIEQUAL** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (stack, 0xd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x6debe9` | **MULTIEQUAL** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (stack, 0xd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x6debe9` | **MULTIEQUAL** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (stack, 0xdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x6debe9` | **MULTIEQUAL** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (stack, 0xe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x6debe9` | **MULTIEQUAL** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (stack, 0xe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x6debe9` | **MULTIEQUAL** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (stack, 0xec, 4)` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x6debe9` | **MULTIEQUAL** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (stack, 0xf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x6debe9` | **MULTIEQUAL** | `(stack, 0xf4, 1)` | `(stack, 0xf4, 1), (stack, 0xf4, 1)` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x6debe9` | **COPY** | `(unique, 0x100009f1, 4)` | `(stack, 0xe8, 4)` | Direct copy/assignment of a value |
| 710 | `0x6debe9` | **COPY** | `(unique, 0x10000a01, 4)` | `(stack, 0xf0, 4)` | Direct copy/assignment of a value |
| 711 | `0x6debe9` | **CAST** | `(unique, 0x10000bcb, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 712 | `0x6debe9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000bcf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 713 | `0x6debfe` | **CBRANCH** | `` | `(ram, 0x6dec28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 714 | `0x6dec00` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000036f, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 715 | `0x6dec00` | **INT_AND** | `(unique, 0x1000036f, 4)` | `(stack, 0xe8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 716 | `0x6dec03` | **CBRANCH** | `` | `(ram, 0x6dec28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 717 | `0x6dec05` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 718 | `0x6dec05` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 719 | `0x6dec08` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 720 | `0x6dec08` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 721 | `0x6dec0d` | **FLOAT_MULT** | `(unique, 0x100003ab, 4)` | `(unique, 0x10000bd3, 4), (unique, 0x10000bd7, 4)` | Floating-point multiplication |
| 722 | `0x6dec0d` | **CAST** | `(unique, 0x10000bd3, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 723 | `0x6dec0d` | **CAST** | `(unique, 0x10000bd7, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 724 | `0x6dec11` | **FLOAT_MULT** | `(unique, 0x10000387, 4)` | `(unique, 0x10000bdb, 4), (unique, 0x10000bdf, 4)` | Floating-point multiplication |
| 725 | `0x6dec11` | **CAST** | `(unique, 0x10000bdb, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 726 | `0x6dec11` | **CAST** | `(unique, 0x10000bdf, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 727 | `0x6dec13` | **FLOAT_ADD** | `(unique, 0x1000038b, 4)` | `(unique, 0x10000387, 4), (unique, 0x100003ab, 4)` | Floating-point addition |
| | | | | | |
| 728 | `0x6dec15` | **FLOAT_SQRT** | `(unique, 0x10000393, 4)` | `(unique, 0x1000038b, 4)` | Floating-point square root |
| | | | | | |
| 729 | `0x6dec23` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000393, 4), (const, 0x3d23d70a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 730 | `0x6dec26` | **CBRANCH** | `` | `(ram, 0x6dec3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 731 | `0x6dec28` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xf0, 4)` | Load value from memory address |
| 732 | `0x6dec28` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 733 | `0x6dec2c` | **CBRANCH** | `` | `(ram, 0x6dec3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 734 | `0x6dec2e` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0xf4, 1), (const, 0x2, 1)` | Bitwise AND |
| 735 | `0x6dec2e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 736 | `0x6dec36` | **CBRANCH** | `` | `(ram, 0x6df3b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 737 | `0x6dec3c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xd0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 738 | `0x6dec44` | **CBRANCH** | `` | `(ram, 0x6df3b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 739 | `0x6dec4a` | **INT_ADD** | `(unique, 0x10000be7, 4)` | `(unique, 0x10000be3, 4), (const, 0x22, 4)` | Integer addition |
| 740 | `0x6dec4a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 741 | `0x6dec4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1d7, 2)` | Integer equality comparison (==) |
| 742 | `0x6dec4a` | **CAST** | `(unique, 0x10000be3, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 743 | `0x6dec4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000be7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 744 | `0x6dec50` | **LOAD** | `(unique, 0x10000beb, 4)` | `(const, 0x1a1, 4), (unique, 0x100009ed, 4)` | Load value from memory address |
| 745 | `0x6dec50` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000beb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 746 | `0x6dec52` | **LOAD** | `(unique, 0x10000bef, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 747 | `0x6dec52` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100009ed, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 748 | `0x6dec52` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000bef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 749 | `0x6dec55` | **LOAD** | `(unique, 0x10000bf3, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 750 | `0x6dec55` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100009ed, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 751 | `0x6dec55` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000bf3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 752 | `0x6dec64` | **CBRANCH** | `` | `(ram, 0x6deca8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 753 | `0x6dec6e` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000bf7, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 754 | `0x6dec6e` | **CBRANCH** | `` | `(ram, 0x6dec8d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 755 | `0x6dec6e` | **CAST** | `(unique, 0x10000bf7, 4)` | `(stack, 0xe8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 756 | `0x6dec70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 757 | `0x6dec70` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 758 | `0x6dec74` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 759 | `0x6dec79` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 760 | `0x6dec79` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x6dec79` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x6dec79` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x6dec79` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x6dec79` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x6dec79` | **INDIRECT** | `(stack, 0x10, 4)` | `(unique, 0x17200, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x6dec79` | **INDIRECT** | `(stack, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x6dec79` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x6dec79` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x6dec79` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x6dec79` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x6dec79` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x6dec79` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x6dec79` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x6dec79` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x6dec79` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x6dec79` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x6dec79` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x6dec79` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)