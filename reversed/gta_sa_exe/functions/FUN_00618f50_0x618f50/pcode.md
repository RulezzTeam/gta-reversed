# P-code Listing: `FUN_00618f50`

> **Function:** `FUN_00618f50` | **Entry:** `0x618f50` | **Total ops:** 69

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00556b10` | `0x556b10` | — | [method.md](../FUN_00556b10_0x556b10/method.md) | No |
| `FUN_00455470` | `0x455470` | — | [method.md](../FUN_00455470_0x455470/method.md) | No |
| `FUN_004464c0` | `0x4464c0` | — | [method.md](../FUN_004464c0_0x4464c0/method.md) | No |
| `FUN_0055c180` | `0x55c180` | — | [method.md](../FUN_0055c180_0x55c180/method.md) | No |
| `FUN_004414c0` | `0x4414c0` | — | [method.md](../FUN_004414c0_0x4414c0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0060a530` | `0x60a530` | — | [method.md](../FUN_0060a530_0x60a530/method.md) | No |
| `FUN_00609f10` | `0x609f10` | — | [method.md](../FUN_00609f10_0x609f10/method.md) | No |
| `FUN_0053c500` | `0x53c500` | — | [method.md](../FUN_0053c500_0x53c500/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x618f51` | **CALL** | `` | `(ram, 0x556b10, 8)` | Direct function call |
| 1 | `0x618f51` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x618f51` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x618f51` | **INDIRECT** | `(ram, 0xb7cee7, 1)` | `(ram, 0xb7cee7, 1), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x618f56` | **CALL** | `` | `(ram, 0x455470, 8)` | Direct function call |
| 5 | `0x618f56` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x618f56` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x618f56` | **INDIRECT** | `(ram, 0xb7cee7, 1)` | `(ram, 0xb7cee7, 1), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x618f60` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xc7, 1), (ram, 0xb7cee7, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 9 | `0x618f62` | **CBRANCH** | `` | `(ram, 0x618f6d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 10 | `0x618f62` | **COPY** | `(unique, 0x10000099, 1)` | `(ram, 0xb7cee7, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x618f6d` | **COPY** | `(unique, 0x1000008f, 1)` | `(const, 0xc8, 1)` | Direct copy/assignment of a value |
| 12 | `0x618f6d` | **COPY** | `(unique, 0x10000098, 1)` | `(unique, 0x1000008f, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x618f75` | **INT2FLOAT** | `(unique, 0x10000042, 4)` | `(unique, 0x10000090, 4)` | P-code operation |
| 14 | `0x618f75` | **MULTIEQUAL** | `(unique, 0x1000008e, 1)` | `(unique, 0x10000098, 1), (unique, 0x10000099, 1)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x618f75` | **INT_ZEXT** | `(unique, 0x10000090, 4)` | `(unique, 0x1000008e, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 16 | `0x618f81` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(ram, 0xb7cd98, 4), (const, 0x540, 4)` | Integer addition |
| 17 | `0x618f81` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 18 | `0x618f81` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x618f81` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x618f81` | **INDIRECT** | `(ram, 0xb7cee7, 1)` | `(ram, 0xb7cee7, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x618f81` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x618f87` | **CALL** | `` | `(ram, 0x4464c0, 8), (const, 0x0, 4)` | Direct function call |
| 23 | `0x618f87` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x618f87` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x618f87` | **INDIRECT** | `(ram, 0xb7cee7, 1)` | `(ram, 0xb7cee7, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x618f96` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0x88, 4), (const, 0x3f800000, 4)` | Direct function call |
| 27 | `0x618f96` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x618f96` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x618f96` | **INDIRECT** | `(ram, 0xb7cee7, 1)` | `(ram, 0xb7cee7, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x618fa0` | **CALL** | `` | `(ram, 0x4414c0, 8), (const, 0x168, 4)` | Direct function call |
| 31 | `0x618fa0` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x618fa0` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x618fa0` | **INDIRECT** | `(ram, 0xb7cee7, 1)` | `(ram, 0xb7cee7, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x618fa5` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 35 | `0x618fac` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x190, 4)` | Integer multiplication |
| | | | | | |
| 36 | `0x618fb4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000094, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x618fb4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000009e, 4), (const, 0x0, 2)` | Store value to memory address |
| 38 | `0x618fb4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x618fb4` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x618fb4` | **INDIRECT** | `(ram, 0xb7cee7, 1)` | `(ram, 0xb7cee7, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x618fb4` | **PTRSUB** | `(unique, 0x10000094, 4)` | `(const, 0x0, 4), (const, 0xb7cedc, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x618fb4` | **CAST** | `(unique, 0x1000009e, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x618fbd` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 44 | `0x618fbd` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x618fbd` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x618fbd` | **INDIRECT** | `(ram, 0xb7cee7, 1)` | `(ram, 0xb7cee7, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x618fc7` | **CALL** | `` | `(ram, 0x60a530, 8)` | Direct function call |
| 48 | `0x618fc7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x618fc7` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x618fc7` | **INDIRECT** | `(ram, 0xb7cee7, 1)` | `(ram, 0xb7cee7, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x618fcc` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x618fd0` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 53 | `0x618fd0` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x618fd0` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x618fd0` | **INDIRECT** | `(ram, 0xb7cee7, 1)` | `(ram, 0xb7cee7, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x618fd0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x618fda` | **CALL** | `` | `(ram, 0x609f10, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 58 | `0x618fda` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x618fda` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x618fda` | **INDIRECT** | `(ram, 0xb7cee7, 1)` | `(ram, 0xb7cee7, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x618fe3` | **CALL** | `` | `(ram, 0x53c500, 8), (const, 0x1, 4), (const, 0x0, 4)` | Direct function call |
| 62 | `0x618fe3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x618fe3` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x618fe3` | **INDIRECT** | `(ram, 0xb7cee7, 1)` | `(ram, 0xb7cee7, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x618feb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 66 | `0x618feb` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 67 | `0x618feb` | **COPY** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4)` | Direct copy/assignment of a value |
| 68 | `0x618feb` | **COPY** | `(ram, 0xb7cee7, 1)` | `(ram, 0xb7cee7, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT2FLOAT** | P-code operation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |