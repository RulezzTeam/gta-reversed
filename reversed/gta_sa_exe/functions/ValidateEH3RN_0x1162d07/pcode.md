# P-code Listing: `__ValidateEH3RN`

> **Function:** `__ValidateEH3RN` | **Entry:** `0x1162d07` | **Total ops:** 404

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x155761a, 4)` | — | — | Yes |
| `?` | `(ram, 0x15577d2, 4)` | — | — | Yes |
| `?` | `(unique, 0x10000168, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short * | short | — |
| uint * | uint | — |
| void * | void | — |
| int | int | — |
| byte | byte | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1162d07` | **COPY** | `(unique, 0x10000168, 4)` | `(ram, 0x15577d2, 4)` | Direct copy/assignment of a value |
| 1 | `0x1162d07` | **COPY** | `(unique, 0x1000016c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1162d12` | **INT_ADD** | `(unique, 0x10000198, 4)` | `(unique, 0x10000194, 4), (const, 0x8, 4)` | Integer addition |
| 3 | `0x1162d12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x1162d12` | **CAST** | `(unique, 0x10000194, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 5 | `0x1162d12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x1162d15` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000029, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x1162d15` | **INT_AND** | `(unique, 0x10000029, 4)` | `(unique, 0x1000019c, 4), (const, 0x3, 4)` | Bitwise AND |
| 8 | `0x1162d15` | **CAST** | `(unique, 0x1000019c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x1162d18` | **CBRANCH** | `` | `(ram, 0x1162d35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x1162d26` | **COPY** | `(unique, 0x17200, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x1162d29` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(ram, 0xffdff008, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 12 | `0x1162d2e` | **CBRANCH** | `` | `(ram, 0x1162d3c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x1162d30` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (ram, 0xffdff004, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 14 | `0x1162d33` | **CBRANCH** | `` | `(ram, 0x1162d3c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x1162d3d` | **INT_ADD** | `(unique, 0x100001a4, 4)` | `(unique, 0x100001a0, 4), (const, 0xc, 4)` | Integer addition |
| 16 | `0x1162d3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x1162d3d` | **CAST** | `(unique, 0x100001a0, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 18 | `0x1162d3d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x1162d40` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x1162d43` | **CBRANCH** | `` | `(ram, 0x1162d4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x1162d4d` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x1162d4f` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x1162d52` | **COPY** | `(unique, 0x10000170, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x1162d54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 25 | `0x1162d54` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000170, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x1162d54` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x1162d54` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x1162d56` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x1162d59` | **CBRANCH** | `` | `(ram, 0x1162d63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x1162d5b` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 31 | `0x1162d5d` | **CBRANCH** | `` | `(ram, 0x1162ea8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x1162d63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x1162d63` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 34 | `0x1162d63` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x1162d67` | **CBRANCH** | `` | `(ram, 0x1162d6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x1162d69` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(unique, 0x100001a8, 4), (const, 0x1, 4)` | Integer addition |
| 37 | `0x1162d69` | **CAST** | `(unique, 0x100001a8, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 38 | `0x1162d69` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x1162d6c` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| 40 | `0x1162d6c` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x1162d6d` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x1162d72` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| 43 | `0x1162d72` | **CBRANCH** | `` | `(ram, 0x1162d54, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x1162d74` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x1162d78` | **CBRANCH** | `` | `(ram, 0x1162d8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x1162d7a` | **INT_ADD** | `(unique, 0x100001b4, 4)` | `(unique, 0x100001b0, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 47 | `0x1162d7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x1162d7a` | **CAST** | `(unique, 0x100001b0, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| 49 | `0x1162d7a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x1162d7d` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (ram, 0xffdff008, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 51 | `0x1162d80` | **CBRANCH** | `` | `(ram, 0x1162ea8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x1162d86` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x1000016c, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 53 | `0x1162d88` | **CBRANCH** | `` | `(ram, 0x1162ea8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x1162d95` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x100001b8, 4), (const, 0xfffff000, 4)` | Bitwise AND |
| 55 | `0x1162d95` | **CAST** | `(unique, 0x100001b8, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x1162d9b` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x1162d9f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0x14229c8, 4)` | Signed integer less-than (<) |
| 58 | `0x1162d9f` | **CBRANCH** | `` | `(ram, 0x1162db3, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x1162da1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 60 | `0x1162da1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer equality comparison (==) |
| 61 | `0x1162da1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x1162da1` | **PTRSUB** | `(unique, 0x100000ec, 4)` | `(const, 0x0, 4), (const, 0x14229d0, 4)` | Pointer subtraction or struct field offset access |
| 63 | `0x1162da1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000ec, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x1162da8` | **CBRANCH** | `` | `(ram, 0x1162eac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x1162dae` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 66 | `0x1162db1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (ram, 0x14229c8, 4)` | Signed integer less-than (<) |
| 67 | `0x1162db1` | **CBRANCH** | `` | `(ram, 0x1162da1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x1162db5` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x1162dba` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155761a, 4), (unique, 0x17200, 4), (unique, 0x660...` | Indirect (virtual/computed) function call |
| 70 | `0x1162dba` | **INDIRECT** | `(ram, 0x14229c8, 4)` | `(ram, 0x14229c8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1162dba` | **INDIRECT** | `(ram, 0x155761a, 4)` | `(ram, 0x155761a, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x1162dba` | **INDIRECT** | `(ram, 0x15577d2, 4)` | `(ram, 0x15577d2, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x1162dba` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1162dba` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1162dba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1162dba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1162dba` | **INDIRECT** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x1162dba` | **INDIRECT** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x1162dc0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x1162dc2` | **CBRANCH** | `` | `(ram, 0x1162f28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x1162dc8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 82 | `0x1162dcf` | **CBRANCH** | `` | `(ram, 0x1162f28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x1162dd5` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0xcc, 1)` | Bitwise AND |
| 84 | `0x1162dd5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 85 | `0x1162dd9` | **CBRANCH** | `` | `(ram, 0x1162e31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x1162dde` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe0, 4)` | Load value from memory address |
| 87 | `0x1162dde` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x5a4d, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 88 | `0x1162de3` | **CBRANCH** | `` | `(ram, 0x1162f28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x1162de9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001bc, 4)` | Load value from memory address |
| 90 | `0x1162de9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 91 | `0x1162de9` | **CAST** | `(unique, 0x100001bc, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x1162dec` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(unique, 0x17200, 4), (unique, 0x100001c0, 4)` | Integer addition |
| 93 | `0x1162dec` | **CAST** | `(unique, 0x100001c0, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| 94 | `0x1162dec` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x1162dee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 96 | `0x1162dee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4550, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 97 | `0x1162df4` | **CBRANCH** | `` | `(ram, 0x1162f28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x1162dfa` | **LOAD** | `(unique, 0x10000160, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x1162dfa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x10b, 2)` | Integer inequality comparison (!=) |
| 100 | `0x1162dfa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 101 | `0x1162dfa` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000160, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 102 | `0x1162e00` | **CBRANCH** | `` | `(ram, 0x1162f28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x1162e06` | **INT_SUB** | `(register, 0xc, 4)` | `(unique, 0x100001c8, 4), (unique, 0x100001cc, 4)` | Integer subtraction |
| 104 | `0x1162e06` | **CAST** | `(unique, 0x100001c8, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 105 | `0x1162e06` | **CAST** | `(unique, 0x100001cc, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x1162e08` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(unique, 0x100001d0, 4), (const, 0x6, 4)` | Integer addition |
| 107 | `0x1162e08` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x1162e08` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 109 | `0x1162e08` | **CAST** | `(unique, 0x100001d0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 110 | `0x1162e08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x1162e0d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100001d8, 4)` | Load value from memory address |
| 112 | `0x1162e0d` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 113 | `0x1162e0d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 114 | `0x1162e0d` | **CAST** | `(unique, 0x100001d8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x1162e15` | **CBRANCH** | `` | `(ram, 0x1162f28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x1162e1b` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(unique, 0x100001dc, 4), (unique, 0x1000012c, 4)` | Integer addition |
| 117 | `0x1162e1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x1162e1b` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 119 | `0x1162e1b` | **CAST** | `(unique, 0x100001dc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 120 | `0x1162e1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x1162e1e` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x100001e4, 4)` | Unsigned integer less-than-or-equal (<=) |
| 122 | `0x1162e1e` | **CAST** | `(unique, 0x100001e4, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x1162e20` | **CBRANCH** | `` | `(ram, 0x1162e31, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x1162e22` | **INT_ADD** | `(unique, 0x100001ec, 4)` | `(unique, 0x100001e8, 4), (unique, 0x10000130, 4)` | Integer addition |
| 125 | `0x1162e22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x1162e22` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 127 | `0x1162e22` | **CAST** | `(unique, 0x100001e8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 128 | `0x1162e22` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x1162e25` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 130 | `0x1162e27` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x100001f0, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 131 | `0x1162e27` | **CAST** | `(unique, 0x100001f0, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x1162e29` | **CBRANCH** | `` | `(ram, 0x1162e31, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x1162e2b` | **INT_ADD** | `(unique, 0x100001f8, 4)` | `(unique, 0x100001f4, 4), (unique, 0x10000134, 4)` | Integer addition |
| 134 | `0x1162e2b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x1162e2b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 136 | `0x1162e2b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 137 | `0x1162e2b` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Integer addition |
| 138 | `0x1162e2b` | **CAST** | `(unique, 0x100001f4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 139 | `0x1162e2b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x1162e2f` | **CBRANCH** | `` | `(ram, 0x1162ea8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x1162e38` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x15577d2, 4), (unique, 0x10000100, 4), (const, 0x1...` | Indirect (virtual/computed) function call |
| 142 | `0x1162e38` | **INDIRECT** | `(ram, 0x14229c8, 4)` | `(ram, 0x14229c8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x1162e38` | **INDIRECT** | `(ram, 0x155761a, 4)` | `(ram, 0x155761a, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x1162e38` | **INDIRECT** | `(ram, 0x15577d2, 4)` | `(ram, 0x15577d2, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x1162e38` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x1162e38` | **INDIRECT** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x1162e38` | **INDIRECT** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x1162e38` | **PTRSUB** | `(unique, 0x10000100, 4)` | `(const, 0x0, 4), (const, 0x1422a10, 4)` | Pointer subtraction or struct field offset access |
| 149 | `0x1162e38` | **COPY** | `(unique, 0x10000164, 4)` | `(ram, 0x14229c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x1162e3e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 151 | `0x1162e40` | **CBRANCH** | `` | `(ram, 0x1162d45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x1162e50` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0x14229c8, 4)` | Signed integer less-than (<) |
| 153 | `0x1162e50` | **CBRANCH** | `` | `(ram, 0x1162e65, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 154 | `0x1162e50` | **COPY** | `(unique, 0x10000174, 4)` | `(ram, 0x14229c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x1162e52` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0x14229c8, 4), (const, 0x4, 4)` | Integer multiplication |
| 156 | `0x1162e52` | **PTRADD** | `(unique, 0x100001fc, 4)` | `(unique, 0x100000e8, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 157 | `0x1162e52` | **PTRSUB** | `(unique, 0x100000e8, 4)` | `(const, 0x0, 4), (const, 0x14229cc, 4)` | Pointer subtraction or struct field offset access |
| 158 | `0x1162e52` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100001fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x1162e59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 160 | `0x1162e59` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer equality comparison (==) |
| 161 | `0x1162e59` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6f00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x1162e59` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000174, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 163 | `0x1162e5b` | **CBRANCH** | `` | `(ram, 0x1162e65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x1162e5d` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 165 | `0x1162e5e` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 166 | `0x1162e63` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x0, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 167 | `0x1162e63` | **CBRANCH** | `` | `(ram, 0x1162e59, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x1162e65` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 169 | `0x1162e65` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000174, 4), (register, 0x8, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 170 | `0x1162e67` | **CBRANCH** | `` | `(ram, 0x1162e96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x1162e6b` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x1162e6e` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(ram, 0x14229c8, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 173 | `0x1162e6e` | **CBRANCH** | `` | `(ram, 0x1162e72, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 174 | `0x1162e6e` | **COPY** | `(unique, 0x1000017c, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x1162e70` | **COPY** | `(unique, 0x10000180, 4)` | `(ram, 0x14229c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x1162e72` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 177 | `0x1162e72` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000017c, 4), (unique, 0x10000180, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 178 | `0x1162e74` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| | | | | | |
| 179 | `0x1162e76` | **CBRANCH** | `` | `(ram, 0x1162e8a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 180 | `0x1162e76` | **COPY** | `(unique, 0x10000184, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x1162e78` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x1162e78` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000184, 4), (unique, 0x10000188, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x1162e78` | **MULTIEQUAL** | `(ram, 0x14229c8, 4)` | `(ram, 0x14229c8, 4), (ram, 0x14229c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x1162e78` | **MULTIEQUAL** | `(ram, 0x155761a, 4)` | `(ram, 0x155761a, 4), (ram, 0x155761a, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x1162e78` | **MULTIEQUAL** | `(ram, 0x15577d2, 4)` | `(ram, 0x15577d2, 4), (ram, 0x15577d2, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x1162e78` | **MULTIEQUAL** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4), (ram, 0xffdff004, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x1162e78` | **MULTIEQUAL** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4), (ram, 0xffdff008, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x1162e78` | **PTRSUB** | `(unique, 0x100000f0, 4)` | `(const, 0x0, 4), (const, 0x14229d0, 4)` | Pointer subtraction or struct field offset access |
| 189 | `0x1162e78` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000f0, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 190 | `0x1162e7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 191 | `0x1162e81` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 192 | `0x1162e84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x1c, 4)` | Store value to memory address |
| 193 | `0x1162e84` | **INDIRECT** | `(ram, 0x14229c8, 4)` | `(ram, 0x14229c8, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x1162e84` | **INDIRECT** | `(ram, 0x155761a, 4)` | `(ram, 0x155761a, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x1162e84` | **INDIRECT** | `(ram, 0x15577d2, 4)` | `(ram, 0x15577d2, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x1162e84` | **INDIRECT** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x1162e84` | **INDIRECT** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 198 | `0x1162e88` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x8, 4), (register, 0xc, 4)` | Signed integer less-than-or-equal (<=) |
| 199 | `0x1162e88` | **CBRANCH** | `` | `(ram, 0x1162e78, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 200 | `0x1162e88` | **COPY** | `(unique, 0x10000188, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x1162e8a` | **MULTIEQUAL** | `(ram, 0x14229c8, 4)` | `(ram, 0x14229c8, 4), (ram, 0x14229c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x1162e8a` | **MULTIEQUAL** | `(ram, 0x155761a, 4)` | `(ram, 0x155761a, 4), (ram, 0x155761a, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x1162e8a` | **MULTIEQUAL** | `(ram, 0x15577d2, 4)` | `(ram, 0x15577d2, 4), (ram, 0x15577d2, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x1162e8a` | **MULTIEQUAL** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4), (ram, 0xffdff004, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x1162e8a` | **MULTIEQUAL** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4), (ram, 0xffdff008, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 206 | `0x1162e8d` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000164, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 207 | `0x1162e8d` | **CBRANCH** | `` | `(ram, 0x1162e96, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x1162e8f` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000164, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 209 | `0x1162e96` | **MULTIEQUAL** | `(ram, 0x14229c8, 4)` | `(ram, 0x14229c8, 4), (ram, 0x14229c8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x1162e96` | **MULTIEQUAL** | `(ram, 0x155761a, 4)` | `(ram, 0x155761a, 4), (ram, 0x155761a, 4), (ram, 0x155761a...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x1162e96` | **MULTIEQUAL** | `(ram, 0x15577d2, 4)` | `(ram, 0x15577d2, 4), (ram, 0x15577d2, 4), (ram, 0x15577d2...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x1162e96` | **MULTIEQUAL** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4), (ram, 0xffdff004, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x1162e96` | **MULTIEQUAL** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4), (ram, 0xffdff008, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 214 | `0x1162e9d` | **CALLIND** | `` | `(ram, 0x15577d2, 4), (unique, 0x10000104, 4), (const, 0x0...` | Indirect (virtual/computed) function call |
| 215 | `0x1162e9d` | **INDIRECT** | `(ram, 0x14229c8, 4)` | `(ram, 0x14229c8, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x1162e9d` | **INDIRECT** | `(ram, 0x155761a, 4)` | `(ram, 0x155761a, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x1162e9d` | **INDIRECT** | `(ram, 0x15577d2, 4)` | `(ram, 0x15577d2, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x1162e9d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x1162e9d` | **INDIRECT** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x1162e9d` | **INDIRECT** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x1162e9d` | **PTRSUB** | `(unique, 0x10000104, 4)` | `(const, 0x0, 4), (const, 0x1422a10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 222 | `0x1162eae` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x18, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 223 | `0x1162eae` | **CBRANCH** | `` | `(ram, 0x1162d45, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x1162ec1` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x15577d2, 4), (unique, 0x10000108, 4), (const, 0x1...` | Indirect (virtual/computed) function call |
| 225 | `0x1162ec1` | **INDIRECT** | `(ram, 0x14229c8, 4)` | `(ram, 0x14229c8, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x1162ec1` | **INDIRECT** | `(ram, 0x155761a, 4)` | `(ram, 0x155761a, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x1162ec1` | **INDIRECT** | `(ram, 0x15577d2, 4)` | `(ram, 0x15577d2, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x1162ec1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x1162ec1` | **INDIRECT** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x1162ec1` | **INDIRECT** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x1162ec1` | **PTRSUB** | `(unique, 0x10000108, 4)` | `(const, 0x0, 4), (const, 0x1422a10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 232 | `0x1162ec3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 233 | `0x1162ec5` | **CBRANCH** | `` | `(ram, 0x1162d45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x1162ecb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 235 | `0x1162ecb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer equality comparison (==) |
| 236 | `0x1162ecb` | **PTRSUB** | `(unique, 0x100000f4, 4)` | `(const, 0x0, 4), (const, 0x14229d0, 4)` | Pointer subtraction or struct field offset access |
| 237 | `0x1162ecb` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000f4, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 238 | `0x1162ed2` | **CBRANCH** | `` | `(ram, 0x1162f02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 239 | `0x1162ed9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(ram, 0x14229c8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 240 | `0x1162edc` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x6600, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 241 | `0x1162ede` | **CBRANCH** | `` | `(ram, 0x1162ef0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x1162ee0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 243 | `0x1162ee0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer equality comparison (==) |
| 244 | `0x1162ee0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x1162ee0` | **PTRSUB** | `(unique, 0x100000f8, 4)` | `(const, 0x0, 4), (const, 0x14229d0, 4)` | Pointer subtraction or struct field offset access |
| 246 | `0x1162ee0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000f8, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 247 | `0x1162ee7` | **CBRANCH** | `` | `(ram, 0x1162eec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 248 | `0x1162ee9` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 249 | `0x1162ee9` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| | | | | | |
| 250 | `0x1162eea` | **CBRANCH** | `` | `(ram, 0x1162ee0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x1162eec` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 252 | `0x1162eec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 253 | `0x1162eec` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 254 | `0x1162eee` | **CBRANCH** | `` | `(ram, 0x1162f00, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 255 | `0x1162ef3` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(ram, 0x14229c8, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 256 | `0x1162ef3` | **CBRANCH** | `` | `(ram, 0x1162efb, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x1162ef5` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x14229c8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 258 | `0x1162efb` | **INT_ADD** | `(unique, 0x6600, 4)` | `(ram, 0x14229c8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 259 | `0x1162efb` | **MULTIEQUAL** | `(ram, 0x14229c8, 4)` | `(ram, 0x14229c8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 260 | `0x1162efe` | **BRANCH** | `` | `(ram, 0x1162f02, 1)` | Unconditional jump to target address |
| | | | | | |
| 261 | `0x1162f00` | **CBRANCH** | `` | `(ram, 0x1162f1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 262 | `0x1162f02` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 263 | `0x1162f02` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x6600, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x1162f02` | **MULTIEQUAL** | `(ram, 0x14229c8, 4)` | `(ram, 0x14229c8, 4), (ram, 0x14229c8, 4), (ram, 0x14229c8...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 265 | `0x1162f04` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| | | | | | |
| 266 | `0x1162f06` | **CBRANCH** | `` | `(ram, 0x1162f1a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 267 | `0x1162f06` | **COPY** | `(unique, 0x1000018c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 268 | `0x1162f08` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x1162f08` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000018c, 4), (unique, 0x10000190, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x1162f08` | **MULTIEQUAL** | `(ram, 0x14229c8, 4)` | `(ram, 0x14229c8, 4), (ram, 0x14229c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x1162f08` | **MULTIEQUAL** | `(ram, 0x155761a, 4)` | `(ram, 0x155761a, 4), (ram, 0x155761a, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x1162f08` | **MULTIEQUAL** | `(ram, 0x15577d2, 4)` | `(ram, 0x15577d2, 4), (ram, 0x15577d2, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x1162f08` | **MULTIEQUAL** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4), (ram, 0xffdff004, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x1162f08` | **MULTIEQUAL** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4), (ram, 0xffdff008, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x1162f08` | **PTRSUB** | `(unique, 0x100000fc, 4)` | `(const, 0x0, 4), (const, 0x14229d0, 4)` | Pointer subtraction or struct field offset access |
| 276 | `0x1162f08` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000fc, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 277 | `0x1162f0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 278 | `0x1162f11` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 279 | `0x1162f14` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x1c, 4)` | Store value to memory address |
| 280 | `0x1162f14` | **INDIRECT** | `(ram, 0x14229c8, 4)` | `(ram, 0x14229c8, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x1162f14` | **INDIRECT** | `(ram, 0x155761a, 4)` | `(ram, 0x155761a, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x1162f14` | **INDIRECT** | `(ram, 0x15577d2, 4)` | `(ram, 0x15577d2, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x1162f14` | **INDIRECT** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x1162f14` | **INDIRECT** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 285 | `0x1162f18` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x4, 4), (register, 0x18, 4)` | Signed integer less-than-or-equal (<=) |
| 286 | `0x1162f18` | **CBRANCH** | `` | `(ram, 0x1162f08, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 287 | `0x1162f18` | **COPY** | `(unique, 0x10000190, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 288 | `0x1162f1a` | **MULTIEQUAL** | `(ram, 0x14229c8, 4)` | `(ram, 0x14229c8, 4), (ram, 0x14229c8, 4), (ram, 0x14229c8...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x1162f1a` | **MULTIEQUAL** | `(ram, 0x155761a, 4)` | `(ram, 0x155761a, 4), (ram, 0x155761a, 4), (ram, 0x155761a...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x1162f1a` | **MULTIEQUAL** | `(ram, 0x15577d2, 4)` | `(ram, 0x15577d2, 4), (ram, 0x15577d2, 4), (ram, 0x15577d2...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x1162f1a` | **MULTIEQUAL** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4), (ram, 0xffdff004, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x1162f1a` | **MULTIEQUAL** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4), (ram, 0xffdff008, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 293 | `0x1162f21` | **CALLIND** | `` | `(unique, 0x10000168, 4), (unique, 0x1000010c, 4), (const,...` | Indirect (virtual/computed) function call |
| 294 | `0x1162f21` | **INDIRECT** | `(ram, 0x14229c8, 4)` | `(ram, 0x14229c8, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x1162f21` | **INDIRECT** | `(ram, 0x155761a, 4)` | `(ram, 0x155761a, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x1162f21` | **INDIRECT** | `(ram, 0x15577d2, 4)` | `(ram, 0x15577d2, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x1162f21` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x1162f21` | **INDIRECT** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x1162f21` | **INDIRECT** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x1162f21` | **PTRSUB** | `(unique, 0x1000010c, 4)` | `(const, 0x0, 4), (const, 0x1422a10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 301 | `0x1162f2c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 302 | `0x1162f2c` | **COPY** | `(ram, 0x14229c8, 4)` | `(ram, 0x14229c8, 4)` | Direct copy/assignment of a value |
| 303 | `0x1162f2c` | **COPY** | `(ram, 0x155761a, 4)` | `(ram, 0x155761a, 4)` | Direct copy/assignment of a value |
| 304 | `0x1162f2c` | **COPY** | `(ram, 0x15577d2, 4)` | `(ram, 0x15577d2, 4)` | Direct copy/assignment of a value |
| 305 | `0x1162f2c` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 306 | `0x1162f2c` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 307 | `0x1162f2c` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 308 | `0x1162f2c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 309 | `0x1162f2c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 310 | `0x1162f2c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 311 | `0x1162f2c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 312 | `0x1162f2c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 313 | `0x1162f2c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 314 | `0x1162f2c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 315 | `0x1162f2c` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 316 | `0x1162f2c` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 317 | `0x1162f2c` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 318 | `0x1162f2c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 319 | `0x1162f2c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 320 | `0x1162f2f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 321 | `0x1162f2f` | **COPY** | `(ram, 0x14229c8, 4)` | `(ram, 0x14229c8, 4)` | Direct copy/assignment of a value |
| 322 | `0x1162f2f` | **COPY** | `(ram, 0x155761a, 4)` | `(ram, 0x155761a, 4)` | Direct copy/assignment of a value |
| 323 | `0x1162f2f` | **COPY** | `(ram, 0x15577d2, 4)` | `(ram, 0x15577d2, 4)` | Direct copy/assignment of a value |
| 324 | `0x1162f2f` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 325 | `0x1162f2f` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 326 | `0x1162f2f` | **COPY** | `(ram, 0x14229c8, 4)` | `(ram, 0x14229c8, 4)` | Direct copy/assignment of a value |
| 327 | `0x1162f2f` | **COPY** | `(ram, 0x155761a, 4)` | `(ram, 0x155761a, 4)` | Direct copy/assignment of a value |
| 328 | `0x1162f2f` | **COPY** | `(ram, 0x15577d2, 4)` | `(ram, 0x15577d2, 4)` | Direct copy/assignment of a value |
| 329 | `0x1162f2f` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 330 | `0x1162f2f` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 331 | `0x1162f2f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 332 | `0x1162f2f` | **COPY** | `(ram, 0x14229c8, 4)` | `(ram, 0x14229c8, 4)` | Direct copy/assignment of a value |
| 333 | `0x1162f2f` | **COPY** | `(ram, 0x155761a, 4)` | `(ram, 0x155761a, 4)` | Direct copy/assignment of a value |
| 334 | `0x1162f2f` | **COPY** | `(ram, 0x15577d2, 4)` | `(ram, 0x15577d2, 4)` | Direct copy/assignment of a value |
| 335 | `0x1162f2f` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 336 | `0x1162f2f` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 337 | `0x1162f2f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 338 | `0x1162f2f` | **COPY** | `(ram, 0x14229c8, 4)` | `(ram, 0x14229c8, 4)` | Direct copy/assignment of a value |
| 339 | `0x1162f2f` | **COPY** | `(ram, 0x155761a, 4)` | `(ram, 0x155761a, 4)` | Direct copy/assignment of a value |
| 340 | `0x1162f2f` | **COPY** | `(ram, 0x15577d2, 4)` | `(ram, 0x15577d2, 4)` | Direct copy/assignment of a value |
| 341 | `0x1162f2f` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 342 | `0x1162f2f` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 343 | `0x1162f2f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 344 | `0x1162f2f` | **COPY** | `(ram, 0x14229c8, 4)` | `(ram, 0x14229c8, 4)` | Direct copy/assignment of a value |
| 345 | `0x1162f2f` | **COPY** | `(ram, 0x155761a, 4)` | `(ram, 0x155761a, 4)` | Direct copy/assignment of a value |
| 346 | `0x1162f2f` | **COPY** | `(ram, 0x15577d2, 4)` | `(ram, 0x15577d2, 4)` | Direct copy/assignment of a value |
| 347 | `0x1162f2f` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 348 | `0x1162f2f` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 349 | `0x1162f2f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 350 | `0x1162f2f` | **COPY** | `(ram, 0x14229c8, 4)` | `(ram, 0x14229c8, 4)` | Direct copy/assignment of a value |
| 351 | `0x1162f2f` | **COPY** | `(ram, 0x155761a, 4)` | `(ram, 0x155761a, 4)` | Direct copy/assignment of a value |
| 352 | `0x1162f2f` | **COPY** | `(ram, 0x15577d2, 4)` | `(ram, 0x15577d2, 4)` | Direct copy/assignment of a value |
| 353 | `0x1162f2f` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 354 | `0x1162f2f` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 355 | `0x1162f2f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 356 | `0x1162f2f` | **COPY** | `(ram, 0x14229c8, 4)` | `(ram, 0x14229c8, 4)` | Direct copy/assignment of a value |
| 357 | `0x1162f2f` | **COPY** | `(ram, 0x155761a, 4)` | `(ram, 0x155761a, 4)` | Direct copy/assignment of a value |
| 358 | `0x1162f2f` | **COPY** | `(ram, 0x15577d2, 4)` | `(ram, 0x15577d2, 4)` | Direct copy/assignment of a value |
| 359 | `0x1162f2f` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 360 | `0x1162f2f` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 361 | `0x1162f2f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 362 | `0x1162f2f` | **COPY** | `(ram, 0x14229c8, 4)` | `(ram, 0x14229c8, 4)` | Direct copy/assignment of a value |
| 363 | `0x1162f2f` | **COPY** | `(ram, 0x155761a, 4)` | `(ram, 0x155761a, 4)` | Direct copy/assignment of a value |
| 364 | `0x1162f2f` | **COPY** | `(ram, 0x15577d2, 4)` | `(ram, 0x15577d2, 4)` | Direct copy/assignment of a value |
| 365 | `0x1162f2f` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 366 | `0x1162f2f` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 367 | `0x1162f2f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 368 | `0x1162f2f` | **COPY** | `(ram, 0x14229c8, 4)` | `(ram, 0x14229c8, 4)` | Direct copy/assignment of a value |
| 369 | `0x1162f2f` | **COPY** | `(ram, 0x155761a, 4)` | `(ram, 0x155761a, 4)` | Direct copy/assignment of a value |
| 370 | `0x1162f2f` | **COPY** | `(ram, 0x15577d2, 4)` | `(ram, 0x15577d2, 4)` | Direct copy/assignment of a value |
| 371 | `0x1162f2f` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 372 | `0x1162f2f` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 373 | `0x1162f2f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 374 | `0x1162f2f` | **COPY** | `(ram, 0x14229c8, 4)` | `(ram, 0x14229c8, 4)` | Direct copy/assignment of a value |
| 375 | `0x1162f2f` | **COPY** | `(ram, 0x155761a, 4)` | `(ram, 0x155761a, 4)` | Direct copy/assignment of a value |
| 376 | `0x1162f2f` | **COPY** | `(ram, 0x15577d2, 4)` | `(ram, 0x15577d2, 4)` | Direct copy/assignment of a value |
| 377 | `0x1162f2f` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 378 | `0x1162f2f` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 379 | `0x1162f2f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 380 | `0x1162f2f` | **COPY** | `(ram, 0x14229c8, 4)` | `(ram, 0x14229c8, 4)` | Direct copy/assignment of a value |
| 381 | `0x1162f2f` | **COPY** | `(ram, 0x155761a, 4)` | `(ram, 0x155761a, 4)` | Direct copy/assignment of a value |
| 382 | `0x1162f2f` | **COPY** | `(ram, 0x15577d2, 4)` | `(ram, 0x15577d2, 4)` | Direct copy/assignment of a value |
| 383 | `0x1162f2f` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 384 | `0x1162f2f` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 385 | `0x1162f2f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 386 | `0x1162f2f` | **COPY** | `(ram, 0x14229c8, 4)` | `(ram, 0x14229c8, 4)` | Direct copy/assignment of a value |
| 387 | `0x1162f2f` | **COPY** | `(ram, 0x155761a, 4)` | `(ram, 0x155761a, 4)` | Direct copy/assignment of a value |
| 388 | `0x1162f2f` | **COPY** | `(ram, 0x15577d2, 4)` | `(ram, 0x15577d2, 4)` | Direct copy/assignment of a value |
| 389 | `0x1162f2f` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 390 | `0x1162f2f` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 391 | `0x1162f2f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 392 | `0x1162f2f` | **COPY** | `(ram, 0x14229c8, 4)` | `(ram, 0x14229c8, 4)` | Direct copy/assignment of a value |
| 393 | `0x1162f2f` | **COPY** | `(ram, 0x155761a, 4)` | `(ram, 0x155761a, 4)` | Direct copy/assignment of a value |
| 394 | `0x1162f2f` | **COPY** | `(ram, 0x15577d2, 4)` | `(ram, 0x15577d2, 4)` | Direct copy/assignment of a value |
| 395 | `0x1162f2f` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 396 | `0x1162f2f` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 397 | `0x1162f2f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 398 | `0x1162f2f` | **COPY** | `(ram, 0x14229c8, 4)` | `(ram, 0x14229c8, 4)` | Direct copy/assignment of a value |
| 399 | `0x1162f2f` | **COPY** | `(ram, 0x155761a, 4)` | `(ram, 0x155761a, 4)` | Direct copy/assignment of a value |
| 400 | `0x1162f2f` | **COPY** | `(ram, 0x15577d2, 4)` | `(ram, 0x15577d2, 4)` | Direct copy/assignment of a value |
| 401 | `0x1162f2f` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 402 | `0x1162f2f` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 403 | `0x1162f2f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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