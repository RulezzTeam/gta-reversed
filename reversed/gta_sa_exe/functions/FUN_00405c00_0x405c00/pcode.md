# P-code Listing: `FUN_00405c00`

> **Function:** `FUN_00405c00` | **Entry:** `0x405c00` | **Total ops:** 374

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_strncmp` | `0x8214d0` | — | [method.md](../strncmp_0x8214d0/method.md) | No |
| `FUN_00538090` | `0x538090` | — | [method.md](../FUN_00538090_0x538090/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `thunk_FUN_01563730` | `0x404c90` | — | [method.md](../thunk_FUN_01563730_0x404c90/method.md) | No |
| `FUN_00536fe0` | `0x536fe0` | — | [method.md](../FUN_00536fe0_0x536fe0/method.md) | No |
| `FUN_00538690` | `0x538690` | — | [method.md](../FUN_00538690_0x538690/method.md) | No |
| `FUN_00404200` | `0x404200` | — | [method.md](../FUN_00404200_0x404200/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| short * | short | — |
| char * | char | — |
| ushort | ushort | — |
| bool | bool | — |
| float * | float | — |
| undefined4 | undefined4 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x8e3efc` | `DAT_008e3efc` | write | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_008e3efc/code.c) | [references.md](../../data/globals/DAT_008e3efc/references.md) |
| `0x8e3fb0` | `DAT_008e3fb0` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_008e3fb0/code.c) | [references.md](../../data/globals/DAT_008e3fb0/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x405c05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x405c05` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x405c10` | **INT_ADD** | `(unique, 0x1000022f, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 3 | `0x405c10` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 4 | `0x405c10` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 5 | `0x405c10` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000022f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x405c16` | **CBRANCH** | `` | `(ram, 0x405c1c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x405c18` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x405c1a` | **BRANCH** | `` | `(ram, 0x405c23, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x405c1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0x8e3fb0, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x405c1e` | **INT_MULT** | `(register, 0xc, 4)` | `(stack, 0x4, 4), (const, 0x34, 4)` | Integer multiplication |
| | | | | | |
| 11 | `0x405c21` | **INT_ADD** | `(unique, 0x10000233, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer addition |
| 12 | `0x405c21` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x10000233, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x405c23` | **INT_ADD** | `(unique, 0x1000023b, 4)` | `(unique, 0x10000237, 4), (const, 0x2a, 4)` | Integer addition |
| 14 | `0x405c23` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x405c23` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x405c23` | **CAST** | `(unique, 0x10000237, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 17 | `0x405c23` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x405c27` | **COPY** | `(unique, 0x10000179, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x405c29` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x405c2d` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x405c35` | **CBRANCH** | `` | `(ram, 0x405c45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x405c37` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 23 | `0x405c3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 24 | `0x405c3a` | **PTRSUB** | `(unique, 0x1000019f, 4)` | `(const, 0x0, 4), (const, 0x8e3f08, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x405c3a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000019f, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x405c45` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x405c51` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (stack, 0x8, 4), (unique, 0x1000019b,...` | Direct function call |
| 28 | `0x405c51` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x405c51` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x405c51` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x405c51` | **COPY** | `(unique, 0x1000019b, 4)` | `(const, 0x858a2c, 4)` | Direct copy/assignment of a value |
| 32 | `0x405c51` | **COPY** | `(unique, 0x1000022b, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x405c59` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x405c5b` | **CBRANCH** | `` | `(ram, 0x405d86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 35 | `0x405c5b` | **SUBPIECE** | `(stack, 0x4, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 36 | `0x405c65` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x405c65` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000277, 4)` | Load value from memory address |
| 38 | `0x405c65` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 39 | `0x405c65` | **CAST** | `(unique, 0x10000277, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x405c6c` | **PTRADD** | `(unique, 0x1000027b, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x405c6c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x405c6f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x1000027f, 2)` | Signed integer less-than (<) |
| 43 | `0x405c6f` | **CBRANCH** | `` | `(ram, 0x405eae, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 44 | `0x405c6f` | **CAST** | `(unique, 0x1000027f, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x405c75` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 46 | `0x405c75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000281, 4)` | Load value from memory address |
| 47 | `0x405c75` | **CAST** | `(unique, 0x10000281, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x405c78` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x405c7a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x405c7d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x405c7d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000285, 4), (register, 0x...` | Store value to memory address |
| 52 | `0x405c7d` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x405c7d` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x405c7d` | **CAST** | `(unique, 0x10000285, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x405c80` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x405c88` | **CBRANCH** | `` | `(ram, 0x405eae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x405c8f` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x405c91` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000022b, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 59 | `0x405c91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000289, 4)` | Load value from memory address |
| 60 | `0x405c91` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x405c91` | **MULTIEQUAL** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (ram, 0x8e3efc, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x405c91` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x405c91` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x405c91` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x405c91` | **CAST** | `(unique, 0x10000289, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x405c94` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 67 | `0x405c99` | **CALL** | `(unique, 0x1000028d, 4)` | `(ram, 0x538090, 8), (register, 0x8, 4), (const, 0x0, 4)` | Direct function call |
| 68 | `0x405c99` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x405c99` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x405c99` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x405c99` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000028d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x405ca4` | **INT_ADD** | `(unique, 0x10000295, 4)` | `(unique, 0x10000291, 4), (const, 0x2e, 4)` | Integer addition |
| 73 | `0x405ca4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 1)` | Store value to memory address |
| 74 | `0x405ca4` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x405ca4` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x405ca4` | **CAST** | `(unique, 0x10000291, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 77 | `0x405ca4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000295, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x405ca7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x405ca7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x405cad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x405cb0` | **CBRANCH** | `` | `(ram, 0x405cd4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x405cb6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 83 | `0x405cb6` | **INT_ADD** | `(unique, 0x10000299, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 84 | `0x405cb6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 85 | `0x405cb6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000299, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x405cb9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 87 | `0x405cb9` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x405cb9` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x405cb9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x405cbc` | **INT_ADD** | `(unique, 0x1000029d, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 91 | `0x405cbc` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x405cbc` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Integer addition |
| 93 | `0x405cbc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 94 | `0x405cbc` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x405cbc` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x405cbc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x405cc4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e3efc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 98 | `0x405cc6` | **CBRANCH** | `` | `(ram, 0x405cdb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x405cc8` | **STORE** | `` | `(const, 0x1a1, 4), (ram, 0x8e3efc, 4), (register, 0x0, 4)` | Store value to memory address |
| 100 | `0x405cc8` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x405cca` | **PTRADD** | `(register, 0x0, 4)` | `(ram, 0x8e3efc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x405cd2` | **BRANCH** | `` | `(ram, 0x405cdb, 1)` | Unconditional jump to target address |
| | | | | | |
| 103 | `0x405cd4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 104 | `0x405cd4` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x405cd4` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x405cd4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x405cdb` | **INT_ADD** | `(unique, 0x100002a5, 4)` | `(unique, 0x100002a1, 4), (const, 0x22, 4)` | Integer addition |
| 108 | `0x405cdb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x405cdb` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 110 | `0x405cdb` | **MULTIEQUAL** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (register, 0x0, 4), (ram, 0x8e3efc, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x405cdb` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x405cdb` | **CAST** | `(unique, 0x100002a1, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 113 | `0x405cdb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x405cdf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 115 | `0x405cdf` | **PTRSUB** | `(unique, 0x100001a3, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 116 | `0x405cdf` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001a3, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x405ce6` | **INT_ADD** | `(unique, 0x100002a9, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 118 | `0x405ce6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x405ce6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x405cf1` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x43160000, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 121 | `0x405cf4` | **CBRANCH** | `` | `(ram, 0x405cfa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x405cf6` | **INT_ADD** | `(unique, 0x100002b1, 4)` | `(unique, 0x100002ad, 4), (const, 0x31, 4)` | Integer addition |
| 123 | `0x405cf6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 124 | `0x405cf6` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x405cf6` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x405cf6` | **CAST** | `(unique, 0x100002ad, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 127 | `0x405cf6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x405cfa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 129 | `0x405cfa` | **MULTIEQUAL** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (ram, 0x8e3efc, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x405cfa` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 131 | `0x405cfe` | **INT_ADD** | `(unique, 0x100002b5, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 132 | `0x405cfe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x405cfe` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 134 | `0x405cfe` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x405cfe` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x405cfe` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x405cfe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x405d07` | **CALL** | `` | `(ram, 0x404c90, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 139 | `0x405d07` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x405d07` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x405d07` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 142 | `0x405d0c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 143 | `0x405d11` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 144 | `0x405d18` | **INT_ADD** | `(unique, 0x100002b9, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 145 | `0x405d18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x405d18` | **CALLIND** | `(unique, 0x100002bd, 4)` | `(unique, 0x17200, 4), (unique, 0x7600, 4)` | Indirect (virtual/computed) function call |
| 147 | `0x405d18` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x405d18` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x405d18` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x405d18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b9, 4)` | Type cast without changing bit representation |
| 151 | `0x405d18` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x405d1d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 153 | `0x405d1f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 154 | `0x405d1f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 155 | `0x405d26` | **CBRANCH** | `` | `(ram, 0x405d2c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x405d28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 157 | `0x405d2a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 158 | `0x405d2a` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x405d2a` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x405d2c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x405d2c` | **MULTIEQUAL** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (ram, 0x8e3efc, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x405d2c` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x405d2c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x405d2f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x405d2f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 166 | `0x405d34` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 167 | `0x405d37` | **CBRANCH** | `` | `(ram, 0x405d3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x405d39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x405d39` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 170 | `0x405d3c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 171 | `0x405d3c` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x405d3c` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x405d3c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 174 | `0x405d3f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x405d3f` | **MULTIEQUAL** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (ram, 0x8e3efc, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x405d3f` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x405d3f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 178 | `0x405d42` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x405d42` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 180 | `0x405d42` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 181 | `0x405d4a` | **CBRANCH** | `` | `(ram, 0x405d52, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x405d4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 183 | `0x405d4c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 184 | `0x405d4f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 185 | `0x405d4f` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x405d4f` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x405d4f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 188 | `0x405d52` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x405d52` | **MULTIEQUAL** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (ram, 0x8e3efc, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x405d52` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x405d52` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 192 | `0x405d55` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 193 | `0x405d55` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 194 | `0x405d5a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 195 | `0x405d5d` | **CBRANCH** | `` | `(ram, 0x405d65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x405d5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x405d5f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 198 | `0x405d62` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 199 | `0x405d62` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x405d62` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x405d62` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x405d65` | **MULTIEQUAL** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (ram, 0x8e3efc, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x405d65` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 204 | `0x405d69` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x405d69` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 206 | `0x405d6c` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 207 | `0x405d6d` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x28, 4)` | Integer addition |
| | | | | | |
| 208 | `0x405d70` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0x100002c1, 4)` | Unsigned integer less-than (<) |
| 209 | `0x405d70` | **CAST** | `(unique, 0x100002c1, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x405d76` | **CBRANCH** | `` | `(ram, 0x405c91, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x405d7f` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000223, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 212 | `0x405d7f` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 213 | `0x405d7f` | **INT_RIGHT** | `(unique, 0x10000223, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 214 | `0x405d85` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 215 | `0x405d85` | **COPY** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4)` | Direct copy/assignment of a value |
| 216 | `0x405d85` | **COPY** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x405d86` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 218 | `0x405d8b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 219 | `0x405d90` | **CALL** | `(unique, 0x1000023f, 4)` | `(ram, 0x536fe0, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 220 | `0x405d90` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x405d90` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x405d90` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x405d90` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000023f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x405d98` | **INT_NOTEQUAL** | `(unique, 0x10000185, 1)` | `(unique, 0x10000186, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 225 | `0x405d9a` | **CBRANCH** | `` | `(ram, 0x405eae, 1), (unique, 0x10000185, 1)` | Conditional branch based on boolean condition |
| 226 | `0x405d9a` | **MULTIEQUAL** | `(unique, 0x10000186, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x405d9a` | **MULTIEQUAL** | `(unique, 0x1000018a, 4)` | `(ram, 0x8e3efc, 4), (ram, 0x8e3efc, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x405d9a` | **MULTIEQUAL** | `(unique, 0x1000018e, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x405d9a` | **MULTIEQUAL** | `(unique, 0x10000192, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x405d9a` | **MULTIEQUAL** | `(unique, 0x10000196, 1)` | `(unique, 0x10000179, 1), (unique, 0x10000176, 1)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x405d9a` | **COPY** | `(unique, 0x10000197, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 232 | `0x405da0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000186, 4)` | Load value from memory address |
| | | | | | |
| 233 | `0x405da2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 234 | `0x405da4` | **CBRANCH** | `` | `(ram, 0x405e94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x405daa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 236 | `0x405dad` | **CBRANCH** | `` | `(ram, 0x405e94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x405db5` | **CBRANCH** | `` | `(ram, 0x405de8, 1), (unique, 0x10000196, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x405db7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x69, 1)` | Integer equality comparison (==) |
| | | | | | |
| 239 | `0x405dba` | **CBRANCH** | `` | `(ram, 0x405e94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x405dc0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000186, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 241 | `0x405dc0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 242 | `0x405dc0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6e, 1)` | Integer equality comparison (==) |
| | | | | | |
| 243 | `0x405dc4` | **CBRANCH** | `` | `(ram, 0x405e94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x405dca` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000186, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 245 | `0x405dca` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 246 | `0x405dca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x73, 1)` | Integer equality comparison (==) |
| | | | | | |
| 247 | `0x405dce` | **CBRANCH** | `` | `(ram, 0x405e94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 248 | `0x405dd4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000186, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 249 | `0x405dd4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 250 | `0x405dd4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x74, 1)` | Integer equality comparison (==) |
| | | | | | |
| 251 | `0x405dd8` | **CBRANCH** | `` | `(ram, 0x405e94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x405dde` | **COPY** | `(unique, 0x10000178, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 253 | `0x405de3` | **BRANCH** | `` | `(ram, 0x405e94, 1)` | Unconditional jump to target address |
| | | | | | |
| 254 | `0x405de8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x65, 1)` | Integer equality comparison (==) |
| | | | | | |
| 255 | `0x405deb` | **CBRANCH** | `` | `(ram, 0x405e00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x405ded` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000186, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 257 | `0x405ded` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 258 | `0x405ded` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6e, 1)` | Integer equality comparison (==) |
| | | | | | |
| 259 | `0x405df1` | **CBRANCH** | `` | `(ram, 0x405e00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x405df3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000186, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 261 | `0x405df3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 262 | `0x405df3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x64, 1)` | Integer equality comparison (==) |
| | | | | | |
| 263 | `0x405df7` | **CBRANCH** | `` | `(ram, 0x405e00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x405df9` | **COPY** | `(unique, 0x10000177, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 265 | `0x405dfb` | **BRANCH** | `` | `(ram, 0x405e94, 1)` | Unconditional jump to target address |
| | | | | | |
| 266 | `0x405e0a` | **CALL** | `(unique, 0x10000243, 4)` | `(ram, 0x538690, 8), (unique, 0x10000186, 4)` | Direct function call |
| 267 | `0x405e0a` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(unique, 0x1000018a, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x405e0a` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(unique, 0x1000018e, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x405e0a` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x10000192, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x405e0a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000243, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x405e15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 272 | `0x405e15` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 273 | `0x405e1b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 274 | `0x405e1e` | **INT_ADD** | `(unique, 0x1000024b, 4)` | `(unique, 0x10000247, 4), (const, 0x2e, 4)` | Integer addition |
| 275 | `0x405e1e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 1)` | Store value to memory address |
| 276 | `0x405e1e` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x405e1e` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x405e1e` | **CAST** | `(unique, 0x10000247, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 279 | `0x405e1e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x405e21` | **CBRANCH** | `` | `(ram, 0x405e45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 281 | `0x405e27` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 282 | `0x405e27` | **INT_ADD** | `(unique, 0x1000024f, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 283 | `0x405e27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 284 | `0x405e27` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000024f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x405e2a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 286 | `0x405e2a` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x405e2a` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x405e2a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 289 | `0x405e2d` | **INT_ADD** | `(unique, 0x10000253, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 290 | `0x405e2d` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 291 | `0x405e2d` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Integer addition |
| 292 | `0x405e2d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 293 | `0x405e2d` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x405e2d` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x405e2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000253, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x405e35` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e3efc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 297 | `0x405e37` | **CBRANCH** | `` | `(ram, 0x405e4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x405e39` | **STORE** | `` | `(const, 0x1a1, 4), (ram, 0x8e3efc, 4), (register, 0x0, 4)` | Store value to memory address |
| 299 | `0x405e39` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 300 | `0x405e3b` | **PTRADD** | `(register, 0x0, 4)` | `(ram, 0x8e3efc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 301 | `0x405e43` | **BRANCH** | `` | `(ram, 0x405e4c, 1)` | Unconditional jump to target address |
| | | | | | |
| 302 | `0x405e45` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 303 | `0x405e45` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x405e45` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x405e45` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 306 | `0x405e4c` | **INT_ADD** | `(unique, 0x1000025b, 4)` | `(unique, 0x10000257, 4), (const, 0x22, 4)` | Integer addition |
| 307 | `0x405e4c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 308 | `0x405e4c` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 309 | `0x405e4c` | **MULTIEQUAL** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (register, 0x0, 4), (ram, 0x8e3efc, 4)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x405e4c` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x405e4c` | **CAST** | `(unique, 0x10000257, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 312 | `0x405e4c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x405e50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 314 | `0x405e50` | **PTRSUB** | `(unique, 0x100001a7, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 315 | `0x405e50` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001a7, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 316 | `0x405e57` | **INT_ADD** | `(unique, 0x1000025f, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 317 | `0x405e57` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 318 | `0x405e57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 319 | `0x405e62` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x43160000, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 320 | `0x405e65` | **CBRANCH** | `` | `(ram, 0x405e6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 321 | `0x405e67` | **INT_ADD** | `(unique, 0x10000267, 4)` | `(unique, 0x10000263, 4), (const, 0x31, 4)` | Integer addition |
| 322 | `0x405e67` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 323 | `0x405e67` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x405e67` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x405e67` | **CAST** | `(unique, 0x10000263, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 326 | `0x405e67` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000267, 4)` | Type cast without changing bit representation |
| | | | | | |
| 327 | `0x405e6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 328 | `0x405e6b` | **MULTIEQUAL** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (ram, 0x8e3efc, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x405e6b` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 330 | `0x405e6f` | **INT_ADD** | `(unique, 0x1000026b, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 331 | `0x405e6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 332 | `0x405e6f` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 333 | `0x405e6f` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x405e6f` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x405e6f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x405e6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x405e78` | **CALL** | `` | `(ram, 0x404c90, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 338 | `0x405e78` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x405e78` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x405e78` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 341 | `0x405e7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 342 | `0x405e82` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 343 | `0x405e89` | **INT_ADD** | `(unique, 0x1000026f, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 344 | `0x405e89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 345 | `0x405e89` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x7600, 4)` | Indirect (virtual/computed) function call |
| 346 | `0x405e89` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x405e89` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x405e89` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x405e89` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x405e8f` | **CALL** | `` | `(ram, 0x404200, 8), (register, 0x0, 4)` | Direct function call |
| 351 | `0x405e8f` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x405e8f` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x405e8f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 354 | `0x405e94` | **MULTIEQUAL** | `(ram, 0x8e3efc, 4)` | `(unique, 0x1000018a, 4), (unique, 0x1000018a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x405e94` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(unique, 0x1000018e, 4), (unique, 0x1000018e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x405e94` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x10000192, 4), (unique, 0x10000192, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x405e94` | **MULTIEQUAL** | `(unique, 0x10000176, 1)` | `(unique, 0x10000196, 1), (unique, 0x10000196, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x405e94` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 359 | `0x405e99` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 360 | `0x405e9e` | **CALL** | `(unique, 0x10000273, 4)` | `(ram, 0x536fe0, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 361 | `0x405e9e` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x405e9e` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x405e9e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x405e9e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000273, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x405eae` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (unique, 0x100001...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x405eae` | **MULTIEQUAL** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (ram, 0x8e3efc, 4), (unique, 0x100001...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x405eae` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4), (unique, 0x100001...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 368 | `0x405eb0` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000227, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 369 | `0x405eb0` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 370 | `0x405eb0` | **INT_RIGHT** | `(unique, 0x10000227, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 371 | `0x405eb6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 372 | `0x405eb6` | **COPY** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4)` | Direct copy/assignment of a value |
| 373 | `0x405eb6` | **COPY** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **FLOAT_LESS** | Floating-point less-than |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |