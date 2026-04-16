# P-code Listing: `FUN_005d53c0`

> **Function:** `FUN_005d53c0` | **Entry:** `0x5d53c0` | **Total ops:** 43

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00587fb0` | `0x587fb0` | — | [method.md](../FUN_00587fb0_0x587fb0/method.md) | No |
| `FUN_005d1300` | `0x5d1300` | — | [method.md](../FUN_005d1300_0x5d1300/method.md) | No |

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
| `0x96a7d8` | `DAT_0096a7d8` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_0096a7d8/code.c) | [references.md](../../data/globals/DAT_0096a7d8/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d53c3` | **CALL** | `` | `(ram, 0x587fb0, 8)` | Direct function call |
| 1 | `0x5d53c3` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x5d53c8` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xba8710, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x5d53cd` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xaf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5d53d2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x5d53d2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x5d53d2` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x5d53d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffff8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x5d53d8` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x6600, 4), (const, 0x28, 4)` | Direct function call |
| 9 | `0x5d53d8` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x5d53dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x5d53e2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x5d53e4` | **CBRANCH** | `` | `(ram, 0x5d5405, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5d53e4` | **COPY** | `(unique, 0x10000037, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x5d53ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x5d53ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x96a7d8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x5d53ef` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 17 | `0x5d53ef` | **INT_ADD** | `(unique, 0x1000004b, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 18 | `0x5d53ef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 19 | `0x5d53ef` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x5d53f3` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 21 | `0x5d53f4` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 22 | `0x5d53f6` | **CBRANCH** | `` | `(ram, 0x5d53fc, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x5d53f8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x5d53fa` | **BRANCH** | `` | `(ram, 0x5d5403, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x5d53fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0x96a7d8, 4)` | Load value from memory address |
| | | | | | |
| 26 | `0x5d53fe` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 27 | `0x5d5401` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 28 | `0x5d5403` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0x0, 4)` | Store value to memory address |
| 29 | `0x5d5403` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x5d5403` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x5d5405` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000037, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x5d5405` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x5d5405` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x5d5408` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 35 | `0x5d5408` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x5d5409` | **CBRANCH** | `` | `(ram, 0x5d53d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x5d540d` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000047, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 38 | `0x5d540d` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 39 | `0x5d540d` | **INT_RIGHT** | `(unique, 0x10000047, 4)` | `(unique, 0x1000004f, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 40 | `0x5d540d` | **CAST** | `(unique, 0x1000004f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x5d5410` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 42 | `0x5d5410` | **COPY** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |