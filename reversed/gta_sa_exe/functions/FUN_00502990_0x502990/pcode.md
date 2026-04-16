# P-code Listing: `FUN_00502990`

> **Function:** `FUN_00502990` | **Entry:** `0x502990` | **Total ops:** 115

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| bool | bool | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x50299c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x5029a4` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5029a8` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5029ac` | **CBRANCH** | `` | `(ram, 0x5029bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x5029b0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80070057, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x5029b9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 6 | `0x5029bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x5029c0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x5029c6` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 9 | `0x5029c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x5029c6` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (unique, 0x7600, 4)` | Indirect (virtual/computed) function call |
| 11 | `0x5029c6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5029c6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5029c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5029cb` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 15 | `0x5029cd` | **CBRANCH** | `` | `(ram, 0x502aa0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x5029d7` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(register, 0x4, 4), (const, 0x20024, 4)` | Integer addition |
| 17 | `0x5029d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 18 | `0x5029d7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x5029de` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x5029e2` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x5029e2` | **CBRANCH** | `` | `(ram, 0x502a8e, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x5029f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x5029f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x5029f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x5029f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x5029f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x5029f7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x5029fe` | **INT_ADD** | `(unique, 0x100000cc, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 29 | `0x5029fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x5029fe` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (stack, 0xffffffff...` | Indirect (virtual/computed) function call |
| 31 | `0x5029fe` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5029fe` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5029fe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5029fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x502a05` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 36 | `0x502a05` | **CBRANCH** | `` | `(ram, 0x502a8e, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x502a0f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x502a14` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x502a18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffd8, 4)` | Load value from memory address |
| | | | | | |
| 40 | `0x502a1b` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 41 | `0x502a1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x502a1b` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd8, 4), (un...` | Indirect (virtual/computed) function call |
| 43 | `0x502a1b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x502a1b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x502a1b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x502a1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x502a22` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 48 | `0x502a22` | **CBRANCH** | `` | `(ram, 0x502a8e, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x502a28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffd8, 4)` | Load value from memory address |
| | | | | | |
| 50 | `0x502a2a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x502a30` | **INT_ADD** | `(unique, 0x100000d4, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 52 | `0x502a30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x502a30` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd8, 4), (un...` | Indirect (virtual/computed) function call |
| 54 | `0x502a30` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x502a30` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x502a30` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x502a30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x502a37` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 59 | `0x502a37` | **CBRANCH** | `` | `(ram, 0x502a8e, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x502a39` | **COPY** | `(register, 0x4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x502a3e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x502a42` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x85fb70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 63 | `0x502a47` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 64 | `0x502a47` | **COPY** | `(unique, 0x100000b4, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 65 | `0x502a47` | **COPY** | `(unique, 0x100000bc, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x502a49` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 67 | `0x502a49` | **CBRANCH** | `` | `(ram, 0x502a4b, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 68 | `0x502a49` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 69 | `0x502a49` | **LOAD** | `(unique, 0x16f00, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 70 | `0x502a49` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 71 | `0x502a49` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x14800, 4), (unique, 0x16f00, 4)` | Integer equality comparison (==) |
| 72 | `0x502a49` | **CBRANCH** | `` | `(ram, 0x502a49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 73 | `0x502a49` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x502a49` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000b4, 4), (unique, 0x100000b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x502a49` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000bc, 4), (unique, 0x100000c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x502a49` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x502a49` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 78 | `0x502a49` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 79 | `0x502a49` | **COPY** | `(unique, 0x100000b8, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 80 | `0x502a49` | **COPY** | `(unique, 0x100000c0, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x502a4b` | **CBRANCH** | `` | `(ram, 0x502a7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 82 | `0x502a4b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x502a51` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 84 | `0x502a53` | **CBRANCH** | `` | `(ram, 0x502a5b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x502a55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffd8, 4)` | Load value from memory address |
| | | | | | |
| 86 | `0x502a58` | **INT_ADD** | `(unique, 0x100000dc, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 87 | `0x502a58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x502a58` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd8, 4)` | Indirect (virtual/computed) function call |
| 89 | `0x502a58` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x502a58` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x502a58` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x502a58` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x502a5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x502a5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x502a5b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 96 | `0x502a63` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 97 | `0x502a66` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x14, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 98 | `0x502a68` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x502a74` | **CBRANCH** | `` | `(ram, 0x5029f0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x502a7c` | **SUBPIECE** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 101 | `0x502a85` | **INT_ADD** | `(unique, 0x100000d8, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x20024, 4)` | Integer addition |
| 102 | `0x502a85` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 103 | `0x502a85` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x502a8e` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x502a8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x502a92` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x20024, 4)` | Integer addition |
| 107 | `0x502a92` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 108 | `0x502a92` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 109 | `0x502a92` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x502a99` | **CBRANCH** | `` | `(ram, 0x502aa0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x502a9b` | **COPY** | `(register, 0xc, 4)` | `(const, 0x80070057, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x502aa0` | **COPY** | `(register, 0x0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 113 | `0x502aa0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 114 | `0x502aa9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |