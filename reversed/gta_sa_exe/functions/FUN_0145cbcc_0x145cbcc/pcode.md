# P-code Listing: `FUN_0145cbcc`

> **Function:** `FUN_0145cbcc` | **Entry:** `0x145cbcc` | **Total ops:** 296

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0145c9dc` | `0x145c9dc` | — | [method.md](../FUN_0145c9dc_0x145c9dc/method.md) | No |
| `FUN_0145ca1c` | `0x145ca1c` | — | [method.md](../FUN_0145ca1c_0x145ca1c/method.md) | No |
| `FUN_0145cbac` | `0x145cbac` | — | [method.md](../FUN_0145cbac_0x145cbac/method.md) | No |
| `FUN_0145cffc` | `0x145cffc` | — | [method.md](../FUN_0145cffc_0x145cffc/method.md) | No |
| `FUN_0145d05c` | `0x145d05c` | — | [method.md](../FUN_0145d05c_0x145d05c/method.md) | No |
| `DoMessageBox` | `0x145d1bc` | — | [method.md](../DoMessageBox_0x145d1bc/method.md) | No |
| `FUN_0145cb5c` | `0x145cb5c` | — | [method.md](../FUN_0145cb5c_0x145cb5c/method.md) | No |
| `FUN_0145b41c` | `0x145b41c` | — | [method.md](../FUN_0145b41c_0x145b41c/method.md) | No |
| `deallocate` | `0x145b44c` | — | [method.md](../deallocate_0x145b44c/method.md) | No |
| `FUN_0145d1ec` | `0x145d1ec` | — | [method.md](../FUN_0145d1ec_0x145d1ec/method.md) | No |
| `FUN_0145d21c` | `0x145d21c` | — | [method.md](../FUN_0145d21c_0x145d21c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| uint | uint | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145cbcf` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x145cbd1` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x41c860, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x145cbdc` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x145cbdc` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x145cbed` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffbc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x145cbfa` | **COPY** | `(register, 0x4, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x145cbff` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbec, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x145cbff` | **COPY** | `(unique, 0x100001c0, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 8 | `0x145cbff` | **COPY** | `(unique, 0x100001c8, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x145cc05` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x145cc05` | **CBRANCH** | `` | `(ram, 0x145cc07, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 11 | `0x145cc05` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 12 | `0x145cc05` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 13 | `0x145cc05` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 14 | `0x145cc05` | **BRANCH** | `` | `(ram, 0x145cc05, 1)` | Unconditional jump to target address |
| 15 | `0x145cc05` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x145cc05` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001c0, 4), (unique, 0x100001c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x145cc05` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001c8, 4), (unique, 0x100001cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x145cc05` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x145cc05` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x10, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x145cc05` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x145cc05` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x145cc05` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x145cc05` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x145cc05` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x145cc05` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x145cc05` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x145cc05` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x145cc05` | **COPY** | `(unique, 0x100001c4, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 29 | `0x145cc05` | **COPY** | `(unique, 0x100001cc, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x145cc0d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c9dc, 8)` | Direct function call |
| 31 | `0x145cc0d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001d0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x145cc0d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x145cc0d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x145cc0d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x145cc0d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x145cc0d` | **COPY** | `(unique, 0x100001d0, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x145cc18` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x145cc1c` | **CBRANCH** | `` | `(ram, 0x145cc23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x145cc29` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145ca1c, 8)` | Direct function call |
| 40 | `0x145cc29` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x145cc29` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x145cc29` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x145cc29` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x145cc29` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x145cc36` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145cbac, 8)` | Direct function call |
| 46 | `0x145cc36` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x145cc36` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x145cc36` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x145cc36` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x145cc36` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x145cc3b` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 52 | `0x145cc3d` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x100001d4, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| 53 | `0x145cc3d` | **CAST** | `(unique, 0x100001d4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x145cc40` | **CBRANCH** | `` | `(ram, 0x145cc52, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x145cc48` | **CALL** | `` | `(ram, 0x145cffc, 8)` | Direct function call |
| 56 | `0x145cc48` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x145cc48` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x145cc48` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x145cc48` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x145cc48` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x145cc4d` | **BRANCH** | `` | `(ram, 0x145cfe5, 1)` | Unconditional jump to target address |
| | | | | | |
| 62 | `0x145cc58` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145ca1c, 8)` | Direct function call |
| 63 | `0x145cc58` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x145cc58` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x145cc58` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x145cc58` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x145cc58` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x145cc5d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 69 | `0x145cc60` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 70 | `0x145cc66` | **CBRANCH** | `` | `(ram, 0x145ce77, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x145cc72` | **INT_RIGHT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 72 | `0x145cc7a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145cbac, 8)` | Direct function call |
| 73 | `0x145cc7a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x145cc7a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x145cc7a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x145cc7a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x145cc7a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x145cc7f` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 79 | `0x145cc81` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 80 | `0x145cc87` | **CBRANCH** | `` | `(ram, 0x145cc95, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x145cc89` | **COPY** | `(stack, 0xfffffffffffffbd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x145cc93` | **BRANCH** | `` | `(ram, 0x145cca9, 1)` | Unconditional jump to target address |
| | | | | | |
| 83 | `0x145cc9b` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 84 | `0x145cc9d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 85 | `0x145cca9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x145ccaf` | **COPY** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x145ccbb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145ca1c, 8)` | Direct function call |
| 88 | `0x145ccbb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x145ccbb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x145ccbb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x145ccbb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x145ccbb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x145ccc0` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 94 | `0x145ccc3` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffbd4, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 95 | `0x145ccc9` | **CBRANCH** | `` | `(ram, 0x145ccdf, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x145ccd1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145ca1c, 8)` | Direct function call |
| 97 | `0x145ccd1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x145ccd1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x145ccd1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x145ccd1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x145ccd1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x145ccd6` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 103 | `0x145ccdf` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x145ccdf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x145ccdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x145ccdf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x145ccdf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x145ccdf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 109 | `0x145ccec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145d05c, 8), (stack, 0xfffffffffffffbe8, 4)` | Direct function call |
| 110 | `0x145ccec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x145ccec` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x145ccec` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x145ccec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x145ccec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x145cd03` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x145cd1b` | **INT_ADD** | `(unique, 0x10000204, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 117 | `0x145cd1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x145cd1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000204, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x145cd25` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145d1bc, 8), (unique, 0x17200, 4), (stack, 0x4, 4...` | Direct function call |
| 120 | `0x145cd25` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x145cd25` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x145cd25` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x145cd25` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x145cd25` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x145cd3c` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 126 | `0x145cd54` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145cb5c, 8), (register, 0x0, 4), (stack, 0x8, 4),...` | Direct function call |
| 127 | `0x145cd54` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x145cd54` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x145cd54` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x145cd54` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x145cd54` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x145cd78` | **INT_ADD** | `(unique, 0x10000208, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 133 | `0x145cd78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x145cd78` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000208, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x145cd86` | **CALL** | `` | `(ram, 0x145d1bc, 8), (stack, 0x4, 4), (unique, 0x17200, 4...` | Direct function call |
| 136 | `0x145cd86` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x145cd86` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x145cd86` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x145cd86` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x145cd86` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x145cdc8` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x145cdd5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145ca1c, 8)` | Direct function call |
| 143 | `0x145cdd5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x145cdd5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x145cdd5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x145cdd5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x145cdd5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 148 | `0x145cdda` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 149 | `0x145cde6` | **INT_ADD** | `(unique, 0x1000020c, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 150 | `0x145cde6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x145cde6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 152 | `0x145cde6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x145cdea` | **CBRANCH** | `` | `(ram, 0x145ce36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x145cdf2` | **INT_ADD** | `(unique, 0x10000210, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 155 | `0x145cdf2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x145cdf2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000210, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x145cdfc` | **INT_ADD** | `(unique, 0x10000214, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 158 | `0x145cdfc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x145cdfc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000214, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x145ce06` | **CALL** | `` | `(ram, 0x145b41c, 8), (unique, 0x17200, 4), (unique, 0x172...` | Direct function call |
| 161 | `0x145ce06` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x145ce06` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x145ce06` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x145ce06` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x145ce06` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0x145ce17` | **INT_ADD** | `(unique, 0x10000218, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 167 | `0x145ce17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x145ce17` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000218, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x145ce1a` | **INT_ADD** | `(unique, 0x1000021c, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 170 | `0x145ce1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x145ce1a` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 172 | `0x145ce1a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x145ce1d` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 174 | `0x145ce27` | **INT_ADD** | `(unique, 0x10000220, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 175 | `0x145ce27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x145ce27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000220, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x145ce31` | **CALL** | `` | `(ram, 0x145b44c, 8), (unique, 0x17200, 4), (register, 0x4...` | Direct function call |
| 178 | `0x145ce31` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x145ce31` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x145ce31` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x145ce31` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x145ce31` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 183 | `0x145ce36` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 184 | `0x145ce3c` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x400, 4)` | Integer multiplication |
| | | | | | |
| 185 | `0x145ce3f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 186 | `0x145ce4b` | **INT_ADD** | `(unique, 0x10000224, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 187 | `0x145ce4b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 188 | `0x145ce4b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000224, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x145ce51` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x400, 4)` | Integer multiplication |
| | | | | | |
| 190 | `0x145ce54` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 191 | `0x145ce60` | **INT_ADD** | `(unique, 0x10000228, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 192 | `0x145ce60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 193 | `0x145ce60` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000228, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x145ce6f` | **INT_ADD** | `(unique, 0x1000022c, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 195 | `0x145ce6f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 196 | `0x145ce6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x145ce72` | **BRANCH** | `` | `(ram, 0x145cfe5, 1)` | Unconditional jump to target address |
| | | | | | |
| 198 | `0x145ce7d` | **INT_ADD** | `(unique, 0x100001d8, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 199 | `0x145ce7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x145ce7d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x145ce80` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 202 | `0x145ce83` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 203 | `0x145ce86` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x100001dc, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| 204 | `0x145ce86` | **CAST** | `(unique, 0x100001dc, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x145ce89` | **CBRANCH** | `` | `(ram, 0x145cf63, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x145ce92` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x400, 4)` | Integer multiplication |
| | | | | | |
| 207 | `0x145ce95` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Integer addition |
| | | | | | |
| 208 | `0x145ce9f` | **INT_ADD** | `(unique, 0x100001ec, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 209 | `0x145ce9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x145ce9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x145cead` | **CALL** | `` | `(ram, 0x145d1bc, 8), (stack, 0x4, 4), (unique, 0x17200, 4...` | Direct function call |
| 212 | `0x145cead` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x145cead` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x145cead` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x145cead` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x145cead` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x145ceb2` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x145ceb9` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 219 | `0x145cec6` | **INT_ADD** | `(unique, 0x100001f0, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 220 | `0x145cec6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x145cec6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x145cec9` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 223 | `0x145cecc` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 224 | `0x145ced2` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 225 | `0x145cedb` | **INT_ADD** | `(unique, 0x100001f4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 226 | `0x145cedb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 227 | `0x145cedb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x145cee5` | **CALL** | `` | `(ram, 0x145cb5c, 8), (unique, 0x17200, 4), (register, 0x4...` | Direct function call |
| 229 | `0x145cee5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x145cee5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x145cee5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x145cee5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x145cee5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 234 | `0x145cf1a` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x145cf24` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x400, 4)` | Integer multiplication |
| | | | | | |
| 236 | `0x145cf2d` | **INT_ADD** | `(unique, 0x100001f8, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 237 | `0x145cf2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 238 | `0x145cf2d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 239 | `0x145cf2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x145cf36` | **INT_ADD** | `(unique, 0x100001fc, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 241 | `0x145cf36` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 242 | `0x145cf36` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x145cf36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x145cf39` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 245 | `0x145cf4c` | **INT_ADD** | `(unique, 0x10000200, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 246 | `0x145cf4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 247 | `0x145cf4c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x145cf4f` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x10000151, 4)` | Integer addition |
| 249 | `0x145cf4f` | **INT_MULT** | `(unique, 0x10000151, 4)` | `(stack, 0x8, 4), (const, 0xfffffc00, 4)` | Integer multiplication |
| | | | | | |
| 250 | `0x145cf56` | **CALL** | `` | `(ram, 0x145d1ec, 8), (stack, 0x4, 4), (register, 0x4, 4),...` | Direct function call |
| 251 | `0x145cf56` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x145cf56` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x145cf56` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x145cf56` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x145cf56` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 256 | `0x145cf5e` | **BRANCH** | `` | `(ram, 0x145cfe5, 1)` | Unconditional jump to target address |
| | | | | | |
| 257 | `0x145cf69` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 258 | `0x145cf69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 259 | `0x145cf69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x145cf78` | **INT_ADD** | `(unique, 0x100001e4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 261 | `0x145cf78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 262 | `0x145cf78` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x145cf8f` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x10000169, 4)` | Integer addition |
| 264 | `0x145cf8f` | **INT_MULT** | `(unique, 0x10000169, 4)` | `(stack, 0x8, 4), (const, 0xfffffc00, 4)` | Integer multiplication |
| | | | | | |
| 265 | `0x145cf98` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145d1bc, 8), (register, 0x0, 4), (unique, 0x17200...` | Direct function call |
| 266 | `0x145cf98` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x145cf98` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x145cf98` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x145cf98` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x145cf98` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 271 | `0x145cfa3` | **INT_ADD** | `(unique, 0x100001e8, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 272 | `0x145cfa3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 273 | `0x145cfa3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x145cfa3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x145cfb9` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x10000179, 4)` | Integer addition |
| 276 | `0x145cfb9` | **INT_MULT** | `(unique, 0x10000179, 4)` | `(stack, 0x8, 4), (const, 0xfffffc00, 4)` | Integer multiplication |
| | | | | | |
| 277 | `0x145cfc0` | **CALL** | `` | `(ram, 0x145d21c, 8), (stack, 0x4, 4), (register, 0x4, 4),...` | Direct function call |
| 278 | `0x145cfc0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x145cfc0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x145cfc0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x145cfc0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x145cfc0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 283 | `0x145cfc8` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 284 | `0x145cfd2` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x400, 4)` | Integer multiplication |
| | | | | | |
| 285 | `0x145cfd5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x4, 4)` | Integer addition |
| | | | | | |
| 286 | `0x145cfdd` | **CALL** | `` | `(ram, 0x145d1ec, 8), (stack, 0x4, 4), (register, 0x4, 4),...` | Direct function call |
| 287 | `0x145cfdd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x145cfdd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x145cfdd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x145cfdd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x145cfdd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 292 | `0x145cfe5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 293 | `0x145cfe8` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 294 | `0x145cff5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 295 | `0x145cff5` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |