# P-code Listing: `__onexit`

> **Function:** `__onexit` | **Entry:** `0x146a23b` | **Total ops:** 55

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__msize` | `0x146e4f8` | — | [method.md](../msize_0x146e4f8/method.md) | No |
| `_realloc` | `0x146e396` | — | [method.md](../realloc_0x146e396/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef _onexit_t _onexit_t * | typedef _onexit_t _onexit_t | — |
| typedef size_t uint | typedef size_t uint | — |
| void * | void | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x427d64` | `DAT_00427d64` | write | `.text` | — | — | — | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146a242` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146e4f8, 8), (ram, 0x427d68, 4)` | Direct function call |
| 1 | `0x146a242` | **INDIRECT** | `(ram, 0x427d64, 4)` | `(ram, 0x427d64, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x146a242` | **INDIRECT** | `(ram, 0x427d68, 4)` | `(ram, 0x427d68, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x146a259` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000074, 4), (unique, 0x10000058, 4)` | Integer addition |
| 4 | `0x146a259` | **INT_SUB** | `(unique, 0x10000058, 4)` | `(const, 0x4, 4), (unique, 0x10000070, 4)` | Integer subtraction |
| 5 | `0x146a259` | **CAST** | `(unique, 0x10000070, 4)` | `(ram, 0x427d68, 4)` | Type cast without changing bit representation |
| 6 | `0x146a259` | **CAST** | `(unique, 0x10000074, 4)` | `(ram, 0x427d64, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x146a25c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0x10000078, 4)` | Unsigned integer less-than (<) |
| 8 | `0x146a25c` | **CAST** | `(unique, 0x10000078, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x146a25e` | **CBRANCH** | `` | `(ram, 0x146a2ae, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 10 | `0x146a25e` | **COPY** | `(unique, 0x10000068, 4)` | `(ram, 0x427d68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x146a260` | **COPY** | `(register, 0x4, 4)` | `(const, 0x800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x146a265` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x800, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 13 | `0x146a267` | **CBRANCH** | `` | `(ram, 0x146a26b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 14 | `0x146a267` | **COPY** | `(unique, 0x10000060, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x146a269` | **COPY** | `(unique, 0x10000064, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x146a26b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| 17 | `0x146a26b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000060, 4), (unique, 0x10000064, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x146a26f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146e396, 8), (ram, 0x427d68, 4), (register, 0x4, 4)` | Direct function call |
| 19 | `0x146a26f` | **INDIRECT** | `(ram, 0x427d64, 4)` | `(ram, 0x427d64, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x146a26f` | **INDIRECT** | `(ram, 0x427d68, 4)` | `(ram, 0x427d68, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x146a274` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x146a278` | **CBRANCH** | `` | `(ram, 0x146a291, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x146a27a` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 24 | `0x146a284` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146e396, 8), (ram, 0x427d68, 4), (register, 0x18, 4)` | Direct function call |
| 25 | `0x146a284` | **INDIRECT** | `(ram, 0x427d64, 4)` | `(ram, 0x427d64, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x146a284` | **INDIRECT** | `(ram, 0x427d68, 4)` | `(ram, 0x427d68, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x146a289` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x146a28d` | **CBRANCH** | `` | `(ram, 0x146a291, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x146a290` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 30 | `0x146a290` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x146a290` | **COPY** | `(ram, 0x427d64, 4)` | `(ram, 0x427d64, 4)` | Direct copy/assignment of a value |
| 32 | `0x146a290` | **COPY** | `(ram, 0x427d68, 4)` | `(ram, 0x427d68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x146a291` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x146a291` | **MULTIEQUAL** | `(ram, 0x427d64, 4)` | `(ram, 0x427d64, 4), (ram, 0x427d64, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x146a291` | **MULTIEQUAL** | `(ram, 0x427d68, 4)` | `(ram, 0x427d68, 4), (ram, 0x427d68, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x146a297` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x1000007c, 4), (unique, 0x10000080, 4)` | Integer subtraction |
| 37 | `0x146a297` | **CAST** | `(unique, 0x1000007c, 4)` | `(ram, 0x427d64, 4)` | Type cast without changing bit representation |
| 38 | `0x146a297` | **CAST** | `(unique, 0x10000080, 4)` | `(ram, 0x427d68, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x146a2a2` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 40 | `0x146a2a5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 41 | `0x146a2a5` | **INT_ADD** | `(unique, 0x10000088, 4)` | `(unique, 0x10000084, 4), (unique, 0x6a00, 4)` | Integer addition |
| 42 | `0x146a2a5` | **CAST** | `(unique, 0x10000084, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 43 | `0x146a2a5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x146a2a8` | **COPY** | `(unique, 0x1000006c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x146a2ae` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 46 | `0x146a2ae` | **MULTIEQUAL** | `(ram, 0x427d64, 4)` | `(ram, 0x427d64, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x146a2ae` | **MULTIEQUAL** | `(ram, 0x427d68, 4)` | `(unique, 0x10000068, 4), (unique, 0x1000006c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x146a2b2` | **STORE** | `` | `(const, 0x1a1, 4), (ram, 0x427d64, 4), (stack, 0x4, 4)` | Store value to memory address |
| 49 | `0x146a2b2` | **INDIRECT** | `(ram, 0x427d64, 4)` | `(ram, 0x427d64, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x146a2b2` | **INDIRECT** | `(ram, 0x427d68, 4)` | `(ram, 0x427d68, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x146a2b4` | **PTRADD** | `(ram, 0x427d64, 4)` | `(ram, 0x427d64, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x146a2bc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 53 | `0x146a2bc` | **COPY** | `(ram, 0x427d64, 4)` | `(ram, 0x427d64, 4)` | Direct copy/assignment of a value |
| 54 | `0x146a2bc` | **COPY** | `(ram, 0x427d68, 4)` | `(ram, 0x427d68, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |