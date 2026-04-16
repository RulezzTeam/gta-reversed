# P-code Listing: `FUN_007ecef0`

> **Function:** `FUN_007ecef0` | **Entry:** `0x7ecef0` | **Total ops:** 349

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ecefe` | **INT_ADD** | `(unique, 0x100001b8, 4)` | `(ram, 0xc9792c, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 1 | `0x7ecefe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2 | `0x7ecefe` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7ecf0b` | **INT_ADD** | `(unique, 0x100001bc, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Integer addition |
| 4 | `0x7ecf0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x7ecf0b` | **CALLIND** | `(unique, 0x100001c0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x304...` | Indirect (virtual/computed) function call |
| 6 | `0x7ecf0b` | **INDIRECT** | `(ram, 0xc9792c, 4)` | `(ram, 0xc9792c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x7ecf0b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7ecf0b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7ecf0b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7ecf0b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7ecf0b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7ecf0b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7ecf0b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7ecf0b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7ecf0b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7ecf0b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| 17 | `0x7ecf0b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x7ecf18` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x7ecf1a` | **CBRANCH** | `` | `(ram, 0x7ed008, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x7ecf28` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0x4, 4)` | Store value to memory address |
| 21 | `0x7ecf28` | **INDIRECT** | `(ram, 0xc9792c, 4)` | `(ram, 0xc9792c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7ecf28` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x7ecf33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 24 | `0x7ecf33` | **INDIRECT** | `(ram, 0xc9792c, 4)` | `(ram, 0xc9792c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7ecf33` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7ecf33` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x7ecf36` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 28 | `0x7ecf36` | **INDIRECT** | `(ram, 0xc9792c, 4)` | `(ram, 0xc9792c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7ecf36` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7ecf36` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x7ecf3f` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| 32 | `0x7ecf3f` | **COPY** | `(unique, 0x100001b4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x7ecf50` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(ram, 0xc97b24, 4), (const, 0xec, 4)` | Integer addition |
| 34 | `0x7ecf50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x7ecf50` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Indirect (virtual/computed) function call |
| 36 | `0x7ecf50` | **INDIRECT** | `(ram, 0xc9792c, 4)` | `(ram, 0xc9792c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7ecf50` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7ecf50` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7ecf50` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7ecf50` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7ecf50` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7ecf50` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7ecf50` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7ecf50` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7ecf50` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7ecf50` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x7ecf59` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x7ecf5c` | **CBRANCH** | `` | `(ram, 0x7ed008, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x7ecf62` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 50 | `0x7ecf62` | **INDIRECT** | `(ram, 0xc9792c, 4)` | `(ram, 0xc9792c, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7ecf62` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7ecf62` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x7ecf67` | **BRANCH** | `` | `(ram, 0x7ed000, 1)` | Unconditional jump to target address |
| | | | | | |
| 54 | `0x7ecf70` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x7ecf72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x7ecf73` | **CBRANCH** | `` | `(ram, 0x7ecfe0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x7ecf75` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x7ecf76` | **CBRANCH** | `` | `(ram, 0x7ecfcd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x7ecf78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x7ecf79` | **CBRANCH** | `` | `(ram, 0x7ecfb9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x7ecf7d` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x7ecf81` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0xd, 4)` | Direct function call |
| 63 | `0x7ecf81` | **INDIRECT** | `(ram, 0xc9792c, 4)` | `(ram, 0xc9792c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7ecf81` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7ecf81` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7ecf81` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7ecf81` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7ecf81` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7ecf81` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x7ecf86` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 71 | `0x7ecf8f` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 72 | `0x7ecf8f` | **INDIRECT** | `(ram, 0xc9792c, 4)` | `(ram, 0xc9792c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7ecf8f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7ecf8f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7ecf8f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7ecf8f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7ecf8f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7ecf8f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7ecf8f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x7ecf97` | **MULTIEQUAL** | `(ram, 0xc9792c, 4)` | `(ram, 0xc9792c, 4), (ram, 0xc9792c, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x7ecf97` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x7ecf97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x7ecf97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x7ecf97` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x7ecf97` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x7ecf97` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x7ecf97` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x7ecf9d` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x7ecfa1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000002, 4), (stack, 0xc, 4)` | Direct function call |
| 90 | `0x7ecfa1` | **INDIRECT** | `(ram, 0xc9792c, 4)` | `(ram, 0xc9792c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x7ecfa1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x7ecfa1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x7ecfa1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x7ecfa1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x7ecfa1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7ecfa1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7ecfa1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7ecfa1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x7ecfa6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0x7ecfaf` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 101 | `0x7ecfaf` | **INDIRECT** | `(ram, 0xc9792c, 4)` | `(ram, 0xc9792c, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7ecfaf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7ecfaf` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7ecfaf` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7ecfaf` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7ecfaf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x7ecfaf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7ecfaf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x7ecfaf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7ecfaf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x7ecfb7` | **BRANCH** | `` | `(ram, 0x7ecffe, 1)` | Unconditional jump to target address |
| 112 | `0x7ecfb7` | **COPY** | `(unique, 0x10000198, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x7ecfc5` | **INT_ADD** | `(unique, 0x100001cc, 4)` | `(ram, 0xc97b24, 4), (const, 0xc8, 4)` | Integer addition |
| 114 | `0x7ecfc5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 115 | `0x7ecfc5` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xc, 4), (unique, 0x1000012...` | Indirect (virtual/computed) function call |
| 116 | `0x7ecfc5` | **INDIRECT** | `(ram, 0xc9792c, 4)` | `(ram, 0xc9792c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x7ecfc5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x7ecfc5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x7ecfc5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x7ecfc5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7ecfc5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7ecfc5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x7ecfc5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x7ecfc5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x7ecfc5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x7ecfc5` | **PTRSUB** | `(unique, 0x10000124, 4)` | `(const, 0x0, 4), (const, 0x8e2228, 4)` | Pointer subtraction or struct field offset access |
| 127 | `0x7ecfc5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x7ecfcb` | **BRANCH** | `` | `(ram, 0x7ecff2, 1)` | Unconditional jump to target address |
| | | | | | |
| 129 | `0x7ecfd8` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(ram, 0xc97b24, 4), (const, 0xc8, 4)` | Integer addition |
| 130 | `0x7ecfd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 131 | `0x7ecfd8` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xc, 4), (unique, 0x1000012...` | Indirect (virtual/computed) function call |
| 132 | `0x7ecfd8` | **INDIRECT** | `(ram, 0xc9792c, 4)` | `(ram, 0xc9792c, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x7ecfd8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7ecfd8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x7ecfd8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x7ecfd8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x7ecfd8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7ecfd8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7ecfd8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7ecfd8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x7ecfd8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x7ecfd8` | **PTRSUB** | `(unique, 0x10000120, 4)` | `(const, 0x0, 4), (const, 0x8e2224, 4)` | Pointer subtraction or struct field offset access |
| 143 | `0x7ecfd8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x7ecfde` | **BRANCH** | `` | `(ram, 0x7ecff2, 1)` | Unconditional jump to target address |
| | | | | | |
| 145 | `0x7ecfec` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(ram, 0xc97b24, 4), (const, 0xc8, 4)` | Integer addition |
| 146 | `0x7ecfec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 147 | `0x7ecfec` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xc, 4), (unique, 0x1000011...` | Indirect (virtual/computed) function call |
| 148 | `0x7ecfec` | **INDIRECT** | `(ram, 0xc9792c, 4)` | `(ram, 0xc9792c, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x7ecfec` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7ecfec` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7ecfec` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7ecfec` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7ecfec` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7ecfec` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x7ecfec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x7ecfec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x7ecfec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x7ecfec` | **PTRSUB** | `(unique, 0x1000011c, 4)` | `(const, 0x0, 4), (const, 0x8e2220, 4)` | Pointer subtraction or struct field offset access |
| 159 | `0x7ecfec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x7ecff2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x7ecff2` | **MULTIEQUAL** | `(ram, 0xc9792c, 4)` | `(ram, 0xc9792c, 4), (ram, 0xc9792c, 4), (ram, 0xc9792c, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x7ecff2` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x7ecff2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x7ecff2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x7ecff2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x7ecff2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x7ecff2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x7ecff2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x7ecff2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x7ecff2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 171 | `0x7ecff5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 172 | `0x7ecff7` | **CBRANCH** | `` | `(ram, 0x7ecf97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x7ecff9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 174 | `0x7ecff9` | **INDIRECT** | `(ram, 0xc9792c, 4)` | `(ram, 0xc9792c, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x7ecff9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x7ecff9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 177 | `0x7ed000` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 178 | `0x7ed000` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000184, 4), (unique, 0x100001b4, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x7ed000` | **MULTIEQUAL** | `(ram, 0xc9792c, 4)` | `(ram, 0xc9792c, 4), (ram, 0xc9792c, 4), (ram, 0xc9792c, 4...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x7ed000` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x7ed000` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x7ed000` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x7ed000` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x7ed000` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x7ed000` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x7ed000` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x7ed000` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x7ed000` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 189 | `0x7ed002` | **CBRANCH** | `` | `(ram, 0x7ed0c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x7ed008` | **MULTIEQUAL** | `(ram, 0xc9792c, 4)` | `(ram, 0xc9792c, 4), (ram, 0xc9792c, 4), (ram, 0xc9792c, 4...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x7ed008` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x7ed008` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x7ed008` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x7ed008` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x7ed008` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x7ed008` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x7ed008` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x7ed008` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x7ed008` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 200 | `0x7ed014` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(ram, 0xc9792c, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 201 | `0x7ed014` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 202 | `0x7ed014` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x7ed018` | **INT_ADD** | `(unique, 0x100001d8, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 204 | `0x7ed018` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 205 | `0x7ed018` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | Indirect (virtual/computed) function call |
| 206 | `0x7ed018` | **INDIRECT** | `(ram, 0xc9792c, 4)` | `(ram, 0xc9792c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x7ed018` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x7ed018` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x7ed018` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x7ed018` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x7ed018` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x7ed018` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x7ed018` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x7ed018` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x7ed018` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x7ed018` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x7ed021` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x7ed02a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 219 | `0x7ed02a` | **COPY** | `(ram, 0xc9792c, 4)` | `(ram, 0xc9792c, 4)` | Direct copy/assignment of a value |
| 220 | `0x7ed02a` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x7ed02b` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 222 | `0x7ed02d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 223 | `0x7ed02e` | **CBRANCH** | `` | `(ram, 0x7ed07a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x7ed030` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 225 | `0x7ed031` | **CBRANCH** | `` | `(ram, 0x7ed06d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x7ed033` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 227 | `0x7ed034` | **CBRANCH** | `` | `(ram, 0x7ed054, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x7ed038` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x7ed03c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0xd, 4)` | Direct function call |
| 230 | `0x7ed03c` | **INDIRECT** | `(ram, 0xc9792c, 4)` | `(ram, 0xc9792c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x7ed03c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x7ed03c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x7ed03c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x7ed03c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x7ed03c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x7ed03c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x7ed03c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x7ed03c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 239 | `0x7ed045` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 240 | `0x7ed04a` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 241 | `0x7ed04a` | **INDIRECT** | `(ram, 0xc9792c, 4)` | `(ram, 0xc9792c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x7ed04a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x7ed04a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x7ed04a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x7ed04a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x7ed04a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x7ed04a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x7ed04a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x7ed04a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x7ed04a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 251 | `0x7ed052` | **BRANCH** | `` | `(ram, 0x7ed000, 1)` | Unconditional jump to target address |
| 252 | `0x7ed052` | **COPY** | `(unique, 0x10000184, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 253 | `0x7ed05a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 254 | `0x7ed05a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 255 | `0x7ed05d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 256 | `0x7ed05d` | **INDIRECT** | `(ram, 0xc9792c, 4)` | `(ram, 0xc9792c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x7ed05d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x7ed05d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 259 | `0x7ed060` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 260 | `0x7ed060` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 261 | `0x7ed063` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 262 | `0x7ed063` | **INDIRECT** | `(ram, 0xc9792c, 4)` | `(ram, 0xc9792c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x7ed063` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x7ed063` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 265 | `0x7ed066` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 266 | `0x7ed068` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 267 | `0x7ed068` | **INDIRECT** | `(ram, 0xc9792c, 4)` | `(ram, 0xc9792c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x7ed068` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x7ed068` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 270 | `0x7ed06b` | **BRANCH** | `` | `(ram, 0x7ed000, 1)` | Unconditional jump to target address |
| | | | | | |
| 271 | `0x7ed06d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 272 | `0x7ed06d` | **INDIRECT** | `(ram, 0xc9792c, 4)` | `(ram, 0xc9792c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x7ed06d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x7ed06d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 275 | `0x7ed070` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 276 | `0x7ed070` | **INDIRECT** | `(ram, 0xc9792c, 4)` | `(ram, 0xc9792c, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x7ed070` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x7ed070` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 279 | `0x7ed073` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 280 | `0x7ed073` | **INDIRECT** | `(ram, 0xc9792c, 4)` | `(ram, 0xc9792c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x7ed073` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x7ed073` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 283 | `0x7ed078` | **BRANCH** | `` | `(ram, 0x7ed000, 1)` | Unconditional jump to target address |
| | | | | | |
| 284 | `0x7ed07e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 285 | `0x7ed07e` | **INDIRECT** | `(ram, 0xc9792c, 4)` | `(ram, 0xc9792c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x7ed07e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x7ed07e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 288 | `0x7ed083` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 289 | `0x7ed083` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 290 | `0x7ed086` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 291 | `0x7ed086` | **INDIRECT** | `(ram, 0xc9792c, 4)` | `(ram, 0xc9792c, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x7ed086` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x7ed086` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 294 | `0x7ed089` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 295 | `0x7ed08b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 296 | `0x7ed08b` | **INDIRECT** | `(ram, 0xc9792c, 4)` | `(ram, 0xc9792c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x7ed08b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x7ed08b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 299 | `0x7ed08e` | **BRANCH** | `` | `(ram, 0x7ed000, 1)` | Unconditional jump to target address |
| | | | | | |
| 300 | `0x7ed097` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 301 | `0x7ed09a` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 302 | `0x7ed09a` | **COPY** | `(unique, 0x100001a4, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 303 | `0x7ed09a` | **COPY** | `(unique, 0x100001ac, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 304 | `0x7ed09f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 305 | `0x7ed09f` | **CBRANCH** | `` | `(ram, 0x7ed0a1, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 306 | `0x7ed09f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 307 | `0x7ed09f` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 308 | `0x7ed09f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 309 | `0x7ed09f` | **BRANCH** | `` | `(ram, 0x7ed09f, 1)` | Unconditional jump to target address |
| 310 | `0x7ed09f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x7ed09f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001a4, 4), (unique, 0x100001a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x7ed09f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001ac, 4), (unique, 0x100001b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x7ed09f` | **INDIRECT** | `(ram, 0xc9792c, 4)` | `(ram, 0xc9792c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x7ed09f` | **MULTIEQUAL** | `(ram, 0xc9792c, 4)` | `(ram, 0xc9792c, 4), (ram, 0xc9792c, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x7ed09f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x7ed09f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x7ed09f` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 318 | `0x7ed09f` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 319 | `0x7ed09f` | **COPY** | `(unique, 0x100001a8, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 320 | `0x7ed09f` | **COPY** | `(unique, 0x100001b0, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 321 | `0x7ed0a8` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 322 | `0x7ed0ac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0xe, 4)` | Direct function call |
| 323 | `0x7ed0ac` | **INDIRECT** | `(ram, 0xc9792c, 4)` | `(ram, 0xc9792c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x7ed0ac` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x7ed0ac` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x7ed0ac` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x7ed0ac` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x7ed0ac` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x7ed0ac` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x7ed0ac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x7ed0ac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 332 | `0x7ed0b5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 333 | `0x7ed0ba` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 334 | `0x7ed0ba` | **INDIRECT** | `(ram, 0xc9792c, 4)` | `(ram, 0xc9792c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x7ed0ba` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x7ed0ba` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x7ed0ba` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x7ed0ba` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x7ed0ba` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x7ed0ba` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x7ed0ba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x7ed0ba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x7ed0ba` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 344 | `0x7ed0c2` | **BRANCH** | `` | `(ram, 0x7ed008, 1)` | Unconditional jump to target address |
| | | | | | |
| 345 | `0x7ed0c9` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 346 | `0x7ed0d0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 347 | `0x7ed0d0` | **COPY** | `(ram, 0xc9792c, 4)` | `(ram, 0xc9792c, 4)` | Direct copy/assignment of a value |
| 348 | `0x7ed0d0` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |