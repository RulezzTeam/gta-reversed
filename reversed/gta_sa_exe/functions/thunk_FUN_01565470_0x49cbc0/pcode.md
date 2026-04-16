# P-code Listing: `thunk_FUN_01565470`

> **Function:** `thunk_FUN_01565470` | **Entry:** `0x49cbc0` | **Total ops:** 54

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xa9a888` | `DAT_00a9a888` | write | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00a9a888/code.c) | [references.md](../../data/globals/DAT_00a9a888/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49cbc0` | **COPY** | `(unique, 0x1000004f, 4)` | `(ram, 0xa9a888, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x156547a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa9a888, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x156547c` | **CBRANCH** | `` | `(ram, 0x15654d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x156547e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x156547e` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xa9a888, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x1565484` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xa9a888, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x1565487` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000053, 4)` | Signed integer less-than (<) |
| 7 | `0x1565487` | **CBRANCH** | `` | `(ram, 0x15654c6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x1565487` | **CAST** | `(unique, 0x10000053, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x1565489` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000057, 4)` | Load value from memory address |
| 10 | `0x1565489` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x1565489` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xa9a888, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x1565489` | **CAST** | `(unique, 0x10000057, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x156548c` | **CBRANCH** | `` | `(ram, 0x15654bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x15654a4` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 15 | `0x15654a4` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 16 | `0x15654af` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 17 | `0x15654af` | **COPY** | `(ram, 0x4f4691, 4)` | `(ram, 0x4f4691, 4)` | Direct copy/assignment of a value |
| 18 | `0x15654af` | **COPY** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4)` | Direct copy/assignment of a value |
| 19 | `0x15654af` | **COPY** | `(ram, 0x1560500, 4)` | `(ram, 0x1560500, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x15654bc` | **STORE** | `` | `(const, 0x1a1, 4), (ram, 0xa9a888, 4), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x15654bc` | **INDIRECT** | `(ram, 0x4f4691, 4)` | `(ram, 0x4f4691, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x15654bc` | **INDIRECT** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x15654bc` | **INDIRECT** | `(ram, 0x1560500, 4)` | `(ram, 0x1560500, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x15654be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x15654be` | **INDIRECT** | `(ram, 0x4f4691, 4)` | `(ram, 0x4f4691, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x15654be` | **INDIRECT** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x15654be` | **INDIRECT** | `(ram, 0x1560500, 4)` | `(ram, 0x1560500, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x15654be` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000004f, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x15654c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x15654c1` | **INDIRECT** | `(ram, 0x4f4691, 4)` | `(ram, 0x4f4691, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x15654c1` | **INDIRECT** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x15654c1` | **INDIRECT** | `(ram, 0x1560500, 4)` | `(ram, 0x1560500, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x15654c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x15654c3` | **INDIRECT** | `(ram, 0x4f4691, 4)` | `(ram, 0x4f4691, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x15654c3` | **INDIRECT** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x15654c3` | **INDIRECT** | `(ram, 0x1560500, 4)` | `(ram, 0x1560500, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x15654c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000004f, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x15654c6` | **MULTIEQUAL** | `(ram, 0x4f4691, 4)` | `(ram, 0x4f4691, 4), (ram, 0x4f4691, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x15654c6` | **MULTIEQUAL** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (ram, 0xa9a888, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x15654c6` | **MULTIEQUAL** | `(ram, 0x1560500, 4)` | `(ram, 0x1560500, 4), (ram, 0x1560500, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x15654c7` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x1000004f, 4)` | Direct function call |
| 42 | `0x15654c7` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 43 | `0x15654c7` | **INDIRECT** | `(ram, 0x4f4691, 4)` | `(ram, 0x4f4691, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x15654c7` | **COPY** | `(ram, 0x4f4691, 4)` | `(ram, 0x4f4691, 4)` | Direct copy/assignment of a value |
| 45 | `0x15654c7` | **INDIRECT** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x15654c7` | **COPY** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4)` | Direct copy/assignment of a value |
| 47 | `0x15654c7` | **INDIRECT** | `(ram, 0x1560500, 4)` | `(ram, 0x1560500, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x15654c7` | **COPY** | `(ram, 0x1560500, 4)` | `(ram, 0x1560500, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x15654d1` | **COPY** | `(ram, 0xa9a888, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x15654d8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 51 | `0x15654d8` | **COPY** | `(ram, 0x4f4691, 4)` | `(ram, 0x4f4691, 4)` | Direct copy/assignment of a value |
| 52 | `0x15654d8` | **COPY** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4)` | Direct copy/assignment of a value |
| 53 | `0x15654d8` | **COPY** | `(ram, 0x1560500, 4)` | `(ram, 0x1560500, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |