# P-code Listing: `FUN_01168320`

> **Function:** `FUN_01168320` | **Entry:** `0x1168320` | **Total ops:** 40

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1422acc` | `DAT_01422acc` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_01422acc/code.c) | [references.md](../../data/globals/DAT_01422acc/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x116832c` | **INT_ADD** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000013, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 1 | `0x1168332` | **BRANCH** | `` | `(ram, 0x116833d, 1)` | Unconditional jump to target address |
| 2 | `0x1168332` | **COPY** | `(unique, 0x1000001b, 4)` | `(ram, 0x1422ac4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x116833d` | **MULTIEQUAL** | `(ram, 0x1422ac0, 4)` | `(ram, 0x1422ac0, 4), (ram, 0x1422ac0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x116833d` | **MULTIEQUAL** | `(ram, 0x1422ac4, 4)` | `(ram, 0x1422ac4, 4), (ram, 0x1422ac4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x116833d` | **MULTIEQUAL** | `(ram, 0x1422ac8, 4)` | `(ram, 0x1422ac8, 4), (ram, 0x1422ac8, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x116833d` | **MULTIEQUAL** | `(ram, 0x1422acc, 4)` | `(ram, 0x1422acc, 4), (ram, 0x1422acc, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x116833d` | **MULTIEQUAL** | `(unique, 0x10000013, 4)` | `(unique, 0x1000001b, 4), (unique, 0x10000017, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x1168343` | **INT_SUB** | `(register, 0x8, 4)` | `(ram, 0x1422ac8, 4), (const, 0x6, 4)` | Integer subtraction |
| | | | | | |
| 9 | `0x1168346` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 10 | `0x1168349` | **CBRANCH** | `` | `(ram, 0x11683a8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x1168350` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (ram, 0x1422acc, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x116835d` | **INT_ZEXT** | `(unique, 0x6f600, 8)` | `(stack, 0xfffffffffffffff8, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x116835d` | **INT_REM** | `(unique, 0x6fd00, 8)` | `(unique, 0x6f600, 8), (const, 0x7, 8)` | Unsigned integer remainder / modulo |
| | | | | | |
| 14 | `0x1168361` | **INT_LEFT** | `(register, 0x18, 2)` | `(unique, 0x17100, 2), (register, 0x4, 1)` | Left bit shift |
| 15 | `0x1168361` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x6fd00, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 16 | `0x1168371` | **INT_ZEXT** | `(unique, 0x6f600, 8)` | `(stack, 0xfffffffffffffff8, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x1168371` | **INT_REM** | `(unique, 0x6fd00, 8)` | `(unique, 0x6f600, 8), (const, 0x4, 8)` | Unsigned integer remainder / modulo |
| | | | | | |
| 18 | `0x1168378` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x4, 1)` | Left bit shift |
| 19 | `0x1168378` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x6fd00, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 20 | `0x116837a` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 21 | `0x1168386` | **INT_ADD** | `(register, 0x4, 2)` | `(register, 0x18, 2), (register, 0x0, 2)` | Integer addition |
| | | | | | |
| 22 | `0x1168393` | **INT_ADD** | `(unique, 0x1000001f, 4)` | `(ram, 0x1422ac0, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| 23 | `0x1168393` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000001f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x1168396` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x1168399` | **INT_XOR** | `(register, 0x8, 2)` | `(unique, 0x17100, 2), (register, 0x4, 2)` | Bitwise exclusive OR |
| | | | | | |
| 26 | `0x11683a0` | **INT_ADD** | `(unique, 0x10000023, 4)` | `(ram, 0x1422ac0, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| 27 | `0x11683a0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000023, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x11683a3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x8, 2)` | Store value to memory address |
| 29 | `0x11683a3` | **INDIRECT** | `(ram, 0x1422ac0, 4)` | `(ram, 0x1422ac0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x11683a3` | **INDIRECT** | `(ram, 0x1422ac4, 4)` | `(ram, 0x1422ac4, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x11683a3` | **INDIRECT** | `(ram, 0x1422ac8, 4)` | `(ram, 0x1422ac8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x11683a3` | **INDIRECT** | `(ram, 0x1422acc, 4)` | `(ram, 0x1422acc, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x11683a6` | **COPY** | `(unique, 0x10000017, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x11683a8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x11683b1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 36 | `0x11683b1` | **COPY** | `(ram, 0x1422ac0, 4)` | `(ram, 0x1422ac0, 4)` | Direct copy/assignment of a value |
| 37 | `0x11683b1` | **COPY** | `(ram, 0x1422ac4, 4)` | `(ram, 0x1422ac4, 4)` | Direct copy/assignment of a value |
| 38 | `0x11683b1` | **COPY** | `(ram, 0x1422ac8, 4)` | `(ram, 0x1422ac8, 4)` | Direct copy/assignment of a value |
| 39 | `0x11683b1` | **COPY** | `(ram, 0x1422acc, 4)` | `(ram, 0x1422acc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_REM** | Unsigned integer remainder / modulo |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CAST** | Type cast without changing bit representation |
| **INT_XOR** | Bitwise exclusive OR |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |