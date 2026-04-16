# P-code Listing: `FUN_005d4b40`

> **Function:** `FUN_005d4b40` | **Entry:** `0x5d4b40` | **Total ops:** 145

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005d1270` | `0x5d1270` | — | [method.md](../FUN_005d1270_0x5d1270/method.md) | No |
| `FUN_0054ff60` | `0x54ff60` | — | [method.md](../FUN_0054ff60_0x54ff60/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| uint | uint | — |
| undefined4 | undefined4 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb74490` | `DAT_00b74490` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b74490/code.c) | [references.md](../../data/globals/DAT_00b74490/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d4b4b` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5d4b4d` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5d4b51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x5d4b51` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74490, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x5d4b55` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x5d4b5a` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x5d4b5a` | **CBRANCH** | `` | `(ram, 0x5d4b92, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x5d4b5c` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x5d4b60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x5d4b60` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x5d4b60` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x5d4b60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x5d4b60` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74490, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x5d4b63` | **INT_ADD** | `(unique, 0x100000cd, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 14 | `0x5d4b63` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 15 | `0x5d4b63` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 16 | `0x5d4b63` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 17 | `0x5d4b63` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5d4b67` | **CBRANCH** | `` | `(ram, 0x5d4b87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x5d4b69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74490, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x5d4b6b` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| 21 | `0x5d4b6b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x5d4b6d` | **CBRANCH** | `` | `(ram, 0x5d4b87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x5d4b6f` | **INT_ADD** | `(unique, 0x100000d1, 4)` | `(register, 0x0, 4), (const, 0x46c, 4)` | Integer addition |
| 24 | `0x5d4b6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x5d4b6f` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 26 | `0x5d4b6f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 27 | `0x5d4b6f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x5d4b79` | **CBRANCH** | `` | `(ram, 0x5d4b87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x5d4b7b` | **INT_ADD** | `(unique, 0x100000d5, 4)` | `(register, 0x0, 4), (const, 0x598, 4)` | Integer addition |
| 30 | `0x5d4b7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x5d4b7b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 32 | `0x5d4b7b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x5d4b81` | **CBRANCH** | `` | `(ram, 0x5d4b87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x5d4b83` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 35 | `0x5d4b87` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 36 | `0x5d4b87` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x5d4b88` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x7c4, 4)` | Integer addition |
| | | | | | |
| 38 | `0x5d4b8e` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 39 | `0x5d4b90` | **CBRANCH** | `` | `(ram, 0x5d4b60, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x5d4b92` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x5d4b92` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x5d4b99` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x7600, 4), (const, 0x4, 4)` | Direct function call |
| 43 | `0x5d4b99` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5d4b99` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5d4b99` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5d4b99` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5d4b99` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x5d4ba1` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x5d4ba5` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 50 | `0x5d4ba5` | **CBRANCH** | `` | `(ram, 0x5d4c2e, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 51 | `0x5d4ba5` | **COPY** | `(unique, 0x100000c9, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x5d4bb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x5d4bb0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000c5, 4), (unique, 0x100000c9, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x5d4bb0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x5d4bb0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x5d4bb0` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x5d4bb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x5d4bb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x5d4bb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x5d4bb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x5d4bb0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x5d4bb3` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 63 | `0x5d4bb3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 64 | `0x5d4bb3` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 65 | `0x5d4bb3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x5d4bb7` | **CBRANCH** | `` | `(ram, 0x5d4c23, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 67 | `0x5d4bb7` | **COPY** | `(unique, 0x100000b1, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x5d4bb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 69 | `0x5d4bbb` | **INT_ADD** | `(unique, 0x100000dd, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| 70 | `0x5d4bbb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 71 | `0x5d4bbb` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100000dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x5d4bbd` | **CBRANCH** | `` | `(ram, 0x5d4c23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 73 | `0x5d4bbd` | **COPY** | `(unique, 0x100000b5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x5d4bbf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 75 | `0x5d4bbf` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x11b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x5d4bc5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000004b, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 77 | `0x5d4bc5` | **INT_AND** | `(unique, 0x1000004b, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 78 | `0x5d4bc8` | **CBRANCH** | `` | `(ram, 0x5d4c23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 79 | `0x5d4bc8` | **COPY** | `(unique, 0x100000b9, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x5d4bca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 81 | `0x5d4bca` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x166, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x5d4bd0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 83 | `0x5d4bd2` | **CBRANCH** | `` | `(ram, 0x5d4c23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 84 | `0x5d4bd2` | **COPY** | `(unique, 0x100000bd, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x5d4bd5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x54ff60, 8), (register, 0x18, 4)` | Direct function call |
| 86 | `0x5d4bd5` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5d4bd5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5d4bd5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5d4bd5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5d4bd5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x5d4bde` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(unique, 0x100000e1, 4), (const, 0x22, 4)` | Integer addition |
| 92 | `0x5d4bde` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x5d4bde` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 94 | `0x5d4bde` | **CAST** | `(unique, 0x100000e1, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 95 | `0x5d4bde` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x5d4be6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 97 | `0x5d4be6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x166, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x5d4bec` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 99 | `0x5d4bf7` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x7600, 4), (const, 0x4, 4)` | Direct function call |
| 100 | `0x5d4bf7` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5d4bf7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5d4bf7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5d4bf7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5d4bf7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x5d4bfc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 106 | `0x5d4c03` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x7600, 4), (const, 0x4, 4)` | Direct function call |
| 107 | `0x5d4c03` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5d4c03` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5d4c03` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5d4c03` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5d4c03` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x5d4c08` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 113 | `0x5d4c0f` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x7600, 4), (const, 0x4, 4)` | Direct function call |
| 114 | `0x5d4c0f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5d4c0f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5d4c0f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5d4c0f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5d4c0f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x5d4c14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 120 | `0x5d4c1b` | **INT_ADD** | `(unique, 0x100000e9, 4)` | `(unique, 0x17200, 4), (const, 0x60, 4)` | Integer addition |
| 121 | `0x5d4c1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x5d4c1b` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 123 | `0x5d4c1b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5d4c1b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5d4c1b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5d4c1b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5d4c1b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5d4c1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x5d4c1e` | **COPY** | `(unique, 0x100000c1, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x5d4c23` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 131 | `0x5d4c23` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000b1, 4), (unique, 0x100000b5, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x5d4c23` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x5d4c23` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x5d4c23` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x5d4c23` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x5d4c23` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 137 | `0x5d4c24` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x7c4, 4)` | Integer addition |
| | | | | | |
| 138 | `0x5d4c2a` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 139 | `0x5d4c2c` | **CBRANCH** | `` | `(ram, 0x5d4bb0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 140 | `0x5d4c2c` | **COPY** | `(unique, 0x100000c5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x5d4c2e` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 142 | `0x5d4c31` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x5d4c37` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 144 | `0x5d4c37` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |