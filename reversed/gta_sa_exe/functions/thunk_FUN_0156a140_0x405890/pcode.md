# P-code Listing: `thunk_FUN_0156a140`

> **Function:** `thunk_FUN_0156a140` | **Entry:** `0x405890` | **Total ops:** 26

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004089a0` | `0x4089a0` | — | [method.md](../FUN_004089a0_0x4089a0/method.md) | No |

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
| `0x8e3fb0` | `DAT_008e3fb0` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_008e3fb0/code.c) | [references.md](../../data/globals/DAT_008e3fb0/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156a146` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x156a146` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x156a14d` | **INT_ADD** | `(unique, 0x1000001e, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer addition |
| 3 | `0x156a14d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 4 | `0x156a14d` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 5 | `0x156a14d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000001e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x156a152` | **CBRANCH** | `` | `(ram, 0x156a158, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x156a154` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x156a156` | **BRANCH** | `` | `(ram, 0x156a161, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x156a158` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0x8e3fb0, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x156a15c` | **INT_MULT** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0x34, 4)` | Integer multiplication |
| | | | | | |
| 11 | `0x156a15f` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 12 | `0x156a161` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x62a7, 4)` | Integer addition |
| 13 | `0x156a161` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x156a167` | **CALL** | `` | `(ram, 0x4089a0, 8), (register, 0x0, 4)` | Direct function call |
| 15 | `0x156a167` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x156a16f` | **INT_ADD** | `(unique, 0x10000022, 4)` | `(register, 0x18, 4), (const, 0x2f, 4)` | Integer addition |
| 17 | `0x156a16f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 18 | `0x156a16f` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x156a16f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000022, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x156a173` | **INT_ADD** | `(unique, 0x10000026, 4)` | `(register, 0x18, 4), (const, 0x30, 4)` | Integer addition |
| 21 | `0x156a173` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x156a173` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x156a173` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000026, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x156a178` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 25 | `0x156a178` | **COPY** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |