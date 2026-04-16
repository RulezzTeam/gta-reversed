# P-code Listing: `FUN_0082d88a`

> **Function:** `FUN_0082d88a` | **Entry:** `0x82d88a` | **Total ops:** 68

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00833494` | `0x833494` | — | [method.md](../FUN_00833494_0x833494/method.md) | No |
| `FUN_00835335` | `0x835335` | — | [method.md](../FUN_00835335_0x835335/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte * | byte | — |
| int | int | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc9c414` | `DAT_00c9c414` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c9c414/code.c) | [references.md](../../data/globals/DAT_00c9c414/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82d88a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9d430, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x82d891` | **CBRANCH** | `` | `(ram, 0x82d898, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x82d893` | **CALL** | `` | `(ram, 0x833494, 8)` | Direct function call |
| 3 | `0x82d893` | **INDIRECT** | `(ram, 0xc9c414, 4)` | `(ram, 0xc9c414, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x82d893` | **INDIRECT** | `(ram, 0xc9d430, 4)` | `(ram, 0xc9d430, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x82d898` | **MULTIEQUAL** | `(ram, 0xc9c414, 4)` | `(ram, 0xc9c414, 4), (ram, 0xc9c414, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x82d898` | **MULTIEQUAL** | `(ram, 0xc9d430, 4)` | `(ram, 0xc9d430, 4), (ram, 0xc9d430, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x82d89f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9c414, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x82d8a1` | **CBRANCH** | `` | `(ram, 0x82d8aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x82d8a3` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x858b54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x82d8a8` | **BRANCH** | `` | `(ram, 0x82d8ef, 1)` | Unconditional jump to target address |
| | | | | | |
| 11 | `0x82d8aa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (ram, 0xc9c414, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x82d8ac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x22, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x82d8ae` | **CBRANCH** | `` | `(ram, 0x82d8d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 14 | `0x82d8ae` | **COPY** | `(unique, 0x10000033, 4)` | `(ram, 0xc9c414, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x82d8b0` | **PTRADD** | `(register, 0x18, 4)` | `(ram, 0xc9c414, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x82d8b1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x82d8b3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x22, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x82d8b5` | **CBRANCH** | `` | `(ram, 0x82d8e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x82d8b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 20 | `0x82d8b7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x82d8b7` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x82d8b7` | **MULTIEQUAL** | `(ram, 0xc9c414, 4)` | `(ram, 0xc9c414, 4), (ram, 0xc9c414, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x82d8b7` | **MULTIEQUAL** | `(ram, 0xc9d430, 4)` | `(ram, 0xc9d430, 4), (ram, 0xc9d430, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x82d8b9` | **CBRANCH** | `` | `(ram, 0x82d8d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x82d8bf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835335, 8), (register, 0x0, 1)` | Direct function call |
| 26 | `0x82d8bf` | **INDIRECT** | `(ram, 0xc9c414, 4)` | `(ram, 0xc9c414, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x82d8bf` | **INDIRECT** | `(ram, 0xc9d430, 4)` | `(ram, 0xc9d430, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x82d8c4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x82d8c7` | **CBRANCH** | `` | `(ram, 0x82d8ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x82d8c9` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x82d8ca` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x82d8ca` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x82d8cb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 34 | `0x82d8cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x22, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x82d8cf` | **CBRANCH** | `` | `(ram, 0x82d8b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x82d8d1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 37 | `0x82d8d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x22, 1)` | Integer inequality comparison (!=) |
| 38 | `0x82d8d1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x82d8d1` | **MULTIEQUAL** | `(ram, 0xc9c414, 4)` | `(ram, 0xc9c414, 4), (ram, 0xc9c414, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x82d8d1` | **MULTIEQUAL** | `(ram, 0xc9d430, 4)` | `(ram, 0xc9d430, 4), (ram, 0xc9d430, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x82d8d4` | **CBRANCH** | `` | `(ram, 0x82d8e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x82d8da` | **INT_LESS** | `(unique, 0x1000002a, 1)` | `(unique, 0x17000, 1), (const, 0x21, 1)` | Unsigned integer less-than (<) |
| 43 | `0x82d8da` | **CBRANCH** | `` | `(ram, 0x82d8e9, 1), (unique, 0x1000002a, 1)` | Conditional branch based on boolean condition |
| 44 | `0x82d8da` | **MULTIEQUAL** | `(unique, 0x1000002b, 4)` | `(unique, 0x1000002f, 4), (unique, 0x10000033, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x82d8da` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x82d8dc` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x1000002b, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x82d8dd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 48 | `0x82d8e0` | **COPY** | `(unique, 0x1000002f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x82d8e6` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0x17000, 1), (const, 0x21, 1)` | Unsigned integer less-than (<) |
| 50 | `0x82d8e6` | **CBRANCH** | `` | `(ram, 0x82d8ef, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x82d8e8` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x82d8e8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x82d8e8` | **MULTIEQUAL** | `(ram, 0xc9c414, 4)` | `(ram, 0xc9c414, 4), (ram, 0xc9c414, 4), (ram, 0xc9c414, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x82d8e8` | **MULTIEQUAL** | `(ram, 0xc9d430, 4)` | `(ram, 0xc9d430, 4), (ram, 0xc9d430, 4), (ram, 0xc9d430, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x82d8e9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 56 | `0x82d8e9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (unique, 0x1000...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x82d8e9` | **MULTIEQUAL** | `(ram, 0xc9c414, 4)` | `(ram, 0xc9c414, 4), (ram, 0xc9c414, 4), (ram, 0xc9c414, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x82d8e9` | **MULTIEQUAL** | `(ram, 0xc9d430, 4)` | `(ram, 0xc9d430, 4), (ram, 0xc9d430, 4), (ram, 0xc9d430, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x82d8eb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x82d8ed` | **CBRANCH** | `` | `(ram, 0x82d8e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x82d8ef` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 62 | `0x82d8ef` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x82d8ef` | **MULTIEQUAL** | `(ram, 0xc9c414, 4)` | `(ram, 0xc9c414, 4), (ram, 0xc9c414, 4), (ram, 0xc9c414, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x82d8ef` | **MULTIEQUAL** | `(ram, 0xc9d430, 4)` | `(ram, 0xc9d430, 4), (ram, 0xc9d430, 4), (ram, 0xc9d430, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x82d8f2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 66 | `0x82d8f2` | **COPY** | `(ram, 0xc9c414, 4)` | `(ram, 0xc9c414, 4)` | Direct copy/assignment of a value |
| 67 | `0x82d8f2` | **COPY** | `(ram, 0xc9d430, 4)` | `(ram, 0xc9d430, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |