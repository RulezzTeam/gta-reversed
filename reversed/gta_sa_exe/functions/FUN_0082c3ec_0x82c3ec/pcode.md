# P-code Listing: `FUN_0082c3ec`

> **Function:** `FUN_0082c3ec` | **Entry:** `0x82c3ec` | **Total ops:** 35

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x858150` | — | — | No |
| `_malloc` | `0x824257` | — | [method.md](../malloc_0x824257/method.md) | No |
| `FUN_00834fc2` | `0x834fc2` | — | [method.md](../FUN_00834fc2_0x834fc2/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef LPCWSTR WCHAR * | typedef LPCWSTR WCHAR | — |
| undefined4 * | undefined4 | — |
| int | int | — |
| typedef LPSTR CHAR * | typedef LPSTR CHAR | — |
| typedef size_t uint | typedef size_t uint | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc9ac30` | `DAT_00c9ac30` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c9ac30/code.c) | [references.md](../../data/globals/DAT_00c9ac30/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82c3f6` | **LOAD** | `(unique, 0x1000012e, 4)` | `(const, 0x1a1, 4), (ram, 0xc9ac30, 4)` | Load value from memory address |
| 1 | `0x82c3f6` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000012e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x82c3fb` | **INT_EQUAL** | `(unique, 0x10000120, 1)` | `(unique, 0x1000011c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x82c3fd` | **CBRANCH** | `` | `(ram, 0x82c44a, 1), (unique, 0x10000120, 1)` | Conditional branch based on boolean condition |
| 4 | `0x82c3fd` | **MULTIEQUAL** | `(unique, 0x1000011c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x82c3fd` | **MULTIEQUAL** | `(unique, 0x10000121, 4)` | `(unique, 0x1000012a, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x82c3fd` | **MULTIEQUAL** | `(unique, 0x10000125, 4)` | `(ram, 0xc9ac30, 4), (ram, 0xc9ac30, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x82c3fd` | **COPY** | `(unique, 0x1000012a, 4)` | `(ram, 0xc9ac30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x82c40e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858150, 8), (const, 0x0, 4), (const, 0x0, 4), (un...` | Direct function call |
| 9 | `0x82c40e` | **INDIRECT** | `(ram, 0xc9ac30, 4)` | `(unique, 0x10000125, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x82c412` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x82c414` | **CBRANCH** | `` | `(ram, 0x82c452, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x82c417` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824257, 8), (register, 0x0, 4)` | Direct function call |
| 13 | `0x82c417` | **INDIRECT** | `(ram, 0xc9ac30, 4)` | `(ram, 0xc9ac30, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x82c41c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x82c423` | **CBRANCH** | `` | `(ram, 0x82c452, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x82c42b` | **LOAD** | `(unique, 0x10000132, 4)` | `(const, 0x1a1, 4), (unique, 0x10000121, 4)` | Load value from memory address |
| 17 | `0x82c42b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000132, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x82c42f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858150, 8), (const, 0x0, 4), (const, 0x0, 4), (un...` | Direct function call |
| 19 | `0x82c42f` | **INDIRECT** | `(ram, 0xc9ac30, 4)` | `(ram, 0xc9ac30, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x82c431` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x82c433` | **CBRANCH** | `` | `(ram, 0x82c452, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x82c43a` | **CALL** | `` | `(ram, 0x834fc2, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 23 | `0x82c43a` | **INDIRECT** | `(ram, 0xc9ac30, 4)` | `(ram, 0xc9ac30, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x82c43f` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000121, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x82c442` | **LOAD** | `(unique, 0x10000136, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 26 | `0x82c442` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000136, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x82c44c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x82c44c` | **COPY** | `(ram, 0xc9ac30, 4)` | `(unique, 0x10000125, 4)` | Direct copy/assignment of a value |
| 29 | `0x82c44c` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x82c451` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 31 | `0x82c451` | **COPY** | `(ram, 0xc9ac30, 4)` | `(ram, 0xc9ac30, 4)` | Direct copy/assignment of a value |
| 32 | `0x82c451` | **COPY** | `(ram, 0xc9ac30, 4)` | `(ram, 0xc9ac30, 4)` | Direct copy/assignment of a value |
| 33 | `0x82c451` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 34 | `0x82c452` | **MULTIEQUAL** | `(ram, 0xc9ac30, 4)` | `(ram, 0xc9ac30, 4), (ram, 0xc9ac30, 4), (ram, 0xc9ac30, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |