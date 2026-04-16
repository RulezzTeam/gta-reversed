# P-code Listing: `FUN_005d0570`

> **Function:** `FUN_005d0570` | **Entry:** `0x5d0570` | **Total ops:** 40

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00803740` | `0x803740` | — | [method.md](../FUN_00803740_0x803740/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| undefined4 | undefined4 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xbd0160` | `DAT_00bd0160` | write | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00bd0160/code.c) | [references.md](../../data/globals/DAT_00bd0160/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d0570` | **COPY** | `(unique, 0x1000004f, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5d057b` | **INT_LESS** | `(unique, 0x10000042, 1)` | `(unique, 0x10000043, 4), (unique, 0x1000004f, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 2 | `0x5d057d` | **CBRANCH** | `` | `(ram, 0x5d05e1, 1), (unique, 0x10000042, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5d057d` | **MULTIEQUAL** | `(unique, 0x10000043, 4)` | `(unique, 0x10000053, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x5d057d` | **MULTIEQUAL** | `(unique, 0x10000047, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x5d057d` | **MULTIEQUAL** | `(unique, 0x1000004b, 4)` | `(ram, 0xbd0160, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x5d057d` | **COPY** | `(unique, 0x10000053, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x5d0590` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x10000043, 4), (const, 0x4, 4)` | Integer multiplication |
| 8 | `0x5d0590` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000002e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 9 | `0x5d0590` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 10 | `0x5d0590` | **PTRSUB** | `(unique, 0x1000002e, 4)` | `(const, 0x0, 4), (const, 0xbd0170, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x5d0597` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x10000043, 4), (const, 0x4, 4)` | Integer multiplication |
| 12 | `0x5d0597` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000032, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 13 | `0x5d0597` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 14 | `0x5d0597` | **PTRSUB** | `(unique, 0x10000032, 4)` | `(const, 0x0, 4), (const, 0xbd0171, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x5d059e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x10000043, 4), (const, 0x4, 4)` | Integer multiplication |
| 16 | `0x5d059e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000036, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 17 | `0x5d059e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 18 | `0x5d059e` | **PTRSUB** | `(unique, 0x10000036, 4)` | `(const, 0x0, 4), (const, 0xbd0172, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x5d05aa` | **INT_ADD** | `(unique, 0x10000057, 4)` | `(stack, 0x4, 4), (const, 0x23, 4)` | Integer addition |
| 20 | `0x5d05aa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x5d05aa` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x10000023, 4), (const, 0x8, 4)` | Left bit shift |
| 22 | `0x5d05aa` | **INT_ZEXT** | `(unique, 0x10000023, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 23 | `0x5d05aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x5d05ad` | **PIECE** | `(stack, 0xc, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 25 | `0x5d05b0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x5d05b3` | **PIECE** | `(stack, 0xc, 3)` | `(unique, 0x17000, 1), (stack, 0xc, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 27 | `0x5d05b6` | **PIECE** | `(stack, 0xc, 4)` | `(const, 0xff, 1), (stack, 0xc, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 28 | `0x5d05bc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x803740, 8), (unique, 0x6600, 4), (register, 0x0, 4)` | Direct function call |
| 29 | `0x5d05bc` | **INDIRECT** | `(ram, 0xbd0160, 4)` | `(unique, 0x1000004b, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5d05bc` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5d05bc` | **INDIRECT** | `(stack, 0x10, 4)` | `(unique, 0x10000047, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x5d05c7` | **STORE** | `` | `(const, 0x1a1, 4), (ram, 0xbd0160, 4), (register, 0x0, 4)` | Store value to memory address |
| 33 | `0x5d05c7` | **INDIRECT** | `(ram, 0xbd0160, 4)` | `(ram, 0xbd0160, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x5d05cf` | **PTRADD** | `(register, 0x8, 4)` | `(ram, 0xbd0160, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x5d05d5` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x10000043, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 36 | `0x5d05e1` | **COPY** | `(ram, 0xbd0160, 4)` | `(unique, 0x1000004b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x5d05e2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x5d05e6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 39 | `0x5d05e6` | **COPY** | `(ram, 0xbd0160, 4)` | `(ram, 0xbd0160, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **PIECE** | Concatenate two values into a larger one |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |