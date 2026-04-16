# P-code Listing: `__onexit_lk`

> **Function:** `__onexit_lk` | **Entry:** `0x821c3e` | **Total ops:** 55

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__msize` | `0x828c4a` | — | [method.md](../msize_0x828c4a/method.md) | No |
| `FUN_00824269` | `0x824269` | — | [method.md](../FUN_00824269_0x824269/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| typedef size_t uint | typedef size_t uint | — |
| undefined4 | undefined4 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc9d428` | `DAT_00c9d428` | write | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c9d428/code.c) | [references.md](../../data/globals/DAT_00c9d428/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x821c45` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x828c4a, 8), (ram, 0xc9d42c, 4)` | Direct function call |
| 1 | `0x821c45` | **INDIRECT** | `(ram, 0xc9d428, 4)` | `(ram, 0xc9d428, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x821c45` | **INDIRECT** | `(ram, 0xc9d42c, 4)` | `(ram, 0xc9d42c, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x821c5c` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x1000005e, 4), (unique, 0x10000042, 4)` | Integer addition |
| 4 | `0x821c5c` | **INT_SUB** | `(unique, 0x10000042, 4)` | `(const, 0x4, 4), (unique, 0x1000005a, 4)` | Integer subtraction |
| 5 | `0x821c5c` | **CAST** | `(unique, 0x1000005a, 4)` | `(ram, 0xc9d42c, 4)` | Type cast without changing bit representation |
| 6 | `0x821c5c` | **CAST** | `(unique, 0x1000005e, 4)` | `(ram, 0xc9d428, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x821c5f` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0x10000062, 4)` | Unsigned integer less-than (<) |
| 8 | `0x821c5f` | **CAST** | `(unique, 0x10000062, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x821c61` | **CBRANCH** | `` | `(ram, 0x821cb1, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 10 | `0x821c61` | **COPY** | `(unique, 0x10000052, 4)` | `(ram, 0xc9d42c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x821c63` | **COPY** | `(register, 0x4, 4)` | `(const, 0x800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x821c68` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x800, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 13 | `0x821c6a` | **CBRANCH** | `` | `(ram, 0x821c6e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 14 | `0x821c6a` | **COPY** | `(unique, 0x1000004a, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x821c6c` | **COPY** | `(unique, 0x1000004e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x821c6e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| 17 | `0x821c6e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000004a, 4), (unique, 0x1000004e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x821c72` | **CALL** | `(unique, 0x10000066, 4)` | `(ram, 0x824269, 8), (ram, 0xc9d42c, 4), (register, 0x4, 4)` | Direct function call |
| 19 | `0x821c72` | **INDIRECT** | `(ram, 0xc9d428, 4)` | `(ram, 0xc9d428, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x821c72` | **INDIRECT** | `(ram, 0xc9d42c, 4)` | `(ram, 0xc9d42c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x821c72` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x821c77` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x821c7b` | **CBRANCH** | `` | `(ram, 0x821c94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x821c7d` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 25 | `0x821c87` | **CALL** | `(unique, 0x1000006a, 4)` | `(ram, 0x824269, 8), (ram, 0xc9d42c, 4), (register, 0x18, 4)` | Direct function call |
| 26 | `0x821c87` | **INDIRECT** | `(ram, 0xc9d428, 4)` | `(ram, 0xc9d428, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x821c87` | **INDIRECT** | `(ram, 0xc9d42c, 4)` | `(ram, 0xc9d42c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x821c87` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x821c8c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x821c90` | **CBRANCH** | `` | `(ram, 0x821c94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x821c93` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 32 | `0x821c93` | **COPY** | `(ram, 0xc9d428, 4)` | `(ram, 0xc9d428, 4)` | Direct copy/assignment of a value |
| 33 | `0x821c93` | **COPY** | `(ram, 0xc9d42c, 4)` | `(ram, 0xc9d42c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x821c94` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x821c94` | **MULTIEQUAL** | `(ram, 0xc9d428, 4)` | `(ram, 0xc9d428, 4), (ram, 0xc9d428, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x821c94` | **MULTIEQUAL** | `(ram, 0xc9d42c, 4)` | `(ram, 0xc9d42c, 4), (ram, 0xc9d42c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x821c9a` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x1000006e, 4), (unique, 0x10000072, 4)` | Integer subtraction |
| 38 | `0x821c9a` | **CAST** | `(unique, 0x1000006e, 4)` | `(ram, 0xc9d428, 4)` | Type cast without changing bit representation |
| 39 | `0x821c9a` | **CAST** | `(unique, 0x10000072, 4)` | `(ram, 0xc9d42c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x821ca5` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 41 | `0x821ca8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 42 | `0x821ca8` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(unique, 0x10000076, 4), (unique, 0x6a00, 4)` | Integer addition |
| 43 | `0x821ca8` | **CAST** | `(unique, 0x10000076, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 44 | `0x821ca8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x821cab` | **COPY** | `(unique, 0x10000056, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x821cb1` | **STORE** | `` | `(const, 0x1a1, 4), (ram, 0xc9d428, 4), (register, 0x1c, 4)` | Store value to memory address |
| 47 | `0x821cb1` | **INDIRECT** | `(ram, 0xc9d428, 4)` | `(ram, 0xc9d428, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x821cb1` | **MULTIEQUAL** | `(ram, 0xc9d428, 4)` | `(ram, 0xc9d428, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x821cb1` | **INDIRECT** | `(ram, 0xc9d42c, 4)` | `(ram, 0xc9d42c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x821cb1` | **MULTIEQUAL** | `(ram, 0xc9d42c, 4)` | `(unique, 0x10000052, 4), (unique, 0x10000056, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x821cb3` | **PTRADD** | `(ram, 0xc9d428, 4)` | `(ram, 0xc9d428, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x821cbd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 53 | `0x821cbd` | **COPY** | `(ram, 0xc9d428, 4)` | `(ram, 0xc9d428, 4)` | Direct copy/assignment of a value |
| 54 | `0x821cbd` | **COPY** | `(ram, 0xc9d42c, 4)` | `(ram, 0xc9d42c, 4)` | Direct copy/assignment of a value |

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