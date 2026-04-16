# P-code Listing: `FUN_0083312f`

> **Function:** `FUN_0083312f` | **Entry:** `0x83312f` | **Total ops:** 37

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__lock` | `0x82adbe` | — | [method.md](../lock_0x82adbe/method.md) | No |
| `__getptd` | `0x827b3d` | — | [method.md](../getptd_0x827b3d/method.md) | No |
| `_free` | `0x82413f` | — | [method.md](../free_0x82413f/method.md) | No |
| `FUN_00833195` | `0x833195` | — | [method.md](../FUN_00833195_0x833195/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| typedef _ptiddata _tiddata * | typedef _ptiddata _tiddata | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc9c084` | `DAT_00c9c084` | read,write | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c9c084/code.c) | [references.md](../../data/globals/DAT_00c9c084/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x83313d` | **CALL** | `` | `(ram, 0x82adbe, 8), (const, 0xd, 4)` | Direct function call |
| 1 | `0x83313d` | **INDIRECT** | `(ram, 0xc9c084, 4)` | `(ram, 0xc9c084, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x833147` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x827b3d, 8)` | Direct function call |
| 3 | `0x833147` | **INDIRECT** | `(ram, 0xc9c084, 4)` | `(ram, 0xc9c084, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x833151` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x833151` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x833157` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (ram, 0xc9c084, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x83315d` | **CBRANCH** | `` | `(ram, 0x833181, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x83315f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x833161` | **CBRANCH** | `` | `(ram, 0x83316e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x833163` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 11 | `0x833163` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffffff, 4)` | Integer addition |
| 12 | `0x833163` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 13 | `0x833163` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 14 | `0x833163` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15 | `0x833163` | **INDIRECT** | `(ram, 0xc9c084, 4)` | `(ram, 0xc9c084, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x833165` | **CBRANCH** | `` | `(ram, 0x83316e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x833168` | **CALL** | `` | `(ram, 0x82413f, 8), (unique, 0x17200, 4)` | Direct function call |
| 18 | `0x833168` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 19 | `0x833168` | **INDIRECT** | `(ram, 0xc9c084, 4)` | `(ram, 0xc9c084, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x833168` | **COPY** | `(ram, 0xc9c084, 4)` | `(ram, 0xc9c084, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x83316e` | **MULTIEQUAL** | `(ram, 0xc9c084, 4)` | `(ram, 0xc9c084, 4), (ram, 0xc9c084, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x833173` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xc9c084, 4)` | Store value to memory address |
| 23 | `0x833173` | **INDIRECT** | `(ram, 0xc9c084, 4)` | `(ram, 0xc9c084, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x833173` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x60, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x833173` | **COPY** | `(unique, 0x10000089, 4)` | `(ram, 0xc9c084, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x83317f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (ram, 0xc9c084, 4)` | Load value from memory address |
| 27 | `0x83317f` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 28 | `0x83317f` | **STORE** | `` | `(const, 0x1a1, 4), (ram, 0xc9c084, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 29 | `0x83317f` | **INDIRECT** | `(ram, 0xc9c084, 4)` | `(ram, 0xc9c084, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x833181` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x10000089, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x833181` | **MULTIEQUAL** | `(ram, 0xc9c084, 4)` | `(ram, 0xc9c084, 4), (ram, 0xc9c084, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x833185` | **CALL** | `` | `(ram, 0x833195, 8)` | Direct function call |
| 33 | `0x833185` | **INDIRECT** | `(ram, 0xc9c084, 4)` | `(ram, 0xc9c084, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x83318a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x833191` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 36 | `0x833191` | **COPY** | `(ram, 0xc9c084, 4)` | `(ram, 0xc9c084, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |