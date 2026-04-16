# P-code Listing: `FUN_006fd720`

> **Function:** `FUN_006fd720` | **Entry:** `0x6fd720` | **Total ops:** 46

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007faec0` | `0x7faec0` | — | [method.md](../FUN_007faec0_0x7faec0/method.md) | No |
| `FUN_007f3820` | `0x7f3820` | — | [method.md](../FUN_007f3820_0x7f3820/method.md) | No |
| `FUN_00731850` | `0x731850` | — | [method.md](../FUN_00731850_0x731850/method.md) | No |
| `FUN_00731e90` | `0x731e90` | — | [method.md](../FUN_00731e90_0x731e90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc3ef5c` | `DAT_00c3ef5c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c3ef5c/code.c) | [references.md](../../data/globals/DAT_00c3ef5c/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fd725` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc3ef5c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x6fd727` | **CBRANCH** | `` | `(ram, 0x6fd754, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x6fd729` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc3ef5c, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x6fd72c` | **CALL** | `` | `(ram, 0x7faec0, 8), (unique, 0x17200, 4)` | Direct function call |
| 4 | `0x6fd72c` | **INDIRECT** | `(ram, 0xc3ef5c, 4)` | `(ram, 0xc3ef5c, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x6fd72c` | **INDIRECT** | `(ram, 0xc3ef78, 4)` | `(ram, 0xc3ef78, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x6fd738` | **COPY** | `(ram, 0xc3ef78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x6fd742` | **CALL** | `` | `(ram, 0x7f3820, 8), (ram, 0xc3ef5c, 4)` | Direct function call |
| 8 | `0x6fd742` | **INDIRECT** | `(ram, 0xc3ef5c, 4)` | `(ram, 0xc3ef5c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6fd742` | **INDIRECT** | `(ram, 0xc3ef78, 4)` | `(ram, 0xc3ef78, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x6fd74a` | **COPY** | `(ram, 0xc3ef5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x6fd754` | **MULTIEQUAL** | `(ram, 0xc3ef5c, 4)` | `(ram, 0xc3ef5c, 4), (ram, 0xc3ef5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x6fd754` | **MULTIEQUAL** | `(ram, 0xc3ef78, 4)` | `(ram, 0xc3ef78, 4), (ram, 0xc3ef78, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x6fd755` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc3ef60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x6fd760` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 15 | `0x6fd760` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x6fd760` | **MULTIEQUAL** | `(ram, 0xc3ef5c, 4)` | `(ram, 0xc3ef5c, 4), (ram, 0xc3ef5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x6fd760` | **MULTIEQUAL** | `(ram, 0xc3ef78, 4)` | `(ram, 0xc3ef78, 4), (ram, 0xc3ef78, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x6fd762` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x6fd764` | **CBRANCH** | `` | `(ram, 0x6fd775, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x6fd767` | **CALL** | `` | `(ram, 0x7f3820, 8), (unique, 0x17200, 4)` | Direct function call |
| 21 | `0x6fd767` | **INDIRECT** | `(ram, 0xc3ef5c, 4)` | `(ram, 0xc3ef5c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6fd767` | **INDIRECT** | `(ram, 0xc3ef78, 4)` | `(ram, 0xc3ef78, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x6fd76f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x6fd76f` | **INDIRECT** | `(ram, 0xc3ef5c, 4)` | `(ram, 0xc3ef5c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6fd76f` | **INDIRECT** | `(ram, 0xc3ef78, 4)` | `(ram, 0xc3ef78, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x6fd775` | **MULTIEQUAL** | `(ram, 0xc3ef5c, 4)` | `(ram, 0xc3ef5c, 4), (ram, 0xc3ef5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x6fd775` | **MULTIEQUAL** | `(ram, 0xc3ef78, 4)` | `(ram, 0xc3ef78, 4), (ram, 0xc3ef78, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x6fd775` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x6fd77e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000058, 4), (const, 0xc3ef6c, 4)` | Signed integer less-than (<) |
| 30 | `0x6fd77e` | **CBRANCH** | `` | `(ram, 0x6fd760, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6fd77e` | **CAST** | `(unique, 0x10000058, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x6fd785` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731850, 8), (unique, 0x10000050, 4)` | Direct function call |
| 33 | `0x6fd785` | **INDIRECT** | `(ram, 0xc3ef5c, 4)` | `(ram, 0xc3ef5c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6fd785` | **INDIRECT** | `(ram, 0xc3ef78, 4)` | `(ram, 0xc3ef78, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6fd785` | **COPY** | `(unique, 0x10000050, 4)` | `(const, 0x86982c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x6fd78d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x6fd791` | **CBRANCH** | `` | `(ram, 0x6fd79a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x6fd794` | **CALL** | `` | `(ram, 0x731e90, 8), (register, 0x0, 4)` | Direct function call |
| 39 | `0x6fd794` | **INDIRECT** | `(ram, 0xc3ef5c, 4)` | `(ram, 0xc3ef5c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6fd794` | **INDIRECT** | `(ram, 0xc3ef78, 4)` | `(ram, 0xc3ef78, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x6fd79a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 42 | `0x6fd79a` | **COPY** | `(ram, 0xc3ef5c, 4)` | `(ram, 0xc3ef5c, 4)` | Direct copy/assignment of a value |
| 43 | `0x6fd79a` | **MULTIEQUAL** | `(ram, 0xc3ef5c, 4)` | `(ram, 0xc3ef5c, 4), (ram, 0xc3ef5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x6fd79a` | **COPY** | `(ram, 0xc3ef78, 4)` | `(ram, 0xc3ef78, 4)` | Direct copy/assignment of a value |
| 45 | `0x6fd79a` | **MULTIEQUAL** | `(ram, 0xc3ef78, 4)` | `(ram, 0xc3ef78, 4), (ram, 0xc3ef78, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |