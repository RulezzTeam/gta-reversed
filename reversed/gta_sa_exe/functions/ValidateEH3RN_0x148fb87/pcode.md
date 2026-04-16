# P-code Listing: `__ValidateEH3RN`

> **Function:** `__ValidateEH3RN` | **Entry:** `0x148fb87` | **Total ops:** 411

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x10011118, 4)` | — | — | Yes |
| `?` | `(ram, 0x10011028, 4)` | — | — | Yes |
| `?` | `(unique, 0x1000013c, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short * | short | — |
| int | int | — |
| void * | void | — |
| uint * | uint | — |
| byte | byte | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148fb87` | **COPY** | `(unique, 0x1000013c, 4)` | `(ram, 0x10011028, 4)` | Direct copy/assignment of a value |
| 1 | `0x148fb87` | **COPY** | `(unique, 0x10000144, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x148fb92` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(unique, 0x1000016c, 4), (const, 0x8, 4)` | Integer addition |
| 3 | `0x148fb92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x148fb92` | **CAST** | `(unique, 0x1000016c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 5 | `0x148fb92` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x148fb95` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000029, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x148fb95` | **INT_AND** | `(unique, 0x10000029, 4)` | `(unique, 0x10000174, 4), (const, 0x3, 4)` | Bitwise AND |
| 8 | `0x148fb95` | **CAST** | `(unique, 0x10000174, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x148fb98` | **CBRANCH** | `` | `(ram, 0x148fbb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x148fba6` | **COPY** | `(unique, 0x17200, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x148fba9` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(ram, 0xffdff008, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 12 | `0x148fbae` | **CBRANCH** | `` | `(ram, 0x148fbbc, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x148fbb0` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (ram, 0xffdff004, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 14 | `0x148fbb3` | **CBRANCH** | `` | `(ram, 0x148fbbc, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x148fbbd` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(unique, 0x10000178, 4), (const, 0xc, 4)` | Integer addition |
| 16 | `0x148fbbd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x148fbbd` | **CAST** | `(unique, 0x10000178, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 18 | `0x148fbbd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x148fbc0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x148fbc3` | **CBRANCH** | `` | `(ram, 0x148fbcd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x148fbcd` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x148fbcf` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x148fbd2` | **COPY** | `(unique, 0x10000148, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x148fbd4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 25 | `0x148fbd4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000148, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x148fbd4` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x148fbd4` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x148fbd6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x148fbd9` | **CBRANCH** | `` | `(ram, 0x148fbe3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x148fbdb` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 31 | `0x148fbdd` | **CBRANCH** | `` | `(ram, 0x148fd28, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x148fbe3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x148fbe3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 34 | `0x148fbe3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x148fbe7` | **CBRANCH** | `` | `(ram, 0x148fbec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x148fbe9` | **INT_ADD** | `(unique, 0x10000184, 4)` | `(unique, 0x10000180, 4), (const, 0x1, 4)` | Integer addition |
| 37 | `0x148fbe9` | **CAST** | `(unique, 0x10000180, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 38 | `0x148fbe9` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x148fbec` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| 40 | `0x148fbec` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x148fbed` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x148fbf2` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| 43 | `0x148fbf2` | **CBRANCH** | `` | `(ram, 0x148fbd4, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x148fbf4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x148fbf8` | **CBRANCH** | `` | `(ram, 0x148fc0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x148fbfa` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(unique, 0x10000188, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 47 | `0x148fbfa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x148fbfa` | **CAST** | `(unique, 0x10000188, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| 49 | `0x148fbfa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x148fbfd` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (ram, 0xffdff008, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 51 | `0x148fc00` | **CBRANCH** | `` | `(ram, 0x148fd28, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x148fc06` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x10000144, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 53 | `0x148fc08` | **CBRANCH** | `` | `(ram, 0x148fd28, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x148fc15` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x10000190, 4), (const, 0xfffff000, 4)` | Bitwise AND |
| 55 | `0x148fc15` | **CAST** | `(unique, 0x10000190, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x148fc1b` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x148fc1f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0x100149e0, 4)` | Signed integer less-than (<) |
| 58 | `0x148fc1f` | **CBRANCH** | `` | `(ram, 0x148fc33, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x148fc21` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 60 | `0x148fc21` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000e8, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 61 | `0x148fc21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000194, 4)` | Load value from memory address |
| 62 | `0x148fc21` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer equality comparison (==) |
| 63 | `0x148fc21` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x148fc21` | **PTRSUB** | `(unique, 0x100000e8, 4)` | `(const, 0x0, 4), (const, 0x100149e8, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x148fc21` | **CAST** | `(unique, 0x10000194, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x148fc28` | **CBRANCH** | `` | `(ram, 0x148fd2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x148fc2e` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 68 | `0x148fc31` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (ram, 0x100149e0, 4)` | Signed integer less-than (<) |
| 69 | `0x148fc31` | **CBRANCH** | `` | `(ram, 0x148fc21, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x148fc35` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 71 | `0x148fc3a` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011118, 4), (unique, 0x17200, 4), (unique, 0x66...` | Indirect (virtual/computed) function call |
| 72 | `0x148fc3a` | **INDIRECT** | `(ram, 0x10011028, 4)` | `(ram, 0x10011028, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x148fc3a` | **INDIRECT** | `(ram, 0x10011118, 4)` | `(ram, 0x10011118, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x148fc3a` | **INDIRECT** | `(ram, 0x100149e0, 4)` | `(ram, 0x100149e0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x148fc3a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x148fc3a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x148fc3a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x148fc3a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x148fc3a` | **INDIRECT** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x148fc3a` | **INDIRECT** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x148fc40` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x148fc42` | **CBRANCH** | `` | `(ram, 0x148fda8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x148fc48` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 84 | `0x148fc4f` | **CBRANCH** | `` | `(ram, 0x148fda8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x148fc55` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0xcc, 1)` | Bitwise AND |
| 86 | `0x148fc55` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 87 | `0x148fc59` | **CBRANCH** | `` | `(ram, 0x148fcb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x148fc5e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe0, 4)` | Load value from memory address |
| 89 | `0x148fc5e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x5a4d, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 90 | `0x148fc63` | **CBRANCH** | `` | `(ram, 0x148fda8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x148fc69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001a8, 4)` | Load value from memory address |
| 92 | `0x148fc69` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 93 | `0x148fc69` | **CAST** | `(unique, 0x100001a8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x148fc6c` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(unique, 0x17200, 4), (unique, 0x100001ac, 4)` | Integer addition |
| 95 | `0x148fc6c` | **CAST** | `(unique, 0x100001ac, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| 96 | `0x148fc6c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x148fc6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 98 | `0x148fc6e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4550, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 99 | `0x148fc74` | **CBRANCH** | `` | `(ram, 0x148fda8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x148fc7a` | **LOAD** | `(unique, 0x10000138, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x148fc7a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x10b, 2)` | Integer inequality comparison (!=) |
| 102 | `0x148fc7a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 103 | `0x148fc7a` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000138, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 104 | `0x148fc80` | **CBRANCH** | `` | `(ram, 0x148fda8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x148fc86` | **INT_SUB** | `(register, 0xc, 4)` | `(unique, 0x100001b4, 4), (unique, 0x100001b8, 4)` | Integer subtraction |
| 106 | `0x148fc86` | **CAST** | `(unique, 0x100001b4, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 107 | `0x148fc86` | **CAST** | `(unique, 0x100001b8, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x148fc88` | **INT_ADD** | `(unique, 0x100001c0, 4)` | `(unique, 0x100001bc, 4), (const, 0x6, 4)` | Integer addition |
| 109 | `0x148fc88` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x148fc88` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 111 | `0x148fc88` | **CAST** | `(unique, 0x100001bc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 112 | `0x148fc88` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x148fc8d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100001c4, 4)` | Load value from memory address |
| 114 | `0x148fc8d` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 115 | `0x148fc8d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 116 | `0x148fc8d` | **CAST** | `(unique, 0x100001c4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x148fc95` | **CBRANCH** | `` | `(ram, 0x148fda8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x148fc9b` | **INT_ADD** | `(unique, 0x100001cc, 4)` | `(unique, 0x100001c8, 4), (unique, 0x10000114, 4)` | Integer addition |
| 119 | `0x148fc9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x148fc9b` | **INT_ADD** | `(unique, 0x10000114, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 121 | `0x148fc9b` | **CAST** | `(unique, 0x100001c8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 122 | `0x148fc9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x148fc9e` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x100001d0, 4)` | Unsigned integer less-than-or-equal (<=) |
| 124 | `0x148fc9e` | **CAST** | `(unique, 0x100001d0, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x148fca0` | **CBRANCH** | `` | `(ram, 0x148fcb1, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x148fca2` | **INT_ADD** | `(unique, 0x100001d8, 4)` | `(unique, 0x100001d4, 4), (unique, 0x10000118, 4)` | Integer addition |
| 127 | `0x148fca2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x148fca2` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 129 | `0x148fca2` | **CAST** | `(unique, 0x100001d4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 130 | `0x148fca2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x148fca5` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 132 | `0x148fca7` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x100001dc, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 133 | `0x148fca7` | **CAST** | `(unique, 0x100001dc, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x148fca9` | **CBRANCH** | `` | `(ram, 0x148fcb1, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x148fcab` | **INT_ADD** | `(unique, 0x100001e4, 4)` | `(unique, 0x100001e0, 4), (unique, 0x1000011c, 4)` | Integer addition |
| 136 | `0x148fcab` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x148fcab` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 138 | `0x148fcab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 139 | `0x148fcab` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Integer addition |
| 140 | `0x148fcab` | **CAST** | `(unique, 0x100001e0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 141 | `0x148fcab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x148fcaf` | **CBRANCH** | `` | `(ram, 0x148fd28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x148fcb8` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011028, 4), (const, 0x10014a28, 4), (const, 0x1...` | Indirect (virtual/computed) function call |
| 144 | `0x148fcb8` | **INDIRECT** | `(ram, 0x10011028, 4)` | `(ram, 0x10011028, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x148fcb8` | **INDIRECT** | `(ram, 0x10011118, 4)` | `(ram, 0x10011118, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x148fcb8` | **INDIRECT** | `(ram, 0x100149e0, 4)` | `(ram, 0x100149e0, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x148fcb8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x148fcb8` | **INDIRECT** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x148fcb8` | **INDIRECT** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x148fcb8` | **COPY** | `(unique, 0x10000140, 4)` | `(ram, 0x100149e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x148fcbe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 152 | `0x148fcc0` | **CBRANCH** | `` | `(ram, 0x148fbc5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x148fcd0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0x100149e0, 4)` | Signed integer less-than (<) |
| 154 | `0x148fcd0` | **CBRANCH** | `` | `(ram, 0x148fce5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 155 | `0x148fcd0` | **COPY** | `(unique, 0x1000014c, 4)` | `(ram, 0x100149e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x148fcd2` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0x100149e0, 4), (const, 0x4, 4)` | Integer multiplication |
| 157 | `0x148fcd2` | **INT_ADD** | `(unique, 0x100001e8, 4)` | `(unique, 0x6d00, 4), (const, 0x100149e4, 4)` | Integer addition |
| 158 | `0x148fcd2` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x148fcd9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 160 | `0x148fcd9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer equality comparison (==) |
| 161 | `0x148fcd9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6f00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x148fcd9` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000014c, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 163 | `0x148fcdb` | **CBRANCH** | `` | `(ram, 0x148fce5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x148fcdd` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 165 | `0x148fcde` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 166 | `0x148fce3` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x0, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 167 | `0x148fce3` | **CBRANCH** | `` | `(ram, 0x148fcd9, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x148fce5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 169 | `0x148fce5` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000014c, 4), (register, 0x8, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 170 | `0x148fce7` | **CBRANCH** | `` | `(ram, 0x148fd16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x148fceb` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x148fcee` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(ram, 0x100149e0, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 173 | `0x148fcee` | **CBRANCH** | `` | `(ram, 0x148fcf2, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 174 | `0x148fcee` | **COPY** | `(unique, 0x10000154, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x148fcf0` | **COPY** | `(unique, 0x10000158, 4)` | `(ram, 0x100149e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x148fcf2` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 177 | `0x148fcf2` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000154, 4), (unique, 0x10000158, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 178 | `0x148fcf4` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| | | | | | |
| 179 | `0x148fcf6` | **CBRANCH** | `` | `(ram, 0x148fd0a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 180 | `0x148fcf6` | **COPY** | `(unique, 0x1000015c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x148fcf8` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 182 | `0x148fcf8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000ec, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 183 | `0x148fcf8` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x148fcf8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000015c, 4), (unique, 0x10000160, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x148fcf8` | **MULTIEQUAL** | `(ram, 0x10011028, 4)` | `(ram, 0x10011028, 4), (ram, 0x10011028, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x148fcf8` | **MULTIEQUAL** | `(ram, 0x10011118, 4)` | `(ram, 0x10011118, 4), (ram, 0x10011118, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x148fcf8` | **MULTIEQUAL** | `(ram, 0x100149e0, 4)` | `(ram, 0x100149e0, 4), (ram, 0x100149e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x148fcf8` | **MULTIEQUAL** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4), (ram, 0xffdff004, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x148fcf8` | **MULTIEQUAL** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4), (ram, 0xffdff008, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x148fcf8` | **PTRSUB** | `(unique, 0x100000ec, 4)` | `(const, 0x0, 4), (const, 0x100149e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 191 | `0x148fcff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001ec, 4)` | Load value from memory address |
| 192 | `0x148fcff` | **CAST** | `(unique, 0x100001ec, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x148fd01` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 194 | `0x148fd04` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001f0, 4), (register, 0x...` | Store value to memory address |
| 195 | `0x148fd04` | **INDIRECT** | `(ram, 0x10011028, 4)` | `(ram, 0x10011028, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x148fd04` | **INDIRECT** | `(ram, 0x10011118, 4)` | `(ram, 0x10011118, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x148fd04` | **INDIRECT** | `(ram, 0x100149e0, 4)` | `(ram, 0x100149e0, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x148fd04` | **INDIRECT** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x148fd04` | **INDIRECT** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x148fd04` | **CAST** | `(unique, 0x100001f0, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x148fd08` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x8, 4), (register, 0xc, 4)` | Signed integer less-than-or-equal (<=) |
| 202 | `0x148fd08` | **CBRANCH** | `` | `(ram, 0x148fcf8, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 203 | `0x148fd08` | **COPY** | `(unique, 0x10000160, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 204 | `0x148fd0a` | **MULTIEQUAL** | `(ram, 0x10011028, 4)` | `(ram, 0x10011028, 4), (ram, 0x10011028, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x148fd0a` | **MULTIEQUAL** | `(ram, 0x10011118, 4)` | `(ram, 0x10011118, 4), (ram, 0x10011118, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x148fd0a` | **MULTIEQUAL** | `(ram, 0x100149e0, 4)` | `(ram, 0x100149e0, 4), (ram, 0x100149e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x148fd0a` | **MULTIEQUAL** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4), (ram, 0xffdff004, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x148fd0a` | **MULTIEQUAL** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4), (ram, 0xffdff008, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 209 | `0x148fd0d` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000140, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 210 | `0x148fd0d` | **CBRANCH** | `` | `(ram, 0x148fd16, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x148fd0f` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000140, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 212 | `0x148fd16` | **MULTIEQUAL** | `(ram, 0x10011028, 4)` | `(ram, 0x10011028, 4), (ram, 0x10011028, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x148fd16` | **MULTIEQUAL** | `(ram, 0x10011118, 4)` | `(ram, 0x10011118, 4), (ram, 0x10011118, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x148fd16` | **MULTIEQUAL** | `(ram, 0x100149e0, 4)` | `(ram, 0x100149e0, 4), (ram, 0x100149e0, 4), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x148fd16` | **MULTIEQUAL** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4), (ram, 0xffdff004, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x148fd16` | **MULTIEQUAL** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4), (ram, 0xffdff008, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 217 | `0x148fd1d` | **CALLIND** | `` | `(ram, 0x10011028, 4), (const, 0x10014a28, 4), (const, 0x0...` | Indirect (virtual/computed) function call |
| 218 | `0x148fd1d` | **INDIRECT** | `(ram, 0x10011028, 4)` | `(ram, 0x10011028, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x148fd1d` | **INDIRECT** | `(ram, 0x10011118, 4)` | `(ram, 0x10011118, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x148fd1d` | **INDIRECT** | `(ram, 0x100149e0, 4)` | `(ram, 0x100149e0, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x148fd1d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x148fd1d` | **INDIRECT** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x148fd1d` | **INDIRECT** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 224 | `0x148fd2e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x18, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 225 | `0x148fd2e` | **CBRANCH** | `` | `(ram, 0x148fbc5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x148fd41` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011028, 4), (const, 0x10014a28, 4), (const, 0x1...` | Indirect (virtual/computed) function call |
| 227 | `0x148fd41` | **INDIRECT** | `(ram, 0x10011028, 4)` | `(ram, 0x10011028, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x148fd41` | **INDIRECT** | `(ram, 0x10011118, 4)` | `(ram, 0x10011118, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x148fd41` | **INDIRECT** | `(ram, 0x100149e0, 4)` | `(ram, 0x100149e0, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x148fd41` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x148fd41` | **INDIRECT** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x148fd41` | **INDIRECT** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 233 | `0x148fd43` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 234 | `0x148fd45` | **CBRANCH** | `` | `(ram, 0x148fbc5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x148fd4b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 236 | `0x148fd4b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000f0, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 237 | `0x148fd4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000198, 4)` | Load value from memory address |
| 238 | `0x148fd4b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer equality comparison (==) |
| 239 | `0x148fd4b` | **PTRSUB** | `(unique, 0x100000f0, 4)` | `(const, 0x0, 4), (const, 0x100149e8, 4)` | Pointer subtraction or struct field offset access |
| 240 | `0x148fd4b` | **CAST** | `(unique, 0x10000198, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x148fd52` | **CBRANCH** | `` | `(ram, 0x148fd82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x148fd59` | **INT_ADD** | `(unique, 0x6600, 4)` | `(ram, 0x100149e0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 243 | `0x148fd5c` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x6600, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 244 | `0x148fd5e` | **CBRANCH** | `` | `(ram, 0x148fd70, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x148fd60` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 246 | `0x148fd60` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000f4, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 247 | `0x148fd60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000019c, 4)` | Load value from memory address |
| 248 | `0x148fd60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer equality comparison (==) |
| 249 | `0x148fd60` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x148fd60` | **PTRSUB** | `(unique, 0x100000f4, 4)` | `(const, 0x0, 4), (const, 0x100149e8, 4)` | Pointer subtraction or struct field offset access |
| 251 | `0x148fd60` | **CAST** | `(unique, 0x1000019c, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x148fd67` | **CBRANCH** | `` | `(ram, 0x148fd6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 253 | `0x148fd69` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 254 | `0x148fd69` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| | | | | | |
| 255 | `0x148fd6a` | **CBRANCH** | `` | `(ram, 0x148fd60, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x148fd6c` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 257 | `0x148fd6c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 258 | `0x148fd6c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 259 | `0x148fd6e` | **CBRANCH** | `` | `(ram, 0x148fd80, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x148fd73` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(ram, 0x100149e0, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 261 | `0x148fd73` | **CBRANCH** | `` | `(ram, 0x148fd7b, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 262 | `0x148fd75` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x100149e0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 263 | `0x148fd7b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(ram, 0x100149e0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 264 | `0x148fd7b` | **MULTIEQUAL** | `(ram, 0x100149e0, 4)` | `(ram, 0x100149e0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 265 | `0x148fd7e` | **BRANCH** | `` | `(ram, 0x148fd82, 1)` | Unconditional jump to target address |
| | | | | | |
| 266 | `0x148fd80` | **CBRANCH** | `` | `(ram, 0x148fd9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x148fd82` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 268 | `0x148fd82` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x6600, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x148fd82` | **MULTIEQUAL** | `(ram, 0x100149e0, 4)` | `(ram, 0x100149e0, 4), (ram, 0x100149e0, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 270 | `0x148fd84` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| | | | | | |
| 271 | `0x148fd86` | **CBRANCH** | `` | `(ram, 0x148fd9a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 272 | `0x148fd86` | **COPY** | `(unique, 0x10000164, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 273 | `0x148fd88` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 274 | `0x148fd88` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000f8, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 275 | `0x148fd88` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x148fd88` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000164, 4), (unique, 0x10000168, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x148fd88` | **MULTIEQUAL** | `(ram, 0x10011028, 4)` | `(ram, 0x10011028, 4), (ram, 0x10011028, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x148fd88` | **MULTIEQUAL** | `(ram, 0x10011118, 4)` | `(ram, 0x10011118, 4), (ram, 0x10011118, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x148fd88` | **MULTIEQUAL** | `(ram, 0x100149e0, 4)` | `(ram, 0x100149e0, 4), (ram, 0x100149e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x148fd88` | **MULTIEQUAL** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4), (ram, 0xffdff004, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x148fd88` | **MULTIEQUAL** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4), (ram, 0xffdff008, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x148fd88` | **PTRSUB** | `(unique, 0x100000f8, 4)` | `(const, 0x0, 4), (const, 0x100149e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 283 | `0x148fd8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001a0, 4)` | Load value from memory address |
| 284 | `0x148fd8f` | **CAST** | `(unique, 0x100001a0, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x148fd91` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 286 | `0x148fd94` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001a4, 4), (register, 0x...` | Store value to memory address |
| 287 | `0x148fd94` | **INDIRECT** | `(ram, 0x10011028, 4)` | `(ram, 0x10011028, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x148fd94` | **INDIRECT** | `(ram, 0x10011118, 4)` | `(ram, 0x10011118, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x148fd94` | **INDIRECT** | `(ram, 0x100149e0, 4)` | `(ram, 0x100149e0, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x148fd94` | **INDIRECT** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x148fd94` | **INDIRECT** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x148fd94` | **CAST** | `(unique, 0x100001a4, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x148fd98` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x4, 4), (register, 0x18, 4)` | Signed integer less-than-or-equal (<=) |
| 294 | `0x148fd98` | **CBRANCH** | `` | `(ram, 0x148fd88, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 295 | `0x148fd98` | **COPY** | `(unique, 0x10000168, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 296 | `0x148fd9a` | **MULTIEQUAL** | `(ram, 0x10011028, 4)` | `(ram, 0x10011028, 4), (ram, 0x10011028, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x148fd9a` | **MULTIEQUAL** | `(ram, 0x10011118, 4)` | `(ram, 0x10011118, 4), (ram, 0x10011118, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x148fd9a` | **MULTIEQUAL** | `(ram, 0x100149e0, 4)` | `(ram, 0x100149e0, 4), (ram, 0x100149e0, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x148fd9a` | **MULTIEQUAL** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4), (ram, 0xffdff004, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x148fd9a` | **MULTIEQUAL** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4), (ram, 0xffdff008, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 301 | `0x148fda1` | **CALLIND** | `` | `(unique, 0x1000013c, 4), (const, 0x10014a28, 4), (const, ...` | Indirect (virtual/computed) function call |
| 302 | `0x148fda1` | **INDIRECT** | `(ram, 0x10011028, 4)` | `(ram, 0x10011028, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x148fda1` | **INDIRECT** | `(ram, 0x10011118, 4)` | `(ram, 0x10011118, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x148fda1` | **INDIRECT** | `(ram, 0x100149e0, 4)` | `(ram, 0x100149e0, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x148fda1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x148fda1` | **INDIRECT** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x148fda1` | **INDIRECT** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 308 | `0x148fdac` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 309 | `0x148fdac` | **COPY** | `(ram, 0x10011028, 4)` | `(ram, 0x10011028, 4)` | Direct copy/assignment of a value |
| 310 | `0x148fdac` | **COPY** | `(ram, 0x10011118, 4)` | `(ram, 0x10011118, 4)` | Direct copy/assignment of a value |
| 311 | `0x148fdac` | **COPY** | `(ram, 0x100149e0, 4)` | `(ram, 0x100149e0, 4)` | Direct copy/assignment of a value |
| 312 | `0x148fdac` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 313 | `0x148fdac` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 314 | `0x148fdac` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 315 | `0x148fdac` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 316 | `0x148fdac` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 317 | `0x148fdac` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 318 | `0x148fdac` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 319 | `0x148fdac` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 320 | `0x148fdac` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 321 | `0x148fdac` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 322 | `0x148fdac` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 323 | `0x148fdac` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 324 | `0x148fdac` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 325 | `0x148fdac` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 326 | `0x148fdac` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 327 | `0x148fdaf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 328 | `0x148fdaf` | **COPY** | `(ram, 0x10011028, 4)` | `(ram, 0x10011028, 4)` | Direct copy/assignment of a value |
| 329 | `0x148fdaf` | **COPY** | `(ram, 0x10011118, 4)` | `(ram, 0x10011118, 4)` | Direct copy/assignment of a value |
| 330 | `0x148fdaf` | **COPY** | `(ram, 0x100149e0, 4)` | `(ram, 0x100149e0, 4)` | Direct copy/assignment of a value |
| 331 | `0x148fdaf` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 332 | `0x148fdaf` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 333 | `0x148fdaf` | **COPY** | `(ram, 0x10011028, 4)` | `(ram, 0x10011028, 4)` | Direct copy/assignment of a value |
| 334 | `0x148fdaf` | **COPY** | `(ram, 0x10011118, 4)` | `(ram, 0x10011118, 4)` | Direct copy/assignment of a value |
| 335 | `0x148fdaf` | **COPY** | `(ram, 0x100149e0, 4)` | `(ram, 0x100149e0, 4)` | Direct copy/assignment of a value |
| 336 | `0x148fdaf` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 337 | `0x148fdaf` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 338 | `0x148fdaf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 339 | `0x148fdaf` | **COPY** | `(ram, 0x10011028, 4)` | `(ram, 0x10011028, 4)` | Direct copy/assignment of a value |
| 340 | `0x148fdaf` | **COPY** | `(ram, 0x10011118, 4)` | `(ram, 0x10011118, 4)` | Direct copy/assignment of a value |
| 341 | `0x148fdaf` | **COPY** | `(ram, 0x100149e0, 4)` | `(ram, 0x100149e0, 4)` | Direct copy/assignment of a value |
| 342 | `0x148fdaf` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 343 | `0x148fdaf` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 344 | `0x148fdaf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 345 | `0x148fdaf` | **COPY** | `(ram, 0x10011028, 4)` | `(ram, 0x10011028, 4)` | Direct copy/assignment of a value |
| 346 | `0x148fdaf` | **COPY** | `(ram, 0x10011118, 4)` | `(ram, 0x10011118, 4)` | Direct copy/assignment of a value |
| 347 | `0x148fdaf` | **COPY** | `(ram, 0x100149e0, 4)` | `(ram, 0x100149e0, 4)` | Direct copy/assignment of a value |
| 348 | `0x148fdaf` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 349 | `0x148fdaf` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 350 | `0x148fdaf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 351 | `0x148fdaf` | **COPY** | `(ram, 0x10011028, 4)` | `(ram, 0x10011028, 4)` | Direct copy/assignment of a value |
| 352 | `0x148fdaf` | **COPY** | `(ram, 0x10011118, 4)` | `(ram, 0x10011118, 4)` | Direct copy/assignment of a value |
| 353 | `0x148fdaf` | **COPY** | `(ram, 0x100149e0, 4)` | `(ram, 0x100149e0, 4)` | Direct copy/assignment of a value |
| 354 | `0x148fdaf` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 355 | `0x148fdaf` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 356 | `0x148fdaf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 357 | `0x148fdaf` | **COPY** | `(ram, 0x10011028, 4)` | `(ram, 0x10011028, 4)` | Direct copy/assignment of a value |
| 358 | `0x148fdaf` | **COPY** | `(ram, 0x10011118, 4)` | `(ram, 0x10011118, 4)` | Direct copy/assignment of a value |
| 359 | `0x148fdaf` | **COPY** | `(ram, 0x100149e0, 4)` | `(ram, 0x100149e0, 4)` | Direct copy/assignment of a value |
| 360 | `0x148fdaf` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 361 | `0x148fdaf` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 362 | `0x148fdaf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 363 | `0x148fdaf` | **COPY** | `(ram, 0x10011028, 4)` | `(ram, 0x10011028, 4)` | Direct copy/assignment of a value |
| 364 | `0x148fdaf` | **COPY** | `(ram, 0x10011118, 4)` | `(ram, 0x10011118, 4)` | Direct copy/assignment of a value |
| 365 | `0x148fdaf` | **COPY** | `(ram, 0x100149e0, 4)` | `(ram, 0x100149e0, 4)` | Direct copy/assignment of a value |
| 366 | `0x148fdaf` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 367 | `0x148fdaf` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 368 | `0x148fdaf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 369 | `0x148fdaf` | **COPY** | `(ram, 0x10011028, 4)` | `(ram, 0x10011028, 4)` | Direct copy/assignment of a value |
| 370 | `0x148fdaf` | **COPY** | `(ram, 0x10011118, 4)` | `(ram, 0x10011118, 4)` | Direct copy/assignment of a value |
| 371 | `0x148fdaf` | **COPY** | `(ram, 0x100149e0, 4)` | `(ram, 0x100149e0, 4)` | Direct copy/assignment of a value |
| 372 | `0x148fdaf` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 373 | `0x148fdaf` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 374 | `0x148fdaf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 375 | `0x148fdaf` | **COPY** | `(ram, 0x10011028, 4)` | `(ram, 0x10011028, 4)` | Direct copy/assignment of a value |
| 376 | `0x148fdaf` | **COPY** | `(ram, 0x10011118, 4)` | `(ram, 0x10011118, 4)` | Direct copy/assignment of a value |
| 377 | `0x148fdaf` | **COPY** | `(ram, 0x100149e0, 4)` | `(ram, 0x100149e0, 4)` | Direct copy/assignment of a value |
| 378 | `0x148fdaf` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 379 | `0x148fdaf` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 380 | `0x148fdaf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 381 | `0x148fdaf` | **COPY** | `(ram, 0x10011028, 4)` | `(ram, 0x10011028, 4)` | Direct copy/assignment of a value |
| 382 | `0x148fdaf` | **COPY** | `(ram, 0x10011118, 4)` | `(ram, 0x10011118, 4)` | Direct copy/assignment of a value |
| 383 | `0x148fdaf` | **COPY** | `(ram, 0x100149e0, 4)` | `(ram, 0x100149e0, 4)` | Direct copy/assignment of a value |
| 384 | `0x148fdaf` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 385 | `0x148fdaf` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 386 | `0x148fdaf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 387 | `0x148fdaf` | **COPY** | `(ram, 0x10011028, 4)` | `(ram, 0x10011028, 4)` | Direct copy/assignment of a value |
| 388 | `0x148fdaf` | **COPY** | `(ram, 0x10011118, 4)` | `(ram, 0x10011118, 4)` | Direct copy/assignment of a value |
| 389 | `0x148fdaf` | **COPY** | `(ram, 0x100149e0, 4)` | `(ram, 0x100149e0, 4)` | Direct copy/assignment of a value |
| 390 | `0x148fdaf` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 391 | `0x148fdaf` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 392 | `0x148fdaf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 393 | `0x148fdaf` | **COPY** | `(ram, 0x10011028, 4)` | `(ram, 0x10011028, 4)` | Direct copy/assignment of a value |
| 394 | `0x148fdaf` | **COPY** | `(ram, 0x10011118, 4)` | `(ram, 0x10011118, 4)` | Direct copy/assignment of a value |
| 395 | `0x148fdaf` | **COPY** | `(ram, 0x100149e0, 4)` | `(ram, 0x100149e0, 4)` | Direct copy/assignment of a value |
| 396 | `0x148fdaf` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 397 | `0x148fdaf` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 398 | `0x148fdaf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 399 | `0x148fdaf` | **COPY** | `(ram, 0x10011028, 4)` | `(ram, 0x10011028, 4)` | Direct copy/assignment of a value |
| 400 | `0x148fdaf` | **COPY** | `(ram, 0x10011118, 4)` | `(ram, 0x10011118, 4)` | Direct copy/assignment of a value |
| 401 | `0x148fdaf` | **COPY** | `(ram, 0x100149e0, 4)` | `(ram, 0x100149e0, 4)` | Direct copy/assignment of a value |
| 402 | `0x148fdaf` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 403 | `0x148fdaf` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 404 | `0x148fdaf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 405 | `0x148fdaf` | **COPY** | `(ram, 0x10011028, 4)` | `(ram, 0x10011028, 4)` | Direct copy/assignment of a value |
| 406 | `0x148fdaf` | **COPY** | `(ram, 0x10011118, 4)` | `(ram, 0x10011118, 4)` | Direct copy/assignment of a value |
| 407 | `0x148fdaf` | **COPY** | `(ram, 0x100149e0, 4)` | `(ram, 0x100149e0, 4)` | Direct copy/assignment of a value |
| 408 | `0x148fdaf` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 409 | `0x148fdaf` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 410 | `0x148fdaf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SUB** | Integer subtraction |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |