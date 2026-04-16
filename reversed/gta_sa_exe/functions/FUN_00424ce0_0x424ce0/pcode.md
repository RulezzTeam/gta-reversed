# P-code Listing: `FUN_00424ce0`

> **Function:** `FUN_00424ce0` | **Entry:** `0x424ce0` | **Total ops:** 490

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `thunk_FUN_01563620` | `0x443ac0` | — | [method.md](../thunk_FUN_01563620_0x443ac0/method.md) | No |
| `FUN_00421980` | `0x421980` | — | [method.md](../FUN_00421980_0x421980/method.md) | No |
| `FUN_00611c50` | `0x611c50` | — | [method.md](../FUN_00611c50_0x611c50/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `FUN_00614490` | `0x614490` | — | [method.md](../FUN_00614490_0x614490/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int * | int | — |
| uint | uint | — |
| char | char | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc0bc68` | `DAT_00c0bc68` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c0bc68/code.c) | [references.md](../../data/globals/DAT_00c0bc68/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x424cfb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1 | `0x424cfb` | **INDIRECT** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x424cfb` | **INDIRECT** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x424cfb` | **INDIRECT** | `(ram, 0xa4448c, 4)` | `(ram, 0xa4448c, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x424cfb` | **INDIRECT** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x424cfb` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x424cfb` | **INDIRECT** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x424cfb` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x424cfb` | **INDIRECT** | `(ram, 0xc0f240, 2)` | `(ram, 0xc0f240, 2), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x424cfb` | **INDIRECT** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x424cfb` | **INDIRECT** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x424d06` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 12 | `0x424d06` | **CBRANCH** | `` | `(ram, 0x424d9c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x424d11` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96917a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x424d13` | **CBRANCH** | `` | `(ram, 0x424d3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x424d15` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 16 | `0x424d15` | **INDIRECT** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x424d15` | **INDIRECT** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x424d15` | **INDIRECT** | `(ram, 0xa4448c, 4)` | `(ram, 0xa4448c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x424d15` | **INDIRECT** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x424d15` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x424d15` | **INDIRECT** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x424d15` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x424d15` | **INDIRECT** | `(ram, 0xc0f240, 2)` | `(ram, 0xc0f240, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x424d15` | **INDIRECT** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x424d15` | **INDIRECT** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x424d15` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x424d1a` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 28 | `0x424d33` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (stack, 0xfffffffffffffff8, 4), (regi...` | Direct function call |
| 29 | `0x424d33` | **INDIRECT** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x424d33` | **INDIRECT** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x424d33` | **INDIRECT** | `(ram, 0xa4448c, 4)` | `(ram, 0xa4448c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x424d33` | **INDIRECT** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x424d33` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x424d33` | **INDIRECT** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x424d33` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x424d33` | **INDIRECT** | `(ram, 0xc0f240, 2)` | `(ram, 0xc0f240, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x424d33` | **INDIRECT** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x424d33` | **INDIRECT** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x424d33` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x424d38` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x424d3a` | **CBRANCH** | `` | `(ram, 0x424d9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x424d3c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 43 | `0x424d3c` | **INDIRECT** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x424d3c` | **MULTIEQUAL** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (ram, 0x96915b, 1)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x424d3c` | **INDIRECT** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x424d3c` | **MULTIEQUAL** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (ram, 0x96917a, 1)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x424d3c` | **INDIRECT** | `(ram, 0xa4448c, 4)` | `(ram, 0xa4448c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x424d3c` | **MULTIEQUAL** | `(ram, 0xa4448c, 4)` | `(ram, 0xa4448c, 4), (ram, 0xa4448c, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x424d3c` | **INDIRECT** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x424d3c` | **MULTIEQUAL** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (ram, 0xc0bc34, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x424d3c` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x424d3c` | **MULTIEQUAL** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (ram, 0xc0bc38, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x424d3c` | **INDIRECT** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x424d3c` | **MULTIEQUAL** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (ram, 0xc0bc3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x424d3c` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x424d3c` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x424d3c` | **INDIRECT** | `(ram, 0xc0f240, 2)` | `(ram, 0xc0f240, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x424d3c` | **MULTIEQUAL** | `(ram, 0xc0f240, 2)` | `(ram, 0xc0f240, 2), (ram, 0xc0f240, 2)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x424d3c` | **INDIRECT** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x424d3c` | **MULTIEQUAL** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1), (ram, 0xc0fcb2, 1)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x424d3c` | **INDIRECT** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x424d3c` | **MULTIEQUAL** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1), (ram, 0xc0fcb4, 1)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x424d3c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x424d3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x424d45` | **INT2FLOAT** | `(unique, 0x1000005d, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 66 | `0x424d4f` | **FLOAT_MULT** | `(unique, 0x10000059, 4)` | `(unique, 0x1000005d, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 67 | `0x424d59` | **INT2FLOAT** | `(unique, 0x10000061, 4)` | `(stack, 0xfffffffffffffff8, 4)` | P-code operation |
| | | | | | |
| 68 | `0x424d67` | **FLOAT_DIV** | `(unique, 0x10000101, 4)` | `(ram, 0xc0bc3c, 4), (unique, 0x10000061, 4)` | Floating-point division |
| | | | | | |
| 69 | `0x424d71` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000101, 4), (unique, 0x10000059, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 70 | `0x424d74` | **CBRANCH** | `` | `(ram, 0x424da3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x424d76` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96915b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 72 | `0x424d78` | **CBRANCH** | `` | `(ram, 0x424da3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x424d7e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x19, 4)` | Store value to memory address |
| 74 | `0x424d7e` | **INDIRECT** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x424d7e` | **INDIRECT** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x424d7e` | **INDIRECT** | `(ram, 0xa4448c, 4)` | `(ram, 0xa4448c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x424d7e` | **INDIRECT** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x424d7e` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x424d7e` | **INDIRECT** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x424d7e` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x424d7e` | **INDIRECT** | `(ram, 0xc0f240, 2)` | `(ram, 0xc0f240, 2), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x424d7e` | **INDIRECT** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x424d7e` | **INDIRECT** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x424d84` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xc0f240, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 85 | `0x424d8e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 86 | `0x424d8e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000151, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 87 | `0x424d8e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 88 | `0x424d8e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 89 | `0x424d8e` | **PTRSUB** | `(unique, 0x10000151, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 90 | `0x424d96` | **CBRANCH** | `` | `(ram, 0x424f7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x424d9c` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 92 | `0x424d9c` | **COPY** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1)` | Direct copy/assignment of a value |
| 93 | `0x424d9c` | **COPY** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1)` | Direct copy/assignment of a value |
| 94 | `0x424d9c` | **COPY** | `(ram, 0xa4448c, 4)` | `(ram, 0xa4448c, 4)` | Direct copy/assignment of a value |
| 95 | `0x424d9c` | **COPY** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4)` | Direct copy/assignment of a value |
| 96 | `0x424d9c` | **COPY** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4)` | Direct copy/assignment of a value |
| 97 | `0x424d9c` | **COPY** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4)` | Direct copy/assignment of a value |
| 98 | `0x424d9c` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 99 | `0x424d9c` | **COPY** | `(ram, 0xc0f240, 2)` | `(ram, 0xc0f240, 2)` | Direct copy/assignment of a value |
| 100 | `0x424d9c` | **COPY** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1)` | Direct copy/assignment of a value |
| 101 | `0x424d9c` | **COPY** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1)` | Direct copy/assignment of a value |
| 102 | `0x424d9c` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 103 | `0x424d9c` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x424da2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 105 | `0x424da2` | **COPY** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1)` | Direct copy/assignment of a value |
| 106 | `0x424da2` | **COPY** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1)` | Direct copy/assignment of a value |
| 107 | `0x424da2` | **COPY** | `(ram, 0xa4448c, 4)` | `(ram, 0xa4448c, 4)` | Direct copy/assignment of a value |
| 108 | `0x424da2` | **COPY** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4)` | Direct copy/assignment of a value |
| 109 | `0x424da2` | **COPY** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4)` | Direct copy/assignment of a value |
| 110 | `0x424da2` | **COPY** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4)` | Direct copy/assignment of a value |
| 111 | `0x424da2` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 112 | `0x424da2` | **COPY** | `(ram, 0xc0f240, 2)` | `(ram, 0xc0f240, 2)` | Direct copy/assignment of a value |
| 113 | `0x424da2` | **COPY** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1)` | Direct copy/assignment of a value |
| 114 | `0x424da2` | **COPY** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1)` | Direct copy/assignment of a value |
| 115 | `0x424da2` | **COPY** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1)` | Direct copy/assignment of a value |
| 116 | `0x424da2` | **COPY** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1)` | Direct copy/assignment of a value |
| 117 | `0x424da2` | **COPY** | `(ram, 0xa4448c, 4)` | `(ram, 0xa4448c, 4)` | Direct copy/assignment of a value |
| 118 | `0x424da2` | **COPY** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4)` | Direct copy/assignment of a value |
| 119 | `0x424da2` | **COPY** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4)` | Direct copy/assignment of a value |
| 120 | `0x424da2` | **COPY** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4)` | Direct copy/assignment of a value |
| 121 | `0x424da2` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 122 | `0x424da2` | **COPY** | `(ram, 0xc0f240, 2)` | `(ram, 0xc0f240, 2)` | Direct copy/assignment of a value |
| 123 | `0x424da2` | **COPY** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1)` | Direct copy/assignment of a value |
| 124 | `0x424da2` | **COPY** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1)` | Direct copy/assignment of a value |
| 125 | `0x424da2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 126 | `0x424da2` | **COPY** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1)` | Direct copy/assignment of a value |
| 127 | `0x424da2` | **COPY** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1)` | Direct copy/assignment of a value |
| 128 | `0x424da2` | **COPY** | `(ram, 0xa4448c, 4)` | `(ram, 0xa4448c, 4)` | Direct copy/assignment of a value |
| 129 | `0x424da2` | **COPY** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4)` | Direct copy/assignment of a value |
| 130 | `0x424da2` | **COPY** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4)` | Direct copy/assignment of a value |
| 131 | `0x424da2` | **COPY** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4)` | Direct copy/assignment of a value |
| 132 | `0x424da2` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 133 | `0x424da2` | **COPY** | `(ram, 0xc0f240, 2)` | `(ram, 0xc0f240, 2)` | Direct copy/assignment of a value |
| 134 | `0x424da2` | **COPY** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1)` | Direct copy/assignment of a value |
| 135 | `0x424da2` | **COPY** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1)` | Direct copy/assignment of a value |
| 136 | `0x424da2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 137 | `0x424daa` | **FLOAT_ADD** | `(unique, 0x10000114, 4)` | `(ram, 0xc0bc38, 4), (ram, 0xc0bc3c, 4)` | Floating-point addition |
| | | | | | |
| 138 | `0x424db2` | **FLOAT_DIV** | `(unique, 0x10000118, 4)` | `(unique, 0x10000114, 4), (unique, 0x10000061, 4)` | Floating-point division |
| | | | | | |
| 139 | `0x424dbc` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000059, 4), (unique, 0x10000118, 4)` | Floating-point less-than |
| | | | | | |
| 140 | `0x424dbf` | **CBRANCH** | `` | `(ram, 0x424e52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x424dc5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96915b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 142 | `0x424dc7` | **CBRANCH** | `` | `(ram, 0x424e52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x424dd3` | **FLOAT_ADD** | `(unique, 0x1000012c, 4)` | `(ram, 0xc0bc34, 4), (ram, 0xc0bc38, 4)` | Floating-point addition |
| | | | | | |
| 144 | `0x424dd9` | **FLOAT_ADD** | `(unique, 0x10000130, 4)` | `(unique, 0x1000012c, 4), (ram, 0xc0bc3c, 4)` | Floating-point addition |
| | | | | | |
| 145 | `0x424ddf` | **FLOAT_DIV** | `(unique, 0x10000134, 4)` | `(unique, 0x10000130, 4), (unique, 0x10000061, 4)` | Floating-point division |
| | | | | | |
| 146 | `0x424de9` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000134, 4), (unique, 0x10000059, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 147 | `0x424dec` | **CBRANCH** | `` | `(ram, 0x424e25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x424dee` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x443ac0, 8)` | Direct function call |
| 149 | `0x424dee` | **INDIRECT** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x424dee` | **INDIRECT** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x424dee` | **INDIRECT** | `(ram, 0xa4448c, 4)` | `(ram, 0xa4448c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x424dee` | **INDIRECT** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x424dee` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x424dee` | **INDIRECT** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x424dee` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x424dee` | **INDIRECT** | `(ram, 0xc0f240, 2)` | `(ram, 0xc0f240, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x424dee` | **INDIRECT** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x424dee` | **INDIRECT** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 159 | `0x424df3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 160 | `0x424df5` | **CBRANCH** | `` | `(ram, 0x424f76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x424e00` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc0fcb4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 162 | `0x424e02` | **CBRANCH** | `` | `(ram, 0x424f76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x424e0e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0xd, 4)` | Store value to memory address |
| 164 | `0x424e0e` | **INDIRECT** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x424e0e` | **INDIRECT** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x424e0e` | **INDIRECT** | `(ram, 0xa4448c, 4)` | `(ram, 0xa4448c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x424e0e` | **INDIRECT** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x424e0e` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x424e0e` | **INDIRECT** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x424e0e` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x424e0e` | **INDIRECT** | `(ram, 0xc0f240, 2)` | `(ram, 0xc0f240, 2), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x424e0e` | **INDIRECT** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x424e0e` | **INDIRECT** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 174 | `0x424e20` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x421980, 8)` | Direct function call |
| 175 | `0x424e20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 176 | `0x424e20` | **INDIRECT** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x424e20` | **COPY** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1)` | Direct copy/assignment of a value |
| 178 | `0x424e20` | **INDIRECT** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x424e20` | **COPY** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1)` | Direct copy/assignment of a value |
| 180 | `0x424e20` | **INDIRECT** | `(ram, 0xa4448c, 4)` | `(ram, 0xa4448c, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x424e20` | **COPY** | `(ram, 0xa4448c, 4)` | `(ram, 0xa4448c, 4)` | Direct copy/assignment of a value |
| 182 | `0x424e20` | **INDIRECT** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x424e20` | **COPY** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4)` | Direct copy/assignment of a value |
| 184 | `0x424e20` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x424e20` | **COPY** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4)` | Direct copy/assignment of a value |
| 186 | `0x424e20` | **INDIRECT** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x424e20` | **COPY** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4)` | Direct copy/assignment of a value |
| 188 | `0x424e20` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x424e20` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 190 | `0x424e20` | **INDIRECT** | `(ram, 0xc0f240, 2)` | `(ram, 0xc0f240, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x424e20` | **COPY** | `(ram, 0xc0f240, 2)` | `(ram, 0xc0f240, 2)` | Direct copy/assignment of a value |
| 192 | `0x424e20` | **INDIRECT** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x424e20` | **COPY** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1)` | Direct copy/assignment of a value |
| 194 | `0x424e20` | **INDIRECT** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x424e20` | **COPY** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x424e29` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| 197 | `0x424e29` | **INDIRECT** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x424e29` | **INDIRECT** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x424e29` | **INDIRECT** | `(ram, 0xa4448c, 4)` | `(ram, 0xa4448c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x424e29` | **INDIRECT** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x424e29` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x424e29` | **INDIRECT** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x424e29` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x424e29` | **INDIRECT** | `(ram, 0xc0f240, 2)` | `(ram, 0xc0f240, 2), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x424e29` | **INDIRECT** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x424e29` | **INDIRECT** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 207 | `0x424e34` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa4448c, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 208 | `0x424e37` | **CBRANCH** | `` | `(ram, 0x424f79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x424e46` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x611c50, 8), (const, 0x1, 4), (const, 0x0, 4)` | Direct function call |
| 210 | `0x424e46` | **INDIRECT** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x424e46` | **INDIRECT** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x424e46` | **INDIRECT** | `(ram, 0xa4448c, 4)` | `(ram, 0xa4448c, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x424e46` | **INDIRECT** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x424e46` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x424e46` | **INDIRECT** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x424e46` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x424e46` | **INDIRECT** | `(ram, 0xc0f240, 2)` | `(ram, 0xc0f240, 2), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x424e46` | **INDIRECT** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x424e46` | **INDIRECT** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 220 | `0x424e51` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 221 | `0x424e51` | **COPY** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1)` | Direct copy/assignment of a value |
| 222 | `0x424e51` | **COPY** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1)` | Direct copy/assignment of a value |
| 223 | `0x424e51` | **COPY** | `(ram, 0xa4448c, 4)` | `(ram, 0xa4448c, 4)` | Direct copy/assignment of a value |
| 224 | `0x424e51` | **COPY** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4)` | Direct copy/assignment of a value |
| 225 | `0x424e51` | **COPY** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4)` | Direct copy/assignment of a value |
| 226 | `0x424e51` | **COPY** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4)` | Direct copy/assignment of a value |
| 227 | `0x424e51` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 228 | `0x424e51` | **COPY** | `(ram, 0xc0f240, 2)` | `(ram, 0xc0f240, 2)` | Direct copy/assignment of a value |
| 229 | `0x424e51` | **COPY** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1)` | Direct copy/assignment of a value |
| 230 | `0x424e51` | **COPY** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 231 | `0x424e57` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc0fcb2, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 232 | `0x424e59` | **CBRANCH** | `` | `(ram, 0x424e67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x424e5d` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x424e66` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 235 | `0x424e66` | **COPY** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1)` | Direct copy/assignment of a value |
| 236 | `0x424e66` | **COPY** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1)` | Direct copy/assignment of a value |
| 237 | `0x424e66` | **COPY** | `(ram, 0xa4448c, 4)` | `(ram, 0xa4448c, 4)` | Direct copy/assignment of a value |
| 238 | `0x424e66` | **COPY** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4)` | Direct copy/assignment of a value |
| 239 | `0x424e66` | **COPY** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4)` | Direct copy/assignment of a value |
| 240 | `0x424e66` | **COPY** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4)` | Direct copy/assignment of a value |
| 241 | `0x424e66` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 242 | `0x424e66` | **COPY** | `(ram, 0xc0f240, 2)` | `(ram, 0xc0f240, 2)` | Direct copy/assignment of a value |
| 243 | `0x424e66` | **COPY** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1)` | Direct copy/assignment of a value |
| 244 | `0x424e66` | **COPY** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 245 | `0x424e6d` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 246 | `0x424e6d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 247 | `0x424e6d` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 248 | `0x424e71` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 249 | `0x424e71` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 250 | `0x424e71` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 251 | `0x424e75` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 252 | `0x424e77` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 253 | `0x424e77` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 254 | `0x424e77` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 255 | `0x424e7b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 256 | `0x424e7d` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 257 | `0x424e7d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 258 | `0x424e7d` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 259 | `0x424e81` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 260 | `0x424e83` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 261 | `0x424e83` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 262 | `0x424e83` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 263 | `0x424e87` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 264 | `0x424e89` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 265 | `0x424e89` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 266 | `0x424e89` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 267 | `0x424e8d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 268 | `0x424e8f` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 269 | `0x424e8f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 270 | `0x424e8f` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 271 | `0x424e93` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 272 | `0x424e95` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 273 | `0x424e95` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x424e95` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 275 | `0x424e99` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 276 | `0x424e9b` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 277 | `0x424e9b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 278 | `0x424e9b` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 279 | `0x424e9f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (ram, 0xc0bc68, 4)` | Load value from memory address |
| 280 | `0x424e9f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 281 | `0x424ea2` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 282 | `0x424ea4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 283 | `0x424ea6` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 284 | `0x424ea8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 285 | `0x424eae` | **CBRANCH** | `` | `(ram, 0x424f76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 286 | `0x424eb4` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 287 | `0x424eb4` | **INDIRECT** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x424eb4` | **INDIRECT** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x424eb4` | **INDIRECT** | `(ram, 0xa4448c, 4)` | `(ram, 0xa4448c, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x424eb4` | **INDIRECT** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x424eb4` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x424eb4` | **INDIRECT** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x424eb4` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x424eb4` | **INDIRECT** | `(ram, 0xc0f240, 2)` | `(ram, 0xc0f240, 2), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x424eb4` | **INDIRECT** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x424eb4` | **INDIRECT** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 297 | `0x424ed0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 298 | `0x424ed0` | **INDIRECT** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x424ed0` | **INDIRECT** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x424ed0` | **INDIRECT** | `(ram, 0xa4448c, 4)` | `(ram, 0xa4448c, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x424ed0` | **INDIRECT** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x424ed0` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x424ed0` | **INDIRECT** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x424ed0` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x424ed0` | **INDIRECT** | `(ram, 0xc0f240, 2)` | `(ram, 0xc0f240, 2), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x424ed0` | **INDIRECT** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x424ed0` | **INDIRECT** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 308 | `0x424edb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (ram, 0xc0bc68, 4)` | Load value from memory address |
| 309 | `0x424edb` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 310 | `0x424ee0` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000173, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 311 | `0x424ee0` | **CBRANCH** | `` | `(ram, 0x424ef1, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 312 | `0x424ee0` | **CAST** | `(unique, 0x10000173, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x424ee2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (ram, 0xc0bc68, 4)` | Load value from memory address |
| 314 | `0x424ee2` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 315 | `0x424ee5` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer subtraction |
| 316 | `0x424ee5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x424ee5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x424ee5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 319 | `0x424ee7` | **PTRADD** | `(unique, 0x7400, 4)` | `(ram, 0xc0bc68, 4), (unique, 0x10000161, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 320 | `0x424ee7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 321 | `0x424ee7` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 322 | `0x424ee7` | **INT_ADD** | `(unique, 0x10000161, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 323 | `0x424eec` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 324 | `0x424eef` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000177, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 325 | `0x424eef` | **CBRANCH** | `` | `(ram, 0x424ee5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 326 | `0x424eef` | **CAST** | `(unique, 0x10000177, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 327 | `0x424ef1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 328 | `0x424ef6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96915b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 329 | `0x424ef8` | **CBRANCH** | `` | `(ram, 0x424f08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 330 | `0x424efe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x0, 4), (const, 0x9, 4)` | Direct function call |
| 331 | `0x424efe` | **INDIRECT** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x424efe` | **INDIRECT** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x424efe` | **INDIRECT** | `(ram, 0xa4448c, 4)` | `(ram, 0xa4448c, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x424efe` | **INDIRECT** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x424efe` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x424efe` | **INDIRECT** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x424efe` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x424efe` | **INDIRECT** | `(ram, 0xc0f240, 2)` | `(ram, 0xc0f240, 2), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x424efe` | **INDIRECT** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x424efe` | **INDIRECT** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 341 | `0x424f08` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x424f08` | **MULTIEQUAL** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (ram, 0x96915b, 1)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x424f08` | **MULTIEQUAL** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (ram, 0x96917a, 1)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x424f08` | **MULTIEQUAL** | `(ram, 0xa4448c, 4)` | `(ram, 0xa4448c, 4), (ram, 0xa4448c, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x424f08` | **MULTIEQUAL** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (ram, 0xc0bc34, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x424f08` | **MULTIEQUAL** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (ram, 0xc0bc38, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x424f08` | **MULTIEQUAL** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (ram, 0xc0bc3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x424f08` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x424f08` | **MULTIEQUAL** | `(ram, 0xc0f240, 2)` | `(ram, 0xc0f240, 2), (ram, 0xc0f240, 2)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x424f08` | **MULTIEQUAL** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1), (ram, 0xc0fcb2, 1)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x424f08` | **MULTIEQUAL** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1), (ram, 0xc0fcb4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 352 | `0x424f0c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xe, 4)` | Integer addition |
| | | | | | |
| 353 | `0x424f10` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 354 | `0x424f10` | **INDIRECT** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x424f10` | **INDIRECT** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x424f10` | **INDIRECT** | `(ram, 0xa4448c, 4)` | `(ram, 0xa4448c, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x424f10` | **INDIRECT** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x424f10` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x424f10` | **INDIRECT** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x424f10` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x424f10` | **INDIRECT** | `(ram, 0xc0f240, 2)` | `(ram, 0xc0f240, 2), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x424f10` | **INDIRECT** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x424f10` | **INDIRECT** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 364 | `0x424f12` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x614490, 8), (register, 0x18, 4)` | Direct function call |
| 365 | `0x424f12` | **INDIRECT** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x424f12` | **INDIRECT** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x424f12` | **INDIRECT** | `(ram, 0xa4448c, 4)` | `(ram, 0xa4448c, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x424f12` | **INDIRECT** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x424f12` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x424f12` | **INDIRECT** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x424f12` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x424f12` | **INDIRECT** | `(ram, 0xc0f240, 2)` | `(ram, 0xc0f240, 2), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x424f12` | **INDIRECT** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x424f12` | **INDIRECT** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 375 | `0x424f1a` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 376 | `0x424f1c` | **CBRANCH** | `` | `(ram, 0x424f76, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 377 | `0x424f1e` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 378 | `0x424f20` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x17, 4)` | Integer multiplication |
| | | | | | |
| 379 | `0x424f28` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 380 | `0x424f28` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x424f28` | **INDIRECT** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x424f28` | **MULTIEQUAL** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (ram, 0x96915b, 1), (ram, 0x96915b, 1)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x424f28` | **INDIRECT** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x424f28` | **MULTIEQUAL** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (ram, 0x96917a, 1), (ram, 0x96917a, 1)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x424f28` | **INDIRECT** | `(ram, 0xa4448c, 4)` | `(ram, 0xa4448c, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x424f28` | **MULTIEQUAL** | `(ram, 0xa4448c, 4)` | `(ram, 0xa4448c, 4), (ram, 0xa4448c, 4), (ram, 0xa4448c, 4)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x424f28` | **INDIRECT** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x424f28` | **MULTIEQUAL** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (ram, 0xc0bc34, 4), (ram, 0xc0bc34, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x424f28` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x424f28` | **MULTIEQUAL** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (ram, 0xc0bc38, 4), (ram, 0xc0bc38, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x424f28` | **INDIRECT** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x424f28` | **MULTIEQUAL** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (ram, 0xc0bc3c, 4), (ram, 0xc0bc3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x424f28` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x424f28` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x424f28` | **INDIRECT** | `(ram, 0xc0f240, 2)` | `(ram, 0xc0f240, 2), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x424f28` | **MULTIEQUAL** | `(ram, 0xc0f240, 2)` | `(ram, 0xc0f240, 2), (ram, 0xc0f240, 2), (ram, 0xc0f240, 2)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x424f28` | **INDIRECT** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x424f28` | **MULTIEQUAL** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1), (ram, 0xc0fcb2, 1), (ram, 0xc0fcb2, 1)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x424f28` | **INDIRECT** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x424f28` | **MULTIEQUAL** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1), (ram, 0xc0fcb4, 1), (ram, 0xc0fcb4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 401 | `0x424f46` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 402 | `0x424f46` | **INDIRECT** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x424f46` | **INDIRECT** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x424f46` | **INDIRECT** | `(ram, 0xa4448c, 4)` | `(ram, 0xa4448c, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x424f46` | **INDIRECT** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x424f46` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x424f46` | **INDIRECT** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x424f46` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x424f46` | **INDIRECT** | `(ram, 0xc0f240, 2)` | `(ram, 0xc0f240, 2), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x424f46` | **INDIRECT** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x424f46` | **INDIRECT** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 412 | `0x424f4b` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 413 | `0x424f4e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 414 | `0x424f4e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x7d0, 2)` | Integer equality comparison (==) |
| 415 | `0x424f4e` | **PTRSUB** | `(unique, 0x10000159, 4)` | `(const, 0x0, 4), (const, 0xc0f074, 4)` | Pointer subtraction or struct field offset access |
| 416 | `0x424f4e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000159, 4), (unique, 0x6c00, 4), (const, 0x2...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 417 | `0x424f56` | **CBRANCH** | `` | `(ram, 0x424f28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 418 | `0x424f58` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 419 | `0x424f5b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 420 | `0x424f5b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000017b, 2)` | Zero-extend integer to a larger bit-width |
| 421 | `0x424f5b` | **PTRSUB** | `(unique, 0x1000015d, 4)` | `(const, 0x0, 4), (const, 0xc0f074, 4)` | Pointer subtraction or struct field offset access |
| 422 | `0x424f5b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000015d, 4), (unique, 0x6c00, 4), (const, 0x2...` | Pointer arithmetic with element-size scaling |
| 423 | `0x424f5b` | **CAST** | `(unique, 0x1000017b, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 424 | `0x424f66` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 425 | `0x424f66` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000155, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 426 | `0x424f66` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 427 | `0x424f66` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 428 | `0x424f66` | **PTRSUB** | `(unique, 0x10000155, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 429 | `0x424f6e` | **CBRANCH** | `` | `(ram, 0x424f79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 430 | `0x424f70` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 431 | `0x424f74` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 432 | `0x424f74` | **CBRANCH** | `` | `(ram, 0x424f28, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 433 | `0x424f76` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 434 | `0x424f76` | **MULTIEQUAL** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (ram, 0x96915b, 1), (ram, 0x96915b, 1...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x424f76` | **MULTIEQUAL** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (ram, 0x96917a, 1), (ram, 0x96917a, 1...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x424f76` | **MULTIEQUAL** | `(ram, 0xa4448c, 4)` | `(ram, 0xa4448c, 4), (ram, 0xa4448c, 4), (ram, 0xa4448c, 4...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x424f76` | **MULTIEQUAL** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (ram, 0xc0bc34, 4), (ram, 0xc0bc34, 4...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x424f76` | **MULTIEQUAL** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (ram, 0xc0bc38, 4), (ram, 0xc0bc38, 4...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x424f76` | **MULTIEQUAL** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (ram, 0xc0bc3c, 4), (ram, 0xc0bc3c, 4...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x424f76` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x424f76` | **MULTIEQUAL** | `(ram, 0xc0f240, 2)` | `(ram, 0xc0f240, 2), (ram, 0xc0f240, 2), (ram, 0xc0f240, 2...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x424f76` | **MULTIEQUAL** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1), (ram, 0xc0fcb2, 1), (ram, 0xc0fcb2, 1...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x424f76` | **MULTIEQUAL** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1), (ram, 0xc0fcb4, 1), (ram, 0xc0fcb4, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 444 | `0x424f7c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x424f7c` | **MULTIEQUAL** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (ram, 0x96915b, 1)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x424f7c` | **MULTIEQUAL** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (ram, 0x96917a, 1)` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x424f7c` | **MULTIEQUAL** | `(ram, 0xa4448c, 4)` | `(ram, 0xa4448c, 4), (ram, 0xa4448c, 4)` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x424f7c` | **MULTIEQUAL** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (ram, 0xc0bc34, 4)` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x424f7c` | **MULTIEQUAL** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (ram, 0xc0bc38, 4)` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x424f7c` | **MULTIEQUAL** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (ram, 0xc0bc3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x424f7c` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x424f7c` | **MULTIEQUAL** | `(ram, 0xc0f240, 2)` | `(ram, 0xc0f240, 2), (ram, 0xc0f240, 2)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x424f7c` | **MULTIEQUAL** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1), (ram, 0xc0fcb2, 1)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x424f7c` | **MULTIEQUAL** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1), (ram, 0xc0fcb4, 1)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x424f7c` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 456 | `0x424f7c` | **COPY** | `(register, 0x0, 4)` | `(ram, 0xa4448c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 457 | `0x424f7f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 458 | `0x424f7f` | **COPY** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1)` | Direct copy/assignment of a value |
| 459 | `0x424f7f` | **COPY** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1)` | Direct copy/assignment of a value |
| 460 | `0x424f7f` | **COPY** | `(ram, 0xa4448c, 4)` | `(ram, 0xa4448c, 4)` | Direct copy/assignment of a value |
| 461 | `0x424f7f` | **COPY** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4)` | Direct copy/assignment of a value |
| 462 | `0x424f7f` | **COPY** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4)` | Direct copy/assignment of a value |
| 463 | `0x424f7f` | **COPY** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4)` | Direct copy/assignment of a value |
| 464 | `0x424f7f` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 465 | `0x424f7f` | **COPY** | `(ram, 0xc0f240, 2)` | `(ram, 0xc0f240, 2)` | Direct copy/assignment of a value |
| 466 | `0x424f7f` | **COPY** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1)` | Direct copy/assignment of a value |
| 467 | `0x424f7f` | **COPY** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1)` | Direct copy/assignment of a value |
| 468 | `0x424f7f` | **COPY** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1)` | Direct copy/assignment of a value |
| 469 | `0x424f7f` | **COPY** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1)` | Direct copy/assignment of a value |
| 470 | `0x424f7f` | **COPY** | `(ram, 0xa4448c, 4)` | `(ram, 0xa4448c, 4)` | Direct copy/assignment of a value |
| 471 | `0x424f7f` | **COPY** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4)` | Direct copy/assignment of a value |
| 472 | `0x424f7f` | **COPY** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4)` | Direct copy/assignment of a value |
| 473 | `0x424f7f` | **COPY** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4)` | Direct copy/assignment of a value |
| 474 | `0x424f7f` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 475 | `0x424f7f` | **COPY** | `(ram, 0xc0f240, 2)` | `(ram, 0xc0f240, 2)` | Direct copy/assignment of a value |
| 476 | `0x424f7f` | **COPY** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1)` | Direct copy/assignment of a value |
| 477 | `0x424f7f` | **COPY** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1)` | Direct copy/assignment of a value |
| 478 | `0x424f7f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 479 | `0x424f7f` | **COPY** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1)` | Direct copy/assignment of a value |
| 480 | `0x424f7f` | **COPY** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1)` | Direct copy/assignment of a value |
| 481 | `0x424f7f` | **COPY** | `(ram, 0xa4448c, 4)` | `(ram, 0xa4448c, 4)` | Direct copy/assignment of a value |
| 482 | `0x424f7f` | **COPY** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4)` | Direct copy/assignment of a value |
| 483 | `0x424f7f` | **COPY** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4)` | Direct copy/assignment of a value |
| 484 | `0x424f7f` | **COPY** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4)` | Direct copy/assignment of a value |
| 485 | `0x424f7f` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 486 | `0x424f7f` | **COPY** | `(ram, 0xc0f240, 2)` | `(ram, 0xc0f240, 2)` | Direct copy/assignment of a value |
| 487 | `0x424f7f` | **COPY** | `(ram, 0xc0fcb2, 1)` | `(ram, 0xc0fcb2, 1)` | Direct copy/assignment of a value |
| 488 | `0x424f7f` | **COPY** | `(ram, 0xc0fcb4, 1)` | `(ram, 0xc0fcb4, 1)` | Direct copy/assignment of a value |
| 489 | `0x424f7f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **STORE** | Store value to memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |