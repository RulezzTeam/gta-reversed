# P-code Listing: `thunk_FUN_0156a2a0`

> **Function:** `thunk_FUN_0156a2a0` | **Entry:** `0x464c20` | **Total ops:** 60

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_015626b0` | `0x4648e0` | — | [method.md](../thunk_FUN_015626b0_0x4648e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xa8b428` | `DAT_00a8b428` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00a8b428/code.c) | [references.md](../../data/globals/DAT_00a8b428/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x464c20` | **COPY** | `(unique, 0x10000023, 4)` | `(ram, 0xa8b428, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x156a2a7` | **LOAD** | `(unique, 0x10000027, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x156a2a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xa8b428, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x156a2a7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000027, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x156a2aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x156a2ac` | **CBRANCH** | `` | `(ram, 0x156a2b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x156a2ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xa8b428, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x156a2b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| 8 | `0x156a2b0` | **INDIRECT** | `(ram, 0xa8b428, 4)` | `(ram, 0xa8b428, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x156a2b0` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x156a2b2` | **BRANCH** | `` | `(ram, 0x156a2bc, 1)` | Unconditional jump to target address |
| | | | | | |
| 11 | `0x156a2b4` | **LOAD** | `(unique, 0x1000002b, 4)` | `(const, 0x1a1, 4), (ram, 0xa8b428, 4)` | Load value from memory address |
| 12 | `0x156a2b4` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000002b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x156a2bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000023, 4)` | Load value from memory address |
| 14 | `0x156a2bc` | **MULTIEQUAL** | `(ram, 0xa8b428, 4)` | `(ram, 0xa8b428, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x156a2bc` | **MULTIEQUAL** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x156a2be` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x156a2c0` | **CBRANCH** | `` | `(ram, 0x156a2c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x156a2c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x156a2c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000023, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x156a2c5` | **INT_ADD** | `(unique, 0x1000002f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 21 | `0x156a2c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 22 | `0x156a2c5` | **INDIRECT** | `(ram, 0xa8b428, 4)` | `(ram, 0xa8b428, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x156a2c5` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x156a2c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x156a2c8` | **MULTIEQUAL** | `(ram, 0xa8b428, 4)` | `(ram, 0xa8b428, 4), (ram, 0xa8b428, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x156a2c8` | **MULTIEQUAL** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x156a2ca` | **CALL** | `` | `(ram, 0x4648e0, 8)` | Direct function call |
| 28 | `0x156a2ca` | **INDIRECT** | `(ram, 0xa8b428, 4)` | `(ram, 0xa8b428, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x156a2ca` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x156a2d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 31 | `0x156a2d3` | **INDIRECT** | `(ram, 0xa8b428, 4)` | `(ram, 0xa8b428, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x156a2d3` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x156a2d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000023, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x156a2db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000023, 4), (unique, 0x10...` | Store value to memory address |
| 35 | `0x156a2db` | **INDIRECT** | `(ram, 0xa8b428, 4)` | `(ram, 0xa8b428, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x156a2db` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x156a2db` | **CAST** | `(unique, 0x10000033, 4)` | `(ram, 0xa8b42c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x156a2dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 39 | `0x156a2dd` | **INDIRECT** | `(ram, 0xa8b428, 4)` | `(ram, 0xa8b428, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x156a2dd` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x156a2dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000023, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x156a2e9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa8b42c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x156a2eb` | **CBRANCH** | `` | `(ram, 0x156a2f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x156a2ed` | **INT_ADD** | `(unique, 0x1000003b, 4)` | `(unique, 0x10000037, 4), (const, 0x4, 4)` | Integer addition |
| 45 | `0x156a2ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 46 | `0x156a2ed` | **INDIRECT** | `(ram, 0xa8b428, 4)` | `(ram, 0xa8b428, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x156a2ed` | **CAST** | `(unique, 0x10000037, 4)` | `(ram, 0xa8b42c, 4)` | Type cast without changing bit representation |
| 48 | `0x156a2ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x156a2f0` | **COPY** | `(ram, 0xa8b42c, 4)` | `(unique, 0x10000023, 4)` | Direct copy/assignment of a value |
| 50 | `0x156a2f0` | **MULTIEQUAL** | `(ram, 0xa8b428, 4)` | `(ram, 0xa8b428, 4), (ram, 0xa8b428, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x156a2f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000003f, 4), (const, 0x1, 1)` | Store value to memory address |
| 52 | `0x156a2f6` | **INDIRECT** | `(ram, 0xa8b428, 4)` | `(ram, 0xa8b428, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x156a2f6` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x156a2f6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000023, 4), (const, 0x31, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x156a2f6` | **CAST** | `(unique, 0x1000003f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x156a2fd` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000023, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x156a300` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 58 | `0x156a300` | **COPY** | `(ram, 0xa8b428, 4)` | `(ram, 0xa8b428, 4)` | Direct copy/assignment of a value |
| 59 | `0x156a300` | **COPY** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |