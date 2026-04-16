# P-code Listing: `FUN_007fa030`

> **Function:** `FUN_007fa030` | **Entry:** `0x7fa030` | **Total ops:** 42

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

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
| `0xc97c28` | `DAT_00c97c28` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c97c28/code.c) | [references.md](../../data/globals/DAT_00c97c28/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fa044` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1 | `0x7fa044` | **PTRSUB** | `(unique, 0x10000036, 4)` | `(const, 0x0, 4), (const, 0xc97bd8, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x7fa044` | **INT_MULT** | `(unique, 0x1000004e, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 3 | `0x7fa044` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000036, 4), (unique, 0x1000004e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x7fa04a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x7fa050` | **CBRANCH** | `` | `(ram, 0x7fa062, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7fa052` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x7fa052` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Integer inequality comparison (!=) |
| 8 | `0x7fa052` | **PTRSUB** | `(unique, 0x1000003e, 4)` | `(const, 0x0, 4), (const, 0xc97bdc, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x7fa052` | **INT_MULT** | `(unique, 0x10000056, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 10 | `0x7fa052` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003e, 4), (unique, 0x10000056, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x7fa058` | **CBRANCH** | `` | `(ram, 0x7fa062, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7fa05a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x7fa05a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x10, 4)` | Integer inequality comparison (!=) |
| 14 | `0x7fa05a` | **PTRSUB** | `(unique, 0x10000046, 4)` | `(const, 0x0, 4), (const, 0xc97be0, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x7fa05a` | **INT_MULT** | `(unique, 0x1000005e, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 16 | `0x7fa05a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000046, 4), (unique, 0x1000005e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x7fa060` | **CBRANCH** | `` | `(ram, 0x7fa086, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x7fa062` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 4)` | Store value to memory address |
| 19 | `0x7fa062` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7fa062` | **PTRSUB** | `(unique, 0x1000003a, 4)` | `(const, 0x0, 4), (const, 0xc97bd8, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x7fa062` | **INT_MULT** | `(unique, 0x10000066, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 22 | `0x7fa062` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003a, 4), (unique, 0x10000066, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x7fa068` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xc, 4)` | Store value to memory address |
| 24 | `0x7fa068` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7fa068` | **PTRSUB** | `(unique, 0x10000042, 4)` | `(const, 0x0, 4), (const, 0xc97bdc, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x7fa068` | **INT_MULT** | `(unique, 0x1000006e, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 27 | `0x7fa068` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000042, 4), (unique, 0x1000006e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x7fa06e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x10, 4)` | Store value to memory address |
| 29 | `0x7fa06e` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7fa06e` | **PTRSUB** | `(unique, 0x1000004a, 4)` | `(const, 0x0, 4), (const, 0xc97be0, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x7fa06e` | **INT_MULT** | `(unique, 0x10000076, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 32 | `0x7fa06e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000004a, 4), (unique, 0x10000076, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x7fa07b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 34 | `0x7fa080` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(unique, 0x17200, 4), (const, 0x190, 4)` | Integer addition |
| 35 | `0x7fa080` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x7fa080` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (stack, 0x4, 4)...` | Indirect (virtual/computed) function call |
| 37 | `0x7fa080` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7fa080` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x7fa086` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x7fa089` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 41 | `0x7fa089` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |