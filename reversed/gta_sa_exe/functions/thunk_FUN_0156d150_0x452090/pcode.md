# P-code Listing: `thunk_FUN_0156d150`

> **Function:** `thunk_FUN_0156d150` | **Entry:** `0x452090` | **Total ops:** 125

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0044fa30` | `0x44fa30` | — | [method.md](../FUN_0044fa30_0x44fa30/method.md) | No |
| `FUN_00cb73e0` | `0xcb73e0` | — | [method.md](../FUN_00cb73e0_0xcb73e0/method.md) | No |
| `thunk_FUN_01569710` | `0x44d230` | — | [method.md](../thunk_FUN_01569710_0x44d230/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| short * | short | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| ushort | ushort | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156d156` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x156d15a` | **COPY** | `(register, 0x8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x156d160` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ad, 4), (const, 0xfff...` | Store value to memory address |
| 3 | `0x156d160` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x156d160` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x156d160` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x156d160` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x156d160` | **CAST** | `(unique, 0x100000ad, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x156d165` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x156d168` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 10 | `0x156d168` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x156d169` | **CBRANCH** | `` | `(ram, 0x156d160, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x156d16f` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x156d171` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x156d17b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x156d19d` | **CALL** | `(unique, 0x100000b1, 4)` | `(ram, 0x44fa30, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 16 | `0x156d19d` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x156d19d` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x156d19d` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x156d19d` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x156d19d` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x156d19d` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x156d19d` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x156d19d` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x156d19d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x156d19d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x156d19d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x156d19d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x156d1a6` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0xc, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 29 | `0x156d1a6` | **INT_SBORROW** | `(register, 0x20b, 1)` | `(register, 0xc, 2), (const, 0xffff, 2)` | Produce signed borrow flag from subtraction |
| 30 | `0x156d1a6` | **INT_ADD** | `(unique, 0x66000, 2)` | `(register, 0xc, 2), (const, 0x1, 2)` | Integer addition |
| 31 | `0x156d1a6` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100000b5, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 32 | `0x156d1a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x66000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 33 | `0x156d1a6` | **INT_AND** | `(unique, 0x49800, 2)` | `(unique, 0x66000, 2), (const, 0xff, 2)` | Bitwise AND |
| 34 | `0x156d1a6` | **POPCOUNT** | `(unique, 0x49900, 1)` | `(unique, 0x49800, 2)` | Count the number of set (1) bits (population co... |
| 35 | `0x156d1a6` | **INT_AND** | `(unique, 0x49a00, 1)` | `(unique, 0x49900, 1), (const, 0x1, 1)` | Bitwise AND |
| 36 | `0x156d1a6` | **INT_EQUAL** | `(register, 0x202, 1)` | `(unique, 0x49a00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 37 | `0x156d1a6` | **SUBPIECE** | `(register, 0xc, 2)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 38 | `0x156d1a6` | **CAST** | `(unique, 0x100000b5, 2)` | `(unique, 0x66000, 2)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x156d1aa` | **CBRANCH** | `` | `(ram, 0x156d1c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x156d1ac` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x156d1b4` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (register, 0xc, 2)` | Store value to memory address |
| | | | | | |
| 42 | `0x156d1b7` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (register, 0xc, 2)` | Store value to memory address |
| | | | | | |
| 43 | `0x156d1c0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 44 | `0x156d1c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b7, 4), (stack, 0xfff...` | Store value to memory address |
| 45 | `0x156d1c7` | **CAST** | `(unique, 0x100000b7, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x156d1c9` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 47 | `0x156d1c9` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 48 | `0x156d1c9` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 49 | `0x156d1c9` | **INT_ZEXT** | `(unique, 0x44b00, 4)` | `(register, 0x20b, 1)` | Zero-extend integer to a larger bit-width |
| 50 | `0x156d1c9` | **INT_MULT** | `(unique, 0x44c00, 4)` | `(unique, 0x44b00, 4), (const, 0x800, 4)` | Integer multiplication |
| 51 | `0x156d1c9` | **INT_OR** | `(unique, 0x44d00, 4)` | `(unique, 0x44900, 4), (unique, 0x44c00, 4)` | Bitwise OR |
| 52 | `0x156d1c9` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 53 | `0x156d1c9` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 54 | `0x156d1c9` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 55 | `0x156d1c9` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x44d00, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 56 | `0x156d1c9` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 57 | `0x156d1c9` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 58 | `0x156d1c9` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 59 | `0x156d1c9` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 60 | `0x156d1c9` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| 61 | `0x156d1c9` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 62 | `0x156d1c9` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 63 | `0x156d1c9` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 64 | `0x156d1c9` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 65 | `0x156d1c9` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 66 | `0x156d1c9` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x45d00, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 67 | `0x156d1c9` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(register, 0x202, 1)` | Zero-extend integer to a larger bit-width |
| 68 | `0x156d1c9` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 69 | `0x156d1c9` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 70 | `0x156d1c9` | **INT_ZEXT** | `(unique, 0x46b00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 71 | `0x156d1c9` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x46900, 4), (unique, 0x46b00, 4)` | Bitwise OR |
| 72 | `0x156d1c9` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 73 | `0x156d1c9` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 74 | `0x156d1c9` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 75 | `0x156d1c9` | **INT_OR** | `(unique, 0x47100, 4)` | `(register, 0x280, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 76 | `0x156d1c9` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 77 | `0x156d1c9` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 78 | `0x156d1c9` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 79 | `0x156d1c9` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 80 | `0x156d1c9` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 81 | `0x156d1c9` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 82 | `0x156d1c9` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 83 | `0x156d1c9` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 84 | `0x156d1c9` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 85 | `0x156d1c9` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 86 | `0x156d1c9` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 87 | `0x156d1c9` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| | | | | | |
| 88 | `0x156d1cb` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 89 | `0x156d1db` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcb73e0, 8), (unique, 0x10000075, 4), (register, 0...` | Direct function call |
| 90 | `0x156d1db` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x156d1db` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x280, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x156d1db` | **PTRSUB** | `(unique, 0x10000075, 4)` | `(const, 0x0, 4), (const, 0x1560064, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 93 | `0x156d1e2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 94 | `0x156d1e6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 95 | `0x156d1e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 96 | `0x156d1e6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffdc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x156d1e6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x7600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x156d1e6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x156d1ea` | **CBRANCH** | `` | `(ram, 0x156d1fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x156d1ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000bb, 4)` | Load value from memory address |
| 101 | `0x156d1ec` | **CAST** | `(unique, 0x100000bb, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x156d1ef` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x156d1f5` | **CALL** | `(unique, 0x100000bf, 4)` | `(ram, 0x44d230, 8)` | Direct function call |
| 104 | `0x156d1f5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x156d1f5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x156d1f5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x156d1fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 108 | `0x156d1fa` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 109 | `0x156d1fc` | **CBRANCH** | `` | `(ram, 0x156d210, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x156d1fe` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 111 | `0x156d1fe` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 112 | `0x156d1ff` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x156d205` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 114 | `0x156d205` | **CBRANCH** | `` | `(ram, 0x156d1e6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x156d20d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 116 | `0x156d210` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000c3, 4)` | Load value from memory address |
| 117 | `0x156d210` | **PTRSUB** | `(unique, 0x10000099, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 118 | `0x156d210` | **INT_MULT** | `(unique, 0x100000a1, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer multiplication |
| 119 | `0x156d210` | **INT_ADD** | `(unique, 0x100000a5, 4)` | `(unique, 0x100000a1, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 120 | `0x156d210` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000099, 4), (unique, 0x100000a5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 121 | `0x156d210` | **CAST** | `(unique, 0x100000c3, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x156d21a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000c7, 4), (unique, 0x17...` | Store value to memory address |
| 123 | `0x156d21a` | **CAST** | `(unique, 0x100000c7, 4)` | `(stack, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x156d220` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_SBORROW** | Produce signed borrow flag from subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **POPCOUNT** | Count the number of set (1) bits (population count) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_OR** | Bitwise OR |
| **LOAD** | Load value from memory address |