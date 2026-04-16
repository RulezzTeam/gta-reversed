# P-code Listing: `FUN_00731dd0`

> **Function:** `FUN_00731dd0` | **Entry:** `0x731dd0` | **Total ops:** 35

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ed2d0` | `0x7ed2d0` | — | [method.md](../FUN_007ed2d0_0x7ed2d0/method.md) | No |
| `FUN_00730fc0` | `0x730fc0` | — | [method.md](../FUN_00730fc0_0x730fc0/method.md) | No |
| `FUN_00731d50` | `0x731d50` | — | [method.md](../FUN_00731d50_0x731d50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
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
| 0 | `0x731dd5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x731dd5` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc8800c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x731ddd` | **INT_ADD** | `(unique, 0x10000052, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 3 | `0x731ddd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 4 | `0x731ddd` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 5 | `0x731ddd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000052, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x731de3` | **CBRANCH** | `` | `(ram, 0x731de9, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x731de5` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x731de7` | **BRANCH** | `` | `(ram, 0x731df1, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x731de9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc8800c, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x731dee` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer multiplication |
| 11 | `0x731dee` | **INT_ADD** | `(unique, 0x10000056, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 12 | `0x731dee` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000056, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x731df1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x731dfc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed2d0, 8), (stack, 0x8, 4), (const, 0x16, 4), (c...` | Direct function call |
| 15 | `0x731dfc` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x731e04` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x731e06` | **CBRANCH** | `` | `(ram, 0x731e2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x731e09` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x730fc0, 8), (stack, 0x8, 4)` | Direct function call |
| 19 | `0x731e09` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x731e11` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x731e13` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0x0, 4)` | Store value to memory address |
| 22 | `0x731e13` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x731e15` | **CBRANCH** | `` | `(ram, 0x731e20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x731e18` | **CALL** | `` | `(ram, 0x731d50, 8), (stack, 0x4, 4)` | Direct function call |
| 25 | `0x731e18` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x731e20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 27 | `0x731e20` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x731e25` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x731e28` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x731e2c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 31 | `0x731e2c` | **COPY** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x731e2f` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x731e32` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 34 | `0x731e32` | **COPY** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4)` | Direct copy/assignment of a value |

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