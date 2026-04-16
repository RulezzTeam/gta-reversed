# P-code Listing: `thunk_FUN_01567210`

> **Function:** `thunk_FUN_01567210` | **Entry:** `0x411330` | **Total ops:** 73

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_01564e90` | `0x410730` | — | [method.md](../thunk_FUN_01564e90_0x410730/method.md) | No |
| `FUN_00552a40` | `0x552a40` | — | [method.md](../FUN_00552a40_0x552a40/method.md) | No |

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
| `0x965560` | `DAT_00965560` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00965560/code.c) | [references.md](../../data/globals/DAT_00965560/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1567216` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x1567216` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x965560, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x156721f` | **INT_ADD** | `(unique, 0x1000006f, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer addition |
| 3 | `0x156721f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 4 | `0x156721f` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 5 | `0x156721f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x1567223` | **CBRANCH** | `` | `(ram, 0x1567229, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x1567225` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x1567227` | **BRANCH** | `` | `(ram, 0x1567232, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x1567229` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0x965560, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x156722d` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 11 | `0x1567230` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 12 | `0x1567232` | **INT_ADD** | `(unique, 0x10000073, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer addition |
| 13 | `0x1567232` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x1567232` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x1567232` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x1567235` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x1567237` | **CBRANCH** | `` | `(ram, 0x1567248, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x156723a` | **CALL** | `` | `(ram, 0x410730, 8), (stack, 0x4, 4)` | Direct function call |
| 19 | `0x156723a` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x1567248` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x1567248` | **MULTIEQUAL** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (ram, 0x965560, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x1567248` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x965560, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x156724b` | **INT_ADD** | `(unique, 0x10000077, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer addition |
| 24 | `0x156724b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 25 | `0x156724b` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 26 | `0x156724b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x156724f` | **CBRANCH** | `` | `(ram, 0x1567255, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x1567251` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x1567253` | **BRANCH** | `` | `(ram, 0x156725e, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x1567255` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0x965560, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x1567259` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 32 | `0x156725c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 33 | `0x156725e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x1567265` | **CALL** | `` | `(ram, 0x552a40, 8), (register, 0x0, 4)` | Direct function call |
| 35 | `0x1567265` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1567265` | **COPY** | `(unique, 0x1000006b, 4)` | `(ram, 0x965560, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x1567270` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x1567270` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x965560, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x1567273` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer addition |
| 40 | `0x1567273` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 41 | `0x1567273` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 42 | `0x1567273` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x1567277` | **CBRANCH** | `` | `(ram, 0x156727d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x1567279` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x156727b` | **BRANCH** | `` | `(ram, 0x1567284, 1)` | Unconditional jump to target address |
| | | | | | |
| 46 | `0x156727d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0x965560, 4)` | Load value from memory address |
| | | | | | |
| 47 | `0x156727f` | **INT_MULT** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 48 | `0x1567282` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 49 | `0x1567284` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0x965560, 4)` | Load value from memory address |
| 50 | `0x1567284` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 51 | `0x1567284` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x156728d` | **INT_SDIV** | `(unique, 0x10000045, 4)` | `(register, 0x18, 4), (const, 0x2c, 4)` | Signed integer division |
| | | | | | |
| 53 | `0x1567297` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x1567297` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x965560, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x156729a` | **INT_ADD** | `(unique, 0x1000007f, 4)` | `(unique, 0x10000045, 4), (unique, 0x17200, 4)` | Integer addition |
| 56 | `0x156729a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 57 | `0x156729a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x156729d` | **INT_ADD** | `(unique, 0x10000083, 4)` | `(unique, 0x17200, 4), (unique, 0x10000045, 4)` | Integer addition |
| 59 | `0x156729d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x156729f` | **INT_OR** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise OR |
| | | | | | |
| 61 | `0x15672a2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0xc, 1)` | Store value to memory address |
| 62 | `0x15672a2` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x15672a4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x15672a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000006b, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x15672a9` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000045, 4), (unique, 0xa300, 4)` | Signed integer less-than (<) |
| 66 | `0x15672a9` | **CBRANCH** | `` | `(ram, 0x15672ae, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x15672ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 68 | `0x15672ab` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x15672ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000006b, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x15672ae` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 71 | `0x15672ae` | **COPY** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4)` | Direct copy/assignment of a value |
| 72 | `0x15672ae` | **MULTIEQUAL** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (ram, 0x965560, 4)` | SSA phi-node: merge values from multiple contro... |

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
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SUB** | Integer subtraction |
| **INT_SDIV** | Signed integer division |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |