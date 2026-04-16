# P-code Listing: `FUN_007f8580`

> **Function:** `FUN_007f8580` | **Entry:** `0x7f8580` | **Total ops:** 74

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
| uint | uint | — |
| undefined4 * | undefined4 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc97c20` | `DAT_00c97c20` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c97c20/code.c) | [references.md](../../data/globals/DAT_00c97c20/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f8587` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x7f858a` | **COPY** | `(ram, 0x8e243c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7f858f` | **CBRANCH** | `` | `(ram, 0x7f860e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7f858f` | **COPY** | `(unique, 0x10000080, 4)` | `(ram, 0x8e243c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x7f8593` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x7f8595` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x884788, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x7f859a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 7 | `0x7f859a` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x7f859a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x7f859a` | **MULTIEQUAL** | `(ram, 0x8e243c, 4)` | `(ram, 0x8e243c, 4), (ram, 0x8e243c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x7f859a` | **MULTIEQUAL** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (ram, 0xc97c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x7f859a` | **MULTIEQUAL** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (ram, 0xc97c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x7f859a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x7f85a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c20, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x7f85ac` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 15 | `0x7f85ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x7f85ac` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c20, 4), (ram, 0xc97c24,...` | Indirect (virtual/computed) function call |
| 17 | `0x7f85ac` | **INDIRECT** | `(ram, 0x8e243c, 4)` | `(ram, 0x8e243c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7f85ac` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7f85ac` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7f85ac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7f85ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x7f85b1` | **INT_NOTEQUAL** | `(unique, 0x1000005f, 1)` | `(unique, 0x10000060, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x7f85b3` | **CBRANCH** | `` | `(ram, 0x7f85f1, 1), (unique, 0x1000005f, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7f85b3` | **MULTIEQUAL** | `(unique, 0x10000060, 4)` | `(register, 0x0, 4), (register, 0x18, 4), (register, 0x18,...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x7f85b3` | **MULTIEQUAL** | `(unique, 0x10000064, 4)` | `(unique, 0x1000008c, 4), (unique, 0x10000090, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x7f85b3` | **MULTIEQUAL** | `(unique, 0x10000068, 4)` | `(ram, 0x8e243c, 4), (ram, 0x8e243c, 4), (ram, 0x8e243c, 4...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x7f85b3` | **MULTIEQUAL** | `(unique, 0x1000006c, 4)` | `(ram, 0xc97c20, 4), (ram, 0xc97c20, 4), (ram, 0xc97c20, 4...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x7f85b3` | **MULTIEQUAL** | `(unique, 0x10000070, 4)` | `(ram, 0xc97c24, 4), (ram, 0xc97c24, 4), (ram, 0xc97c24, 4...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x7f85b3` | **MULTIEQUAL** | `(unique, 0x10000074, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x7f85b3` | **COPY** | `(unique, 0x10000078, 4)` | `(unique, 0x10000064, 4)` | Direct copy/assignment of a value |
| 31 | `0x7f85b3` | **COPY** | `(unique, 0x1000008c, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x7f85ba` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x7f85be` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x10000060, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 34 | `0x7f85c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 35 | `0x7f85c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000006c, 4)` | Load value from memory address |
| | | | | | |
| 36 | `0x7f85ce` | **INT_ADD** | `(unique, 0x100000a0, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 37 | `0x7f85ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x7f85ce` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x1000006c, 4), (unique, 0...` | Indirect (virtual/computed) function call |
| 39 | `0x7f85ce` | **INDIRECT** | `(ram, 0x8e243c, 4)` | `(unique, 0x10000068, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7f85ce` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(unique, 0x1000006c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7f85ce` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(unique, 0x10000070, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7f85ce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000074, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7f85ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x7f85db` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff8, 4), (ram, 0x8e243c, 4)` | Unsigned integer less-than (<) |
| 45 | `0x7f85db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (ram, 0x8e243c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x7f85dd` | **CBRANCH** | `` | `(ram, 0x7f85ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 47 | `0x7f85dd` | **COPY** | `(unique, 0x1000007c, 4)` | `(ram, 0x8e243c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x7f85df` | **CBRANCH** | `` | `(ram, 0x7f85e7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 49 | `0x7f85df` | **COPY** | `(unique, 0x10000090, 4)` | `(unique, 0x10000064, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x7f85e1` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000064, 4), (stack, 0xfffffffffffffff8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 51 | `0x7f85e3` | **CBRANCH** | `` | `(ram, 0x7f85e7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 52 | `0x7f85e3` | **COPY** | `(unique, 0x10000094, 4)` | `(unique, 0x10000064, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x7f85e5` | **COPY** | `(unique, 0x10000098, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x7f85f7` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000078, 4), (unique, 0x1000007c, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x7f85f7` | **MULTIEQUAL** | `(ram, 0x8e243c, 4)` | `(unique, 0x10000068, 4), (ram, 0x8e243c, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x7f85f7` | **MULTIEQUAL** | `(ram, 0xc97c20, 4)` | `(unique, 0x1000006c, 4), (ram, 0xc97c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x7f85f7` | **MULTIEQUAL** | `(ram, 0xc97c24, 4)` | `(unique, 0x10000070, 4), (ram, 0xc97c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x7f85f7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000074, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x7f85f7` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x7f8600` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100000a4, 4), (const, 0x884794, 4)` | Signed integer less-than (<) |
| 61 | `0x7f8600` | **CBRANCH** | `` | `(ram, 0x7f859a, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 62 | `0x7f8600` | **CAST** | `(unique, 0x100000a4, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x7f8602` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e243c, 4), (register, 0xc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0x7f8606` | **CBRANCH** | `` | `(ram, 0x7f860e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 65 | `0x7f8606` | **COPY** | `(unique, 0x10000084, 4)` | `(ram, 0x8e243c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x7f8608` | **COPY** | `(unique, 0x10000088, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x7f860e` | **MULTIEQUAL** | `(ram, 0x8e243c, 4)` | `(unique, 0x10000080, 4), (unique, 0x10000084, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x7f860e` | **MULTIEQUAL** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (ram, 0xc97c20, 4), (ram, 0xc97c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x7f860e` | **MULTIEQUAL** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (ram, 0xc97c24, 4), (ram, 0xc97c24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x7f8612` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 71 | `0x7f8612` | **COPY** | `(ram, 0x8e243c, 4)` | `(ram, 0x8e243c, 4)` | Direct copy/assignment of a value |
| 72 | `0x7f8612` | **COPY** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4)` | Direct copy/assignment of a value |
| 73 | `0x7f8612` | **COPY** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |