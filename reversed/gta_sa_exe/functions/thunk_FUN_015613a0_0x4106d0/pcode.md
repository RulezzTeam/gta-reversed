# P-code Listing: `thunk_FUN_015613a0`

> **Function:** `thunk_FUN_015613a0` | **Entry:** `0x4106d0` | **Total ops:** 40

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005b5000` | `0x5b5000` | — | [method.md](../FUN_005b5000_0x5b5000/method.md) | No |
| `FUN_00538440` | `0x538440` | — | [method.md](../FUN_00538440_0x538440/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| char | char | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x965560` | `DAT_00965560` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00965560/code.c) | [references.md](../../data/globals/DAT_00965560/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x15613a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x15613a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x965560, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x15613ad` | **INT_ADD** | `(unique, 0x1000003e, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer addition |
| 3 | `0x15613ad` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 4 | `0x15613ad` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 5 | `0x15613ad` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000003e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x15613b2` | **CBRANCH** | `` | `(ram, 0x15613b8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x15613b4` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x15613b6` | **BRANCH** | `` | `(ram, 0x15613c1, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x15613b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0x965560, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x15613bc` | **INT_MULT** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 11 | `0x15613bf` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 12 | `0x15613c1` | **INT_ADD** | `(unique, 0x10000042, 4)` | `(register, 0x18, 4), (const, 0x22, 4)` | Integer addition |
| 13 | `0x15613c1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x15613c1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x15613c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x15613c5` | **INT_ADD** | `(unique, 0x10000046, 4)` | `(register, 0x18, 4), (const, 0x24, 4)` | Integer addition |
| 17 | `0x15613c5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x15613c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x15613ca` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 20 | `0x15613ca` | **CBRANCH** | `` | `(ram, 0x15613dd, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x15613d6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5b5000, 8), (stack, 0x8, 4), (stack, 0xc, 4)` | Direct function call |
| 22 | `0x15613d6` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x15613db` | **BRANCH** | `` | `(ram, 0x15613ec, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x15613e7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x538440, 8), (stack, 0x8, 4), (stack, 0xc, 4), (st...` | Direct function call |
| 25 | `0x15613e7` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x15613ec` | **MULTIEQUAL** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (ram, 0x965560, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x15613ec` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x15613ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x15613f1` | **CBRANCH** | `` | `(ram, 0x15613fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x15613f3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x15613f5` | **INT_ADD** | `(unique, 0x1000004a, 4)` | `(register, 0x18, 4), (const, 0x28, 4)` | Integer addition |
| 32 | `0x15613f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 33 | `0x15613f5` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x15613f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x15613f9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 36 | `0x15613f9` | **COPY** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x15613fb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x15613fd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 39 | `0x15613fd` | **COPY** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4)` | Direct copy/assignment of a value |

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
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |