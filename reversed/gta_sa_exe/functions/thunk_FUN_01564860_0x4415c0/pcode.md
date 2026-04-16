# P-code Listing: `thunk_FUN_01564860`

> **Function:** `thunk_FUN_01564860` | **Entry:** `0x4415c0` | **Total ops:** 353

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
| `FUN_00cb73e0` | `0xcb73e0` | — | [method.md](../FUN_00cb73e0_0xcb73e0/method.md) | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_00601070` | `0x601070` | — | [method.md](../FUN_00601070_0x601070/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1564865` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x1564867` | **CBRANCH** | `` | `(ram, 0x156499a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1564872` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f079, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x1564874` | **CBRANCH** | `` | `(ram, 0x156499a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x156487a` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 5 | `0x156487a` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x156487a` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0x156487a` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 8 | `0x156487a` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 9 | `0x156487a` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 10 | `0x1564887` | **INT_AND** | `(unique, 0xa0000, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 11 | `0x1564887` | **INT_RIGHT** | `(unique, 0xa0100, 4)` | `(ram, 0x15604e8, 4), (unique, 0xa0000, 1)` | Unsigned (logical) right bit shift |
| 12 | `0x1564887` | **INT_SUB** | `(unique, 0xa0200, 1)` | `(const, 0x20, 1), (unique, 0xa0000, 1)` | Integer subtraction |
| 13 | `0x1564887` | **INT_LEFT** | `(unique, 0xa0300, 4)` | `(ram, 0x15604e8, 4), (unique, 0xa0200, 1)` | Left bit shift |
| 14 | `0x1564887` | **INT_OR** | `(unique, 0x100001a0, 4)` | `(unique, 0xa0100, 4), (unique, 0xa0300, 4)` | Bitwise OR |
| 15 | `0x1564887` | **SUBPIECE** | `(register, 0x4, 1)` | `(ram, 0x4c4572, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 16 | `0x1564887` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x156488a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 18 | `0x156488c` | **COPY** | `(register, 0x213, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 19 | `0x156488c` | **COPY** | `(register, 0x212, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 20 | `0x156488c` | **INT_NOTEQUAL** | `(unique, 0x100000e4, 1)` | `(unique, 0x44700, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x156488c` | **INT_NOTEQUAL** | `(unique, 0x100000ee, 1)` | `(unique, 0x45200, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 22 | `0x156488c` | **INT_NOTEQUAL** | `(unique, 0x100000f8, 1)` | `(unique, 0x45600, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 23 | `0x156488c` | **INT_NOTEQUAL** | `(unique, 0x10000102, 1)` | `(unique, 0x46200, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 24 | `0x156488c` | **INT_NOTEQUAL** | `(unique, 0x1000010c, 1)` | `(unique, 0x46e00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 25 | `0x156488c` | **INT_NOTEQUAL** | `(unique, 0x10000117, 1)` | `(unique, 0x47a00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x156488d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x1564890` | **CBRANCH** | `` | `(ram, 0x156489b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x1564892` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x1564895` | **CBRANCH** | `` | `(ram, 0x156499a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x156489b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x156489d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x156489f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8)` | Direct function call |
| 33 | `0x156489f` | **INDIRECT** | `(register, 0x204, 1)` | `(unique, 0x10000102, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x156489f` | **INDIRECT** | `(register, 0x208, 1)` | `(unique, 0x100000f8, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x156489f` | **INDIRECT** | `(register, 0x209, 1)` | `(unique, 0x100000ee, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x156489f` | **INDIRECT** | `(register, 0x20d, 1)` | `(unique, 0x100000e4, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x156489f` | **INDIRECT** | `(register, 0x211, 1)` | `(unique, 0x10000117, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x156489f` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x156489f` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x156489f` | **INDIRECT** | `(register, 0x214, 1)` | `(unique, 0x1000010c, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x156489f` | **INDIRECT** | `(ram, 0x4c4572, 4)` | `(ram, 0x4c4572, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x156489f` | **INDIRECT** | `(ram, 0x96a898, 4)` | `(ram, 0x96a898, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x156489f` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x156489f` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x156489f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x156489f` | **INDIRECT** | `(ram, 0x15604e8, 4)` | `(ram, 0x15604e8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x156489f` | **INDIRECT** | `(ram, 0x15604ec, 4)` | `(ram, 0x15604ec, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x156489f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x156489f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x15648a7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x15648a9` | **CBRANCH** | `` | `(ram, 0x1564975, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x15648af` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x15648b1` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x15648b3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8)` | Direct function call |
| 55 | `0x15648b3` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x15648b3` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x15648b3` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x15648b3` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x15648b3` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x15648b3` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x15648b3` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x15648b3` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x15648b3` | **INDIRECT** | `(ram, 0x4c4572, 4)` | `(ram, 0x4c4572, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x15648b3` | **INDIRECT** | `(ram, 0x96a898, 4)` | `(ram, 0x96a898, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x15648b3` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x15648b3` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x15648b3` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x15648b3` | **INDIRECT** | `(ram, 0x15604e8, 4)` | `(ram, 0x15604e8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x15648b3` | **INDIRECT** | `(ram, 0x15604ec, 4)` | `(ram, 0x15604ec, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x15648b3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x15648b3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x15648b8` | **INT_ADD** | `(unique, 0x100001a4, 4)` | `(register, 0x0, 4), (const, 0x594, 4)` | Integer addition |
| 73 | `0x15648b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 74 | `0x15648b8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x15648c1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 76 | `0x15648c4` | **CBRANCH** | `` | `(ram, 0x1564956, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x15648ca` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x15648cc` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x15648ce` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8)` | Direct function call |
| 80 | `0x15648ce` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x15648ce` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x15648ce` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x15648ce` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x15648ce` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x15648ce` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x15648ce` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x15648ce` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x15648ce` | **INDIRECT** | `(ram, 0x4c4572, 4)` | `(ram, 0x4c4572, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x15648ce` | **INDIRECT** | `(ram, 0x96a898, 4)` | `(ram, 0x96a898, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x15648ce` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x15648ce` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x15648ce` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x15648ce` | **INDIRECT** | `(ram, 0x15604e8, 4)` | `(ram, 0x15604e8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x15648ce` | **INDIRECT** | `(ram, 0x15604ec, 4)` | `(ram, 0x15604ec, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x15648ce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x15648ce` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x15648d3` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(register, 0x0, 4), (const, 0x594, 4)` | Integer addition |
| 98 | `0x15648d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 99 | `0x15648d3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x15648dc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 101 | `0x15648de` | **CBRANCH** | `` | `(ram, 0x1564956, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x15648e0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x15648e2` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x15648e4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8)` | Direct function call |
| 105 | `0x15648e4` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x15648e4` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x15648e4` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x15648e4` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x15648e4` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x15648e4` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x15648e4` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x15648e4` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x15648e4` | **INDIRECT** | `(ram, 0x4c4572, 4)` | `(ram, 0x4c4572, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x15648e4` | **INDIRECT** | `(ram, 0x96a898, 4)` | `(ram, 0x96a898, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x15648e4` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x15648e4` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x15648e4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x15648e4` | **INDIRECT** | `(ram, 0x15604e8, 4)` | `(ram, 0x15604e8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x15648e4` | **INDIRECT** | `(ram, 0x15604ec, 4)` | `(ram, 0x15604ec, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x15648e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x15648e4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x15648e9` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(register, 0x0, 4), (const, 0x594, 4)` | Integer addition |
| 123 | `0x15648e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 124 | `0x15648e9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x15648f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 126 | `0x15648f5` | **CBRANCH** | `` | `(ram, 0x1564956, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x15648f7` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x15648f9` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x15648fb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8)` | Direct function call |
| 130 | `0x15648fb` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x15648fb` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x15648fb` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x15648fb` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x15648fb` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x15648fb` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x15648fb` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x15648fb` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x15648fb` | **INDIRECT** | `(ram, 0x4c4572, 4)` | `(ram, 0x4c4572, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x15648fb` | **INDIRECT** | `(ram, 0x96a898, 4)` | `(ram, 0x96a898, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x15648fb` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x15648fb` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x15648fb` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x15648fb` | **INDIRECT** | `(ram, 0x15604e8, 4)` | `(ram, 0x15604e8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x15648fb` | **INDIRECT** | `(ram, 0x15604ec, 4)` | `(ram, 0x15604ec, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x15648fb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x15648fb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 147 | `0x1564900` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(register, 0x0, 4), (const, 0x594, 4)` | Integer addition |
| 148 | `0x1564900` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 149 | `0x1564900` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x1564909` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 151 | `0x1564909` | **INT_SBORROW** | `(register, 0x20b, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Produce signed borrow flag from subtraction |
| 152 | `0x1564909` | **INT_SUB** | `(unique, 0x66300, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer subtraction |
| 153 | `0x1564909` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100001b4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 154 | `0x1564909` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x66300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 155 | `0x1564909` | **INT_AND** | `(unique, 0x49800, 4)` | `(unique, 0x66300, 4), (const, 0xff, 4)` | Bitwise AND |
| 156 | `0x1564909` | **POPCOUNT** | `(unique, 0x49900, 1)` | `(unique, 0x49800, 4)` | Count the number of set (1) bits (population co... |
| 157 | `0x1564909` | **INT_AND** | `(unique, 0x49a00, 1)` | `(unique, 0x49900, 1), (const, 0x1, 1)` | Bitwise AND |
| 158 | `0x1564909` | **INT_EQUAL** | `(register, 0x202, 1)` | `(unique, 0x49a00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 159 | `0x1564909` | **CAST** | `(unique, 0x100001b4, 4)` | `(unique, 0x66300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x156490c` | **CBRANCH** | `` | `(ram, 0x1564956, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x1564910` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 162 | `0x1564910` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 163 | `0x1564910` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 164 | `0x1564910` | **INT_ZEXT** | `(unique, 0x44b00, 4)` | `(register, 0x20b, 1)` | Zero-extend integer to a larger bit-width |
| 165 | `0x1564910` | **INT_MULT** | `(unique, 0x44c00, 4)` | `(unique, 0x44b00, 4), (const, 0x800, 4)` | Integer multiplication |
| 166 | `0x1564910` | **INT_OR** | `(unique, 0x44d00, 4)` | `(unique, 0x44900, 4), (unique, 0x44c00, 4)` | Bitwise OR |
| 167 | `0x1564910` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 168 | `0x1564910` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 169 | `0x1564910` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 170 | `0x1564910` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x44d00, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 171 | `0x1564910` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 172 | `0x1564910` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 173 | `0x1564910` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 174 | `0x1564910` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 175 | `0x1564910` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| 176 | `0x1564910` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 177 | `0x1564910` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 178 | `0x1564910` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 179 | `0x1564910` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 180 | `0x1564910` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 181 | `0x1564910` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x45d00, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 182 | `0x1564910` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(register, 0x202, 1)` | Zero-extend integer to a larger bit-width |
| 183 | `0x1564910` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 184 | `0x1564910` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 185 | `0x1564910` | **INT_ZEXT** | `(unique, 0x46b00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 186 | `0x1564910` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x46900, 4), (unique, 0x46b00, 4)` | Bitwise OR |
| 187 | `0x1564910` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 188 | `0x1564910` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 189 | `0x1564910` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 190 | `0x1564910` | **INT_OR** | `(unique, 0x47100, 4)` | `(register, 0x280, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 191 | `0x1564910` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 192 | `0x1564910` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 193 | `0x1564910` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 194 | `0x1564910` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 195 | `0x1564910` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 196 | `0x1564910` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 197 | `0x1564910` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 198 | `0x1564910` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 199 | `0x1564910` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 200 | `0x1564910` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 201 | `0x1564910` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 202 | `0x1564910` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 203 | `0x1564910` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 204 | `0x156491c` | **CALL** | `` | `(ram, 0xcb73e0, 8), (unique, 0x10000198, 4), (register, 0...` | Direct function call |
| 205 | `0x156491c` | **INDIRECT** | `(ram, 0x4c4572, 4)` | `(ram, 0x4c4572, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x156491c` | **INDIRECT** | `(ram, 0x96a898, 4)` | `(ram, 0x96a898, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x156491c` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x156491c` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x156491c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x156491c` | **INDIRECT** | `(ram, 0x15604e8, 4)` | `(ram, 0x15604e8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x156491c` | **INDIRECT** | `(ram, 0x15604ec, 4)` | `(ram, 0x15604ec, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x156491c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x280, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x156491c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x156491c` | **PTRSUB** | `(unique, 0x10000198, 4)` | `(const, 0x0, 4), (const, 0x155ff50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 215 | `0x1564922` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 216 | `0x1564922` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 217 | `0x156493c` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 218 | `0x156493c` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| 219 | `0x156493c` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 220 | `0x1564947` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 221 | `0x1564947` | **COPY** | `(ram, 0x4c4572, 4)` | `(ram, 0x4c4572, 4)` | Direct copy/assignment of a value |
| 222 | `0x1564947` | **COPY** | `(ram, 0x96a898, 4)` | `(ram, 0x96a898, 4)` | Direct copy/assignment of a value |
| 223 | `0x1564947` | **COPY** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4)` | Direct copy/assignment of a value |
| 224 | `0x1564947` | **COPY** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1)` | Direct copy/assignment of a value |
| 225 | `0x1564947` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 226 | `0x1564947` | **COPY** | `(ram, 0x15604e8, 4)` | `(ram, 0x15604e8, 4)` | Direct copy/assignment of a value |
| 227 | `0x1564947` | **COPY** | `(ram, 0x15604ec, 4)` | `(ram, 0x15604ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 228 | `0x1564956` | **MULTIEQUAL** | `(ram, 0x4c4572, 4)` | `(ram, 0x4c4572, 4), (ram, 0x4c4572, 4), (ram, 0x4c4572, 4...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x1564956` | **MULTIEQUAL** | `(ram, 0x96a898, 4)` | `(ram, 0x96a898, 4), (ram, 0x96a898, 4), (ram, 0x96a898, 4...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x1564956` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x1564956` | **MULTIEQUAL** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (ram, 0xb6f079, 1), (ram, 0xb6f079, 1...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x1564956` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x1564956` | **MULTIEQUAL** | `(ram, 0x15604e8, 4)` | `(ram, 0x15604e8, 4), (ram, 0x15604e8, 4), (ram, 0x15604e8...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x1564956` | **MULTIEQUAL** | `(ram, 0x15604ec, 4)` | `(ram, 0x15604ec, 4), (ram, 0x15604ec, 4), (ram, 0x15604ec...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 235 | `0x156495b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a898, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 236 | `0x156495d` | **CBRANCH** | `` | `(ram, 0x1564997, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x156495f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x1564961` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 239 | `0x1564963` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8)` | Direct function call |
| 240 | `0x1564963` | **INDIRECT** | `(ram, 0x4c4572, 4)` | `(ram, 0x4c4572, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x1564963` | **INDIRECT** | `(ram, 0x96a898, 4)` | `(ram, 0x96a898, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x1564963` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x1564963` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x1564963` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x1564963` | **INDIRECT** | `(ram, 0x15604e8, 4)` | `(ram, 0x15604e8, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x1564963` | **INDIRECT** | `(ram, 0x15604ec, 4)` | `(ram, 0x15604ec, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x1564963` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x1564963` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 249 | `0x1564971` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a898, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 250 | `0x1564973` | **CBRANCH** | `` | `(ram, 0x1564997, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x1564975` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a8a0, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 252 | `0x1564975` | **MULTIEQUAL** | `(ram, 0x4c4572, 4)` | `(ram, 0x4c4572, 4), (ram, 0x4c4572, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x1564975` | **MULTIEQUAL** | `(ram, 0x96a898, 4)` | `(ram, 0x96a898, 4), (ram, 0x96a898, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x1564975` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x1564975` | **MULTIEQUAL** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (ram, 0xb6f079, 1)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x1564975` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x1564975` | **MULTIEQUAL** | `(ram, 0x15604e8, 4)` | `(ram, 0x15604e8, 4), (ram, 0x15604e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x1564975` | **MULTIEQUAL** | `(ram, 0x15604ec, 4)` | `(ram, 0x15604ec, 4), (ram, 0x15604ec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 259 | `0x156497c` | **CBRANCH** | `` | `(ram, 0x156499a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x156497e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 261 | `0x1564980` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1564985, 4)` | Direct copy/assignment of a value |
| 262 | `0x1564980` | **CALL** | `` | `(ram, 0x56e210, 8)` | Direct function call |
| 263 | `0x1564980` | **INDIRECT** | `(ram, 0x4c4572, 4)` | `(ram, 0x4c4572, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x1564980` | **INDIRECT** | `(ram, 0x96a898, 4)` | `(ram, 0x96a898, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x1564980` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x1564980` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x1564980` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x1564980` | **INDIRECT** | `(ram, 0x15604e8, 4)` | `(ram, 0x15604e8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x1564980` | **INDIRECT** | `(ram, 0x15604ec, 4)` | `(ram, 0x15604ec, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x1564980` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x1564980` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 272 | `0x156498e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1564993, 4)` | Direct copy/assignment of a value |
| 273 | `0x156498e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601070, 8)` | Direct function call |
| 274 | `0x156498e` | **INDIRECT** | `(ram, 0x4c4572, 4)` | `(ram, 0x4c4572, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x156498e` | **INDIRECT** | `(ram, 0x96a898, 4)` | `(ram, 0x96a898, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x156498e` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x156498e` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x156498e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x156498e` | **INDIRECT** | `(ram, 0x15604e8, 4)` | `(ram, 0x15604e8, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x156498e` | **INDIRECT** | `(ram, 0x15604ec, 4)` | `(ram, 0x15604ec, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x156498e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x156498e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 283 | `0x1564993` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 284 | `0x1564995` | **CBRANCH** | `` | `(ram, 0x156499a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 285 | `0x1564997` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 286 | `0x1564997` | **COPY** | `(ram, 0x4c4572, 4)` | `(ram, 0x4c4572, 4)` | Direct copy/assignment of a value |
| 287 | `0x1564997` | **COPY** | `(ram, 0x96a898, 4)` | `(ram, 0x96a898, 4)` | Direct copy/assignment of a value |
| 288 | `0x1564997` | **COPY** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4)` | Direct copy/assignment of a value |
| 289 | `0x1564997` | **COPY** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1)` | Direct copy/assignment of a value |
| 290 | `0x1564997` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 291 | `0x1564997` | **COPY** | `(ram, 0x15604e8, 4)` | `(ram, 0x15604e8, 4)` | Direct copy/assignment of a value |
| 292 | `0x1564997` | **COPY** | `(ram, 0x15604ec, 4)` | `(ram, 0x15604ec, 4)` | Direct copy/assignment of a value |
| 293 | `0x1564997` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 294 | `0x1564997` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 295 | `0x1564999` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 296 | `0x1564999` | **COPY** | `(ram, 0x4c4572, 4)` | `(ram, 0x4c4572, 4)` | Direct copy/assignment of a value |
| 297 | `0x1564999` | **COPY** | `(ram, 0x96a898, 4)` | `(ram, 0x96a898, 4)` | Direct copy/assignment of a value |
| 298 | `0x1564999` | **COPY** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4)` | Direct copy/assignment of a value |
| 299 | `0x1564999` | **COPY** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1)` | Direct copy/assignment of a value |
| 300 | `0x1564999` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 301 | `0x1564999` | **COPY** | `(ram, 0x15604e8, 4)` | `(ram, 0x15604e8, 4)` | Direct copy/assignment of a value |
| 302 | `0x1564999` | **COPY** | `(ram, 0x15604ec, 4)` | `(ram, 0x15604ec, 4)` | Direct copy/assignment of a value |
| 303 | `0x1564999` | **COPY** | `(ram, 0x4c4572, 4)` | `(ram, 0x4c4572, 4)` | Direct copy/assignment of a value |
| 304 | `0x1564999` | **COPY** | `(ram, 0x96a898, 4)` | `(ram, 0x96a898, 4)` | Direct copy/assignment of a value |
| 305 | `0x1564999` | **COPY** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4)` | Direct copy/assignment of a value |
| 306 | `0x1564999` | **COPY** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1)` | Direct copy/assignment of a value |
| 307 | `0x1564999` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 308 | `0x1564999` | **COPY** | `(ram, 0x15604e8, 4)` | `(ram, 0x15604e8, 4)` | Direct copy/assignment of a value |
| 309 | `0x1564999` | **COPY** | `(ram, 0x15604ec, 4)` | `(ram, 0x15604ec, 4)` | Direct copy/assignment of a value |
| 310 | `0x1564999` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 311 | `0x1564999` | **COPY** | `(ram, 0x4c4572, 4)` | `(ram, 0x4c4572, 4)` | Direct copy/assignment of a value |
| 312 | `0x1564999` | **COPY** | `(ram, 0x96a898, 4)` | `(ram, 0x96a898, 4)` | Direct copy/assignment of a value |
| 313 | `0x1564999` | **COPY** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4)` | Direct copy/assignment of a value |
| 314 | `0x1564999` | **COPY** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1)` | Direct copy/assignment of a value |
| 315 | `0x1564999` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 316 | `0x1564999` | **COPY** | `(ram, 0x15604e8, 4)` | `(ram, 0x15604e8, 4)` | Direct copy/assignment of a value |
| 317 | `0x1564999` | **COPY** | `(ram, 0x15604ec, 4)` | `(ram, 0x15604ec, 4)` | Direct copy/assignment of a value |
| 318 | `0x1564999` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 319 | `0x156499a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 320 | `0x156499a` | **MULTIEQUAL** | `(ram, 0x4c4572, 4)` | `(ram, 0x4c4572, 4), (ram, 0x4c4572, 4), (ram, 0x4c4572, 4)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x156499a` | **MULTIEQUAL** | `(ram, 0x96a898, 4)` | `(ram, 0x96a898, 4), (ram, 0x96a898, 4), (ram, 0x96a898, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x156499a` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x156499a` | **MULTIEQUAL** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (ram, 0xb6f079, 1), (ram, 0xb6f079, 1)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x156499a` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x156499a` | **MULTIEQUAL** | `(ram, 0x15604e8, 4)` | `(ram, 0x15604e8, 4), (ram, 0x15604e8, 4), (ram, 0x15604e8...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x156499a` | **MULTIEQUAL** | `(ram, 0x15604ec, 4)` | `(ram, 0x15604ec, 4), (ram, 0x15604ec, 4), (ram, 0x15604ec...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x156499a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 328 | `0x156499a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 329 | `0x156499c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 330 | `0x156499c` | **COPY** | `(ram, 0x4c4572, 4)` | `(ram, 0x4c4572, 4)` | Direct copy/assignment of a value |
| 331 | `0x156499c` | **COPY** | `(ram, 0x96a898, 4)` | `(ram, 0x96a898, 4)` | Direct copy/assignment of a value |
| 332 | `0x156499c` | **COPY** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4)` | Direct copy/assignment of a value |
| 333 | `0x156499c` | **COPY** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1)` | Direct copy/assignment of a value |
| 334 | `0x156499c` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 335 | `0x156499c` | **COPY** | `(ram, 0x15604e8, 4)` | `(ram, 0x15604e8, 4)` | Direct copy/assignment of a value |
| 336 | `0x156499c` | **COPY** | `(ram, 0x15604ec, 4)` | `(ram, 0x15604ec, 4)` | Direct copy/assignment of a value |
| 337 | `0x156499c` | **COPY** | `(ram, 0x4c4572, 4)` | `(ram, 0x4c4572, 4)` | Direct copy/assignment of a value |
| 338 | `0x156499c` | **COPY** | `(ram, 0x96a898, 4)` | `(ram, 0x96a898, 4)` | Direct copy/assignment of a value |
| 339 | `0x156499c` | **COPY** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4)` | Direct copy/assignment of a value |
| 340 | `0x156499c` | **COPY** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1)` | Direct copy/assignment of a value |
| 341 | `0x156499c` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 342 | `0x156499c` | **COPY** | `(ram, 0x15604e8, 4)` | `(ram, 0x15604e8, 4)` | Direct copy/assignment of a value |
| 343 | `0x156499c` | **COPY** | `(ram, 0x15604ec, 4)` | `(ram, 0x15604ec, 4)` | Direct copy/assignment of a value |
| 344 | `0x156499c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 345 | `0x156499c` | **COPY** | `(ram, 0x4c4572, 4)` | `(ram, 0x4c4572, 4)` | Direct copy/assignment of a value |
| 346 | `0x156499c` | **COPY** | `(ram, 0x96a898, 4)` | `(ram, 0x96a898, 4)` | Direct copy/assignment of a value |
| 347 | `0x156499c` | **COPY** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4)` | Direct copy/assignment of a value |
| 348 | `0x156499c` | **COPY** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1)` | Direct copy/assignment of a value |
| 349 | `0x156499c` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 350 | `0x156499c` | **COPY** | `(ram, 0x15604e8, 4)` | `(ram, 0x15604e8, 4)` | Direct copy/assignment of a value |
| 351 | `0x156499c` | **COPY** | `(ram, 0x15604ec, 4)` | `(ram, 0x15604ec, 4)` | Direct copy/assignment of a value |
| 352 | `0x156499c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SUB** | Integer subtraction |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SBORROW** | Produce signed borrow flag from subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **POPCOUNT** | Count the number of set (1) bits (population count) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |