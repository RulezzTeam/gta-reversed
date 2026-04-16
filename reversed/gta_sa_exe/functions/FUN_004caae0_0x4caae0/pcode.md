# P-code Listing: `FUN_004caae0`

> **Function:** `FUN_004caae0` | **Entry:** `0x4caae0` | **Total ops:** 498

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
| byte | byte | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb4e9e4` | `DAT_00b4e9e4` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b4e9e4/code.c) | [references.md](../../data/globals/DAT_00b4e9e4/references.md) |
| `0xc97c28` | `DAT_00c97c28` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c97c28/code.c) | [references.md](../../data/globals/DAT_00c97c28/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4caae7` | **LOAD** | `(unique, 0x100001ec, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1 | `0x4caae7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x4caae9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x4caaf1` | **CBRANCH** | `` | `(ram, 0x4caaff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4caaf1` | **COPY** | `(unique, 0x1000019c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 5 | `0x4caaf1` | **COPY** | `(unique, 0x100001b4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x4caaf3` | **MULTIEQUAL** | `(unique, 0x100001a4, 4)` | `(unique, 0x1000019c, 4), (unique, 0x100001a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x4caaf3` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x100001a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4caaf5` | **LOAD** | `(unique, 0x100001f0, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 9 | `0x4caaf5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4caaf7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x4caafd` | **CBRANCH** | `` | `(ram, 0x4caaf3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4caafd` | **COPY** | `(unique, 0x100001a0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x4caaff` | **LOAD** | `(unique, 0x1000017c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x4caaff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 15 | `0x4caaff` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100001b4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x4caaff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4caaff` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000017c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 18 | `0x4cab08` | **CBRANCH** | `` | `(ram, 0x4cab43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x4cab0a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x9, 4)` | Integer addition |
| 20 | `0x4cab0a` | **INT_ADD** | `(unique, 0x10000208, 4)` | `(unique, 0x7100, 4), (unique, 0x10000204, 4)` | Integer addition |
| 21 | `0x4cab0a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 22 | `0x4cab0a` | **CAST** | `(unique, 0x10000204, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 23 | `0x4cab0a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000208, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x4cab0e` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| 25 | `0x4cab0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x4cab11` | **INT_ADD** | `(unique, 0x10000210, 4)` | `(ram, 0xb4e9e0, 4), (unique, 0x1000020c, 4)` | Integer addition |
| 27 | `0x4cab11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 28 | `0x4cab11` | **CAST** | `(unique, 0x1000020c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 29 | `0x4cab11` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000210, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x4cab14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x4cab16` | **CBRANCH** | `` | `(ram, 0x4cab31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x4cab1b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x4cab22` | **INT_RIGHT** | `(unique, 0x1000004f, 1)` | `(unique, 0x17000, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 34 | `0x4cab27` | **INT_ADD** | `(unique, 0x10000218, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 35 | `0x4cab27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x4cab27` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x10...` | Indirect (virtual/computed) function call |
| 37 | `0x4cab27` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4cab27` | **INDIRECT** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4cab27` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4cab27` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4cab27` | **INDIRECT** | `(ram, 0xc9bff4, 4)` | `(ram, 0xc9bff4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4cab27` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4cab27` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4cab27` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4cab27` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4cab27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000218, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x4cab2f` | **BRANCH** | `` | `(ram, 0x4cab5e, 1)` | Unconditional jump to target address |
| | | | | | |
| 48 | `0x4cab31` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 49 | `0x4cab39` | **INT_ADD** | `(unique, 0x10000214, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 50 | `0x4cab39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x4cab39` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x0, ...` | Indirect (virtual/computed) function call |
| 52 | `0x4cab39` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4cab39` | **INDIRECT** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4cab39` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4cab39` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4cab39` | **INDIRECT** | `(ram, 0xc9bff4, 4)` | `(ram, 0xc9bff4, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4cab39` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4cab39` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4cab39` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x4, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4cab39` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4cab39` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000214, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x4cab41` | **BRANCH** | `` | `(ram, 0x4cab5e, 1)` | Unconditional jump to target address |
| | | | | | |
| 63 | `0x4cab43` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x1c, 4)` | Integer addition |
| 64 | `0x4cab43` | **INT_ADD** | `(unique, 0x100001f8, 4)` | `(unique, 0x7100, 4), (unique, 0x100001f4, 4)` | Integer addition |
| 65 | `0x4cab43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 66 | `0x4cab43` | **CAST** | `(unique, 0x100001f4, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 67 | `0x4cab43` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x4cab47` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 69 | `0x4cab49` | **CBRANCH** | `` | `(ram, 0x4cab54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x4cab4b` | **INT_ADD** | `(unique, 0x10000200, 4)` | `(ram, 0xb4e9e0, 4), (unique, 0x100001fc, 4)` | Integer addition |
| 71 | `0x4cab4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 72 | `0x4cab4b` | **CAST** | `(unique, 0x100001fc, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 73 | `0x4cab4b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x4cab52` | **BRANCH** | `` | `(ram, 0x4cab5e, 1)` | Unconditional jump to target address |
| | | | | | |
| 75 | `0x4cab5a` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(ram, 0xc97c30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x4cab5e` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x4cab5e` | **MULTIEQUAL** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (ram, 0xb4e9e4, 4), (ram, 0xb4e9e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x4cab5e` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x4cab5e` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4), (ram, 0xc97c30, 4...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x4cab5e` | **MULTIEQUAL** | `(ram, 0xc9bff4, 4)` | `(ram, 0xc9bff4, 4), (ram, 0xc9bff4, 4), (ram, 0xc9bff4, 4...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x4cab5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x4cab5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x4cab5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x4cab5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x4cab65` | **LOAD** | `(unique, 0x1000021c, 4)` | `(const, 0x1a1, 4), (ram, 0xb4e9e4, 4)` | Load value from memory address |
| 86 | `0x4cab65` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000021c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x4cab67` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (ram, 0xb4e9e4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 88 | `0x4cab6c` | **CBRANCH** | `` | `(ram, 0x4cab79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 89 | `0x4cab6c` | **COPY** | `(unique, 0x100001ac, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 90 | `0x4cab6c` | **COPY** | `(unique, 0x100001b8, 4)` | `(ram, 0xb4e9e4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x4cab70` | **MULTIEQUAL** | `(unique, 0x100001b0, 4)` | `(unique, 0x100001a8, 4), (unique, 0x100001ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x4cab70` | **COPY** | `(register, 0x4, 4)` | `(unique, 0x100001b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x4cab72` | **LOAD** | `(unique, 0x10000220, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 94 | `0x4cab72` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000220, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x4cab75` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 96 | `0x4cab77` | **CBRANCH** | `` | `(ram, 0x4cab70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 97 | `0x4cab77` | **COPY** | `(unique, 0x100001a8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x4cab79` | **LOAD** | `(unique, 0x10000180, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x4cab79` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 100 | `0x4cab79` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100001b8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x4cab79` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 102 | `0x4cab79` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000180, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 103 | `0x4cab7d` | **CBRANCH** | `` | `(ram, 0x4cabba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x4cab7f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x9, 4)` | Integer addition |
| 105 | `0x4cab7f` | **INT_ADD** | `(unique, 0x10000238, 4)` | `(unique, 0x7100, 4), (unique, 0x10000234, 4)` | Integer addition |
| 106 | `0x4cab7f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 107 | `0x4cab7f` | **CAST** | `(unique, 0x10000234, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 108 | `0x4cab7f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000238, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x4cab83` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| 110 | `0x4cab83` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 111 | `0x4cab86` | **INT_ADD** | `(unique, 0x10000240, 4)` | `(ram, 0xb4e9e0, 4), (unique, 0x1000023c, 4)` | Integer addition |
| 112 | `0x4cab86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 113 | `0x4cab86` | **CAST** | `(unique, 0x1000023c, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 114 | `0x4cab86` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000240, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x4cab89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 116 | `0x4cab8b` | **CBRANCH** | `` | `(ram, 0x4caba7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x4cab90` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 118 | `0x4cab97` | **INT_RIGHT** | `(unique, 0x10000085, 1)` | `(unique, 0x17000, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 119 | `0x4cab9c` | **INT_ADD** | `(unique, 0x10000248, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 120 | `0x4cab9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x4cab9c` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x10...` | Indirect (virtual/computed) function call |
| 122 | `0x4cab9c` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4cab9c` | **INDIRECT** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4cab9c` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4cab9c` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4cab9c` | **INDIRECT** | `(ram, 0xc9bff4, 4)` | `(ram, 0xc9bff4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4cab9c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x14, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4cab9c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0xc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4cab9c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4cab9c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4cab9c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4cab9c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4cab9c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000248, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x4caba5` | **BRANCH** | `` | `(ram, 0x4cabd4, 1)` | Unconditional jump to target address |
| | | | | | |
| 135 | `0x4caba7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 136 | `0x4cabaf` | **INT_ADD** | `(unique, 0x10000244, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 137 | `0x4cabaf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x4cabaf` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x0, ...` | Indirect (virtual/computed) function call |
| 139 | `0x4cabaf` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4cabaf` | **INDIRECT** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4cabaf` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4cabaf` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4cabaf` | **INDIRECT** | `(ram, 0xc9bff4, 4)` | `(ram, 0xc9bff4, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4cabaf` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x14, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4cabaf` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0xc, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4cabaf` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4cabaf` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x4cabaf` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4cabaf` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4cabaf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000244, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x4cabb8` | **BRANCH** | `` | `(ram, 0x4cabd4, 1)` | Unconditional jump to target address |
| | | | | | |
| 152 | `0x4cabba` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x1c, 4)` | Integer addition |
| 153 | `0x4cabba` | **INT_ADD** | `(unique, 0x10000228, 4)` | `(unique, 0x7100, 4), (unique, 0x10000224, 4)` | Integer addition |
| 154 | `0x4cabba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 155 | `0x4cabba` | **CAST** | `(unique, 0x10000224, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 156 | `0x4cabba` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000228, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x4cabbe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 158 | `0x4cabc0` | **CBRANCH** | `` | `(ram, 0x4cabcb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x4cabc2` | **INT_ADD** | `(unique, 0x10000230, 4)` | `(ram, 0xb4e9e0, 4), (unique, 0x1000022c, 4)` | Integer addition |
| 160 | `0x4cabc2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 161 | `0x4cabc2` | **CAST** | `(unique, 0x1000022c, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 162 | `0x4cabc2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000230, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x4cabc9` | **BRANCH** | `` | `(ram, 0x4cabd4, 1)` | Unconditional jump to target address |
| | | | | | |
| 164 | `0x4cabd0` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(ram, 0xc97c30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x4cabd4` | **LOAD** | `(unique, 0x10000184, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x4cabd4` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 167 | `0x4cabd4` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x4cabd4` | **MULTIEQUAL** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (ram, 0xb4e9e4, 4), (ram, 0xb4e9e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x4cabd4` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x4cabd4` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4), (ram, 0xc97c30, 4...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x4cabd4` | **MULTIEQUAL** | `(ram, 0xc9bff4, 4)` | `(ram, 0xc9bff4, 4), (ram, 0xc9bff4, 4), (ram, 0xc9bff4, 4...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x4cabd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x4cabd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x4cabd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x4cabd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x4cabd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x4cabd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x4cabd4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 179 | `0x4cabd4` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000184, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 180 | `0x4cabd8` | **INT_ADD** | `(unique, 0x10000250, 4)` | `(unique, 0x1000024c, 4), (const, 0x1e, 4)` | Integer addition |
| 181 | `0x4cabd8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x4cabd8` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 183 | `0x4cabd8` | **CAST** | `(unique, 0x1000024c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 184 | `0x4cabd8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000250, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x4cabdc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 186 | `0x4cabdc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 187 | `0x4cabdf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 188 | `0x4cabdf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 189 | `0x4cabe8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 190 | `0x4cabee` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 191 | `0x4cabfd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 192 | `0x4cabff` | **LOAD** | `(unique, 0x10000188, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 193 | `0x4cabff` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 194 | `0x4cabff` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 195 | `0x4cabff` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000188, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 196 | `0x4cac07` | **CBRANCH** | `` | `(ram, 0x4cac32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x4cac0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 198 | `0x4cac0d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 199 | `0x4cac13` | **INT_ADD** | `(unique, 0x10000260, 4)` | `(unique, 0x1000025c, 4), (const, 0x1e, 4)` | Integer addition |
| 200 | `0x4cac13` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 201 | `0x4cac13` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 202 | `0x4cac13` | **CAST** | `(unique, 0x1000025c, 4)` | `(ram, 0xb4e9e4, 4)` | Type cast without changing bit representation |
| 203 | `0x4cac13` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000260, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x4cac17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x4cac17` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 206 | `0x4cac17` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 207 | `0x4cac1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x4cac1a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 209 | `0x4cac1d` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 210 | `0x4cac1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 211 | `0x4cac1f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 212 | `0x4cac22` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 213 | `0x4cac30` | **BRANCH** | `` | `(ram, 0x4cac5b, 1)` | Unconditional jump to target address |
| | | | | | |
| 214 | `0x4cac36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 215 | `0x4cac36` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 216 | `0x4cac3c` | **INT_ADD** | `(unique, 0x10000258, 4)` | `(unique, 0x10000254, 4), (const, 0x1e, 4)` | Integer addition |
| 217 | `0x4cac3c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x4cac3c` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 219 | `0x4cac3c` | **CAST** | `(unique, 0x10000254, 4)` | `(ram, 0xb4e9e4, 4)` | Type cast without changing bit representation |
| 220 | `0x4cac3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000258, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x4cac44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 222 | `0x4cac44` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 223 | `0x4cac44` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 224 | `0x4cac47` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 225 | `0x4cac49` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 226 | `0x4cac5b` | **LOAD** | `(unique, 0x1000018c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 227 | `0x4cac5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x4cac5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x18, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x4cac5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0xc, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x4cac5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x4cac5b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 232 | `0x4cac5b` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000018c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 233 | `0x4cac5e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 234 | `0x4cac61` | **CBRANCH** | `` | `(ram, 0x4cacc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 235 | `0x4cac61` | **COPY** | `(unique, 0x100001e8, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x4cac63` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 237 | `0x4cac66` | **CBRANCH** | `` | `(ram, 0x4cacc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x4cac6c` | **LOAD** | `(unique, 0x10000190, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 239 | `0x4cac6c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 240 | `0x4cac6c` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000190, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 241 | `0x4cac6f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 242 | `0x4cac72` | **CBRANCH** | `` | `(ram, 0x4caca5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x4cac74` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 244 | `0x4cac77` | **CBRANCH** | `` | `(ram, 0x4caca5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x4cac79` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 246 | `0x4cac83` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 247 | `0x4cac9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 248 | `0x4cac9d` | **INT_ADD** | `(unique, 0x10000270, 4)` | `(unique, 0x17200, 4), (const, 0x78, 4)` | Integer addition |
| 249 | `0x4cac9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 250 | `0x4cac9d` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (stack, 0xfffff...` | Indirect (virtual/computed) function call |
| 251 | `0x4cac9d` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x4cac9d` | **INDIRECT** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x4cac9d` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x4cac9d` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x4cac9d` | **INDIRECT** | `(ram, 0xc9bff4, 4)` | `(ram, 0xc9bff4, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x4cac9d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x7600, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x4cac9d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x4cac9d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x4cac9d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x4cac9d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x4cac9d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x4cac9d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100001cc, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x4cac9d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100001c8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x4cac9d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x4cac9d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x4cac9d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x4cac9d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x4cac9d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4cac9d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100001dc, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x4cac9d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x4, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4cac9d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x6c00, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x4cac9d` | **COPY** | `(unique, 0x100001c8, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 273 | `0x4cac9d` | **COPY** | `(unique, 0x100001cc, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 274 | `0x4cac9d` | **COPY** | `(unique, 0x100001dc, 4)` | `(unique, 0x100001c8, 4)` | Direct copy/assignment of a value |
| 275 | `0x4cac9d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000270, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x4caca0` | **BRANCH** | `` | `(ram, 0x4cad4c, 1)` | Unconditional jump to target address |
| | | | | | |
| 277 | `0x4cacae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 278 | `0x4cacb7` | **INT_ADD** | `(unique, 0x1000026c, 4)` | `(unique, 0x17200, 4), (const, 0x80, 4)` | Integer addition |
| 279 | `0x4cacb7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 280 | `0x4cacb7` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (stack, 0xfffff...` | Indirect (virtual/computed) function call |
| 281 | `0x4cacb7` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x4cacb7` | **INDIRECT** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x4cacb7` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x4cacb7` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x4cacb7` | **INDIRECT** | `(ram, 0xc9bff4, 4)` | `(ram, 0xc9bff4, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x4cacb7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100001bc, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x4cacb7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x4cacb7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x4cacb7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x4cacb7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x4cacb7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x4cacb7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x8, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x4cacb7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x4cacb7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x4cacb7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x4cacb7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x4cacb7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x4cacb7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x4cacb7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100001e8, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x4cacb7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x4, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x4cacb7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x6c00, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x4cacb7` | **COPY** | `(unique, 0x100001bc, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| 303 | `0x4cacb7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000026c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x4cacbd` | **BRANCH** | `` | `(ram, 0x4cad4c, 1)` | Unconditional jump to target address |
| | | | | | |
| 305 | `0x4cacc6` | **LOAD** | `(unique, 0x10000194, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 306 | `0x4cacc6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 307 | `0x4cacc6` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000194, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 308 | `0x4cacc9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 309 | `0x4caccc` | **CBRANCH** | `` | `(ram, 0x4cacfc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x4cacce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 311 | `0x4cacd1` | **CBRANCH** | `` | `(ram, 0x4cacfc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 312 | `0x4cacd3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 313 | `0x4cacdd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 314 | `0x4cacf4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 315 | `0x4cacf7` | **INT_ADD** | `(unique, 0x10000268, 4)` | `(unique, 0x17200, 4), (const, 0x78, 4)` | Integer addition |
| 316 | `0x4cacf7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 317 | `0x4cacf7` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (stack, 0xfffff...` | Indirect (virtual/computed) function call |
| 318 | `0x4cacf7` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x4cacf7` | **INDIRECT** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x4cacf7` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x4cacf7` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x4cacf7` | **INDIRECT** | `(ram, 0xc9bff4, 4)` | `(ram, 0xc9bff4, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x4cacf7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x7600, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x4cacf7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x4cacf7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x4cacf7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x4cacf7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x4cacf7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x4cacf7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100001c4, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x4cacf7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100001c0, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x4cacf7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x4cacf7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x4cacf7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x4cacf7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x4cacf7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x4cacf7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100001d4, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x4cacf7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x4, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x4cacf7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x6c00, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x4cacf7` | **COPY** | `(unique, 0x100001c0, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 340 | `0x4cacf7` | **COPY** | `(unique, 0x100001c4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 341 | `0x4cacf7` | **COPY** | `(unique, 0x100001d4, 4)` | `(unique, 0x100001c0, 4)` | Direct copy/assignment of a value |
| 342 | `0x4cacf7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000268, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x4cacfa` | **BRANCH** | `` | `(ram, 0x4cad4c, 1)` | Unconditional jump to target address |
| | | | | | |
| 344 | `0x4cad00` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 345 | `0x4cad02` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 346 | `0x4cad0a` | **CBRANCH** | `` | `(ram, 0x4cad1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 347 | `0x4cad0c` | **INT_AND** | `(unique, 0xade00, 4)` | `(ram, 0xc9bff4, 4), (const, 0x2000200, 4)` | Bitwise AND |
| 348 | `0x4cad0c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 349 | `0x4cad12` | **CBRANCH** | `` | `(ram, 0x4cad28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 350 | `0x4cad14` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 351 | `0x4cad19` | **BRANCH** | `` | `(ram, 0x4cad28, 1)` | Unconditional jump to target address |
| | | | | | |
| 352 | `0x4cad1b` | **INT_AND** | `(unique, 0xade00, 4)` | `(ram, 0xc9bff4, 4), (const, 0x1000100, 4)` | Bitwise AND |
| 353 | `0x4cad1b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 354 | `0x4cad21` | **CBRANCH** | `` | `(ram, 0x4cad28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 355 | `0x4cad23` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 356 | `0x4cad28` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 357 | `0x4cad2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 358 | `0x4cad31` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 359 | `0x4cad3b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 360 | `0x4cad46` | **INT_ADD** | `(unique, 0x10000264, 4)` | `(unique, 0x17200, 4), (const, 0x88, 4)` | Integer addition |
| 361 | `0x4cad46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 362 | `0x4cad46` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (stack, 0xfffff...` | Indirect (virtual/computed) function call |
| 363 | `0x4cad46` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x4cad46` | **INDIRECT** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x4cad46` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x4cad46` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x4cad46` | **INDIRECT** | `(ram, 0xc9bff4, 4)` | `(ram, 0xc9bff4, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x4cad46` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x0, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x4cad46` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x4cad46` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x4cad46` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x4cad46` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x4cad46` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x4cad46` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x8, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x4cad46` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x4cad46` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x4cad46` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x4cad46` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x4cad46` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x4cad46` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x4cad46` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100001e8, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x4cad46` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x4, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x4cad46` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x6c00, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x4cad46` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000264, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x4cad4c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x4cad4c` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x4cad4c` | **MULTIEQUAL** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (ram, 0xb4e9e4, 4), (ram, 0xb4e9e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x4cad4c` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x4cad4c` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4), (ram, 0xc97c30, 4...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x4cad4c` | **MULTIEQUAL** | `(ram, 0xc9bff4, 4)` | `(ram, 0xc9bff4, 4), (ram, 0xc9bff4, 4), (ram, 0xc9bff4, 4...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x4cad4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x4cad4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x4cad4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x4cad4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x4cad4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x4cad4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x4cad4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x4cad4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x4cad4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x4cad4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x4cad4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x4cad4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x4cad4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x4cad4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x4cad4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x4cad4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 407 | `0x4cad4e` | **LOAD** | `(unique, 0x10000198, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 408 | `0x4cad4e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 409 | `0x4cad4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 410 | `0x4cad4e` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000198, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 411 | `0x4cad54` | **CBRANCH** | `` | `(ram, 0x4cad60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 412 | `0x4cad5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffb8, 4)` | Load value from memory address |
| | | | | | |
| 413 | `0x4cad5d` | **INT_ADD** | `(unique, 0x10000274, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 414 | `0x4cad5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 415 | `0x4cad5d` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffb8, 4)` | Indirect (virtual/computed) function call |
| 416 | `0x4cad5d` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x4cad5d` | **INDIRECT** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x4cad5d` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x4cad5d` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x4cad5d` | **INDIRECT** | `(ram, 0xc9bff4, 4)` | `(ram, 0xc9bff4, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x4cad5d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x4cad5d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x4cad5d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x4cad5d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x4cad5d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x4cad5d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x4cad5d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x4cad5d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x4cad5d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x4cad5d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x4cad5d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x4cad5d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x4cad5d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x4cad5d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x4cad5d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x4cad5d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000274, 4)` | Type cast without changing bit representation |
| | | | | | |
| 437 | `0x4cad60` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x4cad60` | **MULTIEQUAL** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (ram, 0xb4e9e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x4cad60` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x4cad60` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x4cad60` | **MULTIEQUAL** | `(ram, 0xc9bff4, 4)` | `(ram, 0xc9bff4, 4), (ram, 0xc9bff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x4cad60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x4cad60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x4cad60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x4cad60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x4cad60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x4cad60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x4cad60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x4cad60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x4cad60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x4cad60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x4cad60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x4cad60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x4cad60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x4cad60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x4cad60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 457 | `0x4cad64` | **INT_ADD** | `(unique, 0x10000278, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x20, 4)` | Integer addition |
| 458 | `0x4cad64` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 459 | `0x4cad64` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 460 | `0x4cad64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000278, 4)` | Type cast without changing bit representation |
| | | | | | |
| 461 | `0x4cad68` | **CBRANCH** | `` | `(ram, 0x4cad74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 462 | `0x4cad6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffbc, 4)` | Load value from memory address |
| | | | | | |
| 463 | `0x4cad71` | **INT_ADD** | `(unique, 0x1000027c, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 464 | `0x4cad71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 465 | `0x4cad71` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffbc, 4)` | Indirect (virtual/computed) function call |
| 466 | `0x4cad71` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x4cad71` | **INDIRECT** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x4cad71` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x4cad71` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x4cad71` | **INDIRECT** | `(ram, 0xc9bff4, 4)` | `(ram, 0xc9bff4, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x4cad71` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x4cad71` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x4cad71` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x4cad71` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x4cad71` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x4cad71` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x4cad71` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x4cad71` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x4cad71` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x4cad71` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x4cad71` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x4cad71` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x4cad71` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x4cad71` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 485 | `0x4cad74` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x4cad74` | **MULTIEQUAL** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (ram, 0xb4e9e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x4cad74` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x4cad74` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x4cad74` | **MULTIEQUAL** | `(ram, 0xc9bff4, 4)` | `(ram, 0xc9bff4, 4), (ram, 0xc9bff4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 490 | `0x4cad76` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 491 | `0x4cad79` | **COPY** | `(register, 0x0, 1)` | `(register, 0x207, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 492 | `0x4cad80` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 493 | `0x4cad80` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 494 | `0x4cad80` | **COPY** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4)` | Direct copy/assignment of a value |
| 495 | `0x4cad80` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 496 | `0x4cad80` | **COPY** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4)` | Direct copy/assignment of a value |
| 497 | `0x4cad80` | **COPY** | `(ram, 0xc9bff4, 4)` | `(ram, 0xc9bff4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |