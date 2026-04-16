# P-code Listing: `FUN_00825491`

> **Function:** `FUN_00825491` | **Entry:** `0x825491` | **Total ops:** 77

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_malloc` | `0x824257` | — | [method.md](../malloc_0x824257/method.md) | No |
| `__strcats` | `0x825312` | — | [method.md](../strcats_0x825312/method.md) | No |
| `FUN_008265a0` | `0x8265a0` | — | [method.md](../FUN_008265a0_0x8265a0/method.md) | No |
| `_strcmp` | `0x8263c0` | — | [method.md](../strcmp_0x8263c0/method.md) | No |
| `_free` | `0x82413f` | — | [method.md](../free_0x82413f/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * * | undefined | — |
| int | int | — |
| bool | bool | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x8e3054` | `DAT_008e3054` | write | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_008e3054/code.c) | [references.md](../../data/globals/DAT_008e3054/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x825499` | **COPY** | `(unique, 0x100000a1, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x82549a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e3054, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x82549c` | **CBRANCH** | `` | `(ram, 0x8254b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x8254a3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824257, 8), (const, 0x351, 4)` | Direct function call |
| 4 | `0x8254a3` | **INDIRECT** | `(ram, 0x8e3054, 4)` | `(ram, 0x8e3054, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x8254a3` | **INDIRECT** | `(ram, 0x8e305c, 4)` | `(ram, 0x8e305c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x8254a3` | **INDIRECT** | `(ram, 0x8e3060, 4)` | `(ram, 0x8e3060, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x8254a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x8254ab` | **COPY** | `(ram, 0x8e3054, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x8254b0` | **CBRANCH** | `` | `(ram, 0x8254b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x8254b3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 11 | `0x8254b3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x8254b3` | **COPY** | `(ram, 0x8e3054, 4)` | `(ram, 0x8e3054, 4)` | Direct copy/assignment of a value |
| 13 | `0x8254b3` | **COPY** | `(ram, 0x8e305c, 4)` | `(ram, 0x8e305c, 4)` | Direct copy/assignment of a value |
| 14 | `0x8254b3` | **COPY** | `(ram, 0x8e3060, 4)` | `(ram, 0x8e3060, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x8254b4` | **STORE** | `` | `(const, 0x1a1, 4), (ram, 0x8e3054, 4), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x8254b4` | **INDIRECT** | `(ram, 0x8e3054, 4)` | `(ram, 0x8e3054, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x8254b4` | **MULTIEQUAL** | `(ram, 0x8e3054, 4)` | `(ram, 0x8e3054, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x8254b4` | **INDIRECT** | `(ram, 0x8e305c, 4)` | `(ram, 0x8e305c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x8254b4` | **MULTIEQUAL** | `(ram, 0x8e305c, 4)` | `(ram, 0x8e305c, 4), (ram, 0x8e305c, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x8254b4` | **INDIRECT** | `(ram, 0x8e3060, 4)` | `(ram, 0x8e3060, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x8254b4` | **MULTIEQUAL** | `(ram, 0x8e3060, 4)` | `(ram, 0x8e3060, 4), (ram, 0x8e3060, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x8254d4` | **CALL** | `` | `(ram, 0x825312, 8), (ram, 0x8e3054, 4), (const, 0x3, 4), ...` | Direct function call |
| 23 | `0x8254d4` | **INDIRECT** | `(ram, 0x8e3054, 4)` | `(ram, 0x8e3054, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x8254d4` | **INDIRECT** | `(ram, 0x8e305c, 4)` | `(ram, 0x8e305c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x8254d4` | **INDIRECT** | `(ram, 0x8e3060, 4)` | `(ram, 0x8e3060, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x8254d4` | **PTRSUB** | `(unique, 0x100000a7, 4)` | `(const, 0x0, 4), (const, 0x888264, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x8254d9` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x8e3060, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x8254e1` | **COPY** | `(unique, 0x100000b7, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x8254e3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000b7, 4), (unique, 0x100000bb, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x8254e3` | **MULTIEQUAL** | `(ram, 0x8e3054, 4)` | `(ram, 0x8e3054, 4), (ram, 0x8e3054, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x8254e3` | **MULTIEQUAL** | `(ram, 0x8e305c, 4)` | `(ram, 0x8e305c, 4), (ram, 0x8e305c, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x8254e3` | **MULTIEQUAL** | `(ram, 0x8e3060, 4)` | `(ram, 0x8e3060, 4), (ram, 0x8e3060, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x8254e3` | **MULTIEQUAL** | `(unique, 0x100000a0, 1)` | `(unique, 0x100000a1, 1), (unique, 0x1000009e, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x8254ee` | **CALL** | `` | `(ram, 0x8265a0, 8), (ram, 0x8e3054, 4), (unique, 0x100000...` | Direct function call |
| 35 | `0x8254ee` | **INDIRECT** | `(ram, 0x8e3054, 4)` | `(ram, 0x8e3054, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x8254ee` | **INDIRECT** | `(ram, 0x8e305c, 4)` | `(ram, 0x8e305c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x8254ee` | **INDIRECT** | `(ram, 0x8e3060, 4)` | `(ram, 0x8e3060, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x8254ee` | **PTRSUB** | `(unique, 0x100000a3, 4)` | `(const, 0x0, 4), (const, 0x87792c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x8254f3` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x8254f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 41 | `0x8254f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 42 | `0x8254fa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8263c0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 43 | `0x8254fa` | **INDIRECT** | `(ram, 0x8e3054, 4)` | `(ram, 0x8e3054, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x8254fa` | **INDIRECT** | `(ram, 0x8e305c, 4)` | `(ram, 0x8e305c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x8254fa` | **INDIRECT** | `(ram, 0x8e3060, 4)` | `(ram, 0x8e3060, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x825502` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x825504` | **CBRANCH** | `` | `(ram, 0x825508, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x825506` | **COPY** | `(unique, 0x1000009f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x825508` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 50 | `0x825508` | **MULTIEQUAL** | `(unique, 0x1000009e, 1)` | `(unique, 0x100000a0, 1), (unique, 0x1000009f, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x82550d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x82550d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x825518` | **CALL** | `` | `(ram, 0x825312, 8), (ram, 0x8e3054, 4), (const, 0x3, 4), ...` | Direct function call |
| 54 | `0x825518` | **INDIRECT** | `(ram, 0x8e3054, 4)` | `(ram, 0x8e3054, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x825518` | **INDIRECT** | `(ram, 0x8e305c, 4)` | `(ram, 0x8e305c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x825518` | **INDIRECT** | `(ram, 0x8e3060, 4)` | `(ram, 0x8e3060, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x825518` | **PTRSUB** | `(unique, 0x100000ab, 4)` | `(const, 0x0, 4), (const, 0x888264, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x825526` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100000bf, 4), (const, 0x8e3090, 4)` | Signed integer less-than (<) |
| 59 | `0x825526` | **CBRANCH** | `` | `(ram, 0x8254e3, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 60 | `0x825526` | **COPY** | `(unique, 0x100000bb, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 61 | `0x825526` | **CAST** | `(unique, 0x100000bf, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x82552d` | **CBRANCH** | `` | `(ram, 0x825536, 1), (unique, 0x100000a2, 1)` | Conditional branch based on boolean condition |
| 63 | `0x82552d` | **BOOL_NEGATE** | `(unique, 0x100000a2, 1)` | `(unique, 0x1000009e, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 64 | `0x82552f` | **COPY** | `(register, 0x0, 4)` | `(ram, 0x8e3054, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x825535` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 66 | `0x825535` | **COPY** | `(ram, 0x8e3054, 4)` | `(ram, 0x8e3054, 4)` | Direct copy/assignment of a value |
| 67 | `0x825535` | **COPY** | `(ram, 0x8e305c, 4)` | `(ram, 0x8e305c, 4)` | Direct copy/assignment of a value |
| 68 | `0x825535` | **COPY** | `(ram, 0x8e3060, 4)` | `(ram, 0x8e3060, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x82553c` | **CALL** | `` | `(ram, 0x82413f, 8), (ram, 0x8e3054, 4)` | Direct function call |
| 70 | `0x82553c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 71 | `0x82553c` | **INDIRECT** | `(ram, 0x8e3054, 4)` | `(ram, 0x8e3054, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x82553c` | **COPY** | `(ram, 0x8e3054, 4)` | `(ram, 0x8e3054, 4)` | Direct copy/assignment of a value |
| 73 | `0x82553c` | **INDIRECT** | `(ram, 0x8e305c, 4)` | `(ram, 0x8e305c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x82553c` | **COPY** | `(ram, 0x8e305c, 4)` | `(ram, 0x8e305c, 4)` | Direct copy/assignment of a value |
| 75 | `0x82553c` | **INDIRECT** | `(ram, 0x8e3060, 4)` | `(ram, 0x8e3060, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x82553c` | **COPY** | `(ram, 0x8e3060, 4)` | `(ram, 0x8e3060, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |