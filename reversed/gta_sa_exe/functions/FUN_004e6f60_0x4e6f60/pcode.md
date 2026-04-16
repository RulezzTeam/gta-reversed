# P-code Listing: `FUN_004e6f60`

> **Function:** `FUN_004e6f60` | **Entry:** `0x4e6f60` | **Total ops:** 303

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00506ea0` | `0x506ea0` | — | [method.md](../FUN_00506ea0_0x506ea0/method.md) | No |
| `FUN_004efe50` | `0x4efe50` | — | [method.md](../FUN_004efe50_0x4efe50/method.md) | No |
| `FUN_004efb10` | `0x4efb10` | — | [method.md](../FUN_004efb10_0x4efb10/method.md) | No |
| `FUN_004e6c30` | `0x4e6c30` | — | [method.md](../FUN_004e6c30_0x4e6c30/method.md) | No |
| `FUN_004ef660` | `0x4ef660` | — | [method.md](../FUN_004ef660_0x4ef660/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| undefined2 | undefined2 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| short | short | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e6f62` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83c078, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x4e6f6d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x4e6f6d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x4e6f6d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x4e6f7d` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4e6f85` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x4e6fa8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4e6fb0` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| 8 | `0x4e6fb0` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 9 | `0x4e6fb0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x4e6fb3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 11 | `0x4e6fb3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x5, 2)` | Integer equality comparison (==) |
| 12 | `0x4e6fb3` | **PTRSUB** | `(unique, 0x100000ce, 4)` | `(const, 0x0, 4), (const, 0xb61d14, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x4e6fb3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000ce, 4), (register, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x4e6fbc` | **CBRANCH** | `` | `(ram, 0x4e6fc5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x4e6fbe` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 16 | `0x4e6fbf` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 17 | `0x4e6fc3` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 2), (const, 0x5, 2)` | Signed integer less-than (<) |
| 18 | `0x4e6fc3` | **CBRANCH** | `` | `(ram, 0x4e6fb0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x4e6fc5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x5, 2)` | Integer equality comparison (==) |
| 20 | `0x4e6fc5` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 21 | `0x4e6fc5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x4e6fc9` | **CBRANCH** | `` | `(ram, 0x4e6fcf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x4e6fcb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x4e6fcd` | **BRANCH** | `` | `(ram, 0x4e6fd1, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x4e6fcf` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x4, 2), (register, 0x0, 2)` | Signed integer less-than (<) |
| 26 | `0x4e6fcf` | **CBRANCH** | `` | `(ram, 0x4e6ff8, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x4e6fe0` | **INT_SEXT** | `(register, 0x18, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| 28 | `0x4e6fe0` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 29 | `0x4e6fe0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x4e6fe3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 31 | `0x4e6fe3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x3, 2)` | Integer equality comparison (==) |
| 32 | `0x4e6fe3` | **PTRSUB** | `(unique, 0x100000d2, 4)` | `(const, 0x0, 4), (const, 0xb61d14, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x4e6fe3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000d2, 4), (register, 0x18, 4), (const, 0x2...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x4e6feb` | **CBRANCH** | `` | `(ram, 0x4e707f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x4e6ff1` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 36 | `0x4e6ff2` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 37 | `0x4e6ff6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 2), (const, 0x5, 2)` | Signed integer less-than (<) |
| 38 | `0x4e6ff6` | **CBRANCH** | `` | `(ram, 0x4e6fe0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x4e7003` | **FLOAT_ADD** | `(unique, 0x100000b8, 4)` | `(ram, 0xb61d54, 4), (ram, 0xb61cf8, 4)` | Floating-point addition |
| | | | | | |
| 40 | `0x4e7014` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x31, 4), (unique, 0x100000b8...` | Direct function call |
| 41 | `0x4e7014` | **INDIRECT** | `(ram, 0x8c8148, 4)` | `(ram, 0x8c8148, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4e7014` | **INDIRECT** | `(ram, 0xb61cf8, 4)` | `(ram, 0xb61cf8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4e7014` | **INDIRECT** | `(ram, 0xb61d00, 4)` | `(ram, 0xb61d00, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4e7014` | **INDIRECT** | `(ram, 0xb61d04, 2)` | `(ram, 0xb61d04, 2), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4e7014` | **INDIRECT** | `(ram, 0xb61d08, 4)` | `(ram, 0xb61d08, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4e7014` | **INDIRECT** | `(ram, 0xb61d0c, 4)` | `(ram, 0xb61d0c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4e7014` | **INDIRECT** | `(ram, 0xb61d10, 4)` | `(ram, 0xb61d10, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4e7014` | **INDIRECT** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4e7014` | **INDIRECT** | `(ram, 0xb61d54, 4)` | `(ram, 0xb61d54, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4e7014` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4e7014` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4e7014` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000112, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4e7014` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4e7014` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4e7014` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4e7014` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4e7014` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4e7014` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4e7014` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4e7014` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4e7014` | **COPY** | `(unique, 0x10000112, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x4e7027` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x30, 4), (const, 0x0, 4), (c...` | Direct function call |
| 63 | `0x4e7027` | **INDIRECT** | `(ram, 0x8c8148, 4)` | `(ram, 0x8c8148, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4e7027` | **INDIRECT** | `(ram, 0xb61cf8, 4)` | `(ram, 0xb61cf8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4e7027` | **INDIRECT** | `(ram, 0xb61d00, 4)` | `(ram, 0xb61d00, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4e7027` | **INDIRECT** | `(ram, 0xb61d04, 2)` | `(ram, 0xb61d04, 2), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4e7027` | **INDIRECT** | `(ram, 0xb61d08, 4)` | `(ram, 0xb61d08, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4e7027` | **INDIRECT** | `(ram, 0xb61d0c, 4)` | `(ram, 0xb61d0c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4e7027` | **INDIRECT** | `(ram, 0xb61d10, 4)` | `(ram, 0xb61d10, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4e7027` | **INDIRECT** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4e7027` | **INDIRECT** | `(ram, 0xb61d54, 4)` | `(ram, 0xb61d54, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4e7027` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4e7027` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4e7027` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4e7027` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4e7027` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4e7027` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4e7027` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4e7027` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4e7027` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4e7027` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4e7027` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x4e702c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb61d04, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x4e7034` | **CBRANCH** | `` | `(ram, 0x4e717f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x4e703a` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb61d20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 86 | `0x4e703f` | **PTRSUB** | `(ram, 0xb61d10, 4)` | `(const, 0x0, 4), (const, 0xb61d20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 87 | `0x4e7044` | **COPY** | `(ram, 0xb61d04, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x4e704d` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0xb61d14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 89 | `0x4e7052` | **COPY** | `(register, 0x8, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x4e7057` | **BRANCH** | `` | `(ram, 0x4e7060, 1)` | Unconditional jump to target address |
| | | | | | |
| 91 | `0x4e7060` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 92 | `0x4e7060` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 93 | `0x4e7060` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x4e7060` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x4e7060` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x4e7060` | **MULTIEQUAL** | `(ram, 0x8c8148, 4)` | `(ram, 0x8c8148, 4), (ram, 0x8c8148, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x4e7060` | **MULTIEQUAL** | `(ram, 0xb61cf8, 4)` | `(ram, 0xb61cf8, 4), (ram, 0xb61cf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x4e7060` | **MULTIEQUAL** | `(ram, 0xb61d00, 4)` | `(ram, 0xb61d00, 4), (ram, 0xb61d00, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x4e7060` | **MULTIEQUAL** | `(ram, 0xb61d04, 2)` | `(ram, 0xb61d04, 2), (ram, 0xb61d04, 2)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x4e7060` | **MULTIEQUAL** | `(ram, 0xb61d10, 4)` | `(ram, 0xb61d10, 4), (ram, 0xb61d10, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x4e7060` | **MULTIEQUAL** | `(ram, 0xb61d54, 4)` | `(ram, 0xb61d54, 4), (ram, 0xb61d54, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x4e7060` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x4e7060` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x4e7060` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x4e7064` | **CBRANCH** | `` | `(ram, 0x4e7144, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x4e706a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x4e706a` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 108 | `0x4e706a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x4e706f` | **CBRANCH** | `` | `(ram, 0x4e7144, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x4e7075` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 2)` | Store value to memory address |
| 111 | `0x4e7075` | **INDIRECT** | `(ram, 0x8c8148, 4)` | `(ram, 0x8c8148, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4e7075` | **INDIRECT** | `(ram, 0xb61cf8, 4)` | `(ram, 0xb61cf8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4e7075` | **INDIRECT** | `(ram, 0xb61d00, 4)` | `(ram, 0xb61d00, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4e7075` | **INDIRECT** | `(ram, 0xb61d04, 2)` | `(ram, 0xb61d04, 2), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4e7075` | **INDIRECT** | `(ram, 0xb61d10, 4)` | `(ram, 0xb61d10, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4e7075` | **INDIRECT** | `(ram, 0xb61d54, 4)` | `(ram, 0xb61d54, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4e7075` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4e7075` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4e7075` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x4e707a` | **BRANCH** | `` | `(ram, 0x4e7149, 1)` | Unconditional jump to target address |
| | | | | | |
| 121 | `0x4e7083` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 2), (const, 0x5, 2)` | Signed integer less-than (<) |
| 122 | `0x4e7083` | **CBRANCH** | `` | `(ram, 0x4e6ff8, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x4e708f` | **INT_ADD** | `(unique, 0x10000116, 4)` | `(ram, 0xbd00f8, 4), (const, 0xa4, 4)` | Integer addition |
| 124 | `0x4e708f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 125 | `0x4e708f` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 126 | `0x4e708f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000116, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x4e70a4` | **INT2FLOAT** | `(unique, 0x100000c9, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 128 | `0x4e70b4` | **FLOAT_ADD** | `(unique, 0x100000c5, 4)` | `(unique, 0x100000c9, 4), (ram, 0xb61cf8, 4)` | Floating-point addition |
| | | | | | |
| 129 | `0x4e70bf` | **INT_SEXT** | `(register, 0x18, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 130 | `0x4e70e9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 131 | `0x4e70e9` | **INT_MULT** | `(unique, 0x10000102, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer multiplication |
| 132 | `0x4e70e9` | **INT_ADD** | `(unique, 0x10000106, 4)` | `(unique, 0x10000102, 4), (const, 0x1, 4)` | Integer addition |
| 133 | `0x4e70e9` | **PTRADD** | `(unique, 0x7400, 4)` | `(ram, 0xb61d10, 4), (unique, 0x10000106, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x4e70ee` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x21, 4)` | Integer addition |
| | | | | | |
| 135 | `0x4e70fb` | **CALL** | `` | `(ram, 0x4efe50, 8), (register, 0x0, 4), (unique, 0x17100,...` | Direct function call |
| 136 | `0x4e70fb` | **INDIRECT** | `(ram, 0x8c8148, 4)` | `(ram, 0x8c8148, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x4e70fb` | **INDIRECT** | `(ram, 0xb61cf8, 4)` | `(ram, 0xb61cf8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x4e70fb` | **INDIRECT** | `(ram, 0xb61d00, 4)` | `(ram, 0xb61d00, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4e70fb` | **INDIRECT** | `(ram, 0xb61d04, 2)` | `(ram, 0xb61d04, 2), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4e70fb` | **INDIRECT** | `(ram, 0xb61d08, 4)` | `(ram, 0xb61d08, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4e70fb` | **INDIRECT** | `(ram, 0xb61d0c, 4)` | `(ram, 0xb61d0c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4e70fb` | **INDIRECT** | `(ram, 0xb61d10, 4)` | `(ram, 0xb61d10, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4e70fb` | **INDIRECT** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4e70fb` | **INDIRECT** | `(ram, 0xb61d54, 4)` | `(ram, 0xb61d54, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4e70fb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4e70fb` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4e70fb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000010e, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x4e70fb` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4e70fb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4e70fb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4e70fb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4e70fb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4e70fb` | **COPY** | `(unique, 0x1000010e, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x4e7100` | **INT2FLOAT** | `(unique, 0x100000a0, 4)` | `(register, 0x18, 4)` | P-code operation |
| | | | | | |
| 155 | `0x4e7104` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 156 | `0x4e7112` | **COPY** | `(stack, 0xffffffffffffffd6, 2)` | `(const, 0x107, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x4e7119` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0xa4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x4e7121` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4efb10, 8), (unique, 0x7600, 4)` | Direct function call |
| 159 | `0x4e7121` | **INDIRECT** | `(ram, 0x8c8148, 4)` | `(ram, 0x8c8148, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4e7121` | **INDIRECT** | `(ram, 0xb61cf8, 4)` | `(ram, 0xb61cf8, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4e7121` | **INDIRECT** | `(ram, 0xb61d00, 4)` | `(ram, 0xb61d00, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4e7121` | **INDIRECT** | `(ram, 0xb61d04, 2)` | `(ram, 0xb61d04, 2), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x4e7121` | **INDIRECT** | `(ram, 0xb61d08, 4)` | `(ram, 0xb61d08, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x4e7121` | **INDIRECT** | `(ram, 0xb61d0c, 4)` | `(ram, 0xb61d0c, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4e7121` | **INDIRECT** | `(ram, 0xb61d10, 4)` | `(ram, 0xb61d10, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x4e7121` | **INDIRECT** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4e7121` | **INDIRECT** | `(ram, 0xb61d54, 4)` | `(ram, 0xb61d54, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4e7121` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4e7121` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4e7121` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4e7121` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x4e7121` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x4e7121` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100000a0, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4e7121` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4e7121` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4e7121` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4e7121` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x4e7121` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 179 | `0x4e7126` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 180 | `0x4e712d` | **CBRANCH** | `` | `(ram, 0x4e7184, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x4e712f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x5, 2)` | Store value to memory address |
| 182 | `0x4e712f` | **INDIRECT** | `(ram, 0x8c8148, 4)` | `(ram, 0x8c8148, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4e712f` | **INDIRECT** | `(ram, 0xb61cf8, 4)` | `(ram, 0xb61cf8, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x4e712f` | **INDIRECT** | `(ram, 0xb61d00, 4)` | `(register, 0x0, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x4e712f` | **INDIRECT** | `(ram, 0xb61d04, 2)` | `(ram, 0xb61d04, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x4e712f` | **INDIRECT** | `(ram, 0xb61d08, 4)` | `(ram, 0xb61d08, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4e712f` | **INDIRECT** | `(ram, 0xb61d0c, 4)` | `(ram, 0xb61d0c, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4e712f` | **INDIRECT** | `(ram, 0xb61d10, 4)` | `(ram, 0xb61d10, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x4e712f` | **INDIRECT** | `(ram, 0xb61d54, 4)` | `(ram, 0xb61d54, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x4e712f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4e712f` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x4e712f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4e712f` | **PTRSUB** | `(unique, 0x100000d6, 4)` | `(const, 0x0, 4), (const, 0xb61d14, 4)` | Pointer subtraction or struct field offset access |
| 194 | `0x4e712f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000d6, 4), (register, 0x18, 4), (const, 0x2...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 195 | `0x4e7139` | **COPY** | `(ram, 0xb61d4c, 2)` | `(const, 0x7, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x4e7142` | **BRANCH** | `` | `(ram, 0x4e7184, 1)` | Unconditional jump to target address |
| | | | | | |
| 197 | `0x4e7144` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x1, 2)` | Store value to memory address |
| 198 | `0x4e7144` | **INDIRECT** | `(ram, 0x8c8148, 4)` | `(ram, 0x8c8148, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4e7144` | **INDIRECT** | `(ram, 0xb61cf8, 4)` | `(ram, 0xb61cf8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x4e7144` | **INDIRECT** | `(ram, 0xb61d00, 4)` | `(ram, 0xb61d00, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4e7144` | **INDIRECT** | `(ram, 0xb61d04, 2)` | `(ram, 0xb61d04, 2), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4e7144` | **INDIRECT** | `(ram, 0xb61d10, 4)` | `(ram, 0xb61d10, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4e7144` | **INDIRECT** | `(ram, 0xb61d54, 4)` | `(ram, 0xb61d54, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4e7144` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4e7144` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4e7144` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 207 | `0x4e7149` | **MULTIEQUAL** | `(ram, 0x8c8148, 4)` | `(ram, 0x8c8148, 4), (ram, 0x8c8148, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x4e7149` | **MULTIEQUAL** | `(ram, 0xb61cf8, 4)` | `(ram, 0xb61cf8, 4), (ram, 0xb61cf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x4e7149` | **MULTIEQUAL** | `(ram, 0xb61d00, 4)` | `(ram, 0xb61d00, 4), (ram, 0xb61d00, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x4e7149` | **MULTIEQUAL** | `(ram, 0xb61d04, 2)` | `(ram, 0xb61d04, 2), (ram, 0xb61d04, 2)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x4e7149` | **MULTIEQUAL** | `(ram, 0xb61d10, 4)` | `(ram, 0xb61d10, 4), (ram, 0xb61d10, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x4e7149` | **MULTIEQUAL** | `(ram, 0xb61d54, 4)` | `(ram, 0xb61d54, 4), (ram, 0xb61d54, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x4e7149` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x4e7149` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x4e7149` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x4e7149` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 217 | `0x4e714c` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 218 | `0x4e714f` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 219 | `0x4e714f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 220 | `0x4e7150` | **CBRANCH** | `` | `(ram, 0x4e7060, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x4e7162` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (ram, 0x8c8148, 4)` | Integer addition |
| | | | | | |
| 222 | `0x4e7164` | **COPY** | `(ram, 0xb61d0c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 223 | `0x4e7174` | **COPY** | `(ram, 0xb61d4c, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 224 | `0x4e717d` | **BRANCH** | `` | `(ram, 0x4e7184, 1)` | Unconditional jump to target address |
| | | | | | |
| 225 | `0x4e717f` | **CALL** | `` | `(ram, 0x4e6c30, 8)` | Direct function call |
| 226 | `0x4e717f` | **INDIRECT** | `(ram, 0x8c8148, 4)` | `(ram, 0x8c8148, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x4e717f` | **INDIRECT** | `(ram, 0xb61cf8, 4)` | `(ram, 0xb61cf8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x4e717f` | **INDIRECT** | `(ram, 0xb61d00, 4)` | `(ram, 0xb61d00, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x4e717f` | **INDIRECT** | `(ram, 0xb61d04, 2)` | `(ram, 0xb61d04, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x4e717f` | **INDIRECT** | `(ram, 0xb61d08, 4)` | `(ram, 0xb61d08, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x4e717f` | **INDIRECT** | `(ram, 0xb61d0c, 4)` | `(ram, 0xb61d0c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x4e717f` | **INDIRECT** | `(ram, 0xb61d10, 4)` | `(ram, 0xb61d10, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x4e717f` | **INDIRECT** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x4e717f` | **INDIRECT** | `(ram, 0xb61d54, 4)` | `(ram, 0xb61d54, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x4e717f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x4e717f` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x4e717f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x4e717f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x4e717f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x4e717f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x4e717f` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x4e717f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x4e717f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x4e717f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x4e717f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 246 | `0x4e7184` | **MULTIEQUAL** | `(ram, 0x8c8148, 4)` | `(ram, 0x8c8148, 4), (ram, 0x8c8148, 4), (ram, 0x8c8148, 4...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x4e7184` | **MULTIEQUAL** | `(ram, 0xb61cf8, 4)` | `(ram, 0xb61cf8, 4), (ram, 0xb61cf8, 4), (ram, 0xb61cf8, 4...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x4e7184` | **MULTIEQUAL** | `(ram, 0xb61d00, 4)` | `(ram, 0xb61d00, 4), (ram, 0xb61d00, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x4e7184` | **MULTIEQUAL** | `(ram, 0xb61d04, 2)` | `(ram, 0xb61d04, 2), (ram, 0xb61d04, 2), (ram, 0xb61d04, 2...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x4e7184` | **MULTIEQUAL** | `(ram, 0xb61d08, 4)` | `(register, 0x8, 4), (ram, 0xb61d08, 4), (ram, 0xb61d08, 4...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x4e7184` | **MULTIEQUAL** | `(ram, 0xb61d0c, 4)` | `(ram, 0xb61d0c, 4), (ram, 0xb61d0c, 4), (ram, 0xb61d0c, 4...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x4e7184` | **MULTIEQUAL** | `(ram, 0xb61d10, 4)` | `(ram, 0xb61d10, 4), (ram, 0xb61d10, 4), (ram, 0xb61d10, 4...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x4e7184` | **MULTIEQUAL** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2), (ram, 0xb61d4c, 2), (ram, 0xb61d4c, 2...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x4e7184` | **MULTIEQUAL** | `(ram, 0xb61d54, 4)` | `(ram, 0xb61d54, 4), (ram, 0xb61d54, 4), (ram, 0xb61d54, 4...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x4e7184` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x4e7184` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x4e7184` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x4e7184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x4e7184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x4e7184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x4e7184` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x4e7184` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x4e7184` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x4e7184` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x4e7184` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 266 | `0x4e7188` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 267 | `0x4e7193` | **CALL** | `` | `(ram, 0x4ef660, 8)` | Direct function call |
| 268 | `0x4e7193` | **INDIRECT** | `(ram, 0x8c8148, 4)` | `(ram, 0x8c8148, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4e7193` | **INDIRECT** | `(ram, 0xb61cf8, 4)` | `(ram, 0xb61cf8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x4e7193` | **INDIRECT** | `(ram, 0xb61d00, 4)` | `(ram, 0xb61d00, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4e7193` | **INDIRECT** | `(ram, 0xb61d04, 2)` | `(ram, 0xb61d04, 2), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x4e7193` | **INDIRECT** | `(ram, 0xb61d08, 4)` | `(ram, 0xb61d08, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x4e7193` | **INDIRECT** | `(ram, 0xb61d0c, 4)` | `(ram, 0xb61d0c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x4e7193` | **INDIRECT** | `(ram, 0xb61d10, 4)` | `(ram, 0xb61d10, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x4e7193` | **INDIRECT** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x4e7193` | **INDIRECT** | `(ram, 0xb61d54, 4)` | `(ram, 0xb61d54, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x4e7193` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x4e7193` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x4e7193` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x4e7193` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x4e7193` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x4e7193` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x4e7193` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x4e7193` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x4e7193` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x4e7193` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x4e7193` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x4e7193` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 289 | `0x4e71a0` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 290 | `0x4e71ae` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 291 | `0x4e71ae` | **COPY** | `(ram, 0x8c8148, 4)` | `(ram, 0x8c8148, 4)` | Direct copy/assignment of a value |
| 292 | `0x4e71ae` | **COPY** | `(ram, 0xb61cf8, 4)` | `(ram, 0xb61cf8, 4)` | Direct copy/assignment of a value |
| 293 | `0x4e71ae` | **COPY** | `(ram, 0xb61d00, 4)` | `(ram, 0xb61d00, 4)` | Direct copy/assignment of a value |
| 294 | `0x4e71ae` | **COPY** | `(ram, 0xb61d04, 2)` | `(ram, 0xb61d04, 2)` | Direct copy/assignment of a value |
| 295 | `0x4e71ae` | **COPY** | `(ram, 0xb61d08, 4)` | `(ram, 0xb61d08, 4)` | Direct copy/assignment of a value |
| 296 | `0x4e71ae` | **COPY** | `(ram, 0xb61d0c, 4)` | `(ram, 0xb61d0c, 4)` | Direct copy/assignment of a value |
| 297 | `0x4e71ae` | **COPY** | `(ram, 0xb61d10, 4)` | `(ram, 0xb61d10, 4)` | Direct copy/assignment of a value |
| 298 | `0x4e71ae` | **COPY** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2)` | Direct copy/assignment of a value |
| 299 | `0x4e71ae` | **COPY** | `(ram, 0xb61d54, 4)` | `(ram, 0xb61d54, 4)` | Direct copy/assignment of a value |
| 300 | `0x4e71ae` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 301 | `0x4e71ae` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 302 | `0x4e71ae` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_ADD** | Floating-point addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **INT2FLOAT** | P-code operation |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |