# P-code Listing: `FUN_004564f6`

> **Function:** `FUN_004564f6` | **Entry:** `0x4564f6` | **Total ops:** 675

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0060a530` | `0x60a530` | — | [method.md](../FUN_0060a530_0x60a530/method.md) | No |
| `FUN_00506ea0` | `0x506ea0` | — | [method.md](../FUN_00506ea0_0x506ea0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0055d030` | `0x55d030` | — | [method.md](../FUN_0055d030_0x55d030/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `thunk_FUN_0156d300` | `0x41be60` | — | [method.md](../thunk_FUN_0156d300_0x41be60/method.md) | No |
| `FUN_00609f10` | `0x609f10` | — | [method.md](../FUN_00609f10_0x609f10/method.md) | No |
| `FUN_0055c180` | `0x55c180` | — | [method.md](../FUN_0055c180_0x55c180/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_0067b4e0` | `0x67b4e0` | — | [method.md](../FUN_0067b4e0_0x67b4e0/method.md) | No |
| `FUN_004b0a00` | `0x4b0a00` | — | [method.md](../FUN_004b0a00_0x4b0a00/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_004b0a50` | `0x4b0a50` | — | [method.md](../FUN_004b0a50_0x4b0a50/method.md) | No |
| `FUN_004552d0` | `0x4552d0` | — | [method.md](../FUN_004552d0_0x4552d0/method.md) | No |
| `FUN_00455390` | `0x455390` | — | [method.md](../FUN_00455390_0x455390/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| short | short | — |
| void * * | void | — |
| uint * | uint | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4564f6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4564f8` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x8379b3, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x4564fd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x4564fd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x4564fd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x4564fd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x4564fd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x4564fd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x4564fd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x4564fd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x4564fd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x4564fd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x456510` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 13 | `0x456510` | **CBRANCH** | `` | `(ram, 0x456522, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x45651a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x45651a` | **PTRSUB** | `(unique, 0x100001b7, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x45651a` | **INT_MULT** | `(unique, 0x100001ef, 4)` | `(stack, 0x8, 4), (const, 0x64, 4)` | Integer multiplication |
| 17 | `0x45651a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001b7, 4), (unique, 0x100001ef, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x456520` | **BRANCH** | `` | `(ram, 0x456535, 1)` | Unconditional jump to target address |
| | | | | | |
| 19 | `0x456522` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 20 | `0x45652f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 21 | `0x45652f` | **PTRSUB** | `(unique, 0x100001bb, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x45652f` | **INT_MULT** | `(unique, 0x100001f7, 4)` | `(register, 0x8, 4), (const, 0x64, 4)` | Integer multiplication |
| 23 | `0x45652f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001bb, 4), (unique, 0x100001f7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x456535` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x45653a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (ram, 0x8cd5bc, 2)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x456541` | **CBRANCH** | `` | `(ram, 0x45658d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x456543` | **INT_ADD** | `(unique, 0x10000245, 4)` | `(register, 0x18, 4), (const, 0x480, 4)` | Integer addition |
| 28 | `0x456543` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 29 | `0x456543` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000245, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x456549` | **INT_ADD** | `(unique, 0x10000249, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 31 | `0x456549` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x456549` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x2, 4)` | Bitwise OR |
| 33 | `0x456549` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 34 | `0x456549` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x456549` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x456549` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x456549` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x456549` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x456549` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x456549` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x456549` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x456549` | **INDIRECT** | `(ram, 0x8cd754, 2)` | `(ram, 0x8cd754, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x456549` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x456549` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x456549` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000213, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x456549` | **COPY** | `(unique, 0x10000213, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 47 | `0x456549` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000249, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x456552` | **INT_ADD** | `(unique, 0x1000024d, 4)` | `(register, 0x18, 4), (const, 0x480, 4)` | Integer addition |
| 49 | `0x456552` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 50 | `0x456552` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000024d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x456558` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4e20, 4)` | Integer addition |
| | | | | | |
| 52 | `0x45655d` | **INT_ADD** | `(unique, 0x10000251, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 53 | `0x45655d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 54 | `0x45655d` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x45655d` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x45655d` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x45655d` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x45655d` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x45655d` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x45655d` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x45655d` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x45655d` | **INDIRECT** | `(ram, 0x8cd754, 2)` | `(ram, 0x8cd754, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x45655d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x45655d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x45655d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x45655d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000251, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x456562` | **CALL** | `` | `(ram, 0x60a530, 8)` | Direct function call |
| 68 | `0x456562` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x456562` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x456562` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x456562` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x456562` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x456562` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x456562` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x456562` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x456562` | **INDIRECT** | `(ram, 0x8cd754, 2)` | `(ram, 0x8cd754, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x456562` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x456562` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x456562` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x456562` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x456562` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x456562` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x456575` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x9, 4), (const, 0x0, 4), (co...` | Direct function call |
| 84 | `0x456575` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x456575` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x456575` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x456575` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x456575` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x456575` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x456575` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x456575` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x456575` | **INDIRECT** | `(ram, 0x8cd754, 2)` | `(ram, 0x8cd754, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x456575` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x456575` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x456575` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x456575` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x456575` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x456575` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x45657b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x456582` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x45658c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 102 | `0x45658c` | **COPY** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2)` | Direct copy/assignment of a value |
| 103 | `0x45658c` | **COPY** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2)` | Direct copy/assignment of a value |
| 104 | `0x45658c` | **COPY** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2)` | Direct copy/assignment of a value |
| 105 | `0x45658c` | **COPY** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2)` | Direct copy/assignment of a value |
| 106 | `0x45658c` | **COPY** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2)` | Direct copy/assignment of a value |
| 107 | `0x45658c` | **COPY** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2)` | Direct copy/assignment of a value |
| 108 | `0x45658c` | **COPY** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2)` | Direct copy/assignment of a value |
| 109 | `0x45658c` | **COPY** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2)` | Direct copy/assignment of a value |
| 110 | `0x45658c` | **COPY** | `(ram, 0x8cd754, 2)` | `(ram, 0x8cd754, 2)` | Direct copy/assignment of a value |
| 111 | `0x45658c` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 112 | `0x45658c` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 113 | `0x45658c` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x45658d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (ram, 0x8cd5c0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 115 | `0x456594` | **CBRANCH** | `` | `(ram, 0x4565d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x456596` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x190, 4)` | Integer multiplication |
| | | | | | |
| 117 | `0x45659c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001c3, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 118 | `0x45659c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 119 | `0x45659c` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x10000240, 1)` | Zero-extend integer to a larger bit-width |
| 120 | `0x45659c` | **PTRSUB** | `(unique, 0x100001c3, 4)` | `(const, 0x0, 4), (const, 0xb7cee8, 4)` | Pointer subtraction or struct field offset access |
| 121 | `0x45659c` | **CAST** | `(unique, 0x10000240, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x4565ae` | **INT2FLOAT** | `(unique, 0x100000c2, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 123 | `0x4565b9` | **INT_ADD** | `(unique, 0x10000241, 4)` | `(register, 0x18, 4), (const, 0x548, 4)` | Integer addition |
| 124 | `0x4565b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 125 | `0x4565b9` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4565b9` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4565b9` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4565b9` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4565b9` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4565b9` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4565b9` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4565b9` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4565b9` | **INDIRECT** | `(ram, 0x8cd754, 2)` | `(ram, 0x8cd754, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4565b9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x4565b9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x4565b9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000217, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x4565b9` | **COPY** | `(unique, 0x10000217, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 138 | `0x4565b9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000241, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x4565bf` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0xa, 4), (const, 0x0, 4), (co...` | Direct function call |
| 140 | `0x4565bf` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4565bf` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4565bf` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4565bf` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4565bf` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4565bf` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4565bf` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4565bf` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x4565bf` | **INDIRECT** | `(ram, 0x8cd754, 2)` | `(ram, 0x8cd754, 2), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4565bf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4565bf` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4565bf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4565bf` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4565bf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4565bf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x4565c5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x4565cc` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x4565d6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 158 | `0x4565d6` | **COPY** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2)` | Direct copy/assignment of a value |
| 159 | `0x4565d6` | **COPY** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2)` | Direct copy/assignment of a value |
| 160 | `0x4565d6` | **COPY** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2)` | Direct copy/assignment of a value |
| 161 | `0x4565d6` | **COPY** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2)` | Direct copy/assignment of a value |
| 162 | `0x4565d6` | **COPY** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2)` | Direct copy/assignment of a value |
| 163 | `0x4565d6` | **COPY** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2)` | Direct copy/assignment of a value |
| 164 | `0x4565d6` | **COPY** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2)` | Direct copy/assignment of a value |
| 165 | `0x4565d6` | **COPY** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2)` | Direct copy/assignment of a value |
| 166 | `0x4565d6` | **COPY** | `(ram, 0x8cd754, 2)` | `(ram, 0x8cd754, 2)` | Direct copy/assignment of a value |
| 167 | `0x4565d6` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 168 | `0x4565d6` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 169 | `0x4565d6` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x4565d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (ram, 0x8cd5c4, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 171 | `0x4565de` | **CBRANCH** | `` | `(ram, 0x4566af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 172 | `0x4565de` | **COPY** | `(unique, 0x1000021b, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x4565e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (ram, 0x8cd5c8, 2)` | Integer equality comparison (==) |
| | | | | | |
| 174 | `0x4565eb` | **CBRANCH** | `` | `(ram, 0x45664f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x4565ed` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x190, 4)` | Integer multiplication |
| | | | | | |
| 176 | `0x4565f3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001bf, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 177 | `0x4565f3` | **PTRSUB** | `(unique, 0x100001bf, 4)` | `(const, 0x0, 4), (const, 0xb7cee7, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 178 | `0x45660a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 179 | `0x45660a` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x45660a` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x45660a` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x45660a` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x45660a` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x45660a` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x45660a` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x45660a` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x45660a` | **INDIRECT** | `(ram, 0x8cd754, 2)` | `(ram, 0x8cd754, 2), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x45660a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x45660a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x45660a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000020f, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x45660a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x45660a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x45660a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x45660a` | **COPY** | `(unique, 0x1000020f, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x456610` | **CALL** | `` | `(ram, 0x55d030, 8), (register, 0x0, 4)` | Direct function call |
| 196 | `0x456610` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x456610` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x456610` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x456610` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x456610` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x456610` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x456610` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x456610` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x456610` | **INDIRECT** | `(ram, 0x8cd754, 2)` | `(ram, 0x8cd754, 2), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x456610` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x456610` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x456610` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x456610` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x456610` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x456610` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 211 | `0x456615` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 212 | `0x456615` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x1000023b, 1)` | Zero-extend integer to a larger bit-width |
| 213 | `0x456615` | **CAST** | `(unique, 0x1000023b, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x456624` | **INT2FLOAT** | `(unique, 0x100000ee, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 215 | `0x456631` | **INT_ADD** | `(unique, 0x1000023c, 4)` | `(register, 0x18, 4), (const, 0x540, 4)` | Integer addition |
| 216 | `0x456631` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 217 | `0x456631` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x456631` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x456631` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x456631` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x456631` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x456631` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x456631` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x456631` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x456631` | **INDIRECT** | `(ram, 0x8cd754, 2)` | `(ram, 0x8cd754, 2), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x456631` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x456631` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x456631` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x456631` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000023c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x456637` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x8, 4), (const, 0x0, 4), (co...` | Direct function call |
| 231 | `0x456637` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x456637` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x456637` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x456637` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x456637` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x456637` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x456637` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x456637` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x456637` | **INDIRECT** | `(ram, 0x8cd754, 2)` | `(ram, 0x8cd754, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x456637` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x456637` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x456637` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x456637` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x456637` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x456637` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 246 | `0x45663d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x456644` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 248 | `0x45664e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 249 | `0x45664e` | **COPY** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2)` | Direct copy/assignment of a value |
| 250 | `0x45664e` | **COPY** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2)` | Direct copy/assignment of a value |
| 251 | `0x45664e` | **COPY** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2)` | Direct copy/assignment of a value |
| 252 | `0x45664e` | **COPY** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2)` | Direct copy/assignment of a value |
| 253 | `0x45664e` | **COPY** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2)` | Direct copy/assignment of a value |
| 254 | `0x45664e` | **COPY** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2)` | Direct copy/assignment of a value |
| 255 | `0x45664e` | **COPY** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2)` | Direct copy/assignment of a value |
| 256 | `0x45664e` | **COPY** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2)` | Direct copy/assignment of a value |
| 257 | `0x45664e` | **COPY** | `(ram, 0x8cd754, 2)` | `(ram, 0x8cd754, 2)` | Direct copy/assignment of a value |
| 258 | `0x45664e` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 259 | `0x45664e` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 260 | `0x45664e` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 261 | `0x45664f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (ram, 0x8cd5cc, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 262 | `0x456656` | **CBRANCH** | `` | `(ram, 0x4566af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 263 | `0x456656` | **COPY** | `(unique, 0x1000021f, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x456658` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (ram, 0x8cd5d0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 265 | `0x45665f` | **CBRANCH** | `` | `(ram, 0x4566d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 266 | `0x456663` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 267 | `0x456663` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x456663` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x456663` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x456663` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x456663` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x456663` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x456663` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x456663` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x456663` | **INDIRECT** | `(ram, 0x8cd754, 2)` | `(ram, 0x8cd754, 2), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x456663` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x456663` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x456663` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000020b, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x456663` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x456663` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x456663` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x456663` | **COPY** | `(unique, 0x1000020b, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 283 | `0x45666d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x41be60, 8)` | Direct function call |
| 284 | `0x45666d` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x45666d` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x45666d` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x45666d` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x45666d` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x45666d` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x45666d` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x45666d` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x45666d` | **INDIRECT** | `(ram, 0x8cd754, 2)` | `(ram, 0x8cd754, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x45666d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x45666d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x45666d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x45666d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x45666d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x45666d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 299 | `0x456672` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 300 | `0x456672` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 301 | `0x456673` | **CBRANCH** | `` | `(ram, 0x456679, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 302 | `0x456675` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 303 | `0x456677` | **BRANCH** | `` | `(ram, 0x45668b, 1)` | Unconditional jump to target address |
| | | | | | |
| 304 | `0x45667b` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 305 | `0x45667b` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x45667b` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x45667b` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x45667b` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x45667b` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x45667b` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x45667b` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x45667b` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x45667b` | **INDIRECT** | `(ram, 0x8cd754, 2)` | `(ram, 0x8cd754, 2), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x45667b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x45667b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x45667b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x45667b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x45667b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x45667b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 320 | `0x456685` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x41be60, 8)` | Direct function call |
| 321 | `0x456685` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x456685` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x456685` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x456685` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x456685` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x456685` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x456685` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x456685` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x456685` | **INDIRECT** | `(ram, 0x8cd754, 2)` | `(ram, 0x8cd754, 2), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x456685` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x456685` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x456685` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x456685` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x456685` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x456685` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 336 | `0x45668a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 337 | `0x45668b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x45668b` | **MULTIEQUAL** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (ram, 0x8cd5bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x45668b` | **MULTIEQUAL** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (ram, 0x8cd5c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x45668b` | **MULTIEQUAL** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (ram, 0x8cd5c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x45668b` | **MULTIEQUAL** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (ram, 0x8cd5c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x45668b` | **MULTIEQUAL** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (ram, 0x8cd5cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x45668b` | **MULTIEQUAL** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (ram, 0x8cd5d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x45668b` | **MULTIEQUAL** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (ram, 0x8cd5d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x45668b` | **MULTIEQUAL** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (ram, 0x8cd750, 2)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x45668b` | **MULTIEQUAL** | `(ram, 0x8cd754, 2)` | `(ram, 0x8cd754, 2), (ram, 0x8cd754, 2)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x45668b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x45668b` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x45668b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x45668b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x45668b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x45668b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 353 | `0x45668e` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 354 | `0x45668e` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x45668e` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x45668e` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x45668e` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x45668e` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x45668e` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x45668e` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x45668e` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x45668e` | **INDIRECT** | `(ram, 0x8cd754, 2)` | `(ram, 0x8cd754, 2), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x45668e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x45668e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x45668e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x45668e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x0, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x45668e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x45668e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x45668e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 370 | `0x456698` | **CALL** | `` | `(ram, 0x609f10, 8), (stack, 0xffffffffffffffd0, 4)` | Direct function call |
| 371 | `0x456698` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x456698` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x456698` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x456698` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x456698` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x456698` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x456698` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x456698` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x456698` | **INDIRECT** | `(ram, 0x8cd754, 2)` | `(ram, 0x8cd754, 2), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x456698` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x456698` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x456698` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x456698` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x456698` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x456698` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 386 | `0x4566a7` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0xb6, 4), (const, 0x3f800000, 4)` | Direct function call |
| 387 | `0x4566a7` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x4566a7` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x4566a7` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x4566a7` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x4566a7` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x4566a7` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x4566a7` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x4566a7` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x4566a7` | **INDIRECT** | `(ram, 0x8cd754, 2)` | `(ram, 0x8cd754, 2), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x4566a7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x4566a7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x4566a7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x4566a7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x4566a7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x4566a7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 402 | `0x4566ac` | **COPY** | `(unique, 0x10000223, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 403 | `0x4566af` | **MULTIEQUAL** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (ram, 0x8cd5bc, 2), (ram, 0x8cd5bc, 2...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x4566af` | **MULTIEQUAL** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (ram, 0x8cd5c0, 2), (ram, 0x8cd5c0, 2...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x4566af` | **MULTIEQUAL** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (ram, 0x8cd5c4, 2), (ram, 0x8cd5c4, 2...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x4566af` | **MULTIEQUAL** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (ram, 0x8cd5c8, 2), (ram, 0x8cd5c8, 2...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x4566af` | **MULTIEQUAL** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (ram, 0x8cd5cc, 2), (ram, 0x8cd5cc, 2...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x4566af` | **MULTIEQUAL** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (ram, 0x8cd5d0, 2), (ram, 0x8cd5d0, 2...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x4566af` | **MULTIEQUAL** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (ram, 0x8cd5d4, 2), (ram, 0x8cd5d4, 2...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x4566af` | **MULTIEQUAL** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (ram, 0x8cd750, 2), (ram, 0x8cd750, 2...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x4566af` | **MULTIEQUAL** | `(ram, 0x8cd754, 2)` | `(ram, 0x8cd754, 2), (ram, 0x8cd754, 2), (ram, 0x8cd754, 2...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x4566af` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x4566af` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x4566af` | **MULTIEQUAL** | `(unique, 0x1000022b, 4)` | `(unique, 0x1000021b, 4), (unique, 0x1000021f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x4566af` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x4566af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x4566af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x4566af` | **COPY** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000022b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 419 | `0x4566bd` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0xb, 4), (const, 0x0, 4), (co...` | Direct function call |
| 420 | `0x4566bd` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x4566bd` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x4566bd` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x4566bd` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x4566bd` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x4566bd` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x4566bd` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x4566bd` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x4566bd` | **INDIRECT** | `(ram, 0x8cd754, 2)` | `(ram, 0x8cd754, 2), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x4566bd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x4566bd` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x4566bd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x4566bd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x4566bd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x4566bd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 435 | `0x4566c3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 436 | `0x4566ca` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 437 | `0x4566d4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 438 | `0x4566d4` | **COPY** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2)` | Direct copy/assignment of a value |
| 439 | `0x4566d4` | **COPY** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2)` | Direct copy/assignment of a value |
| 440 | `0x4566d4` | **COPY** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2)` | Direct copy/assignment of a value |
| 441 | `0x4566d4` | **COPY** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2)` | Direct copy/assignment of a value |
| 442 | `0x4566d4` | **COPY** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2)` | Direct copy/assignment of a value |
| 443 | `0x4566d4` | **COPY** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2)` | Direct copy/assignment of a value |
| 444 | `0x4566d4` | **COPY** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2)` | Direct copy/assignment of a value |
| 445 | `0x4566d4` | **COPY** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2)` | Direct copy/assignment of a value |
| 446 | `0x4566d4` | **COPY** | `(ram, 0x8cd754, 2)` | `(ram, 0x8cd754, 2)` | Direct copy/assignment of a value |
| 447 | `0x4566d4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 448 | `0x4566d4` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 449 | `0x4566d4` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 450 | `0x4566d5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (ram, 0x8cd5d4, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 451 | `0x4566dc` | **CBRANCH** | `` | `(ram, 0x4566af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 452 | `0x4566dc` | **COPY** | `(unique, 0x10000227, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 453 | `0x4566de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (const, 0x172, 2)` | Integer equality comparison (==) |
| | | | | | |
| 454 | `0x4566e3` | **CBRANCH** | `` | `(ram, 0x456783, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 455 | `0x4566eb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x70, 4)` | Direct function call |
| 456 | `0x4566eb` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x4566eb` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x4566eb` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x4566eb` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x4566eb` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x4566eb` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x4566eb` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x4566eb` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x4566eb` | **INDIRECT** | `(ram, 0x8cd754, 2)` | `(ram, 0x8cd754, 2), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x4566eb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x4566eb` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x4566eb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000207, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x4566eb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x4566eb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x4566eb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x4566eb` | **COPY** | `(unique, 0x10000207, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 472 | `0x4566f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 473 | `0x4566f9` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 474 | `0x456701` | **CBRANCH** | `` | `(ram, 0x456717, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 475 | `0x456710` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x67b4e0, 8), (const, 0x0, 4), (const, 0x41200000, ...` | Direct function call |
| 476 | `0x456710` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x456710` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x456710` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x456710` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x456710` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x456710` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x456710` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x456710` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x456710` | **INDIRECT** | `(ram, 0x8cd754, 2)` | `(ram, 0x8cd754, 2), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x456710` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x456710` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x456710` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x456710` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x456710` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x456710` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 491 | `0x456715` | **BRANCH** | `` | `(ram, 0x456719, 1)` | Unconditional jump to target address |
| | | | | | |
| 492 | `0x456717` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 493 | `0x456719` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x456719` | **MULTIEQUAL** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (ram, 0x8cd5bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x456719` | **MULTIEQUAL** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (ram, 0x8cd5c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x456719` | **MULTIEQUAL** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (ram, 0x8cd5c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x456719` | **MULTIEQUAL** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (ram, 0x8cd5c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x456719` | **MULTIEQUAL** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (ram, 0x8cd5cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x456719` | **MULTIEQUAL** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (ram, 0x8cd5d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x456719` | **MULTIEQUAL** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (ram, 0x8cd5d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x456719` | **MULTIEQUAL** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (ram, 0x8cd750, 2)` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x456719` | **MULTIEQUAL** | `(ram, 0x8cd754, 2)` | `(ram, 0x8cd754, 2), (ram, 0x8cd754, 2)` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x456719` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x456719` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x456719` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x456719` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x456719` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 508 | `0x456722` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 509 | `0x45672a` | **CALL** | `` | `(ram, 0x4b0a00, 8), (const, 0x3, 4), (register, 0x0, 4), ...` | Direct function call |
| 510 | `0x45672a` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x45672a` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x45672a` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x45672a` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x45672a` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x45672a` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x45672a` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x45672a` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x45672a` | **INDIRECT** | `(ram, 0x8cd754, 2)` | `(ram, 0x8cd754, 2), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x45672a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x45672a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x45672a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x45672a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x45672a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x45672a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 525 | `0x456737` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 526 | `0x45673f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 527 | `0x456747` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 528 | `0x456747` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x456747` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x456747` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x456747` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x456747` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x456747` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x456747` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x456747` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x456747` | **INDIRECT** | `(ram, 0x8cd754, 2)` | `(ram, 0x8cd754, 2), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x456747` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x456747` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x456747` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x456747` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x456747` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x456747` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 543 | `0x45675a` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0xb, 4), (const, 0x0, 4), (co...` | Direct function call |
| 544 | `0x45675a` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x45675a` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x45675a` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x45675a` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x45675a` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x45675a` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x45675a` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x45675a` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x45675a` | **INDIRECT** | `(ram, 0x8cd754, 2)` | `(ram, 0x8cd754, 2), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x45675a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x45675a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x45675a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x45675a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x45675a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x45675a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 559 | `0x456763` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 560 | `0x45676b` | **CALL** | `` | `(ram, 0x4b0a50, 8)` | Direct function call |
| 561 | `0x45676b` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x45676b` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x45676b` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x45676b` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x45676b` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x45676b` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x45676b` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x45676b` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x45676b` | **INDIRECT** | `(ram, 0x8cd754, 2)` | `(ram, 0x8cd754, 2), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x45676b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x45676b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x45676b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x45676b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x45676b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x45676b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x45676b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 577 | `0x456771` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 578 | `0x456778` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 579 | `0x456782` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 580 | `0x456782` | **COPY** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2)` | Direct copy/assignment of a value |
| 581 | `0x456782` | **COPY** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2)` | Direct copy/assignment of a value |
| 582 | `0x456782` | **COPY** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2)` | Direct copy/assignment of a value |
| 583 | `0x456782` | **COPY** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2)` | Direct copy/assignment of a value |
| 584 | `0x456782` | **COPY** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2)` | Direct copy/assignment of a value |
| 585 | `0x456782` | **COPY** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2)` | Direct copy/assignment of a value |
| 586 | `0x456782` | **COPY** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2)` | Direct copy/assignment of a value |
| 587 | `0x456782` | **COPY** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2)` | Direct copy/assignment of a value |
| 588 | `0x456782` | **COPY** | `(ram, 0x8cd754, 2)` | `(ram, 0x8cd754, 2)` | Direct copy/assignment of a value |
| 589 | `0x456782` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 590 | `0x456782` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 591 | `0x456782` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 592 | `0x456783` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (ram, 0x8cd750, 2)` | Integer equality comparison (==) |
| | | | | | |
| 593 | `0x45678a` | **CBRANCH** | `` | `(ram, 0x4567a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 594 | `0x45678a` | **COPY** | `(unique, 0x10000237, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 595 | `0x45678c` | **CALL** | `` | `(ram, 0x4552d0, 8)` | Direct function call |
| 596 | `0x45678c` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x45678c` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x45678c` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x45678c` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x45678c` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x45678c` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x45678c` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x45678c` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x45678c` | **INDIRECT** | `(ram, 0x8cd754, 2)` | `(ram, 0x8cd754, 2), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x45678c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x45678c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x45678c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000203, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x45678c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000237, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x45678c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x45678c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x45678c` | **COPY** | `(unique, 0x10000203, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 612 | `0x456792` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 613 | `0x456799` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 614 | `0x4567a3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 615 | `0x4567a3` | **COPY** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2)` | Direct copy/assignment of a value |
| 616 | `0x4567a3` | **COPY** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2)` | Direct copy/assignment of a value |
| 617 | `0x4567a3` | **COPY** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2)` | Direct copy/assignment of a value |
| 618 | `0x4567a3` | **COPY** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2)` | Direct copy/assignment of a value |
| 619 | `0x4567a3` | **COPY** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2)` | Direct copy/assignment of a value |
| 620 | `0x4567a3` | **COPY** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2)` | Direct copy/assignment of a value |
| 621 | `0x4567a3` | **COPY** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2)` | Direct copy/assignment of a value |
| 622 | `0x4567a3` | **COPY** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2)` | Direct copy/assignment of a value |
| 623 | `0x4567a3` | **COPY** | `(ram, 0x8cd754, 2)` | `(ram, 0x8cd754, 2)` | Direct copy/assignment of a value |
| 624 | `0x4567a3` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 625 | `0x4567a3` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 626 | `0x4567a3` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 627 | `0x4567a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (ram, 0x8cd754, 2)` | Integer equality comparison (==) |
| | | | | | |
| 628 | `0x4567ab` | **CBRANCH** | `` | `(ram, 0x4567c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 629 | `0x4567ad` | **CALL** | `` | `(ram, 0x455390, 8)` | Direct function call |
| 630 | `0x4567ad` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x4567ad` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x4567ad` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x4567ad` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x4567ad` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x4567ad` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x4567ad` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x4567ad` | **INDIRECT** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x4567ad` | **INDIRECT** | `(ram, 0x8cd754, 2)` | `(ram, 0x8cd754, 2), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x4567ad` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x4567ad` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x4567ad` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(register, 0x10, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x4567ad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000237, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x4567ad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x4567ad` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 645 | `0x4567b3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 646 | `0x4567ba` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 647 | `0x4567c4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 648 | `0x4567c4` | **COPY** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2)` | Direct copy/assignment of a value |
| 649 | `0x4567c4` | **COPY** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2)` | Direct copy/assignment of a value |
| 650 | `0x4567c4` | **COPY** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2)` | Direct copy/assignment of a value |
| 651 | `0x4567c4` | **COPY** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2)` | Direct copy/assignment of a value |
| 652 | `0x4567c4` | **COPY** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2)` | Direct copy/assignment of a value |
| 653 | `0x4567c4` | **COPY** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2)` | Direct copy/assignment of a value |
| 654 | `0x4567c4` | **COPY** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2)` | Direct copy/assignment of a value |
| 655 | `0x4567c4` | **COPY** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2)` | Direct copy/assignment of a value |
| 656 | `0x4567c4` | **COPY** | `(ram, 0x8cd754, 2)` | `(ram, 0x8cd754, 2)` | Direct copy/assignment of a value |
| 657 | `0x4567c4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 658 | `0x4567c4` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 659 | `0x4567c4` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 660 | `0x4567ca` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 661 | `0x4567cd` | **COPY** | `(ram, 0xffdff000, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 662 | `0x4567d7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 663 | `0x4567d7` | **COPY** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2)` | Direct copy/assignment of a value |
| 664 | `0x4567d7` | **COPY** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2)` | Direct copy/assignment of a value |
| 665 | `0x4567d7` | **COPY** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2)` | Direct copy/assignment of a value |
| 666 | `0x4567d7` | **COPY** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2)` | Direct copy/assignment of a value |
| 667 | `0x4567d7` | **COPY** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2)` | Direct copy/assignment of a value |
| 668 | `0x4567d7` | **COPY** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2)` | Direct copy/assignment of a value |
| 669 | `0x4567d7` | **COPY** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2)` | Direct copy/assignment of a value |
| 670 | `0x4567d7` | **COPY** | `(ram, 0x8cd750, 2)` | `(ram, 0x8cd750, 2)` | Direct copy/assignment of a value |
| 671 | `0x4567d7` | **COPY** | `(ram, 0x8cd754, 2)` | `(ram, 0x8cd754, 2)` | Direct copy/assignment of a value |
| 672 | `0x4567d7` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 673 | `0x4567d7` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 674 | `0x4567d7` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INT2FLOAT** | P-code operation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |