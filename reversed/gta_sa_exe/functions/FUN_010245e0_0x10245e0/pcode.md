# P-code Listing: `FUN_010245e0`

> **Function:** `FUN_010245e0` | **Entry:** `0x10245e0` | **Total ops:** 112

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00e3bc00` | `0xe3bc00` | — | [method.md](../FUN_00e3bc00_0xe3bc00/method.md) | No |
| `FUN_00e3bed0` | `0xe3bed0` | — | [method.md](../FUN_00e3bed0_0xe3bed0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x10245e3` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x10245e5` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12c0fe6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x10245f0` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x10245f0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x10245fe` | **COPY** | `(register, 0x4, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1024606` | **COPY** | `(unique, 0x100000f0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 6 | `0x1024606` | **COPY** | `(unique, 0x100000f8, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 7 | `0x1024606` | **COPY** | `(unique, 0x10000100, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x1024609` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x1024609` | **CBRANCH** | `` | `(ram, 0x102460b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 10 | `0x1024609` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 11 | `0x1024609` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 12 | `0x1024609` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 13 | `0x1024609` | **BRANCH** | `` | `(ram, 0x1024609, 1)` | Unconditional jump to target address |
| 14 | `0x1024609` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x1024609` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000f0, 4), (unique, 0x100000f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x1024609` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000f8, 4), (unique, 0x100000fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x1024609` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1024609` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000100, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x1024609` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x1024609` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x1024609` | **COPY** | `(unique, 0x100000f4, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 22 | `0x1024609` | **COPY** | `(unique, 0x100000fc, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x102460e` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x1024618` | **CALL** | `` | `(ram, 0xe3bc00, 8), (register, 0x0, 4)` | Direct function call |
| 25 | `0x1024618` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1024618` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1024618` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1024618` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x102461d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x1024627` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x19, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x1024631` | **CALL** | `` | `(ram, 0xe3bc00, 8), (register, 0x4, 4)` | Direct function call |
| 32 | `0x1024631` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1024631` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1024631` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1024631` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x1024636` | **SUBPIECE** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 37 | `0x1024636` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x102463d` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x102464d` | **CALL** | `` | `(ram, 0xe3bc00, 8), (register, 0x8, 4)` | Direct function call |
| 40 | `0x102464d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x102464d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x102464d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x102464d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x102464d` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x1024652` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x1024659` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x33, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x1024668` | **CALL** | `` | `(ram, 0xe3bc00, 8), (register, 0x0, 4)` | Direct function call |
| 48 | `0x1024668` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1024668` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1024668` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1024668` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1024668` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x102466d` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x1024674` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x40, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x1024684` | **CALL** | `` | `(ram, 0xe3bc00, 8), (register, 0x4, 4)` | Direct function call |
| 56 | `0x1024684` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1024684` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1024684` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1024684` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1024684` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x1024689` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x1024690` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x4d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x10246a0` | **CALL** | `` | `(ram, 0xe3bc00, 8), (register, 0x8, 4)` | Direct function call |
| 64 | `0x10246a0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x10246a0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x10246a0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x10246a0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x10246a0` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x10246a5` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x10246ac` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x5a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x10246bb` | **CALL** | `` | `(ram, 0xe3bc00, 8), (register, 0x0, 4)` | Direct function call |
| 72 | `0x10246bb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x10246bb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x10246bb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x10246bb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x10246bb` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x10246c0` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x10246c7` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x67, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x10246d7` | **CALL** | `` | `(ram, 0xe3bc00, 8), (register, 0x4, 4)` | Direct function call |
| 80 | `0x10246d7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x10246d7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x10246d7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x10246d7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x10246d7` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x10246dc` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x7, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x10246e3` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x74, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x10246f3` | **CALL** | `` | `(ram, 0xe3bc00, 8), (register, 0x8, 4)` | Direct function call |
| 88 | `0x10246f3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x10246f3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x10246f3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x10246f3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x10246f3` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x10246f8` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x10246ff` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x81, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x102470e` | **CALL** | `` | `(ram, 0xe3bc00, 8), (register, 0x0, 4)` | Direct function call |
| 96 | `0x102470e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x102470e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x102470e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x102470e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x102470e` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x1024713` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x9, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 102 | `0x102471a` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x8e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x102472a` | **CALL** | `` | `(ram, 0xe3bed0, 8), (register, 0x4, 4)` | Direct function call |
| 104 | `0x102472a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x102472a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x102472a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x102472a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x1024736` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x102473c` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x1024748` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 111 | `0x1024748` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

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
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |