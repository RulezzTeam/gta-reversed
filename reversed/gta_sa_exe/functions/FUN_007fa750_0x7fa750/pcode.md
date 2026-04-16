# P-code Listing: `FUN_007fa750`

> **Function:** `FUN_007fa750` | **Entry:** `0x7fa750` | **Total ops:** 98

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
| undefined4 * | undefined4 | — |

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
| 0 | `0x7fa750` | **COPY** | `(unique, 0x1000008a, 4)` | `(ram, 0xc98084, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7fa75f` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(ram, 0xc98084, 4), (stack, 0x4, 4)` | Signed integer less-than-or-equal (<=) |
| 2 | `0x7fa75f` | **CBRANCH** | `` | `(ram, 0x7fa7da, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x7fa767` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 4 | `0x7fa771` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc98088, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x7fa77b` | **CBRANCH** | `` | `(ram, 0x7fa796, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7fa780` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (const, 0x6c, 4)` | Integer multiplication |
| | | | | | |
| 7 | `0x7fa78b` | **INT_ADD** | `(unique, 0x100000a2, 4)` | `(ram, 0xc97b24, 4), (const, 0x13c, 4)` | Integer addition |
| 8 | `0x7fa78b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x7fa78b` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc98088, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 10 | `0x7fa78b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7fa78b` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7fa78b` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(unique, 0x6600, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7fa78b` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7fa78b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x7fa794` | **BRANCH** | `` | `(ram, 0x7fa7ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x7fa79e` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (const, 0x6c, 4)` | Integer multiplication |
| | | | | | |
| 17 | `0x7fa7a2` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 18 | `0x7fa7a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x7fa7a2` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4), (unique, 0x1000...` | Indirect (virtual/computed) function call |
| 20 | `0x7fa7a2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7fa7a2` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7fa7a2` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(unique, 0x6600, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7fa7a2` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7fa7a2` | **PTRSUB** | `(unique, 0x1000007e, 4)` | `(const, 0x0, 4), (const, 0x1030411, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x7fa7a2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x7fa7ab` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x7fa7ab` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x7fa7ab` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x7fa7ab` | **MULTIEQUAL** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (ram, 0xc98084, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x7fa7b7` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x1000008a, 4), (ram, 0xc98084, 4)` | Signed integer less-than (<) |
| 31 | `0x7fa7b7` | **CBRANCH** | `` | `(ram, 0x7fa7da, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x7fa7bf` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x1000008a, 4), (const, 0x6c, 4)` | Integer multiplication |
| | | | | | |
| 33 | `0x7fa7c2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x7fa7c2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000008a, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x7fa7c2` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x7fa7c2` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x7fa7c2` | **MULTIEQUAL** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (ram, 0xc98084, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x7fa7c2` | **MULTIEQUAL** | `(ram, 0xc98088, 4)` | `(register, 0x0, 4), (ram, 0xc98088, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x7fa7c8` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 40 | `0x7fa7c9` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x68, 4)` | Integer addition |
| 41 | `0x7fa7c9` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(unique, 0x7100, 4), (ram, 0xc98088, 4)` | Integer addition |
| 42 | `0x7fa7c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 43 | `0x7fa7c9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7fa7c9` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7fa7c9` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7fa7c9` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7fa7c9` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x7fa7d3` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6c, 4)` | Integer addition |
| | | | | | |
| 49 | `0x7fa7d8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (ram, 0xc98084, 4)` | Signed integer less-than (<) |
| 50 | `0x7fa7d8` | **CBRANCH** | `` | `(ram, 0x7fa7c2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x7fa7da` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x7fa7da` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x7fa7da` | **MULTIEQUAL** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (ram, 0xc98084, 4), (ram, 0xc98084, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x7fa7da` | **MULTIEQUAL** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (register, 0x0, 4), (ram, 0xc98088, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x7fa7dd` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x7fa7ea` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer multiplication |
| 57 | `0x7fa7ea` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(ram, 0xc98088, 4), (unique, 0x6a00, 4)` | Integer addition |
| 58 | `0x7fa7ea` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x7fa7f3` | **COPY** | `(unique, 0x1000008e, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 60 | `0x7fa7f3` | **COPY** | `(unique, 0x10000096, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x7fa7f4` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 62 | `0x7fa7f4` | **CBRANCH** | `` | `(ram, 0x7fa7f6, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 63 | `0x7fa7f4` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 64 | `0x7fa7f4` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 65 | `0x7fa7f4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 66 | `0x7fa7f4` | **BRANCH** | `` | `(ram, 0x7fa7f4, 1)` | Unconditional jump to target address |
| 67 | `0x7fa7f4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x7fa7f4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000008e, 4), (unique, 0x10000092, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x7fa7f4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000096, 4), (unique, 0x1000009a, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x7fa7f4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7fa7f4` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x7fa7f4` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7fa7f4` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x7fa7f4` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7fa7f4` | **MULTIEQUAL** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (ram, 0xc98084, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x7fa7f4` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7fa7f4` | **MULTIEQUAL** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (ram, 0xc98088, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x7fa7f4` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 79 | `0x7fa7f4` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 80 | `0x7fa7f4` | **COPY** | `(unique, 0x10000092, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 81 | `0x7fa7f4` | **COPY** | `(unique, 0x1000009a, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x7fa7fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 83 | `0x7fa800` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(unique, 0x17200, 4), (const, 0xcc, 4)` | Integer addition |
| 84 | `0x7fa800` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 85 | `0x7fa800` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (stack, 0x4, 4)...` | Indirect (virtual/computed) function call |
| 86 | `0x7fa800` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7fa800` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7fa800` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7fa800` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7fa800` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x7fa809` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 92 | `0x7fa812` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 93 | `0x7fa812` | **COPY** | `(register, 0x0, 1)` | `(register, 0x207, 1)` | Direct copy/assignment of a value |
| 94 | `0x7fa812` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 95 | `0x7fa812` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 96 | `0x7fa812` | **COPY** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4)` | Direct copy/assignment of a value |
| 97 | `0x7fa812` | **COPY** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |