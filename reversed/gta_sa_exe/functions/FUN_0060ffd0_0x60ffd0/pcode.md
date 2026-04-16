# P-code Listing: `FUN_0060ffd0`

> **Function:** `FUN_0060ffd0` | **Entry:** `0x60ffd0` | **Total ops:** 202

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| uint | uint | — |
| int | int | — |
| short | short | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60ffd6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x60ffe0` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 2 | `0x60ffe0` | **INDIRECT** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x60ffe0` | **MULTIEQUAL** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (ram, 0x8e4c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x60ffe0` | **INDIRECT** | `(ram, 0x8e4c04, 4)` | `(ram, 0x8e4c04, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x60ffe0` | **MULTIEQUAL** | `(ram, 0x8e4c04, 4)` | `(ram, 0x8e4c04, 4), (ram, 0x8e4c04, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x60ffe0` | **INDIRECT** | `(ram, 0x8e4c08, 4)` | `(ram, 0x8e4c08, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x60ffe0` | **MULTIEQUAL** | `(ram, 0x8e4c08, 4)` | `(ram, 0x8e4c08, 4), (ram, 0x8e4c08, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x60ffe0` | **INDIRECT** | `(ram, 0x8e4c0c, 4)` | `(ram, 0x8e4c0c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x60ffe0` | **MULTIEQUAL** | `(ram, 0x8e4c0c, 4)` | `(ram, 0x8e4c0c, 4), (ram, 0x8e4c0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x60ffe0` | **INDIRECT** | `(ram, 0x8e4c10, 4)` | `(ram, 0x8e4c10, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x60ffe0` | **MULTIEQUAL** | `(ram, 0x8e4c10, 4)` | `(ram, 0x8e4c10, 4), (ram, 0x8e4c10, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x60ffe0` | **INDIRECT** | `(ram, 0x8e4c14, 4)` | `(ram, 0x8e4c14, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x60ffe0` | **MULTIEQUAL** | `(ram, 0x8e4c14, 4)` | `(ram, 0x8e4c14, 4), (ram, 0x8e4c14, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x60ffe0` | **INDIRECT** | `(ram, 0x8e4c18, 4)` | `(ram, 0x8e4c18, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x60ffe0` | **MULTIEQUAL** | `(ram, 0x8e4c18, 4)` | `(ram, 0x8e4c18, 4), (ram, 0x8e4c18, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x60ffe0` | **INDIRECT** | `(ram, 0x8e4c1c, 4)` | `(ram, 0x8e4c1c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x60ffe0` | **MULTIEQUAL** | `(ram, 0x8e4c1c, 4)` | `(ram, 0x8e4c1c, 4), (ram, 0x8e4c1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x60ffe0` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x60ffe0` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x60ffe0` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x60ffe0` | **MULTIEQUAL** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (ram, 0xc0bc70, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x60ffe0` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x60ffe0` | **MULTIEQUAL** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (ram, 0xc0bc74, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x60ffe0` | **INDIRECT** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x60ffe0` | **MULTIEQUAL** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4), (ram, 0xc0fcbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x60ffe0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x60fffe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 28 | `0x60fffe` | **INDIRECT** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x60fffe` | **INDIRECT** | `(ram, 0x8e4c04, 4)` | `(ram, 0x8e4c04, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x60fffe` | **INDIRECT** | `(ram, 0x8e4c08, 4)` | `(ram, 0x8e4c08, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x60fffe` | **INDIRECT** | `(ram, 0x8e4c0c, 4)` | `(ram, 0x8e4c0c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x60fffe` | **INDIRECT** | `(ram, 0x8e4c10, 4)` | `(ram, 0x8e4c10, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x60fffe` | **INDIRECT** | `(ram, 0x8e4c14, 4)` | `(ram, 0x8e4c14, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x60fffe` | **INDIRECT** | `(ram, 0x8e4c18, 4)` | `(ram, 0x8e4c18, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x60fffe` | **INDIRECT** | `(ram, 0x8e4c1c, 4)` | `(ram, 0x8e4c1c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x60fffe` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x60fffe` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x60fffe` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x60fffe` | **INDIRECT** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x61000f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(ram, 0xc0bc74, 4), (const, 0x2, 4)` | Integer multiplication |
| 41 | `0x61000f` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0xc0bc70, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 42 | `0x610018` | **INT_ADD** | `(unique, 0x100000f0, 4)` | `(ram, 0xc0bc68, 4), (const, 0xf, 4)` | Integer addition |
| 43 | `0x610018` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x610018` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 45 | `0x610018` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x61001f` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 47 | `0x610022` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x6c00, 4), (const, 0x14, 4)` | Integer multiplication |
| 48 | `0x610022` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 49 | `0x610028` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x6c00, 4), (const, 0x12, 4)` | Integer multiplication |
| 50 | `0x610028` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000d4, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 51 | `0x610028` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 52 | `0x610028` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x100000f4, 1)` | Zero-extend integer to a larger bit-width |
| 53 | `0x610028` | **PTRSUB** | `(unique, 0x100000d4, 4)` | `(const, 0x0, 4), (const, 0xc0bc78, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x610028` | **CAST** | `(unique, 0x100000f4, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x610030` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x6c00, 4), (const, 0x12, 4)` | Integer multiplication |
| 56 | `0x610030` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000d8, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 57 | `0x610030` | **PTRSUB** | `(unique, 0x100000d8, 4)` | `(const, 0x0, 4), (const, 0xc0bc78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x610037` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x61003b` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x100000f5, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 60 | `0x61003b` | **CBRANCH** | `` | `(ram, 0x61004c, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 61 | `0x61003b` | **CAST** | `(unique, 0x100000f5, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x610040` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer subtraction |
| 63 | `0x610040` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x610040` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6f00, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x610040` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x610040` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x610042` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 68 | `0x610042` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x610042` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x100000f9, 1)` | Zero-extend integer to a larger bit-width |
| 70 | `0x610042` | **CAST** | `(unique, 0x100000f9, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x610046` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 72 | `0x610047` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x61004a` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x100000fa, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 74 | `0x61004a` | **CBRANCH** | `` | `(ram, 0x610040, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 75 | `0x61004a` | **CAST** | `(unique, 0x100000fa, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x61004c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x610051` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0xc0fcbc, 4), (unique, 0x100000b2, 4)` | Integer addition |
| 78 | `0x610051` | **INT_MULT** | `(unique, 0x100000b2, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 79 | `0x610058` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer multiplication |
| 80 | `0x610058` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000c4, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 81 | `0x610058` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000fe, 4)` | Load value from memory address |
| 82 | `0x610058` | **PTRSUB** | `(unique, 0x100000c4, 4)` | `(const, 0x0, 4), (const, 0x8d2540, 4)` | Pointer subtraction or struct field offset access |
| 83 | `0x610058` | **CAST** | `(unique, 0x100000fe, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x61005f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 85 | `0x61005f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000dc, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 86 | `0x61005f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000102, 4)` | Load value from memory address |
| 87 | `0x61005f` | **INT_SEXT** | `(register, 0x14, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 88 | `0x61005f` | **PTRSUB** | `(unique, 0x100000dc, 4)` | `(const, 0x0, 4), (const, 0xc0ecc0, 4)` | Pointer subtraction or struct field offset access |
| 89 | `0x61005f` | **CAST** | `(unique, 0x10000102, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x610067` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x610070` | **MULTIEQUAL** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (ram, 0x8e4c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x610070` | **MULTIEQUAL** | `(ram, 0x8e4c04, 4)` | `(ram, 0x8e4c04, 4), (ram, 0x8e4c04, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x610070` | **MULTIEQUAL** | `(ram, 0x8e4c08, 4)` | `(ram, 0x8e4c08, 4), (ram, 0x8e4c08, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x610070` | **MULTIEQUAL** | `(ram, 0x8e4c0c, 4)` | `(ram, 0x8e4c0c, 4), (ram, 0x8e4c0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x610070` | **MULTIEQUAL** | `(ram, 0x8e4c10, 4)` | `(ram, 0x8e4c10, 4), (ram, 0x8e4c10, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x610070` | **MULTIEQUAL** | `(ram, 0x8e4c14, 4)` | `(ram, 0x8e4c14, 4), (ram, 0x8e4c14, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x610070` | **MULTIEQUAL** | `(ram, 0x8e4c18, 4)` | `(ram, 0x8e4c18, 4), (ram, 0x8e4c18, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x610070` | **MULTIEQUAL** | `(ram, 0x8e4c1c, 4)` | `(ram, 0x8e4c1c, 4), (ram, 0x8e4c1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x610070` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x610070` | **MULTIEQUAL** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (ram, 0xc0bc70, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x610070` | **MULTIEQUAL** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (ram, 0xc0bc74, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x610070` | **MULTIEQUAL** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4), (ram, 0xc0fcbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x610070` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 104 | `0x610074` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x14, 4)` | Signed integer less-than (<) |
| 105 | `0x610074` | **CBRANCH** | `` | `(ram, 0x610132, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x61007a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 107 | `0x61007a` | **PTRSUB** | `(unique, 0x100000c8, 4)` | `(const, 0x0, 4), (const, 0x8e4bb8, 4)` | Pointer subtraction or struct field offset access |
| 108 | `0x61007a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000c8, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x610081` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 110 | `0x610083` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 111 | `0x61008d` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x15, 4)` | Integer multiplication |
| | | | | | |
| 112 | `0x610090` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 113 | `0x610092` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 114 | `0x610092` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000e0, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 115 | `0x610092` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000106, 4)` | Load value from memory address |
| 116 | `0x610092` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 117 | `0x610092` | **PTRSUB** | `(unique, 0x100000e0, 4)` | `(const, 0x0, 4), (const, 0xc0f358, 4)` | Pointer subtraction or struct field offset access |
| 118 | `0x610092` | **CAST** | `(unique, 0x10000106, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x61009a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e4c00, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 120 | `0x61009c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x8, 4)` | Store value to memory address |
| 121 | `0x61009c` | **INDIRECT** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x61009c` | **INDIRECT** | `(ram, 0x8e4c04, 4)` | `(ram, 0x8e4c04, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x61009c` | **INDIRECT** | `(ram, 0x8e4c08, 4)` | `(ram, 0x8e4c08, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x61009c` | **INDIRECT** | `(ram, 0x8e4c0c, 4)` | `(ram, 0x8e4c0c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x61009c` | **INDIRECT** | `(ram, 0x8e4c10, 4)` | `(ram, 0x8e4c10, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x61009c` | **INDIRECT** | `(ram, 0x8e4c14, 4)` | `(ram, 0x8e4c14, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x61009c` | **INDIRECT** | `(ram, 0x8e4c18, 4)` | `(ram, 0x8e4c18, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x61009c` | **INDIRECT** | `(ram, 0x8e4c1c, 4)` | `(ram, 0x8e4c1c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x61009c` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x61009c` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x61009c` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x61009c` | **INDIRECT** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x61009c` | **PTRSUB** | `(unique, 0x100000cc, 4)` | `(const, 0x0, 4), (const, 0x8e4bb8, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x61009c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000cc, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 135 | `0x6100a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e4c04, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 136 | `0x6100b3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e4c08, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| 137 | `0x6100b3` | **BOOL_AND** | `(unique, 0x100000a1, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | Boolean AND |
| | | | | | |
| 138 | `0x6100bd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e4c0c, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| 139 | `0x6100bd` | **BOOL_AND** | `(unique, 0x1000009f, 1)` | `(register, 0x206, 1), (unique, 0x100000a1, 1)` | Boolean AND |
| | | | | | |
| 140 | `0x6100c7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e4c10, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| 141 | `0x6100c7` | **BOOL_AND** | `(unique, 0x1000009d, 1)` | `(register, 0x206, 1), (unique, 0x1000009f, 1)` | Boolean AND |
| | | | | | |
| 142 | `0x6100d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e4c14, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| 143 | `0x6100d1` | **BOOL_AND** | `(unique, 0x1000009b, 1)` | `(register, 0x206, 1), (unique, 0x1000009d, 1)` | Boolean AND |
| | | | | | |
| 144 | `0x6100db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e4c18, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| 145 | `0x6100db` | **BOOL_AND** | `(unique, 0x10000099, 1)` | `(register, 0x206, 1), (unique, 0x1000009b, 1)` | Boolean AND |
| | | | | | |
| 146 | `0x6100e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e4c1c, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| 147 | `0x6100e5` | **BOOL_AND** | `(unique, 0x10000097, 1)` | `(register, 0x206, 1), (unique, 0x10000099, 1)` | Boolean AND |
| | | | | | |
| 148 | `0x6100ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 149 | `0x6100ef` | **BOOL_AND** | `(unique, 0x10000095, 1)` | `(register, 0x206, 1), (unique, 0x10000097, 1)` | Boolean AND |
| 150 | `0x6100ef` | **PTRSUB** | `(unique, 0x100000d0, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 151 | `0x6100ef` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000d0, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x6100f6` | **INT_ADD** | `(unique, 0x1000010a, 4)` | `(unique, 0x17200, 4), (const, 0x3a, 4)` | Integer addition |
| 153 | `0x6100f6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x6100f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x6100fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 156 | `0x6100fc` | **CBRANCH** | `` | `(ram, 0x610119, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x6100fe` | **INT_SUB** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer subtraction |
| | | | | | |
| 158 | `0x610104` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 159 | `0x610104` | **INT_LEFT** | `(register, 0xc, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 160 | `0x61010c` | **INT_ADD** | `(unique, 0x1000010e, 4)` | `(ram, 0xc0bc68, 4), (const, 0x10, 4)` | Integer addition |
| 161 | `0x61010c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x61010c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x610110` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 164 | `0x610113` | **INT_AND** | `(unique, 0xae000, 1)` | `(register, 0x4, 1), (register, 0xc, 1)` | Bitwise AND |
| 165 | `0x610113` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 166 | `0x610113` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 167 | `0x610115` | **CBRANCH** | `` | `(ram, 0x610119, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x610117` | **COPY** | `(unique, 0x10000094, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x610119` | **MULTIEQUAL** | `(unique, 0x10000093, 1)` | `(unique, 0x10000095, 1), (unique, 0x10000095, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 170 | `0x61011d` | **INT_ADD** | `(register, 0xc, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 171 | `0x610124` | **CBRANCH** | `` | `(ram, 0x610070, 1), (unique, 0x10000093, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x610131` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 173 | `0x610131` | **COPY** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4)` | Direct copy/assignment of a value |
| 174 | `0x610131` | **COPY** | `(ram, 0x8e4c04, 4)` | `(ram, 0x8e4c04, 4)` | Direct copy/assignment of a value |
| 175 | `0x610131` | **COPY** | `(ram, 0x8e4c08, 4)` | `(ram, 0x8e4c08, 4)` | Direct copy/assignment of a value |
| 176 | `0x610131` | **COPY** | `(ram, 0x8e4c0c, 4)` | `(ram, 0x8e4c0c, 4)` | Direct copy/assignment of a value |
| 177 | `0x610131` | **COPY** | `(ram, 0x8e4c10, 4)` | `(ram, 0x8e4c10, 4)` | Direct copy/assignment of a value |
| 178 | `0x610131` | **COPY** | `(ram, 0x8e4c14, 4)` | `(ram, 0x8e4c14, 4)` | Direct copy/assignment of a value |
| 179 | `0x610131` | **COPY** | `(ram, 0x8e4c18, 4)` | `(ram, 0x8e4c18, 4)` | Direct copy/assignment of a value |
| 180 | `0x610131` | **COPY** | `(ram, 0x8e4c1c, 4)` | `(ram, 0x8e4c1c, 4)` | Direct copy/assignment of a value |
| 181 | `0x610131` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 182 | `0x610131` | **COPY** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4)` | Direct copy/assignment of a value |
| 183 | `0x610131` | **COPY** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4)` | Direct copy/assignment of a value |
| 184 | `0x610131` | **COPY** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x610136` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 186 | `0x61013e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x9, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 187 | `0x61013e` | **CBRANCH** | `` | `(ram, 0x60ffe0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x610147` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x61014e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 190 | `0x61014e` | **COPY** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4)` | Direct copy/assignment of a value |
| 191 | `0x61014e` | **COPY** | `(ram, 0x8e4c04, 4)` | `(ram, 0x8e4c04, 4)` | Direct copy/assignment of a value |
| 192 | `0x61014e` | **COPY** | `(ram, 0x8e4c08, 4)` | `(ram, 0x8e4c08, 4)` | Direct copy/assignment of a value |
| 193 | `0x61014e` | **COPY** | `(ram, 0x8e4c0c, 4)` | `(ram, 0x8e4c0c, 4)` | Direct copy/assignment of a value |
| 194 | `0x61014e` | **COPY** | `(ram, 0x8e4c10, 4)` | `(ram, 0x8e4c10, 4)` | Direct copy/assignment of a value |
| 195 | `0x61014e` | **COPY** | `(ram, 0x8e4c14, 4)` | `(ram, 0x8e4c14, 4)` | Direct copy/assignment of a value |
| 196 | `0x61014e` | **COPY** | `(ram, 0x8e4c18, 4)` | `(ram, 0x8e4c18, 4)` | Direct copy/assignment of a value |
| 197 | `0x61014e` | **COPY** | `(ram, 0x8e4c1c, 4)` | `(ram, 0x8e4c1c, 4)` | Direct copy/assignment of a value |
| 198 | `0x61014e` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 199 | `0x61014e` | **COPY** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4)` | Direct copy/assignment of a value |
| 200 | `0x61014e` | **COPY** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4)` | Direct copy/assignment of a value |
| 201 | `0x61014e` | **COPY** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **BOOL_AND** | Boolean AND |
| **INT_LEFT** | Left bit shift |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |