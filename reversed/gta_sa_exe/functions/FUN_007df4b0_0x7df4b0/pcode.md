# P-code Listing: `FUN_007df4b0`

> **Function:** `FUN_007df4b0` | **Entry:** `0x7df4b0` | **Total ops:** 509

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
| `FUN_007e77f0` | `0x7e77f0` | — | [method.md](../FUN_007e77f0_0x7e77f0/method.md) | No |
| `FUN_007dff00` | `0x7dff00` | — | [method.md](../FUN_007dff00_0x7dff00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |
| bool | bool | — |
| undefined4 * | undefined4 | — |
| uint | uint | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x8e0254` | `PTR_s_1.1.3_008e0254` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/PTR_s_1.1.3_008e0254/code.c) | [references.md](../../data/globals/PTR_s_1.1.3_008e0254/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7df4bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x7df4be` | **CBRANCH** | `` | `(ram, 0x7df797, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7df4ca` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x7df4cc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (ram, 0x8e0254, 4)` | Load value from memory address |
| 4 | `0x7df4cc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x7df4ce` | **CBRANCH** | `` | `(ram, 0x7df797, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7df4d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 4), (const, 0x38, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x7df4d9` | **CBRANCH** | `` | `(ram, 0x7df797, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x7df4e3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x7df4e5` | **CBRANCH** | `` | `(ram, 0x7df4f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x7df4e7` | **MULTIEQUAL** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (ram, 0x8e0254, 4), (ram, 0x8e0254, 4...` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x7df4e7` | **MULTIEQUAL** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (ram, 0x8e0e58, 4), (ram, 0x8e0e58, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x7df4ea` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x7df4f0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 14 | `0x7df4f0` | **COPY** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4)` | Direct copy/assignment of a value |
| 15 | `0x7df4f0` | **COPY** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x7df4f1` | **INT_ADD** | `(unique, 0x100001c7, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 17 | `0x7df4f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x7df4f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x7df4f4` | **INT_ADD** | `(unique, 0x100001cb, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 20 | `0x7df4f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x7df4f4` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7df4f4` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7df4f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x7df4f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x7df4f9` | **CBRANCH** | `` | `(ram, 0x7df505, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x7df4fb` | **INT_ADD** | `(unique, 0x100001cf, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 27 | `0x7df4fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 28 | `0x7df4fb` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7df4fb` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7df4fb` | **PTRSUB** | `(unique, 0x1000013b, 4)` | `(const, 0x0, 4), (const, 0x7e77c0, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x7df4fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x7df502` | **INT_ADD** | `(unique, 0x100001d3, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 33 | `0x7df502` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x7df502` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7df502` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7df502` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x7df505` | **INT_ADD** | `(unique, 0x100001d7, 4)` | `(stack, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 38 | `0x7df505` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x7df505` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 40 | `0x7df505` | **MULTIEQUAL** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (ram, 0x8e0254, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x7df505` | **MULTIEQUAL** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (ram, 0x8e0e58, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x7df505` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x7df508` | **CBRANCH** | `` | `(ram, 0x7df511, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x7df50a` | **INT_ADD** | `(unique, 0x100001db, 4)` | `(stack, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 45 | `0x7df50a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 46 | `0x7df50a` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7df50a` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7df50a` | **PTRSUB** | `(unique, 0x1000013f, 4)` | `(const, 0x0, 4), (const, 0x7e77e0, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x7df50a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x7df511` | **MULTIEQUAL** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (ram, 0x8e0254, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x7df511` | **MULTIEQUAL** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (ram, 0x8e0e58, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x7df515` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x7df518` | **CBRANCH** | `` | `(ram, 0x7df526, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x7df51a` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x7df526` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x7df52a` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 57 | `0x7df52c` | **CBRANCH** | `` | `(ram, 0x7df535, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x7df533` | **INT_2COMP** | `(register, 0xc, 4)` | `(stack, 0x10, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 59 | `0x7df535` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(stack, 0x10, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x7df535` | **INT_ZEXT** | `(register, 0x14, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 61 | `0x7df53c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x0, 4), (stack, 0x14, 4)` | Signed integer less-than (<) |
| 62 | `0x7df53c` | **CBRANCH** | `` | `(ram, 0x7df4e7, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x7df541` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x14, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 64 | `0x7df541` | **CBRANCH** | `` | `(ram, 0x7df4e7, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x7df543` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x7df548` | **CBRANCH** | `` | `(ram, 0x7df4e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x7df54d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x7, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 68 | `0x7df54d` | **CBRANCH** | `` | `(ram, 0x7df4e7, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x7df552` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0xc, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 70 | `0x7df552` | **CBRANCH** | `` | `(ram, 0x7df4e7, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x7df554` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| | | | | | |
| 72 | `0x7df556` | **CBRANCH** | `` | `(ram, 0x7df4e7, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x7df55b` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x8, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 74 | `0x7df55b` | **CBRANCH** | `` | `(ram, 0x7df4e7, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x7df561` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (stack, 0x18, 4)` | Signed integer less-than (<) |
| | | | | | |
| 76 | `0x7df563` | **CBRANCH** | `` | `(ram, 0x7df4e7, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x7df568` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x18, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 78 | `0x7df568` | **CBRANCH** | `` | `(ram, 0x7df4e7, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x7df56e` | **INT_ADD** | `(unique, 0x100001df, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 80 | `0x7df56e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x7df56e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x7df579` | **INT_ADD** | `(unique, 0x100001e3, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 83 | `0x7df579` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x7df579` | **CALLIND** | `(unique, 0x100001e7, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x1, ...` | Indirect (virtual/computed) function call |
| 85 | `0x7df579` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7df579` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7df579` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e3, 4)` | Type cast without changing bit representation |
| 88 | `0x7df579` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x7df581` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 90 | `0x7df583` | **CBRANCH** | `` | `(ram, 0x7df58f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x7df588` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x7df58e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 93 | `0x7df58e` | **COPY** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4)` | Direct copy/assignment of a value |
| 94 | `0x7df58e` | **COPY** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x7df58f` | **INT_ADD** | `(unique, 0x100001eb, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 96 | `0x7df58f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 97 | `0x7df58f` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7df58f` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7df58f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x7df592` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x14, 4)` | Store value to memory address |
| 101 | `0x7df592` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7df592` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7df592` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x7df59c` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 105 | `0x7df59c` | **INT_LEFT** | `(register, 0x14, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 106 | `0x7df59c` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 107 | `0x7df59e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 108 | `0x7df59e` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x7df59e` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7df59e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x7df5a5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0x4, 4)` | Store value to memory address |
| 112 | `0x7df5a5` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x7df5a5` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x7df5a9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 115 | `0x7df5ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 116 | `0x7df5ac` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x7df5ac` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x7df5ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x7df5af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x14, 4)` | Store value to memory address |
| 120 | `0x7df5af` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7df5af` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7df5af` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x7df5b2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 124 | `0x7df5b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 125 | `0x7df5b6` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x7df5b6` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7df5b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x7df5be` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 129 | `0x7df5be` | **INT_LEFT** | `(register, 0x0, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 130 | `0x7df5be` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x6600, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 131 | `0x7df5c0` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x14, 4), (const, 0x9, 4)` | Integer addition |
| | | | | | |
| 132 | `0x7df5c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 133 | `0x7df5c3` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7df5c3` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x7df5c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x7df5c6` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 137 | `0x7df5c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 138 | `0x7df5c7` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7df5c7` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7df5c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x7df5d1` | **INT_DIV** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Unsigned integer division |
| | | | | | |
| 142 | `0x7df5d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 143 | `0x7df5d3` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x7df5d3` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x7df5d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 146 | `0x7df5d6` | **INT_ADD** | `(unique, 0x100001ef, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 147 | `0x7df5d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x7df5d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x7df5da` | **INT_ADD** | `(unique, 0x100001f3, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 150 | `0x7df5da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x7df5da` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | Indirect (virtual/computed) function call |
| 152 | `0x7df5da` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7df5da` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7df5da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x7df5dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x7df5dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x7df5e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 158 | `0x7df5e0` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x7df5e0` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x7df5e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x7df5e3` | **INT_ADD** | `(unique, 0x100001f7, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 162 | `0x7df5e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x7df5e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x7df5ea` | **INT_ADD** | `(unique, 0x100001fb, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 165 | `0x7df5ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x7df5ea` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | Indirect (virtual/computed) function call |
| 167 | `0x7df5ea` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x7df5ea` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x7df5ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x7df5ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x7df5ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x7df5f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 173 | `0x7df5f0` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x7df5f0` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x7df5f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x7df5f3` | **INT_ADD** | `(unique, 0x100001ff, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 177 | `0x7df5f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x7df5f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x7df5fa` | **INT_ADD** | `(unique, 0x10000203, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 180 | `0x7df5fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x7df5fa` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | Indirect (virtual/computed) function call |
| 182 | `0x7df5fa` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x7df5fa` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x7df5fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000203, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x7df5fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 186 | `0x7df5fd` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x7df5fd` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x7df5fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 189 | `0x7df600` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x10000115, 1), (const, 0x6, 1)` | Integer addition |
| | | | | | |
| 190 | `0x7df60a` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 191 | `0x7df60a` | **INT_LEFT** | `(register, 0x0, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 192 | `0x7df60a` | **SUBPIECE** | `(unique, 0x10000115, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 193 | `0x7df60c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 194 | `0x7df60c` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x7df60c` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x7df60c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x5a5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 197 | `0x7df613` | **INT_ADD** | `(unique, 0x10000207, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 198 | `0x7df613` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 199 | `0x7df613` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x7df617` | **INT_ADD** | `(unique, 0x1000020b, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 201 | `0x7df617` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 202 | `0x7df617` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | Indirect (virtual/computed) function call |
| 203 | `0x7df617` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x7df617` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x7df617` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x7df61a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 207 | `0x7df61a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x5a5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 208 | `0x7df625` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 209 | `0x7df625` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x7df625` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x7df625` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 212 | `0x7df628` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 213 | `0x7df62f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6d00, 4)` | Store value to memory address |
| 214 | `0x7df62f` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x7df62f` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x7df62f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 217 | `0x7df632` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x7df632` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 219 | `0x7df635` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 220 | `0x7df637` | **CBRANCH** | `` | `(ram, 0x7df77c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x7df63d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 222 | `0x7df63d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 223 | `0x7df63d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 224 | `0x7df640` | **CBRANCH** | `` | `(ram, 0x7df77c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x7df646` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 226 | `0x7df646` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 227 | `0x7df646` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 228 | `0x7df649` | **CBRANCH** | `` | `(ram, 0x7df77c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x7df64f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 230 | `0x7df651` | **CBRANCH** | `` | `(ram, 0x7df77c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x7df659` | **INT_ADD** | `(unique, 0x10000217, 4)` | `(unique, 0x10000213, 4), (const, 0x1d, 4)` | Integer addition |
| 232 | `0x7df659` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x8, 1)` | Store value to memory address |
| 233 | `0x7df659` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x7df659` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x7df659` | **CAST** | `(unique, 0x10000213, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 236 | `0x7df659` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000217, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x7df65f` | **INT_AND** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 238 | `0x7df65f` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 239 | `0x7df662` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x1000011f, 4)` | Integer addition |
| 240 | `0x7df662` | **INT_MULT** | `(unique, 0x1000011f, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 241 | `0x7df667` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| 242 | `0x7df667` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x7df667` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x7df667` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x5a7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 245 | `0x7df671` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| 246 | `0x7df671` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x7df671` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x7df671` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x5a4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 249 | `0x7df67b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x18, 4)` | Store value to memory address |
| 250 | `0x7df67b` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x7df67b` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x7df67b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x20, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 253 | `0x7df681` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 254 | `0x7df681` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x7df681` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x7df681` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 257 | `0x7df684` | **INT_ADD** | `(unique, 0x1000021b, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 258 | `0x7df684` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 259 | `0x7df684` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x7df687` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 261 | `0x7df689` | **CBRANCH** | `` | `(ram, 0x7df770, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 262 | `0x7df68f` | **INT_ADD** | `(unique, 0x1000021f, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 263 | `0x7df68f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 264 | `0x7df68f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 265 | `0x7df68f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x7df692` | **CBRANCH** | `` | `(ram, 0x7df770, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x7df698` | **INT_ADD** | `(unique, 0x10000223, 4)` | `(stack, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 268 | `0x7df698` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 269 | `0x7df698` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 270 | `0x7df698` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000223, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x7df69b` | **CBRANCH** | `` | `(ram, 0x7df770, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 272 | `0x7df6a6` | **INT_ADD** | `(unique, 0x10000227, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 273 | `0x7df6a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 274 | `0x7df6a6` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x7df6a6` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x7df6a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000227, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x7df6a9` | **INT_ADD** | `(unique, 0x1000022b, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 278 | `0x7df6a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 279 | `0x7df6a9` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x7df6a9` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x7df6a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x7df6ac` | **INT_ADD** | `(unique, 0x1000022f, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 283 | `0x7df6ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 284 | `0x7df6ac` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x7df6ac` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x7df6ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x7df6af` | **INT_ADD** | `(unique, 0x10000233, 4)` | `(stack, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 288 | `0x7df6af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 289 | `0x7df6af` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x7df6af` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x7df6af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000233, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x7df6b2` | **INT_ADD** | `(unique, 0x10000237, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 293 | `0x7df6b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 294 | `0x7df6b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000237, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x7df6b5` | **INT_ADD** | `(unique, 0x1000023b, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 296 | `0x7df6b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 297 | `0x7df6b5` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x7df6b5` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x7df6b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x7df6b8` | **INT_ADD** | `(unique, 0x1000023f, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 301 | `0x7df6b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 302 | `0x7df6b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x7df6bb` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 304 | `0x7df6bd` | **INT_ADD** | `(unique, 0x10000243, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 305 | `0x7df6bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 306 | `0x7df6bd` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x7df6bd` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x7df6bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000243, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x7df6c0` | **CBRANCH** | `` | `(ram, 0x7df6c5, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x7df6c2` | **INT_ADD** | `(unique, 0x10000247, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 311 | `0x7df6c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 312 | `0x7df6c2` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x7df6c2` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x7df6c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000247, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x7df6c5` | **INT_ADD** | `(unique, 0x1000024b, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 316 | `0x7df6c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 317 | `0x7df6c5` | **MULTIEQUAL** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (ram, 0x8e0254, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x7df6c5` | **MULTIEQUAL** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (ram, 0x8e0e58, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x7df6c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x7df6c9` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 321 | `0x7df6cb` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 322 | `0x7df6cb` | **INT_2COMP** | `(unique, 0x100000f1, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 323 | `0x7df6cd` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100000f1, 4), (const, 0x47, 4)` | Bitwise AND |
| | | | | | |
| 324 | `0x7df6d0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2a, 4)` | Integer addition |
| | | | | | |
| 325 | `0x7df6d3` | **INT_ADD** | `(unique, 0x1000024f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 326 | `0x7df6d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 327 | `0x7df6d3` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x7df6d3` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x7df6d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x7df6d6` | **INT_ADD** | `(unique, 0x10000253, 4)` | `(stack, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 331 | `0x7df6d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 332 | `0x7df6d6` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x7df6d6` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x7df6d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000253, 4)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x7df6dd` | **INT_ADD** | `(unique, 0x10000257, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 336 | `0x7df6dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 337 | `0x7df6dd` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x7df6dd` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x7df6dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000257, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x7df6e0` | **CALL** | `` | `(ram, 0x7e77f0, 8), (unique, 0x17200, 4)` | Direct function call |
| 341 | `0x7df6e0` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x7df6e0` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 343 | `0x7df6e5` | **INT_ADD** | `(unique, 0x1000025b, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 344 | `0x7df6e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 345 | `0x7df6e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x7df6e8` | **INT_ADD** | `(unique, 0x1000025f, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 347 | `0x7df6e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 348 | `0x7df6e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x7df6eb` | **INT_ADD** | `(unique, 0x10000263, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 350 | `0x7df6eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 351 | `0x7df6eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000263, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x7df6ee` | **INT_MULT** | `(unique, 0x100000f9, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 353 | `0x7df6f0` | **INT_ADD** | `(unique, 0x10000267, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 354 | `0x7df6f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 355 | `0x7df6f0` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x7df6f0` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x7df6f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000267, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x7df6f6` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 359 | `0x7df6f6` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 360 | `0x7df6f6` | **INT_ADD** | `(unique, 0x1000026b, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 361 | `0x7df6f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 2)` | Store value to memory address |
| 362 | `0x7df6f6` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x7df6f6` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x7df6f6` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000026b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x7df6fb` | **INT_ADD** | `(unique, 0x1000026f, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 366 | `0x7df6fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 367 | `0x7df6fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x7df6fe` | **INT_ADD** | `(unique, 0x10000273, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 369 | `0x7df6fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 370 | `0x7df6fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000273, 4)` | Type cast without changing bit representation |
| | | | | | |
| 371 | `0x7df703` | **INT_SUB** | `(unique, 0x7100, 4)` | `(unique, 0x10000117, 4), (const, 0x2, 4)` | Integer subtraction |
| 372 | `0x7df703` | **INT_MULT** | `(unique, 0x10000117, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 373 | `0x7df709` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x7100, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 374 | `0x7df709` | **COPY** | `(unique, 0x100001bf, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 375 | `0x7df70c` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 376 | `0x7df70c` | **CBRANCH** | `` | `(ram, 0x7df70e, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 377 | `0x7df70c` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 378 | `0x7df70c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 379 | `0x7df70c` | **BRANCH** | `` | `(ram, 0x7df70c, 1)` | Unconditional jump to target address |
| 380 | `0x7df70c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x7df70c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001bf, 4), (unique, 0x100001c3, 4)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x7df70c` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x7df70c` | **MULTIEQUAL** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (ram, 0x8e0254, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x7df70c` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x7df70c` | **MULTIEQUAL** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (ram, 0x8e0e58, 4)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x7df70c` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 387 | `0x7df70c` | **COPY** | `(unique, 0x100001c3, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 388 | `0x7df712` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x7100, 4), (const, 0x3, 4)` | Bitwise AND |
| 389 | `0x7df712` | **COPY** | `(unique, 0x100001b7, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 390 | `0x7df715` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 391 | `0x7df715` | **CBRANCH** | `` | `(ram, 0x7df717, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 392 | `0x7df715` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 393 | `0x7df715` | **INT_ADD** | `(unique, 0x100002bb, 4)` | `(unique, 0x100002b7, 4), (const, 0x1, 4)` | Integer addition |
| 394 | `0x7df715` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002bf, 4), (const, 0x0, 1)` | Store value to memory address |
| 395 | `0x7df715` | **BRANCH** | `` | `(ram, 0x7df715, 1)` | Unconditional jump to target address |
| 396 | `0x7df715` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x7df715` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001b7, 4), (unique, 0x100001bb, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x7df715` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x7df715` | **MULTIEQUAL** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (ram, 0x8e0254, 4)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x7df715` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x7df715` | **MULTIEQUAL** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (ram, 0x8e0e58, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x7df715` | **COPY** | `(unique, 0x100001bb, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 403 | `0x7df715` | **CAST** | `(unique, 0x100002b7, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 404 | `0x7df715` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100002bb, 4)` | Type cast without changing bit representation |
| 405 | `0x7df715` | **CAST** | `(unique, 0x100002bf, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x7df717` | **INT_ADD** | `(unique, 0x10000277, 4)` | `(unique, 0x17200, 4), (const, 0x7c, 4)` | Integer addition |
| 407 | `0x7df717` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 408 | `0x7df717` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000277, 4)` | Type cast without changing bit representation |
| | | | | | |
| 409 | `0x7df720` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 410 | `0x7df723` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000147, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 411 | `0x7df723` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000027b, 4)` | Load value from memory address |
| 412 | `0x7df723` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 413 | `0x7df723` | **PTRSUB** | `(unique, 0x10000147, 4)` | `(const, 0x0, 4), (const, 0x8832aa, 4)` | Pointer subtraction or struct field offset access |
| 414 | `0x7df723` | **CAST** | `(unique, 0x1000027b, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x7df72a` | **INT_ADD** | `(unique, 0x1000027f, 4)` | `(unique, 0x17200, 4), (const, 0x78, 4)` | Integer addition |
| 416 | `0x7df72a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 417 | `0x7df72a` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x7df72a` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x7df72a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 420 | `0x7df72d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000143, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 421 | `0x7df72d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000283, 4)` | Load value from memory address |
| 422 | `0x7df72d` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 423 | `0x7df72d` | **PTRSUB** | `(unique, 0x10000143, 4)` | `(const, 0x0, 4), (const, 0x8832a8, 4)` | Pointer subtraction or struct field offset access |
| 424 | `0x7df72d` | **CAST** | `(unique, 0x10000283, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 425 | `0x7df736` | **INT_ADD** | `(unique, 0x10000287, 4)` | `(unique, 0x17200, 4), (const, 0x84, 4)` | Integer addition |
| 426 | `0x7df736` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 427 | `0x7df736` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x7df736` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x7df736` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000287, 4)` | Type cast without changing bit representation |
| | | | | | |
| 430 | `0x7df73c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000014b, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 431 | `0x7df73c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000028b, 4)` | Load value from memory address |
| 432 | `0x7df73c` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 433 | `0x7df73c` | **PTRSUB** | `(unique, 0x1000014b, 4)` | `(const, 0x0, 4), (const, 0x8832ac, 4)` | Pointer subtraction or struct field offset access |
| 434 | `0x7df73c` | **CAST** | `(unique, 0x1000028b, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 435 | `0x7df745` | **INT_ADD** | `(unique, 0x1000028f, 4)` | `(unique, 0x17200, 4), (const, 0x88, 4)` | Integer addition |
| 436 | `0x7df745` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 437 | `0x7df745` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x7df745` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x7df745` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000028f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x7df74b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000014f, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 441 | `0x7df74b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000293, 4)` | Load value from memory address |
| 442 | `0x7df74b` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 443 | `0x7df74b` | **PTRSUB** | `(unique, 0x1000014f, 4)` | `(const, 0x0, 4), (const, 0x8832ae, 4)` | Pointer subtraction or struct field offset access |
| 444 | `0x7df74b` | **CAST** | `(unique, 0x10000293, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 445 | `0x7df752` | **INT_ADD** | `(unique, 0x10000297, 4)` | `(unique, 0x17200, 4), (const, 0x74, 4)` | Integer addition |
| 446 | `0x7df752` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 447 | `0x7df752` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x7df752` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x7df752` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000297, 4)` | Type cast without changing bit representation |
| | | | | | |
| 450 | `0x7df755` | **INT_ADD** | `(unique, 0x1000029b, 4)` | `(unique, 0x17200, 4), (const, 0x64, 4)` | Integer addition |
| 451 | `0x7df755` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 452 | `0x7df755` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x7df755` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x7df755` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 455 | `0x7df758` | **INT_ADD** | `(unique, 0x1000029f, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 456 | `0x7df758` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 457 | `0x7df758` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x7df758` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x7df758` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 460 | `0x7df75b` | **INT_ADD** | `(unique, 0x100002a3, 4)` | `(unique, 0x17200, 4), (const, 0x6c, 4)` | Integer addition |
| 461 | `0x7df75b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 462 | `0x7df75b` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x7df75b` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x7df75b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 465 | `0x7df75e` | **INT_ADD** | `(unique, 0x100002a7, 4)` | `(unique, 0x17200, 4), (const, 0x70, 4)` | Integer addition |
| 466 | `0x7df75e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 467 | `0x7df75e` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x7df75e` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x7df75e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 470 | `0x7df761` | **INT_ADD** | `(unique, 0x100002ab, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| 471 | `0x7df761` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 472 | `0x7df761` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x7df761` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x7df761` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 475 | `0x7df764` | **INT_ADD** | `(unique, 0x100002af, 4)` | `(unique, 0x17200, 4), (const, 0x60, 4)` | Integer addition |
| 476 | `0x7df764` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 477 | `0x7df764` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x7df764` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x7df764` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 480 | `0x7df767` | **INT_ADD** | `(unique, 0x100002b3, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 481 | `0x7df767` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 482 | `0x7df767` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x7df767` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x7df767` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 485 | `0x7df76a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 486 | `0x7df76f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 487 | `0x7df76f` | **COPY** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4)` | Direct copy/assignment of a value |
| 488 | `0x7df76f` | **COPY** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 489 | `0x7df776` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 490 | `0x7df77b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 491 | `0x7df77b` | **COPY** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4)` | Direct copy/assignment of a value |
| 492 | `0x7df77b` | **COPY** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 493 | `0x7df782` | **INT_ADD** | `(unique, 0x1000020f, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 494 | `0x7df782` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0x8e0e58, 4)` | Store value to memory address |
| 495 | `0x7df782` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x7df782` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x7df782` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 498 | `0x7df785` | **CALL** | `` | `(ram, 0x7dff00, 8), (stack, 0x4, 4)` | Direct function call |
| 499 | `0x7df785` | **INDIRECT** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x7df785` | **INDIRECT** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 501 | `0x7df78d` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 502 | `0x7df796` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 503 | `0x7df796` | **COPY** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4)` | Direct copy/assignment of a value |
| 504 | `0x7df796` | **COPY** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 505 | `0x7df79a` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 506 | `0x7df7a0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 507 | `0x7df7a0` | **COPY** | `(ram, 0x8e0254, 4)` | `(ram, 0x8e0254, 4)` | Direct copy/assignment of a value |
| 508 | `0x7df7a0` | **COPY** | `(ram, 0x8e0e58, 4)` | `(ram, 0x8e0e58, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CALLIND** | Indirect (virtual/computed) function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_DIV** | Unsigned integer division |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INT_SUB** | Integer subtraction |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BRANCH** | Unconditional jump to target address |