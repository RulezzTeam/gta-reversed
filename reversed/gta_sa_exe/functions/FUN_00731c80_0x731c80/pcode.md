# P-code Listing: `FUN_00731c80`

> **Function:** `FUN_00731c80` | **Entry:** `0x731c80` | **Total ops:** 26

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00731b80` | `0x731b80` | — | [method.md](../FUN_00731b80_0x731b80/method.md) | No |
| `FUN_0053cf30` | `0x53cf30` | — | [method.md](../FUN_0053cf30_0x53cf30/method.md) | No |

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
| `0xc8800c` | `DAT_00c8800c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c8800c/code.c) | [references.md](../../data/globals/DAT_00c8800c/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x731c87` | **CALL** | `(unique, 0x10000032, 4)` | `(ram, 0x731b80, 8)` | Direct function call |
| 1 | `0x731c87` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x731c87` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000032, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x731c93` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x731c93` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x731c99` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000036, 4), (const, 0x0, 2)` | Store value to memory address |
| 6 | `0x731c99` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x731c99` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x731c99` | **CAST** | `(unique, 0x10000036, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x731c9f` | **INT_ADD** | `(unique, 0x1000003e, 4)` | `(unique, 0x1000003a, 4), (const, 0x6, 4)` | Integer addition |
| 10 | `0x731c9f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xffff, 2)` | Store value to memory address |
| 11 | `0x731c9f` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x731c9f` | **CAST** | `(unique, 0x1000003a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 13 | `0x731c9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x731ca5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (stack, 0x4, 4)` | Direct function call |
| 15 | `0x731ca5` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x731caa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 17 | `0x731caa` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x731caa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x731cb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc8800c, 4)` | Load value from memory address |
| 20 | `0x731cb3` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x10000042, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 21 | `0x731cb3` | **CAST** | `(unique, 0x10000042, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x731cbe` | **INT_SDIV** | `(unique, 0x1000001e, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Signed integer division |
| | | | | | |
| 23 | `0x731cc8` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x1000001e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x731ccb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 25 | `0x731ccb` | **COPY** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SUB** | Integer subtraction |
| **INT_SDIV** | Signed integer division |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |