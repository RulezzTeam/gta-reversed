# P-code Listing: `FUN_006c3030`

> **Function:** `FUN_006c3030` | **Entry:** `0x6c3030` | **Total ops:** 569

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006eb690` | `0x6eb690` | — | [method.md](../FUN_006eb690_0x6eb690/method.md) | No |
| `FUN_0059bbc0` | `0x59bbc0` | — | [method.md](../FUN_0059bbc0_0x59bbc0/method.md) | No |
| `FUN_006c2b90` | `0x6c2b90` | — | [method.md](../FUN_006c2b90_0x6c2b90/method.md) | No |
| `FUN_006c28c0` | `0x6c28c0` | — | [method.md](../FUN_006c28c0_0x6c28c0/method.md) | No |
| `FUN_006c2970` | `0x6c2970` | — | [method.md](../FUN_006c2970_0x6c2970/method.md) | No |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |
| `FUN_00542ce0` | `0x542ce0` | — | [method.md](../FUN_00542ce0_0x542ce0/method.md) | No |
| `FUN_00542a50` | `0x542a50` | — | [method.md](../FUN_00542a50_0x542a50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| int | int | — |
| undefined3 | undefined3 | — |
| float10 | float10 | — |
| char | char | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c3041` | **INT_ADD** | `(unique, 0x10000305, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x6c3041` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6c3041` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000305, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6c3044` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x6c3048` | **CBRANCH** | `` | `(ram, 0x6c304f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x6c304a` | **INT_ADD** | `(unique, 0x1000030d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 6 | `0x6c304a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000030d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x6c304d` | **BRANCH** | `` | `(ram, 0x6c3052, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x6c304f` | **INT_ADD** | `(unique, 0x10000309, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 9 | `0x6c304f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000309, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x6c3052` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 11 | `0x6c3052` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x6c3054` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x6c3054` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x6c3057` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x6c3057` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x6c305a` | **INT_ADD** | `(unique, 0x10000311, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 17 | `0x6c305a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x6c305a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000311, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x6c305f` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1b, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 20 | `0x6c3062` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff01, 4)` | Bitwise AND |
| | | | | | |
| 21 | `0x6c3068` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| | | | | | |
| 22 | `0x6c306f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6eb690, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 23 | `0x6c306f` | **INDIRECT** | `(ram, 0x8d32c8, 4)` | `(ram, 0x8d32c8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6c306f` | **INDIRECT** | `(ram, 0x8d3384, 4)` | `(ram, 0x8d3384, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6c306f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6c306f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6c306f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6c306f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6c306f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6c306f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6c306f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6c306f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6c306f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6c306f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6c306f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6c306f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6c306f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6c306f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x6c3077` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 40 | `0x6c3077` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 41 | `0x6c3079` | **CBRANCH** | `` | `(ram, 0x6c341e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x6c307f` | **INT_ADD** | `(unique, 0x10000315, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 43 | `0x6c307f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x6c307f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000315, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x6c3086` | **CALL** | `` | `(ram, 0x59bbc0, 8), (unique, 0x17200, 4)` | Direct function call |
| 46 | `0x6c3086` | **INDIRECT** | `(ram, 0x8d32c8, 4)` | `(ram, 0x8d32c8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6c3086` | **INDIRECT** | `(ram, 0x8d3384, 4)` | `(ram, 0x8d3384, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6c3086` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6c3086` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6c3086` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6c3086` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6c3086` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6c3086` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6c3086` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6c3086` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6c3086` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6c3086` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6c3086` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6c3086` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6c3086` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6c3086` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x6c3096` | **CALL** | `` | `(ram, 0x6c2b90, 8), (stack, 0x4, 4), (stack, 0x4, 4)` | Direct function call |
| 63 | `0x6c3096` | **INDIRECT** | `(ram, 0x8d32c8, 4)` | `(ram, 0x8d32c8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6c3096` | **INDIRECT** | `(ram, 0x8d3384, 4)` | `(ram, 0x8d3384, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6c3096` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6c3096` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6c3096` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6c3096` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6c3096` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6c3096` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6c3096` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6c3096` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6c3096` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6c3096` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6c3096` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6c3096` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6c3096` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x6c3096` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x6c309b` | **INT_ADD** | `(unique, 0x10000319, 4)` | `(register, 0x4, 4), (const, 0x78, 4)` | Integer addition |
| 80 | `0x6c309b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x6c309b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000319, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x6c309e` | **INT_ADD** | `(unique, 0x1000031d, 4)` | `(register, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 83 | `0x6c309e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 84 | `0x6c309e` | **FLOAT_SUB** | `(unique, 0x1000007a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 85 | `0x6c309e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000031d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x6c30a4` | **INT_ADD** | `(unique, 0x10000321, 4)` | `(register, 0x4, 4), (const, 0x7c, 4)` | Integer addition |
| 87 | `0x6c30a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x6c30a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000321, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x6c30ab` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x6c30b3` | **FLOAT_MULT** | `(unique, 0x1000007e, 4)` | `(unique, 0x1000007a, 4), (const, 0x41100000, 4)` | Floating-point multiplication |
| | | | | | |
| 91 | `0x6c30b9` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x6c30c1` | **FLOAT_DIV** | `(unique, 0x10000082, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000007e, 4)` | Floating-point division |
| | | | | | |
| 93 | `0x6c30cb` | **BRANCH** | `` | `(ram, 0x6c30d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 94 | `0x6c30d0` | **INT_ADD** | `(unique, 0x10000325, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 95 | `0x6c30d0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 96 | `0x6c30d0` | **MULTIEQUAL** | `(ram, 0x8d32c8, 4)` | `(ram, 0x8d32c8, 4), (ram, 0x8d32c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x6c30d0` | **MULTIEQUAL** | `(ram, 0x8d3384, 4)` | `(ram, 0x8d3384, 4), (ram, 0x8d3384, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x6c30d0` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x6c30d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x17200, 4), (unique, 0x100001fa, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x6c30d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x6c30d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x6c30d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x6c30d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x6c30d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000082, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x6c30d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x6c30d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x6c30d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x6c30d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x6c30d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x6c30d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x6c30d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x6c30d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x6c30d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x6c30d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x6c30d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x6c30d0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000325, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x6c30de` | **COPY** | `(register, 0xc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 118 | `0x6c30de` | **COPY** | `(unique, 0x100002e5, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x6c30e3` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x6c30e3` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100002e5, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x6c30e3` | **MULTIEQUAL** | `(unique, 0x10000096, 4)` | `(unique, 0xa900, 4), (unique, 0x1000009a, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x6c30e3` | **MULTIEQUAL** | `(ram, 0x8d32c8, 4)` | `(ram, 0x8d32c8, 4), (ram, 0x8d32c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x6c30e3` | **MULTIEQUAL** | `(ram, 0x8d3384, 4)` | `(ram, 0x8d3384, 4), (ram, 0x8d3384, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x6c30e3` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x6c30e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x6c30e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x6c30e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x6c30e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x6c30e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x6c30e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x6c30e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x6c30e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x6c30e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x6c30e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x6c30e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x6c30e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x6c30e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x6c30e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x6c30e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x6c30e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x6c30e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 142 | `0x6c30eb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 143 | `0x6c30f0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 144 | `0x6c30f5` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x6c30f9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 146 | `0x6c30fe` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| | | | | | |
| 147 | `0x6c3104` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x6c310c` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x6c3114` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x6c311c` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x6c3124` | **CALL** | `` | `(ram, 0x6c28c0, 8), (unique, 0x6600, 4), (unique, 0x7600,...` | Direct function call |
| 152 | `0x6c3124` | **INDIRECT** | `(ram, 0x8d32c8, 4)` | `(ram, 0x8d32c8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6c3124` | **INDIRECT** | `(ram, 0x8d3384, 4)` | `(ram, 0x8d3384, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6c3124` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6c3124` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6c3124` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6c3124` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6c3124` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6c3124` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6c3124` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x6c3124` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6c3124` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6c3124` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000096, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6c3124` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6c3124` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x6c3124` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x6c3124` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x100002e9, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x6c3124` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6c3124` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x6c3124` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6c3124` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x6c3124` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x6c3124` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6c3124` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6c3124` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x6c3124` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6c3124` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x6c3124` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6c3124` | **COPY** | `(unique, 0x100002e9, 4)` | `(unique, 0x10000096, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x6c312f` | **FLOAT_MULT** | `(unique, 0x10000239, 4)` | `(ram, 0x8d3384, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 181 | `0x6c3143` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(ram, 0x8d3384, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x6c3147` | **FLOAT_ADD** | `(unique, 0x1000023d, 4)` | `(unique, 0x10000239, 4), (stack, 0xffffffffffffff6c, 4)` | Floating-point addition |
| | | | | | |
| 183 | `0x6c314f` | **FLOAT_ADD** | `(unique, 0x100000be, 4)` | `(unique, 0x10000239, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point addition |
| | | | | | |
| 184 | `0x6c3157` | **FLOAT_ADD** | `(unique, 0x100000ee, 4)` | `(ram, 0x8d3384, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point addition |
| | | | | | |
| 185 | `0x6c3168` | **FLOAT_ADD** | `(unique, 0x10000259, 4)` | `(ram, 0x8d3384, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 186 | `0x6c316e` | **FLOAT_DIV** | `(unique, 0x1000025d, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000259, 4)` | Floating-point division |
| | | | | | |
| 187 | `0x6c317a` | **FLOAT_MULT** | `(unique, 0x10000241, 4)` | `(unique, 0x1000023d, 4), (unique, 0x1000025d, 4)` | Floating-point multiplication |
| | | | | | |
| 188 | `0x6c318a` | **FLOAT_MULT** | `(unique, 0x100000de, 4)` | `(unique, 0x100000be, 4), (unique, 0x1000025d, 4)` | Floating-point multiplication |
| | | | | | |
| 189 | `0x6c318e` | **INT_ADD** | `(unique, 0x10000329, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 190 | `0x6c318e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x6c318e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000329, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x6c31ab` | **FLOAT_MULT** | `(unique, 0x100000fe, 4)` | `(unique, 0x100000ee, 4), (unique, 0x1000025d, 4)` | Floating-point multiplication |
| | | | | | |
| 193 | `0x6c31c8` | **BRANCHIND** | `` | `(unique, 0x17100, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 194 | `0x6c31cf` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000271, 4), (register, 0x14, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 195 | `0x6c31cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000032d, 4)` | Load value from memory address |
| 196 | `0x6c31cf` | **PTRSUB** | `(unique, 0x10000271, 4)` | `(const, 0x0, 4), (const, 0x8d3314, 4)` | Pointer subtraction or struct field offset access |
| 197 | `0x6c31cf` | **CAST** | `(unique, 0x1000032d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x6c31d5` | **BRANCH** | `` | `(ram, 0x6c31f8, 1)` | Unconditional jump to target address |
| | | | | | |
| 199 | `0x6c31d7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000275, 4), (register, 0x14, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 200 | `0x6c31d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000331, 4)` | Load value from memory address |
| 201 | `0x6c31d7` | **PTRSUB** | `(unique, 0x10000275, 4)` | `(const, 0x0, 4), (const, 0x8d3338, 4)` | Pointer subtraction or struct field offset access |
| 202 | `0x6c31d7` | **CAST** | `(unique, 0x10000331, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x6c31e3` | **BRANCH** | `` | `(ram, 0x6c31fe, 1)` | Unconditional jump to target address |
| | | | | | |
| 204 | `0x6c31e5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000279, 4), (register, 0x14, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 205 | `0x6c31e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000339, 4)` | Load value from memory address |
| 206 | `0x6c31e5` | **PTRSUB** | `(unique, 0x10000279, 4)` | `(const, 0x0, 4), (const, 0x8d335c, 4)` | Pointer subtraction or struct field offset access |
| 207 | `0x6c31e5` | **CAST** | `(unique, 0x10000339, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x6c31f0` | **BRANCH** | `` | `(ram, 0x6c31fe, 1)` | Unconditional jump to target address |
| | | | | | |
| 209 | `0x6c31f2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000026d, 4), (register, 0x14, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 210 | `0x6c31f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000335, 4)` | Load value from memory address |
| 211 | `0x6c31f2` | **PTRSUB** | `(unique, 0x1000026d, 4)` | `(const, 0x0, 4), (const, 0x8d32cc, 4)` | Pointer subtraction or struct field offset access |
| 212 | `0x6c31f2` | **CAST** | `(unique, 0x10000335, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x6c31fe` | **MULTIEQUAL** | `(ram, 0x8d32c8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 214 | `0x6c3202` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 215 | `0x6c3204` | **CBRANCH** | `` | `(ram, 0x6c3371, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 216 | `0x6c3204` | **COPY** | `(unique, 0x100002f1, 4)` | `(unique, 0x10000241, 4)` | Direct copy/assignment of a value |
| 217 | `0x6c3204` | **COPY** | `(unique, 0x100002f9, 4)` | `(unique, 0x100000de, 4)` | Direct copy/assignment of a value |
| 218 | `0x6c3204` | **COPY** | `(unique, 0x10000301, 4)` | `(unique, 0x100000fe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x6c320b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 220 | `0x6c3212` | **CALL** | `(unique, 0x1000033d, 10)` | `(ram, 0x6c2970, 8), (unique, 0x7600, 4), (stack, 0xffffff...` | Direct function call |
| 221 | `0x6c3212` | **INDIRECT** | `(ram, 0x8d32c8, 4)` | `(ram, 0x8d32c8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x6c3212` | **INDIRECT** | `(ram, 0x8d3384, 4)` | `(ram, 0x8d3384, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x6c3212` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x6c3212` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000241, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x6c3212` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x100000de, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x6c3212` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x100000fe, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x6c3212` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x6c3212` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6c3212` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x6c3212` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x6c3212` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x6c3212` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x6c3212` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x6c3212` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6c3212` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6c3212` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x6c3212` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x6c3212` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x6c3212` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100002f1, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x6c3212` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100002f9, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x6c3212` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000301, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x6c3212` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x6c3212` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x6c3212` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x6c3212` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000239, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x6c3212` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x6c3212` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100000ee, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x6c3212` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000033d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x6c3217` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xffffffffffffff90, 4)` | P-code operation |
| 250 | `0x6c3217` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 251 | `0x6c321b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb7cb5c, 4)` | P-code operation |
| | | | | | |
| 252 | `0x6c3225` | **INT_ADD** | `(unique, 0x10000347, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 253 | `0x6c3225` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 254 | `0x6c3225` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 255 | `0x6c3225` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 256 | `0x6c3225` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000347, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x6c322c` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 258 | `0x6c3230` | **INT_ADD** | `(unique, 0x1000034b, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 259 | `0x6c3230` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 260 | `0x6c3230` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x6c3233` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 262 | `0x6c3237` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 263 | `0x6c323b` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 264 | `0x6c3242` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 265 | `0x6c3249` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 266 | `0x6c324d` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 267 | `0x6c3255` | **CALL** | `(unique, 0x1000034f, 4)` | `(ram, 0x59c790, 8), (unique, 0x7f00, 4), (unique, 0x17200...` | Direct function call |
| 268 | `0x6c3255` | **INDIRECT** | `(ram, 0x8d32c8, 4)` | `(ram, 0x8d32c8, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x6c3255` | **INDIRECT** | `(ram, 0x8d3384, 4)` | `(ram, 0x8d3384, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x6c3255` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x6c3255` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x6c3255` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x6c3255` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x6c3255` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x6c3255` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x6c3255` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x6c3255` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x6c3255` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x6c3255` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x6c3255` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x6c3255` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x6c3255` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x6c3255` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6c3255` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x6c3255` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x6c3255` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x6c3255` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x6c3255` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x6c3255` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6c3255` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x6c3255` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x6c3255` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x6c3255` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x6c3255` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x6c3255` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000034f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x6c325c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 297 | `0x6c3262` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 298 | `0x6c3262` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 299 | `0x6c3269` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 300 | `0x6c3269` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 301 | `0x6c3270` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 302 | `0x6c3276` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 303 | `0x6c3276` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 304 | `0x6c3279` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 305 | `0x6c3279` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 306 | `0x6c327f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 307 | `0x6c328c` | **CALL** | `(unique, 0x10000353, 4)` | `(ram, 0x542ce0, 8), (unique, 0x7f00, 4), (unique, 0x17200...` | Direct function call |
| 308 | `0x6c328c` | **INDIRECT** | `(ram, 0x8d32c8, 4)` | `(ram, 0x8d32c8, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x6c328c` | **INDIRECT** | `(ram, 0x8d3384, 4)` | `(ram, 0x8d3384, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x6c328c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x6c328c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x6c328c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x6c328c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x6c328c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x6c328c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x17200, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x6c328c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x17200, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x6c328c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x17200, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x6c328c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x6c328c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x6c328c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x6c328c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x6c328c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x6c328c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x6c328c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x6c328c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x6c328c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x6c328c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x6c328c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x6c328c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x6c328c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x6c328c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x6c328c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x6c328c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x6c328c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x6c328c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000353, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x6c3291` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 337 | `0x6c3297` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 338 | `0x6c3297` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 339 | `0x6c329e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 340 | `0x6c329e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 341 | `0x6c32a1` | **INT_ADD** | `(unique, 0x10000357, 4)` | `(stack, 0x4, 4), (const, 0x384, 4)` | Integer addition |
| 342 | `0x6c32a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 343 | `0x6c32a1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000357, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x6c32af` | **FLOAT_MULT** | `(unique, 0x1000012e, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point multiplication |
| | | | | | |
| 345 | `0x6c32b7` | **FLOAT_MULT** | `(unique, 0x100001c6, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point multiplication |
| | | | | | |
| 346 | `0x6c32bb` | **FLOAT_ADD** | `(unique, 0x10000136, 4)` | `(unique, 0x100001c6, 4), (unique, 0x1000012e, 4)` | Floating-point addition |
| | | | | | |
| 347 | `0x6c32c1` | **FLOAT_MULT** | `(unique, 0x100001ba, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff6c, 4)` | Floating-point multiplication |
| | | | | | |
| 348 | `0x6c32c5` | **FLOAT_ADD** | `(unique, 0x10000142, 4)` | `(unique, 0x100001ba, 4), (unique, 0x10000136, 4)` | Floating-point addition |
| | | | | | |
| 349 | `0x6c32c7` | **INT_ADD** | `(unique, 0x1000035b, 4)` | `(unique, 0x17200, 4), (const, 0xb0, 4)` | Integer addition |
| 350 | `0x6c32c7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 351 | `0x6c32c7` | **FLOAT_MULT** | `(unique, 0x1000014a, 4)` | `(unique, 0x10000142, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 352 | `0x6c32c7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000035b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x6c32cd` | **FLOAT_SUB** | `(unique, 0x1000014e, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000014a, 4)` | Floating-point subtraction |
| | | | | | |
| 354 | `0x6c32dd` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000014e, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 355 | `0x6c32e0` | **CBRANCH** | `` | `(ram, 0x6c32ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 356 | `0x6c32e4` | **COPY** | `(unique, 0x100001aa, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 357 | `0x6c32ea` | **MULTIEQUAL** | `(unique, 0x1000015a, 4)` | `(unique, 0x1000014e, 4), (unique, 0x100001aa, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x6c32ea` | **FLOAT_MULT** | `(unique, 0x1000015e, 4)` | `(unique, 0x1000015a, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 359 | `0x6c32f7` | **INT_ADD** | `(unique, 0x1000035f, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 360 | `0x6c32f7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 361 | `0x6c32f7` | **FLOAT_ADD** | `(unique, 0x1000019e, 4)` | `(unique, 0x1000015e, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 362 | `0x6c32f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x6c32fa` | **INT_ADD** | `(unique, 0x10000363, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 364 | `0x6c32fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 365 | `0x6c32fa` | **INDIRECT** | `(ram, 0x8d32c8, 4)` | `(ram, 0x8d32c8, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x6c32fa` | **INDIRECT** | `(ram, 0x8d3384, 4)` | `(ram, 0x8d3384, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x6c32fa` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x6c32fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000363, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x6c3304` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 370 | `0x6c3306` | **CBRANCH** | `` | `(ram, 0x6c336f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 371 | `0x6c330c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 372 | `0x6c3310` | **FLOAT_MULT** | `(unique, 0x10000172, 4)` | `(stack, 0xffffffffffffff6c, 4), (unique, 0x1000015e, 4)` | Floating-point multiplication |
| | | | | | |
| 373 | `0x6c3313` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 374 | `0x6c331b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 375 | `0x6c3324` | **FLOAT_MULT** | `(unique, 0x1000017e, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x1000015e, 4)` | Floating-point multiplication |
| | | | | | |
| 376 | `0x6c332e` | **FLOAT_MULT** | `(unique, 0x1000018a, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x1000015e, 4)` | Floating-point multiplication |
| | | | | | |
| 377 | `0x6c3336` | **CALL** | `(unique, 0x10000367, 4)` | `(ram, 0x59c790, 8), (unique, 0x7600, 4), (unique, 0x6600,...` | Direct function call |
| 378 | `0x6c3336` | **INDIRECT** | `(ram, 0x8d32c8, 4)` | `(ram, 0x8d32c8, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x6c3336` | **INDIRECT** | `(ram, 0x8d3384, 4)` | `(ram, 0x8d3384, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x6c3336` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x6c3336` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x6c3336` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x6c3336` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x6c3336` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x6c3336` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x17200, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x6c3336` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x17200, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x6c3336` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x17200, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x6c3336` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x6c3336` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x6c3336` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x6c3336` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x6c3336` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x6c3336` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x6c3336` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x6c3336` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x6c3336` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x6c3336` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x6c3336` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x6c3336` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000172, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x6c3336` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x1000017e, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x6c3336` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x1000018a, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x6c3336` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x6c3336` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x6c3336` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x6c3336` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000367, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x6c333b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 407 | `0x6c3341` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 408 | `0x6c3341` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 409 | `0x6c3344` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 410 | `0x6c3344` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 411 | `0x6c3368` | **CALL** | `` | `(ram, 0x542a50, 8), (stack, 0xffffffffffffffb4, 4), (stac...` | Direct function call |
| 412 | `0x6c3368` | **INDIRECT** | `(ram, 0x8d32c8, 4)` | `(ram, 0x8d32c8, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x6c3368` | **INDIRECT** | `(ram, 0x8d3384, 4)` | `(ram, 0x8d3384, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x6c3368` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x6c3368` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x6c3368` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x6c3368` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x6c3368` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x6c3368` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x6c3368` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x6c3368` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x6c3368` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x6c3368` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x6c3368` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x6c3368` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x6c3368` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x6c3368` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x6c3368` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x6c3368` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x6c3368` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x6c3368` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x6c3368` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x6c3368` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x6c3368` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x6c3368` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x6c3368` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x6c3368` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x6c3368` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 439 | `0x6c336d` | **BRANCH** | `` | `(ram, 0x6c3371, 1)` | Unconditional jump to target address |
| | | | | | |
| 440 | `0x6c3371` | **MULTIEQUAL** | `(ram, 0x8d32c8, 4)` | `(ram, 0x8d32c8, 4), (ram, 0x8d32c8, 4), (ram, 0x8d32c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x6c3371` | **MULTIEQUAL** | `(ram, 0x8d3384, 4)` | `(ram, 0x8d3384, 4), (ram, 0x8d3384, 4), (ram, 0x8d3384, 4)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x6c3371` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x6c3371` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000241, 4), (stack, 0xffffffffffffff6c, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x6c3371` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x100000de, 4), (stack, 0xffffffffffffff70, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x6c3371` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x100000fe, 4), (stack, 0xffffffffffffff74, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x6c3371` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x6c3371` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x6c3371` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x6c3371` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x6c3371` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x6c3371` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x6c3371` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x6c3371` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x6c3371` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x6c3371` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x6c3371` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x6c3371` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x6c3371` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100002f1, 4), (stack, 0xffffffffffffffa8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x6c3371` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100002f9, 4), (stack, 0xffffffffffffffac, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x6c3371` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000301, 4), (stack, 0xffffffffffffffb0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x6c3371` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x6c3371` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x6c3371` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x6c3371` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000239, 4), (stack, 0xffffffffffffffc4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x6c3371` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x6c3371` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100000ee, 4), (stack, 0xffffffffffffffe0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 467 | `0x6c3375` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 468 | `0x6c3378` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 469 | `0x6c3378` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 470 | `0x6c3379` | **INT_ADD** | `(unique, 0x1000036b, 4)` | `(register, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 471 | `0x6c3379` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 472 | `0x6c3379` | **FLOAT_ADD** | `(unique, 0x1000009a, 4)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 473 | `0x6c3379` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000036b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 474 | `0x6c3383` | **CBRANCH** | `` | `(ram, 0x6c30e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 475 | `0x6c3397` | **INT_ADD** | `(unique, 0x1000036f, 4)` | `(register, 0x4, 4), (const, 0x9c, 4)` | Integer addition |
| 476 | `0x6c3397` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 477 | `0x6c3397` | **FLOAT_ADD** | `(unique, 0x100001fa, 4)` | `(stack, 0xffffffffffffff78, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 478 | `0x6c3397` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000036f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 479 | `0x6c339d` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 480 | `0x6c33a0` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xffffffff, 4)` | Integer addition |
| 481 | `0x6c33a0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 482 | `0x6c33ad` | **CBRANCH** | `` | `(ram, 0x6c30d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 483 | `0x6c33b7` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xc0, 4)` | Integer addition |
| | | | | | |
| 484 | `0x6c33bd` | **INT_ADD** | `(unique, 0x10000373, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 485 | `0x6c33bd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 486 | `0x6c33bd` | **FLOAT_MULT** | `(unique, 0x1000020a, 4)` | `(stack, 0xffffffffffffff90, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 487 | `0x6c33bd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000373, 4)` | Type cast without changing bit representation |
| | | | | | |
| 488 | `0x6c33c4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 489 | `0x6c33c8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 490 | `0x6c33cc` | **INT_ADD** | `(unique, 0x10000377, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 491 | `0x6c33cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 492 | `0x6c33cc` | **INDIRECT** | `(ram, 0x8d32c8, 4)` | `(ram, 0x8d32c8, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x6c33cc` | **INDIRECT** | `(ram, 0x8d3384, 4)` | `(ram, 0x8d3384, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x6c33cc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x6c33cc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000377, 4)` | Type cast without changing bit representation |
| | | | | | |
| 496 | `0x6c33d3` | **CALL** | `(unique, 0x1000037b, 4)` | `(ram, 0x59c790, 8), (unique, 0x7600, 4), (unique, 0x6600,...` | Direct function call |
| 497 | `0x6c33d3` | **INDIRECT** | `(ram, 0x8d32c8, 4)` | `(ram, 0x8d32c8, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x6c33d3` | **INDIRECT** | `(ram, 0x8d3384, 4)` | `(ram, 0x8d3384, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x6c33d3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x6c33d3` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x6c33d3` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x6c33d3` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x6c33d3` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100001fa, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x6c33d3` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x6c33d3` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x6c33d3` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x6c33d3` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x4, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x6c33d3` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x1000009a, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x6c33d3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x6c33d3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x0, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x6c33d3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x6c33d3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x6c33d3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x6c33d3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x6c33d3` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x6c33d3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x6c33d3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x6c33d3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x6c33d3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x6c33d3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x6c33d3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x6c33d3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x6c33d3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000037b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 524 | `0x6c33d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 525 | `0x6c33e1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 526 | `0x6c33e1` | **INDIRECT** | `(ram, 0x8d32c8, 4)` | `(ram, 0x8d32c8, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x6c33e1` | **INDIRECT** | `(ram, 0x8d3384, 4)` | `(ram, 0x8d3384, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x6c33e1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 529 | `0x6c33e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 530 | `0x6c33e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 531 | `0x6c33e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 532 | `0x6c33e6` | **INDIRECT** | `(ram, 0x8d32c8, 4)` | `(ram, 0x8d32c8, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x6c33e6` | **INDIRECT** | `(ram, 0x8d3384, 4)` | `(ram, 0x8d3384, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x6c33e6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x6c33e6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 536 | `0x6c33e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 537 | `0x6c33e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 538 | `0x6c33ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 539 | `0x6c33ec` | **INDIRECT** | `(ram, 0x8d32c8, 4)` | `(ram, 0x8d32c8, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x6c33ec` | **INDIRECT** | `(ram, 0x8d3384, 4)` | `(ram, 0x8d3384, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x6c33ec` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x6c33ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 543 | `0x6c33ef` | **INT_ADD** | `(unique, 0x1000037f, 4)` | `(register, 0x4, 4), (const, 0xba, 4)` | Integer addition |
| 544 | `0x6c33ef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 545 | `0x6c33ef` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100002e1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 546 | `0x6c33ef` | **INT_RIGHT** | `(unique, 0x100002e1, 4)` | `(unique, 0x10000383, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 547 | `0x6c33ef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000037f, 4)` | Type cast without changing bit representation |
| 548 | `0x6c33ef` | **CAST** | `(unique, 0x10000383, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 549 | `0x6c33f8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 550 | `0x6c33fa` | **CBRANCH** | `` | `(ram, 0x6c340b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 551 | `0x6c33fc` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 552 | `0x6c3408` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 553 | `0x6c3408` | **COPY** | `(ram, 0x8d32c8, 4)` | `(ram, 0x8d32c8, 4)` | Direct copy/assignment of a value |
| 554 | `0x6c3408` | **COPY** | `(ram, 0x8d3384, 4)` | `(ram, 0x8d3384, 4)` | Direct copy/assignment of a value |
| 555 | `0x6c3408` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 556 | `0x6c340b` | **INT_ADD** | `(unique, 0x10000387, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 557 | `0x6c340b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 558 | `0x6c340b` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 559 | `0x6c340b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000387, 4)` | Type cast without changing bit representation |
| | | | | | |
| 560 | `0x6c341b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 561 | `0x6c341b` | **COPY** | `(ram, 0x8d32c8, 4)` | `(ram, 0x8d32c8, 4)` | Direct copy/assignment of a value |
| 562 | `0x6c341b` | **COPY** | `(ram, 0x8d3384, 4)` | `(ram, 0x8d3384, 4)` | Direct copy/assignment of a value |
| 563 | `0x6c341b` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 564 | `0x6c3421` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 565 | `0x6c342a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 566 | `0x6c342a` | **COPY** | `(ram, 0x8d32c8, 4)` | `(ram, 0x8d32c8, 4)` | Direct copy/assignment of a value |
| 567 | `0x6c342a` | **COPY** | `(ram, 0x8d3384, 4)` | `(ram, 0x8d3384, 4)` | Direct copy/assignment of a value |
| 568 | `0x6c342a` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |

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
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **FLOAT_SUB** | Floating-point subtraction |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_DIV** | Floating-point division |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_ADD** | Floating-point addition |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **STORE** | Store value to memory address |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |