# P-code Listing: `FUN_004dcbe7`

> **Function:** `FUN_004dcbe7` | **Entry:** `0x4dcbe7` | **Total ops:** 375

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |
| `FUN_004d88a0` | `0x4d88a0` | — | [method.md](../FUN_004d88a0_0x4d88a0/method.md) | No |
| `FUN_004efe50` | `0x4efe50` | — | [method.md](../FUN_004efe50_0x4efe50/method.md) | No |
| `FUN_004efb10` | `0x4efb10` | — | [method.md](../FUN_004efb10_0x4efb10/method.md) | No |
| `FUN_004d80b0` | `0x4d80b0` | — | [method.md](../FUN_004d80b0_0x4d80b0/method.md) | No |
| `FUN_004d7f20` | `0x4d7f20` | — | [method.md](../FUN_004d7f20_0x4d7f20/method.md) | No |
| `FUN_004d9c80` | `0x4d9c80` | — | [method.md](../FUN_004d9c80_0x4d9c80/method.md) | No |
| `FUN_004ef660` | `0x4ef660` | — | [method.md](../FUN_004ef660_0x4ef660/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| void * | void | — |
| int | int | — |
| float | float | — |
| char | char | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4dcbed` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1 | `0x4dcbed` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x4dcbed` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x4dcc03` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x4dcc0b` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4dcc13` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x4dcc1b` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4dcc23` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4dcc2b` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x4dcc33` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x4dcc37` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x81, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x4dcc42` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x4dcc49` | **CBRANCH** | `` | `(ram, 0x4dcede, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4dcc49` | **COPY** | `(unique, 0x100002a6, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x4dcc58` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x34, 4), (const, 0x4, 4)` | Direct function call |
| 15 | `0x4dcc58` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4dcc58` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002a2, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4dcc58` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4dcc58` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4dcc58` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4dcc58` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4dcc58` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4dcc58` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4dcc58` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4dcc58` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4dcc58` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4dcc58` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4dcc58` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4dcc58` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4dcc58` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4dcc58` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4dcc58` | **COPY** | `(unique, 0x100002a2, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x4dcc5d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x4dcc5f` | **CBRANCH** | `` | `(ram, 0x4dcc74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x4dcc6a` | **CALL** | `` | `(ram, 0x4d88a0, 8), (const, 0x34, 4), (const, 0x4, 4)` | Direct function call |
| 35 | `0x4dcc6a` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4dcc6a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4dcc6a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4dcc6a` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4dcc6a` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4dcc6a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4dcc6a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4dcc6a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4dcc6a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4dcc6a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4dcc6a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4dcc6a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4dcc6a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x4dcc6f` | **BRANCH** | `` | `(ram, 0x4dcede, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0x4dcc79` | **INT_ADD** | `(unique, 0x100002ae, 4)` | `(ram, 0xbd00f8, 4), (const, 0x81, 4)` | Integer addition |
| 50 | `0x4dcc79` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 51 | `0x4dcc79` | **INT_SEXT** | `(unique, 0x100002b2, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 52 | `0x4dcc79` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ae, 4)` | Type cast without changing bit representation |
| 53 | `0x4dcc79` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100002b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x4dcc80` | **INT_ADD** | `(unique, 0x100002b6, 4)` | `(register, 0x4, 4), (const, 0x7c, 4)` | Integer addition |
| 55 | `0x4dcc80` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x4dcc80` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 57 | `0x4dcc80` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x4dcc84` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 59 | `0x4dcc8f` | **INT2FLOAT** | `(unique, 0x10000094, 4)` | `(unique, 0x100002ba, 4)` | P-code operation |
| 60 | `0x4dcc8f` | **CAST** | `(unique, 0x100002ba, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x4dcc93` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 62 | `0x4dcc95` | **FLOAT_ADD** | `(unique, 0x10000090, 4)` | `(unique, 0x10000094, 4), (stack, 0x14, 4)` | Floating-point addition |
| | | | | | |
| 63 | `0x4dccbb` | **INT_SEXT** | `(register, 0x1c, 4)` | `(register, 0x8, 1)` | Sign-extend integer to a larger bit-width |
| 64 | `0x4dccbb` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 65 | `0x4dccbe` | **INT_ADD** | `(unique, 0x100002be, 4)` | `(register, 0x4, 4), (const, 0x7c, 4)` | Integer addition |
| 66 | `0x4dccbe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 67 | `0x4dccbe` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4dccbe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4dccbe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x4dccc1` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 71 | `0x4dccc1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000259, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 72 | `0x4dccc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002c2, 4)` | Load value from memory address |
| 73 | `0x4dccc1` | **PTRSUB** | `(unique, 0x10000259, 4)` | `(const, 0x0, 4), (const, 0x8ae58c, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x4dccc1` | **CAST** | `(unique, 0x100002c2, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x4dccc9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 76 | `0x4dccd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x4dccd8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x4dccdb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x4dccdb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x4dcced` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x4, 4), (const, 0x4, 4), (re...` | Direct function call |
| 81 | `0x4dcced` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4dcced` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4dcced` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4dcced` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4dcced` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x100002aa, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4dcced` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4dcced` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4dcced` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4dcced` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4dcced` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4dcced` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4dcced` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4dcced` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4dcced` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4dcced` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4dcced` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4dcced` | **COPY** | `(unique, 0x100002aa, 4)` | `(unique, 0x10000090, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x4dccf2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 99 | `0x4dccfc` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x7600, 4)` | Direct function call |
| 100 | `0x4dccfc` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4dccfc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4dccfc` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4dccfc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4dccfc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4dccfc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4dccfc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4dccfc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4dccfc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4dccfc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4dccfc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4dccfc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4dccfc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4dccfc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4dccfc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4dccfc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x4dcd01` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 117 | `0x4dcd01` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000025d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 118 | `0x4dcd01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002c6, 4)` | Load value from memory address |
| 119 | `0x4dcd01` | **PTRSUB** | `(unique, 0x1000025d, 4)` | `(const, 0x0, 4), (const, 0x8ae58c, 4)` | Pointer subtraction or struct field offset access |
| 120 | `0x4dcd01` | **CAST** | `(unique, 0x100002c6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x4dcd26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 122 | `0x4dcd2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x4dcd2a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x4dcd2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x4dcd2d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x4dcd3f` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x4, 4), (const, 0x3, 4), (re...` | Direct function call |
| 127 | `0x4dcd3f` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4dcd3f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4dcd3f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4dcd3f` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4dcd3f` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4dcd3f` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4dcd3f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4dcd3f` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x4dcd3f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x4dcd3f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x4dcd3f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x4dcd3f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4dcd3f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4dcd3f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4dcd3f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4dcd3f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x4dcd44` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 144 | `0x4dcd4e` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x7600, 4)` | Direct function call |
| 145 | `0x4dcd4e` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4dcd4e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4dcd4e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x4dcd4e` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4dcd4e` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4dcd4e` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4dcd4e` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4dcd4e` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4dcd4e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4dcd4e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4dcd4e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4dcd4e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4dcd4e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4dcd4e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x4dcd4e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4dcd4e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 161 | `0x4dcd53` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 162 | `0x4dcd53` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000261, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 163 | `0x4dcd53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002ca, 4)` | Load value from memory address |
| 164 | `0x4dcd53` | **PTRSUB** | `(unique, 0x10000261, 4)` | `(const, 0x0, 4), (const, 0x8ae58c, 4)` | Pointer subtraction or struct field offset access |
| 165 | `0x4dcd53` | **CAST** | `(unique, 0x100002ca, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x4dcd78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 167 | `0x4dcd7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x4dcd7c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x4dcd7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x4dcd7f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 171 | `0x4dcd91` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x4, 4), (const, 0x2, 4), (re...` | Direct function call |
| 172 | `0x4dcd91` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x4dcd91` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4dcd91` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4dcd91` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4dcd91` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4dcd91` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x4dcd91` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x4dcd91` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x4dcd91` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x4dcd91` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x4dcd91` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4dcd91` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x4dcd91` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x4dcd91` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x4dcd91` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4dcd91` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 188 | `0x4dcd96` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 189 | `0x4dcda0` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x7600, 4)` | Direct function call |
| 190 | `0x4dcda0` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4dcda0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x4dcda0` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4dcda0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x4dcda0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x4dcda0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x4dcda0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4dcda0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4dcda0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4dcda0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x4dcda0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4dcda0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4dcda0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4dcda0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4dcda0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4dcda0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 206 | `0x4dcda5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 207 | `0x4dcdab` | **CALL** | `` | `(ram, 0x4d80b0, 8), (unique, 0x7600, 4), (stack, 0x10, 4)` | Direct function call |
| 208 | `0x4dcdab` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x4dcdab` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4dcdab` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x4dcdab` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4dcdab` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4dcdab` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x4dcdab` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x4dcdab` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x4dcdab` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4dcdab` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4dcdab` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4dcdab` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x4dcdab` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x4dcdab` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x4dcdab` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x4dcdab` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 224 | `0x4dcdb4` | **FLOAT_MULT** | `(unique, 0x1000015c, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | Floating-point multiplication |
| | | | | | |
| 225 | `0x4dcdbc` | **FLOAT_MULT** | `(unique, 0x10000190, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | Floating-point multiplication |
| | | | | | |
| 226 | `0x4dcdc0` | **FLOAT_ADD** | `(unique, 0x10000164, 4)` | `(unique, 0x10000190, 4), (unique, 0x1000015c, 4)` | Floating-point addition |
| | | | | | |
| 227 | `0x4dcdc6` | **FLOAT_MULT** | `(unique, 0x10000184, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | Floating-point multiplication |
| | | | | | |
| 228 | `0x4dcdca` | **FLOAT_ADD** | `(unique, 0x10000170, 4)` | `(unique, 0x10000184, 4), (unique, 0x10000164, 4)` | Floating-point addition |
| | | | | | |
| 229 | `0x4dcdcc` | **FLOAT_SQRT** | `(unique, 0x10000178, 4)` | `(unique, 0x10000170, 4)` | Floating-point square root |
| | | | | | |
| 230 | `0x4dcdce` | **FLOAT_MULT** | `(unique, 0x1000017c, 4)` | `(unique, 0x10000178, 4), (const, 0x3daaaaab, 4)` | Floating-point multiplication |
| | | | | | |
| 231 | `0x4dcddd` | **CALL** | `(unique, 0x100002ce, 10)` | `(ram, 0x4d7f20, 8), (unique, 0x1000017c, 4)` | Direct function call |
| 232 | `0x4dcddd` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x4dcddd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x4dcddd` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x4dcddd` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x4dcddd` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x4dcddd` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x4dcddd` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x4dcddd` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x4dcddd` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x4dcddd` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x4dcddd` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x4dcddd` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x4dcddd` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x4dcddd` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x4dcddd` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x4dcddd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x4dcddd` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002ce, 10)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x4dcde2` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(register, 0x14, 4)` | P-code operation |
| 250 | `0x4dcde2` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 251 | `0x4dcdeb` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 252 | `0x4dcdef` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d9c80, 8), (const, 0x3f000000, 4)` | Direct function call |
| 253 | `0x4dcdef` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x4dcdef` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x4dcdef` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x4dcdef` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x4dcdef` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x4dcdef` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x4dcdef` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x4dcdef` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x4dcdef` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x4dcdef` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x4dcdef` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x4dcdef` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x4dcdef` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x4dcdef` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x4dcdef` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x4dcdef` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 269 | `0x4dcdf4` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 270 | `0x4dcdf4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000265, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 271 | `0x4dcdf4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100002d8, 4)` | Load value from memory address |
| 272 | `0x4dcdf4` | **PTRSUB** | `(unique, 0x10000265, 4)` | `(const, 0x0, 4), (const, 0x8ae58c, 4)` | Pointer subtraction or struct field offset access |
| 273 | `0x4dcdf4` | **CAST** | `(unique, 0x100002d8, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x4dcdfe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 275 | `0x4dce00` | **CBRANCH** | `` | `(ram, 0x4dce15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 276 | `0x4dce02` | **FLOAT_MULT** | `(unique, 0x100001b4, 4)` | `(unique, 0xa900, 4), (const, 0x3f983809, 4)` | Floating-point multiplication |
| | | | | | |
| 277 | `0x4dce13` | **BRANCH** | `` | `(ram, 0x4dce26, 1)` | Unconditional jump to target address |
| | | | | | |
| 278 | `0x4dce26` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x100001b4, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 279 | `0x4dce36` | **FLOAT_SUB** | `(unique, 0x100001d4, 4)` | `(unique, 0xa900, 4), (const, 0x40400000, 4)` | Floating-point subtraction |
| | | | | | |
| 280 | `0x4dce79` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x4, 4), (const, 0x1, 4), (re...` | Direct function call |
| 281 | `0x4dce79` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x4dce79` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x4dce79` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x4dce79` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x4dce79` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x4dce79` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x4dce79` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x4dce79` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x4dce79` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x4dce79` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x4dce79` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x4dce79` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x4dce79` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x4dce79` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x4dce79` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x4dce79` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 297 | `0x4dce7e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 298 | `0x4dce88` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x7600, 4)` | Direct function call |
| 299 | `0x4dce88` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x4dce88` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x4dce88` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x4dce88` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x4dce88` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x4dce88` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x4dce88` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x4dce88` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x4dce88` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x4dce88` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x4dce88` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x4dce88` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x4dce88` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x4dce88` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x4dce88` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x4dce88` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 315 | `0x4dceca` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x4, 4), (const, 0x1, 4), (re...` | Direct function call |
| 316 | `0x4dceca` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x4dceca` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x4dceca` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x4dceca` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x4dceca` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x4dceca` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x4dceca` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x4dceca` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x4dceca` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x4dceca` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x4dceca` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x4dceca` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x4dceca` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 329 | `0x4dcecf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 330 | `0x4dced9` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x7600, 4)` | Direct function call |
| 331 | `0x4dced9` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x4dced9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x4dced9` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x4dced9` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x4dced9` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x4dced9` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x4dced9` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x4dced9` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x4dced9` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x4dced9` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x4dced9` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x4dced9` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x4dced9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 344 | `0x4dcede` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x4dcede` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002a6, 4), (ram, 0xffdff000, 4), (ram, 0xff...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x4dcede` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x4dcede` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x4dcede` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x4dcede` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x4dcede` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x4dcede` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x4dcede` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x4dcede` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x4dcede` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x4dcede` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 356 | `0x4dcee2` | **COPY** | `(stack, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 357 | `0x4dceed` | **CALL** | `` | `(ram, 0x4ef660, 8)` | Direct function call |
| 358 | `0x4dceed` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x4dceed` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x4dceed` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x4dceed` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x4dceed` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x4dceed` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x4dceed` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x4dceed` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x4dceed` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x4dceed` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x4dceed` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x4dceed` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x4dceed` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 371 | `0x4dcefc` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 372 | `0x4dcf0a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 373 | `0x4dcf0a` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 374 | `0x4dcf0a` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT2FLOAT** | P-code operation |
| **INT_SREM** | Signed integer remainder / modulo |
| **FLOAT_ADD** | Floating-point addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT2FLOAT** | P-code operation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **RETURN** | Return from current function |