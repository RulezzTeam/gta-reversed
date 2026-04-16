# P-code Listing: `FUN_00614210`

> **Function:** `FUN_00614210` | **Entry:** `0x614210` | **Total ops:** 242

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005ee190` | `0x5ee190` | — | [method.md](../FUN_005ee190_0x5ee190/method.md) | No |
| `FUN_005ebba0` | `0x5ebba0` | — | [method.md](../FUN_005ebba0_0x5ebba0/method.md) | No |
| `thunk_FUN_004018c3` | `0x612710` | — | [method.md](../thunk_FUN_004018c3_0x612710/method.md) | No |
| `FUN_005e47e0` | `0x5e47e0` | — | [method.md](../FUN_005e47e0_0x5e47e0/method.md) | No |
| `FUN_00600b50` | `0x600b50` | — | [method.md](../FUN_00600b50_0x600b50/method.md) | No |
| `FUN_00673d00` | `0x673d00` | — | [method.md](../FUN_00673d00_0x673d00/method.md) | No |
| `FUN_00681af0` | `0x681af0` | — | [method.md](../FUN_00681af0_0x681af0/method.md) | No |
| `FUN_005ea390` | `0x5ea390` | — | [method.md](../FUN_005ea390_0x5ea390/method.md) | No |
| `FUN_004af350` | `0x4af350` | — | [method.md](../FUN_004af350_0x4af350/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_00601bb0` | `0x601bb0` | — | [method.md](../FUN_00601bb0_0x601bb0/method.md) | No |
| `FUN_00608260` | `0x608260` | — | [method.md](../FUN_00608260_0x608260/method.md) | No |
| `FUN_004af400` | `0x4af400` | — | [method.md](../FUN_004af400_0x4af400/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| int | int | — |
| char | char | — |
| undefined2 | undefined2 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |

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
| 0 | `0x614210` | **COPY** | `(unique, 0x100001e3, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x614216` | **COPY** | `(unique, 0x10000041, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x61421c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x61421e` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83eef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x614223` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 5 | `0x614223` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x614235` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x614235` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74490, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x614238` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x61423d` | **CBRANCH** | `` | `(ram, 0x6142c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x614243` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x614243` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74490, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x614248` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x7c4, 4)` | Integer multiplication |
| | | | | | |
| 13 | `0x614250` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 14 | `0x614250` | **INT_ADD** | `(unique, 0x10000207, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 15 | `0x614250` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 16 | `0x614250` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x614250` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x614250` | **MULTIEQUAL** | `(unique, 0x10000045, 4)` | `(unique, 0x10000041, 4), (unique, 0x100000c1, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x614250` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000207, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x614254` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 21 | `0x614255` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfffff83c, 4)` | Integer addition |
| | | | | | |
| 22 | `0x61425b` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 23 | `0x61425d` | **CBRANCH** | `` | `(ram, 0x6142a2, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 24 | `0x61425d` | **COPY** | `(unique, 0x100001eb, 4)` | `(unique, 0x10000045, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x61425f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74490, 4)` | Load value from memory address |
| | | | | | |
| 26 | `0x614261` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| 27 | `0x614261` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x614263` | **CBRANCH** | `` | `(ram, 0x6142a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 29 | `0x614263` | **COPY** | `(unique, 0x100001ef, 4)` | `(unique, 0x10000045, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x614265` | **INT_ADD** | `(unique, 0x1000020b, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 31 | `0x614265` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x614265` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x614268` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x61426a` | **CBRANCH** | `` | `(ram, 0x614271, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x61426c` | **INT_ADD** | `(unique, 0x10000213, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 36 | `0x61426c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000213, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x61426f` | **BRANCH** | `` | `(ram, 0x614274, 1)` | Unconditional jump to target address |
| | | | | | |
| 38 | `0x614271` | **INT_ADD** | `(unique, 0x1000020f, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 39 | `0x614271` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000020f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x614274` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x614278` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 42 | `0x614278` | **FLOAT_SUB** | `(unique, 0x100000b1, 4)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 43 | `0x61427e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x61427e` | **FLOAT_SUB** | `(unique, 0x10000089, 4)` | `(stack, 0x10, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 45 | `0x61427e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x614283` | **FLOAT_MULT** | `(unique, 0x10000081, 4)` | `(unique, 0x10000089, 4), (unique, 0x10000089, 4)` | Floating-point multiplication |
| | | | | | |
| 47 | `0x614287` | **FLOAT_MULT** | `(unique, 0x1000009d, 4)` | `(unique, 0x100000b1, 4), (unique, 0x100000b1, 4)` | Floating-point multiplication |
| | | | | | |
| 48 | `0x614289` | **FLOAT_ADD** | `(unique, 0x10000079, 4)` | `(unique, 0x1000009d, 4), (unique, 0x10000081, 4)` | Floating-point addition |
| | | | | | |
| 49 | `0x614293` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000079, 4), (unique, 0x10000045, 4)` | Floating-point less-than |
| | | | | | |
| 50 | `0x61429a` | **CBRANCH** | `` | `(ram, 0x6142a2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 51 | `0x61429a` | **COPY** | `(unique, 0x100001f3, 4)` | `(unique, 0x10000045, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x61429e` | **COPY** | `(unique, 0x100001f7, 4)` | `(unique, 0x10000079, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x6142a2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 54 | `0x6142a2` | **MULTIEQUAL** | `(unique, 0x100000c1, 4)` | `(unique, 0x100001eb, 4), (unique, 0x100001ef, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x6142a4` | **CBRANCH** | `` | `(ram, 0x614250, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x6142b1` | **CBRANCH** | `` | `(ram, 0x6142ca, 1), (unique, 0x100001b4, 1)` | Conditional branch based on boolean condition |
| 57 | `0x6142b1` | **FLOAT_LESSEQUAL** | `(unique, 0x100001b4, 1)` | `(unique, 0x100000c1, 4), (const, 0x3dfae147, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 58 | `0x6142b3` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x6142b3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x6142b6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 61 | `0x6142b6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x6142bd` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x6142c7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 64 | `0x6142c7` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 65 | `0x6142c7` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 66 | `0x6142c7` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 67 | `0x6142c7` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 68 | `0x6142c7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 69 | `0x6142d4` | **CALL** | `` | `(ram, 0x5ee190, 8), (stack, 0x8, 4), (stack, 0x18, 4)` | Direct function call |
| 70 | `0x6142d4` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6142d4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001fb, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6142d4` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6142d4` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6142d4` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6142d4` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6142d4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100001ff, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6142d4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000203, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x6142d4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x6142d4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6142d4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6142d4` | **COPY** | `(unique, 0x100001fb, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 82 | `0x6142d4` | **COPY** | `(unique, 0x100001ff, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 83 | `0x6142d4` | **COPY** | `(unique, 0x10000203, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x6142db` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5ebba0, 8), (stack, 0xffffffffffffffb8, 4), (stac...` | Direct function call |
| 85 | `0x6142db` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6142db` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6142db` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6142db` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6142db` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6142db` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6142db` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6142db` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6142db` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x6142e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 95 | `0x6142e2` | **CBRANCH** | `` | `(ram, 0x6142b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x6142e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 97 | `0x6142e8` | **PTRSUB** | `(unique, 0x100001c2, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 98 | `0x6142e8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001c2, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x6142ef` | **INT_ADD** | `(unique, 0x10000217, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 100 | `0x6142ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x6142ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000217, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x6142f4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 103 | `0x6142fb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x612710, 8), (unique, 0x17200, 4), (stack, 0x4, 4)...` | Direct function call |
| 104 | `0x6142fb` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6142fb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6142fb` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6142fb` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6142fb` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6142fb` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6142fb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6142fb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6142fb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x614305` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 114 | `0x614307` | **CBRANCH** | `` | `(ram, 0x6142b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x61430d` | **CALL** | `` | `(ram, 0x5e47e0, 8), (const, 0x1, 4)` | Direct function call |
| 116 | `0x61430d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x61430d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x61430d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x61430d` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x61430d` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x61430d` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x61430d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x61430d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x61430d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x614316` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 126 | `0x614319` | **CBRANCH** | `` | `(ram, 0x614320, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 127 | `0x614319` | **COPY** | `(unique, 0x100001e7, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x61431b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x614320` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100001e7, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 130 | `0x614327` | **CALL** | `` | `(ram, 0x600b50, 8), (register, 0x0, 4)` | Direct function call |
| 131 | `0x614327` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x614327` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x614327` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x614327` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x614327` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x614327` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x614327` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x614327` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x614327` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x614333` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x673d00, 8), (register, 0x0, 4)` | Direct function call |
| 141 | `0x614333` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x614333` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x614333` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x614333` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x614333` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x614333` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x614333` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x614333` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x614333` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x614343` | **CALL** | `` | `(ram, 0x681af0, 8), (register, 0x0, 4), (const, 0x4, 4), ...` | Direct function call |
| 151 | `0x614343` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x614343` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x614343` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x614343` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x614343` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x614343` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x614343` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x614343` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x614343` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x614350` | **CALL** | `` | `(ram, 0x5ea390, 8), (stack, 0x8, 4), (unique, 0x100001e3,...` | Direct function call |
| 161 | `0x614350` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x614350` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x614350` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x614350` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x614350` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x614350` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x614350` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x614350` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x614350` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 170 | `0x614355` | **INT_ADD** | `(unique, 0x1000021b, 4)` | `(register, 0x0, 4), (const, 0x474, 4)` | Integer addition |
| 171 | `0x614355` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 172 | `0x614355` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000021b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x614361` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x200000, 4)` | Bitwise OR |
| | | | | | |
| 174 | `0x61436c` | **INT_ADD** | `(unique, 0x1000021f, 4)` | `(register, 0x0, 4), (const, 0x474, 4)` | Integer addition |
| 175 | `0x61436c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 176 | `0x61436c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x61436c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x61436c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000021f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x614372` | **CALL** | `` | `(ram, 0x4af350, 8), (stack, 0x8, 4), (unique, 0x100001e3,...` | Direct function call |
| 180 | `0x614372` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x614372` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x614372` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x614372` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x614372` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x614372` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x614372` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x614372` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x614372` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 189 | `0x61437f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 190 | `0x614387` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x61438f` | **COPY** | `(stack, 0xffffffffffffffe2, 2)` | `(const, 0xe9, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x614396` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 193 | `0x614396` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x614396` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x614396` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x614396` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x614396` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x614396` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x614396` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 2)` | `(stack, 0xffffffffffffffe2, 2), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x614396` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x614396` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x614396` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x6143a1` | **CALL** | `` | `(ram, 0x601bb0, 8)` | Direct function call |
| 204 | `0x6143a1` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x6143a1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x6143a1` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x6143a1` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x6143a1` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x6143a1` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x6143a1` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 2)` | `(stack, 0xffffffffffffffe2, 2), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x6143a1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x6143a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x6143a1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 214 | `0x6143ac` | **CALL** | `` | `(ram, 0x608260, 8)` | Direct function call |
| 215 | `0x6143ac` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x6143ac` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x6143ac` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x6143ac` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x6143ac` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x6143ac` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x6143ac` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 2)` | `(stack, 0xffffffffffffffe2, 2), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x6143ac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x6143ac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x6143ac` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 225 | `0x6143b5` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0x6143bd` | **CALL** | `` | `(ram, 0x4af400, 8)` | Direct function call |
| 227 | `0x6143bd` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x6143bd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6143bd` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x6143bd` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x6143bd` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x6143bd` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x6143bd` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 2)` | `(stack, 0xffffffffffffffe2, 2), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x6143bd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6143bd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6143bd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 237 | `0x6143c9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x6143cc` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 239 | `0x6143d6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 240 | `0x6143d6` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 241 | `0x6143d6` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |