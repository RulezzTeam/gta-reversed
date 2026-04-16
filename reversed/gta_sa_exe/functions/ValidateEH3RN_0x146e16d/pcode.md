# P-code Listing: `__ValidateEH3RN`

> **Function:** `__ValidateEH3RN` | **Entry:** `0x146e16d` | **Total ops:** 349

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x1272c, 4)` | — | — | Yes |
| `?` | `(const, 0x41c4f6e0, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short * | short | — |
| uint * | uint | — |
| void * | void | — |
| int | int | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146e16d` | **COPY** | `(unique, 0x10000168, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x146e178` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(unique, 0x10000190, 4), (const, 0x8, 4)` | Integer addition |
| 2 | `0x146e178` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x146e178` | **CAST** | `(unique, 0x10000190, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 4 | `0x146e178` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x146e17b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000029, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x146e17b` | **INT_AND** | `(unique, 0x10000029, 4)` | `(unique, 0x10000198, 4), (const, 0x3, 4)` | Bitwise AND |
| 7 | `0x146e17b` | **CAST** | `(unique, 0x10000198, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x146e17e` | **CBRANCH** | `` | `(ram, 0x146e19b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x146e18c` | **COPY** | `(unique, 0x17200, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x146e18f` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(ram, 0xffdff008, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 11 | `0x146e194` | **CBRANCH** | `` | `(ram, 0x146e1a2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x146e196` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (ram, 0xffdff004, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 13 | `0x146e199` | **CBRANCH** | `` | `(ram, 0x146e1a2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x146e1a3` | **INT_ADD** | `(unique, 0x100001a0, 4)` | `(unique, 0x1000019c, 4), (const, 0xc, 4)` | Integer addition |
| 15 | `0x146e1a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x146e1a3` | **CAST** | `(unique, 0x1000019c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 17 | `0x146e1a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x146e1a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x146e1a9` | **CBRANCH** | `` | `(ram, 0x146e1b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x146e1b3` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x146e1b5` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x146e1b8` | **COPY** | `(unique, 0x1000016c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x146e1ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 24 | `0x146e1ba` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000016c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x146e1ba` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x146e1ba` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x146e1bc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x146e1bf` | **CBRANCH** | `` | `(ram, 0x146e1c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x146e1c1` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 30 | `0x146e1c3` | **CBRANCH** | `` | `(ram, 0x146e30e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x146e1c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x146e1c9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 33 | `0x146e1c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x146e1cd` | **CBRANCH** | `` | `(ram, 0x146e1d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x146e1cf` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(unique, 0x100001a4, 4), (const, 0x1, 4)` | Integer addition |
| 36 | `0x146e1cf` | **CAST** | `(unique, 0x100001a4, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 37 | `0x146e1cf` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x146e1d2` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| 39 | `0x146e1d2` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x146e1d3` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x146e1d8` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| 42 | `0x146e1d8` | **CBRANCH** | `` | `(ram, 0x146e1ba, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x146e1da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x146e1de` | **CBRANCH** | `` | `(ram, 0x146e1f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x146e1e0` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(unique, 0x100001ac, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 46 | `0x146e1e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x146e1e0` | **CAST** | `(unique, 0x100001ac, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| 48 | `0x146e1e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x146e1e3` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (ram, 0xffdff008, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 50 | `0x146e1e6` | **CBRANCH** | `` | `(ram, 0x146e30e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x146e1ec` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x10000168, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 52 | `0x146e1ee` | **CBRANCH** | `` | `(ram, 0x146e30e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x146e1fb` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x100001b4, 4), (const, 0xfffff000, 4)` | Bitwise AND |
| 54 | `0x146e1fb` | **CAST** | `(unique, 0x100001b4, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x146e201` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x146e205` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0x427870, 4)` | Signed integer less-than (<) |
| 57 | `0x146e205` | **CBRANCH** | `` | `(ram, 0x146e219, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x146e207` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 59 | `0x146e207` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer equality comparison (==) |
| 60 | `0x146e207` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x146e207` | **PTRSUB** | `(unique, 0x100000ec, 4)` | `(const, 0x0, 4), (const, 0x427878, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x146e207` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000ec, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x146e20e` | **CBRANCH** | `` | `(ram, 0x146e312, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x146e214` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 65 | `0x146e217` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (ram, 0x427870, 4)` | Signed integer less-than (<) |
| 66 | `0x146e217` | **CBRANCH** | `` | `(ram, 0x146e207, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x146e21b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 68 | `0x146e220` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x1272c, 4), (unique, 0x17200, 4), (unique, 0x660...` | Indirect (virtual/computed) function call |
| 69 | `0x146e220` | **INDIRECT** | `(ram, 0x427870, 4)` | `(ram, 0x427870, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x146e220` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x146e220` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x146e220` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x146e220` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x146e220` | **INDIRECT** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x146e220` | **INDIRECT** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x146e226` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x146e228` | **CBRANCH** | `` | `(ram, 0x146e38e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x146e22e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 79 | `0x146e235` | **CBRANCH** | `` | `(ram, 0x146e38e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x146e23b` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0xcc, 1)` | Bitwise AND |
| 81 | `0x146e23b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 82 | `0x146e23f` | **CBRANCH** | `` | `(ram, 0x146e297, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x146e244` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe0, 4)` | Load value from memory address |
| 84 | `0x146e244` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x5a4d, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 85 | `0x146e249` | **CBRANCH** | `` | `(ram, 0x146e38e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x146e24f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001b8, 4)` | Load value from memory address |
| 87 | `0x146e24f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 88 | `0x146e24f` | **CAST** | `(unique, 0x100001b8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x146e252` | **INT_ADD** | `(unique, 0x100001c0, 4)` | `(unique, 0x17200, 4), (unique, 0x100001bc, 4)` | Integer addition |
| 90 | `0x146e252` | **CAST** | `(unique, 0x100001bc, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| 91 | `0x146e252` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x146e254` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 93 | `0x146e254` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4550, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 94 | `0x146e25a` | **CBRANCH** | `` | `(ram, 0x146e38e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x146e260` | **LOAD** | `(unique, 0x10000160, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x146e260` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x10b, 2)` | Integer inequality comparison (!=) |
| 97 | `0x146e260` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 98 | `0x146e260` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000160, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 99 | `0x146e266` | **CBRANCH** | `` | `(ram, 0x146e38e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x146e26c` | **INT_SUB** | `(register, 0xc, 4)` | `(unique, 0x100001c4, 4), (unique, 0x100001c8, 4)` | Integer subtraction |
| 101 | `0x146e26c` | **CAST** | `(unique, 0x100001c4, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 102 | `0x146e26c` | **CAST** | `(unique, 0x100001c8, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x146e26e` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(unique, 0x100001cc, 4), (const, 0x6, 4)` | Integer addition |
| 104 | `0x146e26e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x146e26e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 106 | `0x146e26e` | **CAST** | `(unique, 0x100001cc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 107 | `0x146e26e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x146e273` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100001d4, 4)` | Load value from memory address |
| 109 | `0x146e273` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 110 | `0x146e273` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 111 | `0x146e273` | **CAST** | `(unique, 0x100001d4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x146e27b` | **CBRANCH** | `` | `(ram, 0x146e38e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x146e281` | **INT_ADD** | `(unique, 0x100001dc, 4)` | `(unique, 0x100001d8, 4), (unique, 0x1000012c, 4)` | Integer addition |
| 114 | `0x146e281` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x146e281` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 116 | `0x146e281` | **CAST** | `(unique, 0x100001d8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 117 | `0x146e281` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x146e284` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x100001e0, 4)` | Unsigned integer less-than-or-equal (<=) |
| 119 | `0x146e284` | **CAST** | `(unique, 0x100001e0, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x146e286` | **CBRANCH** | `` | `(ram, 0x146e297, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x146e288` | **INT_ADD** | `(unique, 0x100001e8, 4)` | `(unique, 0x100001e4, 4), (unique, 0x10000130, 4)` | Integer addition |
| 122 | `0x146e288` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x146e288` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 124 | `0x146e288` | **CAST** | `(unique, 0x100001e4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 125 | `0x146e288` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x146e28b` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 127 | `0x146e28d` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x100001ec, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 128 | `0x146e28d` | **CAST** | `(unique, 0x100001ec, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x146e28f` | **CBRANCH** | `` | `(ram, 0x146e297, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x146e291` | **INT_ADD** | `(unique, 0x100001f4, 4)` | `(unique, 0x100001f0, 4), (unique, 0x10000134, 4)` | Integer addition |
| 131 | `0x146e291` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x146e291` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 133 | `0x146e291` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 134 | `0x146e291` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Integer addition |
| 135 | `0x146e291` | **CAST** | `(unique, 0x100001f0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 136 | `0x146e291` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x146e295` | **CBRANCH** | `` | `(ram, 0x146e30e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x146e29e` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x41c4f6e0, 4), (unique, 0x10000100, 4), (const, ...` | Indirect (virtual/computed) function call |
| 139 | `0x146e29e` | **INDIRECT** | `(ram, 0x427870, 4)` | `(ram, 0x427870, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x146e29e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x146e29e` | **INDIRECT** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x146e29e` | **INDIRECT** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x146e29e` | **PTRSUB** | `(unique, 0x10000100, 4)` | `(const, 0x0, 4), (const, 0x4278b8, 4)` | Pointer subtraction or struct field offset access |
| 144 | `0x146e29e` | **COPY** | `(unique, 0x10000164, 4)` | `(ram, 0x427870, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x146e2a4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 146 | `0x146e2a6` | **CBRANCH** | `` | `(ram, 0x146e1ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x146e2b6` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0x427870, 4)` | Signed integer less-than (<) |
| 148 | `0x146e2b6` | **CBRANCH** | `` | `(ram, 0x146e2cb, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 149 | `0x146e2b6` | **COPY** | `(unique, 0x10000170, 4)` | `(ram, 0x427870, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x146e2b8` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0x427870, 4), (const, 0x4, 4)` | Integer multiplication |
| 151 | `0x146e2b8` | **PTRADD** | `(unique, 0x100001f8, 4)` | `(unique, 0x100000e8, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 152 | `0x146e2b8` | **PTRSUB** | `(unique, 0x100000e8, 4)` | `(const, 0x0, 4), (const, 0x427874, 4)` | Pointer subtraction or struct field offset access |
| 153 | `0x146e2b8` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100001f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x146e2bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 155 | `0x146e2bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer equality comparison (==) |
| 156 | `0x146e2bf` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6f00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x146e2bf` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000170, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 158 | `0x146e2c1` | **CBRANCH** | `` | `(ram, 0x146e2cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x146e2c3` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 160 | `0x146e2c4` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x146e2c9` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x0, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 162 | `0x146e2c9` | **CBRANCH** | `` | `(ram, 0x146e2bf, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x146e2cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 164 | `0x146e2cb` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000170, 4), (register, 0x8, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 165 | `0x146e2cd` | **CBRANCH** | `` | `(ram, 0x146e2fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x146e2d1` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x146e2d4` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(ram, 0x427870, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 168 | `0x146e2d4` | **CBRANCH** | `` | `(ram, 0x146e2d8, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 169 | `0x146e2d4` | **COPY** | `(unique, 0x10000178, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x146e2d6` | **COPY** | `(unique, 0x1000017c, 4)` | `(ram, 0x427870, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x146e2d8` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 172 | `0x146e2d8` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000178, 4), (unique, 0x1000017c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 173 | `0x146e2da` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| | | | | | |
| 174 | `0x146e2dc` | **CBRANCH** | `` | `(ram, 0x146e2f0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 175 | `0x146e2dc` | **COPY** | `(unique, 0x10000180, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x146e2de` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x146e2de` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000180, 4), (unique, 0x10000184, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x146e2de` | **MULTIEQUAL** | `(ram, 0x427870, 4)` | `(ram, 0x427870, 4), (ram, 0x427870, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x146e2de` | **MULTIEQUAL** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4), (ram, 0xffdff004, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x146e2de` | **MULTIEQUAL** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4), (ram, 0xffdff008, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x146e2de` | **PTRSUB** | `(unique, 0x100000f0, 4)` | `(const, 0x0, 4), (const, 0x427878, 4)` | Pointer subtraction or struct field offset access |
| 182 | `0x146e2de` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000f0, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x146e2e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 184 | `0x146e2e7` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 185 | `0x146e2ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x1c, 4)` | Store value to memory address |
| 186 | `0x146e2ea` | **INDIRECT** | `(ram, 0x427870, 4)` | `(ram, 0x427870, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x146e2ea` | **INDIRECT** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x146e2ea` | **INDIRECT** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 189 | `0x146e2ee` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x8, 4), (register, 0xc, 4)` | Signed integer less-than-or-equal (<=) |
| 190 | `0x146e2ee` | **CBRANCH** | `` | `(ram, 0x146e2de, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 191 | `0x146e2ee` | **COPY** | `(unique, 0x10000184, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x146e2f0` | **MULTIEQUAL** | `(ram, 0x427870, 4)` | `(ram, 0x427870, 4), (ram, 0x427870, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x146e2f0` | **MULTIEQUAL** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4), (ram, 0xffdff004, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x146e2f0` | **MULTIEQUAL** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4), (ram, 0xffdff008, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 195 | `0x146e2f3` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000164, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 196 | `0x146e2f3` | **CBRANCH** | `` | `(ram, 0x146e2fc, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x146e2f5` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000164, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 198 | `0x146e2fc` | **MULTIEQUAL** | `(ram, 0x427870, 4)` | `(ram, 0x427870, 4), (ram, 0x427870, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x146e2fc` | **MULTIEQUAL** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4), (ram, 0xffdff004, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x146e2fc` | **MULTIEQUAL** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4), (ram, 0xffdff008, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 201 | `0x146e303` | **CALLIND** | `` | `(const, 0x41c4f6e0, 4), (unique, 0x10000104, 4), (const, ...` | Indirect (virtual/computed) function call |
| 202 | `0x146e303` | **INDIRECT** | `(ram, 0x427870, 4)` | `(ram, 0x427870, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x146e303` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x146e303` | **INDIRECT** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x146e303` | **INDIRECT** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x146e303` | **PTRSUB** | `(unique, 0x10000104, 4)` | `(const, 0x0, 4), (const, 0x4278b8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 207 | `0x146e314` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x18, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 208 | `0x146e314` | **CBRANCH** | `` | `(ram, 0x146e1ab, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x146e327` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x41c4f6e0, 4), (unique, 0x10000108, 4), (const, ...` | Indirect (virtual/computed) function call |
| 210 | `0x146e327` | **INDIRECT** | `(ram, 0x427870, 4)` | `(ram, 0x427870, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x146e327` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x146e327` | **INDIRECT** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x146e327` | **INDIRECT** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x146e327` | **PTRSUB** | `(unique, 0x10000108, 4)` | `(const, 0x0, 4), (const, 0x4278b8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 215 | `0x146e329` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 216 | `0x146e32b` | **CBRANCH** | `` | `(ram, 0x146e1ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x146e331` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 218 | `0x146e331` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer equality comparison (==) |
| 219 | `0x146e331` | **PTRSUB** | `(unique, 0x100000f4, 4)` | `(const, 0x0, 4), (const, 0x427878, 4)` | Pointer subtraction or struct field offset access |
| 220 | `0x146e331` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000f4, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x146e338` | **CBRANCH** | `` | `(ram, 0x146e368, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x146e33f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(ram, 0x427870, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 223 | `0x146e342` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x6600, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 224 | `0x146e344` | **CBRANCH** | `` | `(ram, 0x146e356, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x146e346` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 226 | `0x146e346` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer equality comparison (==) |
| 227 | `0x146e346` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x146e346` | **PTRSUB** | `(unique, 0x100000f8, 4)` | `(const, 0x0, 4), (const, 0x427878, 4)` | Pointer subtraction or struct field offset access |
| 229 | `0x146e346` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000f8, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 230 | `0x146e34d` | **CBRANCH** | `` | `(ram, 0x146e352, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x146e34f` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 232 | `0x146e34f` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| | | | | | |
| 233 | `0x146e350` | **CBRANCH** | `` | `(ram, 0x146e346, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x146e352` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 235 | `0x146e352` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 236 | `0x146e352` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 237 | `0x146e354` | **CBRANCH** | `` | `(ram, 0x146e366, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x146e359` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(ram, 0x427870, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 239 | `0x146e359` | **CBRANCH** | `` | `(ram, 0x146e361, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x146e35b` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x427870, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 241 | `0x146e361` | **INT_ADD** | `(unique, 0x6600, 4)` | `(ram, 0x427870, 4), (const, 0xffffffff, 4)` | Integer addition |
| 242 | `0x146e361` | **MULTIEQUAL** | `(ram, 0x427870, 4)` | `(ram, 0x427870, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 243 | `0x146e364` | **BRANCH** | `` | `(ram, 0x146e368, 1)` | Unconditional jump to target address |
| | | | | | |
| 244 | `0x146e366` | **CBRANCH** | `` | `(ram, 0x146e380, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x146e368` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 246 | `0x146e368` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x6600, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x146e368` | **MULTIEQUAL** | `(ram, 0x427870, 4)` | `(ram, 0x427870, 4), (ram, 0x427870, 4), (ram, 0x427870, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 248 | `0x146e36a` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| | | | | | |
| 249 | `0x146e36c` | **CBRANCH** | `` | `(ram, 0x146e380, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 250 | `0x146e36c` | **COPY** | `(unique, 0x10000188, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 251 | `0x146e36e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x146e36e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000188, 4), (unique, 0x1000018c, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x146e36e` | **MULTIEQUAL** | `(ram, 0x427870, 4)` | `(ram, 0x427870, 4), (ram, 0x427870, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x146e36e` | **MULTIEQUAL** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4), (ram, 0xffdff004, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x146e36e` | **MULTIEQUAL** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4), (ram, 0xffdff008, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x146e36e` | **PTRSUB** | `(unique, 0x100000fc, 4)` | `(const, 0x0, 4), (const, 0x427878, 4)` | Pointer subtraction or struct field offset access |
| 257 | `0x146e36e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000fc, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 258 | `0x146e375` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 259 | `0x146e377` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 260 | `0x146e37a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x1c, 4)` | Store value to memory address |
| 261 | `0x146e37a` | **INDIRECT** | `(ram, 0x427870, 4)` | `(ram, 0x427870, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x146e37a` | **INDIRECT** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x146e37a` | **INDIRECT** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 264 | `0x146e37e` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x4, 4), (register, 0x18, 4)` | Signed integer less-than-or-equal (<=) |
| 265 | `0x146e37e` | **CBRANCH** | `` | `(ram, 0x146e36e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 266 | `0x146e37e` | **COPY** | `(unique, 0x1000018c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 267 | `0x146e380` | **MULTIEQUAL** | `(ram, 0x427870, 4)` | `(ram, 0x427870, 4), (ram, 0x427870, 4), (ram, 0x427870, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x146e380` | **MULTIEQUAL** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4), (ram, 0xffdff004, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x146e380` | **MULTIEQUAL** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4), (ram, 0xffdff008, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 270 | `0x146e387` | **CALLIND** | `` | `(const, 0x41c4f6e0, 4), (unique, 0x1000010c, 4), (const, ...` | Indirect (virtual/computed) function call |
| 271 | `0x146e387` | **INDIRECT** | `(ram, 0x427870, 4)` | `(ram, 0x427870, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x146e387` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x146e387` | **INDIRECT** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x146e387` | **INDIRECT** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x146e387` | **PTRSUB** | `(unique, 0x1000010c, 4)` | `(const, 0x0, 4), (const, 0x4278b8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 276 | `0x146e392` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 277 | `0x146e392` | **COPY** | `(ram, 0x427870, 4)` | `(ram, 0x427870, 4)` | Direct copy/assignment of a value |
| 278 | `0x146e392` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 279 | `0x146e392` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 280 | `0x146e392` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 281 | `0x146e392` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 282 | `0x146e392` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 283 | `0x146e392` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 284 | `0x146e392` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 285 | `0x146e392` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 286 | `0x146e392` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 287 | `0x146e392` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 288 | `0x146e392` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 289 | `0x146e392` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 290 | `0x146e392` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 291 | `0x146e392` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 292 | `0x146e392` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 293 | `0x146e395` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 294 | `0x146e395` | **COPY** | `(ram, 0x427870, 4)` | `(ram, 0x427870, 4)` | Direct copy/assignment of a value |
| 295 | `0x146e395` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 296 | `0x146e395` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 297 | `0x146e395` | **COPY** | `(ram, 0x427870, 4)` | `(ram, 0x427870, 4)` | Direct copy/assignment of a value |
| 298 | `0x146e395` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 299 | `0x146e395` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 300 | `0x146e395` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 301 | `0x146e395` | **COPY** | `(ram, 0x427870, 4)` | `(ram, 0x427870, 4)` | Direct copy/assignment of a value |
| 302 | `0x146e395` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 303 | `0x146e395` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 304 | `0x146e395` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 305 | `0x146e395` | **COPY** | `(ram, 0x427870, 4)` | `(ram, 0x427870, 4)` | Direct copy/assignment of a value |
| 306 | `0x146e395` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 307 | `0x146e395` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 308 | `0x146e395` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 309 | `0x146e395` | **COPY** | `(ram, 0x427870, 4)` | `(ram, 0x427870, 4)` | Direct copy/assignment of a value |
| 310 | `0x146e395` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 311 | `0x146e395` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 312 | `0x146e395` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 313 | `0x146e395` | **COPY** | `(ram, 0x427870, 4)` | `(ram, 0x427870, 4)` | Direct copy/assignment of a value |
| 314 | `0x146e395` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 315 | `0x146e395` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 316 | `0x146e395` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 317 | `0x146e395` | **COPY** | `(ram, 0x427870, 4)` | `(ram, 0x427870, 4)` | Direct copy/assignment of a value |
| 318 | `0x146e395` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 319 | `0x146e395` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 320 | `0x146e395` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 321 | `0x146e395` | **COPY** | `(ram, 0x427870, 4)` | `(ram, 0x427870, 4)` | Direct copy/assignment of a value |
| 322 | `0x146e395` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 323 | `0x146e395` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 324 | `0x146e395` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 325 | `0x146e395` | **COPY** | `(ram, 0x427870, 4)` | `(ram, 0x427870, 4)` | Direct copy/assignment of a value |
| 326 | `0x146e395` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 327 | `0x146e395` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 328 | `0x146e395` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 329 | `0x146e395` | **COPY** | `(ram, 0x427870, 4)` | `(ram, 0x427870, 4)` | Direct copy/assignment of a value |
| 330 | `0x146e395` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 331 | `0x146e395` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 332 | `0x146e395` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 333 | `0x146e395` | **COPY** | `(ram, 0x427870, 4)` | `(ram, 0x427870, 4)` | Direct copy/assignment of a value |
| 334 | `0x146e395` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 335 | `0x146e395` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 336 | `0x146e395` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 337 | `0x146e395` | **COPY** | `(ram, 0x427870, 4)` | `(ram, 0x427870, 4)` | Direct copy/assignment of a value |
| 338 | `0x146e395` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 339 | `0x146e395` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 340 | `0x146e395` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 341 | `0x146e395` | **COPY** | `(ram, 0x427870, 4)` | `(ram, 0x427870, 4)` | Direct copy/assignment of a value |
| 342 | `0x146e395` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 343 | `0x146e395` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 344 | `0x146e395` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 345 | `0x146e395` | **COPY** | `(ram, 0x427870, 4)` | `(ram, 0x427870, 4)` | Direct copy/assignment of a value |
| 346 | `0x146e395` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 347 | `0x146e395` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 348 | `0x146e395` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SUB** | Integer subtraction |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |