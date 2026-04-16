# P-code Listing: `FUN_011567f0`

> **Function:** `FUN_011567f0` | **Entry:** `0x11567f0` | **Total ops:** 103

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_011355d0` | `0x11355d0` | — | [method.md](../FUN_011355d0_0x11355d0/method.md) | No |
| `FUN_01135460` | `0x1135460` | — | [method.md](../FUN_01135460_0x1135460/method.md) | No |
| `FUN_01135610` | `0x1135610` | — | [method.md](../FUN_01135610_0x1135610/method.md) | No |
| `_strncpy` | `0x115d310` | — | [method.md](../strncpy_0x115d310/method.md) | No |
| `_strrchr` | `0x115b5f0` | — | [method.md](../strrchr_0x115b5f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| undefined1 * | undefined1 | — |
| char * | char | — |
| int | int | — |
| undefined4 | undefined4 | — |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11567f3` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x11567f5` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12c1c86, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1156800` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x1156800` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x115681d` | **CALL** | `` | `(ram, 0x11355d0, 8), (unique, 0x100000eb, 4)` | Direct function call |
| 5 | `0x115681d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000f7, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x115681d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x115681d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x115681d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x115681d` | **PTRSUB** | `(unique, 0x100000eb, 4)` | `(const, 0x0, 4), (const, 0x14bee88, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x115681d` | **COPY** | `(unique, 0x100000f7, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x1156822` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x1156834` | **CALL** | `` | `(ram, 0x11355d0, 8), (unique, 0x100000ef, 4)` | Direct function call |
| 13 | `0x1156834` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1156834` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1156834` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1156834` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1156834` | **PTRSUB** | `(unique, 0x100000ef, 4)` | `(const, 0x0, 4), (const, 0x14bfbd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x1156839` | **SUBPIECE** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 19 | `0x1156839` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x1156843` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1135460, 8)` | Direct function call |
| 21 | `0x1156843` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1156843` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1156843` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1156843` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1156843` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x115684b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x115684f` | **CBRANCH** | `` | `(ram, 0x1156884, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x1156858` | **INT_LEFT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100000df, 4), (const, 0x8, 4)` | Left bit shift |
| 29 | `0x1156858` | **INT_ZEXT** | `(unique, 0x100000df, 4)` | `(stack, 0xfffffffffffffff9, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 30 | `0x1156862` | **CALL** | `` | `(ram, 0x1135610, 8)` | Direct function call |
| 31 | `0x1156862` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1156862` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1156862` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1156862` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x1156867` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x1156874` | **CALL** | `` | `(ram, 0x1135610, 8)` | Direct function call |
| 37 | `0x1156874` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1156874` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1156874` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1156874` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x1156879` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x115687f` | **BRANCH** | `` | `(ram, 0x1156930, 1)` | Unconditional jump to target address |
| | | | | | |
| 43 | `0x115688a` | **CALL** | `(unique, 0x100000fb, 4)` | `(ram, 0x1135460, 8)` | Direct function call |
| 44 | `0x115688a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x115688a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x115688a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x115688a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x115688a` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x115688a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x1156892` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x1156896` | **CBRANCH** | `` | `(ram, 0x11568c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x115689f` | **INT_LEFT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100000e3, 4), (const, 0x8, 4)` | Left bit shift |
| 53 | `0x115689f` | **INT_ZEXT** | `(unique, 0x100000e3, 4)` | `(stack, 0xfffffffffffffff9, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 54 | `0x11568a9` | **CALL** | `` | `(ram, 0x1135610, 8)` | Direct function call |
| 55 | `0x11568a9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x11568a9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x11568a9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x11568a9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x11568ae` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x11568bb` | **CALL** | `` | `(ram, 0x1135610, 8)` | Direct function call |
| 61 | `0x11568bb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x11568bb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x11568bb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x11568bb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x11568c0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x11568c6` | **BRANCH** | `` | `(ram, 0x1156930, 1)` | Unconditional jump to target address |
| | | | | | |
| 67 | `0x11568d4` | **CALL** | `` | `(ram, 0x115d310, 8), (stack, 0x4, 4), (register, 0x0, 4),...` | Direct function call |
| 68 | `0x11568d4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x11568d4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x11568d4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x11568d4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x11568d4` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x11568e2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b5f0, 8), (stack, 0x4, 4), (const, 0x5c, 4)` | Direct function call |
| 74 | `0x11568e2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x11568e2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x11568e2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x11568e2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x11568e2` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x11568f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 80 | `0x11568f7` | **CBRANCH** | `` | `(ram, 0x1156902, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x11568ff` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 82 | `0x11568ff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x1156902` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x1156909` | **INT_LEFT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100000e7, 4), (const, 0x8, 4)` | Left bit shift |
| 85 | `0x1156909` | **INT_ZEXT** | `(unique, 0x100000e7, 4)` | `(stack, 0xfffffffffffffff9, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 86 | `0x1156913` | **CALL** | `` | `(ram, 0x1135610, 8)` | Direct function call |
| 87 | `0x1156913` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x1156913` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x1156913` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x1156913` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x1156918` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x1156925` | **CALL** | `` | `(ram, 0x1135610, 8)` | Direct function call |
| 93 | `0x1156925` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x1156925` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x1156925` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x1156925` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x115692a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x1156930` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x1156930` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x1156933` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x115693d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 102 | `0x115693d` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **BRANCH** | Unconditional jump to target address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |