# P-code Listing: `FUN_00445fd0`

> **Function:** `FUN_00445fd0` | **Entry:** `0x445fd0` | **Total ops:** 57

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0055c180` | `0x55c180` | — | [method.md](../FUN_0055c180_0x55c180/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |
| uint | uint | — |
| bool | bool | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x96ab8c` | `DAT_0096ab8c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_0096ab8c/code.c) | [references.md](../../data/globals/DAT_0096ab8c/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x445fd5` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x96ab8c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1 | `0x445fd5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x445fd5` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 3 | `0x445fd9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x445fdd` | **CBRANCH** | `` | `(ram, 0x445ff0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x445fdf` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x96ab8c, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x445fdf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x445fdf` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 8 | `0x445fe3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (ram, 0x96ab8c, 4)` | Load value from memory address |
| 9 | `0x445fe3` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 10 | `0x445fe6` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 11 | `0x445fea` | **INT_LESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 12 | `0x445fea` | **CBRANCH** | `` | `(ram, 0x445ff0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x445fec` | **COPY** | `(unique, 0x10000025, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x445fee` | **BRANCH** | `` | `(ram, 0x445ff2, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x445ff0` | **COPY** | `(unique, 0x10000024, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x445ff2` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x96ab8c, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x445ff2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x445ff2` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x445ff2` | **MULTIEQUAL** | `(unique, 0x10000022, 1)` | `(unique, 0x10000025, 1), (unique, 0x10000024, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x445ff6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (ram, 0x96ab8c, 4)` | Load value from memory address |
| 21 | `0x445ff6` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 22 | `0x445ff9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 23 | `0x445ffb` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Integer addition |
| 24 | `0x445ffb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x445fff` | **CBRANCH** | `` | `(ram, 0x44604d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x44600a` | **PTRADD** | `(unique, 0x6c00, 4)` | `(ram, 0x96ab8c, 4), (stack, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x44600a` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 28 | `0x44600a` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (stack, 0x8, 1)` | Integer addition |
| 29 | `0x44600a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 30 | `0x44600a` | **INDIRECT** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x446014` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x96ab8c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x446014` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 33 | `0x446017` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x96ab8c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x446017` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 35 | `0x446017` | **INDIRECT** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x44601b` | **CBRANCH** | `` | `(ram, 0x44604d, 1), (unique, 0x10000022, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x446023` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x96ab8c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x446023` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x446023` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 40 | `0x446027` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x446029` | **CBRANCH** | `` | `(ram, 0x446038, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x44602b` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x96ab8c, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x44602b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x44602b` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 45 | `0x44602f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (ram, 0x96ab8c, 4)` | Load value from memory address |
| 46 | `0x44602f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 47 | `0x446032` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 48 | `0x446036` | **INT_LESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 49 | `0x446036` | **CBRANCH** | `` | `(ram, 0x44604d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x446048` | **CALL** | `` | `(ram, 0x55c180, 8)` | Direct function call |
| 51 | `0x446048` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 52 | `0x446048` | **INDIRECT** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x446048` | **COPY** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x44604d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 55 | `0x44604d` | **COPY** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4)` | Direct copy/assignment of a value |
| 56 | `0x44604d` | **MULTIEQUAL** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (ram, 0x96ab8c, 4), (ram, 0x96ab8c, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |