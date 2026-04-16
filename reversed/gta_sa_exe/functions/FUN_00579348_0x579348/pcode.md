# P-code Listing: `FUN_00579348`

> **Function:** `FUN_00579348` | **Entry:** `0x579348` | **Total ops:** 131

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_00745210` | `0x619450` | — | [method.md](../thunk_FUN_00745210_0x619450/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `thunk_FUN_00409737` | `0x727b60` | — | [method.md](../thunk_FUN_00409737_0x727b60/method.md) | No |
| `FUN_00727260` | `0x727260` | — | [method.md](../FUN_00727260_0x727260/method.md) | No |
| `FUN_00727350` | `0x727350` | — | [method.md](../FUN_00727350_0x727350/method.md) | No |
| `FUN_00719800` | `0x719800` | — | [method.md](../FUN_00719800_0x719800/method.md) | No |
| `FUN_00734750` | `0x734750` | — | [method.md](../FUN_00734750_0x734750/method.md) | No |
| `FUN_00574010` | `0x574010` | — | [method.md](../FUN_00574010_0x574010/method.md) | No |
| `thunk_FUN_00719840` | `0x71a210` | — | [method.md](../thunk_FUN_00719840_0x71a210/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| undefined4 | undefined4 | — |
| int | int | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x579349` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x619450, 8)` | Direct function call |
| 1 | `0x579349` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x579349` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x579349` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x579349` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x579349` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x579349` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x579349` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x579351` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x579353` | **CBRANCH** | `` | `(ram, 0x57942f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x579359` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x57935b` | **CBRANCH** | `` | `(ram, 0x5793a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x57935d` | **INT2FLOAT** | `(unique, 0x100000ba, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 13 | `0x579370` | **INT2FLOAT** | `(unique, 0x100000be, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 14 | `0x57937c` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x579388` | **COPY** | `(stack, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x579390` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 17 | `0x579390` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x579390` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x579390` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x579390` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x100000be, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x579390` | **INDIRECT** | `(stack, 0x10, 4)` | `(unique, 0x100000ba, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x579390` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x579390` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x579396` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x57939b` | **CALL** | `` | `(ram, 0x727b60, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 26 | `0x57939b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x57939b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x57939b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x57939b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x57939b` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x57939b` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x57939b` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x5793a3` | **CALL** | `` | `(ram, 0x727260, 8)` | Direct function call |
| 34 | `0x5793a3` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5793a3` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x5793a3` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5793a3` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x5793a3` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5793a3` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x5793a3` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5793a3` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x5793a3` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5793a3` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x5793a3` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5793a3` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x5793a3` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5793a3` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x5793a8` | **CALL** | `` | `(ram, 0x727350, 8)` | Direct function call |
| 49 | `0x5793a8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5793a8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5793a8` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5793a8` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5793a8` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5793a8` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5793a8` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x5793ad` | **CALL** | `` | `(ram, 0x719800, 8)` | Direct function call |
| 57 | `0x5793ad` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5793ad` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5793ad` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5793ad` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5793ad` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5793ad` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5793ad` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x5793b2` | **CALL** | `` | `(ram, 0x734750, 8)` | Direct function call |
| 65 | `0x5793b2` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5793b2` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5793b2` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5793b2` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5793b2` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5793b2` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5793b2` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x5793cf` | **CALL** | `` | `(ram, 0x7170c0, 8), (const, 0xff, 4), (const, 0xff, 4), (...` | Direct function call |
| 73 | `0x5793cf` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5793cf` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5793cf` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5793cf` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5793cf` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5793cf` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5793cf` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x5793d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 81 | `0x5793d6` | **CBRANCH** | `` | `(ram, 0x57941e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x5793d8` | **INT2FLOAT** | `(unique, 0x100000c3, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 83 | `0x5793eb` | **INT2FLOAT** | `(unique, 0x100000c7, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 84 | `0x5793f7` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x579403` | **COPY** | `(stack, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x57940b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 87 | `0x57940b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x57940b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x57940b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x57940b` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x100000c7, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x57940b` | **INDIRECT** | `(stack, 0x10, 4)` | `(unique, 0x100000c3, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x57940b` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x57940b` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x579411` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 95 | `0x579416` | **CALL** | `` | `(ram, 0x727b60, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 96 | `0x579416` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x579416` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x579416` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x579416` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x579416` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x579416` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x579416` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x57941e` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x57941e` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x57941e` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x57941e` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x57941e` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x57941e` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x57941e` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 110 | `0x579425` | **CALL** | `` | `(ram, 0x574010, 8), (stack, 0x1c, 4)` | Direct function call |
| 111 | `0x579425` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x579425` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x579425` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x579425` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x579425` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x579425` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x579425` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x57942a` | **CALL** | `` | `(ram, 0x71a210, 8)` | Direct function call |
| 119 | `0x57942a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x57942a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x57942a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x57942a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x57942a` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x57942a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x57942a` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x57942f` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x57942f` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 128 | `0x579434` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 129 | `0x579434` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 130 | `0x579434` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT2FLOAT** | P-code operation |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |