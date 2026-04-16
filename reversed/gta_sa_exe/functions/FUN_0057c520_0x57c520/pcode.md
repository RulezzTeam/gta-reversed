# P-code Listing: `FUN_0057c520`

> **Function:** `FUN_0057c520` | **Entry:** `0x57c520` | **Total ops:** 48

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x8582fc` | — | — | No |
| `?` | `0x858300` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| /WinDef.h/tagPOINT pack() Structure tagPOINT {    0   LONG   4   x   ""    4 ... | /WinDef.h/tagPOINT pack() Structure tagPOINT {    0   LONG   4   x   ""    4   LONG   4   y   "" } Length: 8 Alignment: 4 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc17054` | `DAT_00c17054` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c17054/code.c) | [references.md](../../data/globals/DAT_00c17054/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57c520` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x57c523` | **INT2FLOAT** | `(unique, 0x10000076, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 2 | `0x57c529` | **FLOAT_MULT** | `(unique, 0x1000006e, 4)` | `(unique, 0x10000076, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 3 | `0x57c52f` | **INT2FLOAT** | `(unique, 0x10000082, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 4 | `0x57c535` | **FLOAT_MULT** | `(unique, 0x1000007e, 4)` | `(unique, 0x10000082, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 5 | `0x57c53f` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000006e, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 6 | `0x57c54a` | **CBRANCH** | `` | `(ram, 0x57c5d6, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x57c554` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000007e, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 8 | `0x57c55f` | **CBRANCH** | `` | `(ram, 0x57c5d6, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x57c56f` | **INT_SDIV** | `(register, 0x0, 4)` | `(ram, 0xc17044, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 10 | `0x57c57d` | **INT_SDIV** | `(register, 0x0, 4)` | `(ram, 0xc17048, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 11 | `0x57c583` | **LOAD** | `(unique, 0x10000094, 4)` | `(const, 0x1a1, 4), (ram, 0xc17054, 4)` | Load value from memory address |
| 12 | `0x57c583` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x57c58b` | **CALL** | `` | `(ram, 0x8582fc, 8), (unique, 0x17200, 4), (register, 0x10...` | Direct function call |
| 14 | `0x57c58b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x57c58b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x57c58b` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x57c58b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x57c58b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x57c58b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000007e, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x57c59b` | **CALL** | `` | `(ram, 0x858300, 8), (stack, 0xfffffffffffffff0, 4), (stac...` | Direct function call |
| 21 | `0x57c59b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x57c59b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x57c59b` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x57c59b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x57c59b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x57c59b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x57c5a9` | **INT_SDIV** | `(register, 0x0, 4)` | `(ram, 0xc17044, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 28 | `0x57c5b4` | **INT2FLOAT** | `(unique, 0x1000003e, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 29 | `0x57c5c1` | **INT_SDIV** | `(register, 0x0, 4)` | `(ram, 0xc17048, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 30 | `0x57c5c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 31 | `0x57c5c7` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x57c5c7` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x57c5c7` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x57c5c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc17054, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x57c5cf` | **INT2FLOAT** | `(unique, 0x10000042, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 36 | `0x57c5d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 37 | `0x57c5d3` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x57c5d3` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x57c5d3` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x57c5d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc17054, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x57c5d6` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x57c5d6` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x57c5d6` | **MULTIEQUAL** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (ram, 0xc17054, 4), (ram, 0xc17054, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x57c5d9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 45 | `0x57c5d9` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 46 | `0x57c5d9` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 47 | `0x57c5d9` | **COPY** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SDIV** | Signed integer division |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |