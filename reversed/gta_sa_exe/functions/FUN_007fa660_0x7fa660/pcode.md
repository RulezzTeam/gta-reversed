# P-code Listing: `FUN_007fa660`

> **Function:** `FUN_007fa660` | **Entry:** `0x7fa660` | **Total ops:** 113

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
| `FUN_007fa8b0` | `0x7fa8b0` | — | [method.md](../FUN_007fa8b0_0x7fa8b0/method.md) | No |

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
| 0 | `0x7fa660` | **COPY** | `(unique, 0x100000a6, 4)` | `(ram, 0xc98084, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7fa674` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(stack, 0x4, 4), (ram, 0xc98084, 4)` | Signed integer less-than (<) |
| 2 | `0x7fa674` | **CBRANCH** | `` | `(ram, 0x7fa6f1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x7fa67c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 4 | `0x7fa686` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc98088, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x7fa690` | **CBRANCH** | `` | `(ram, 0x7fa6ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7fa695` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (const, 0x6c, 4)` | Integer multiplication |
| | | | | | |
| 7 | `0x7fa6a0` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(ram, 0xc97b24, 4), (const, 0x13c, 4)` | Integer addition |
| 8 | `0x7fa6a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x7fa6a0` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc98088, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 10 | `0x7fa6a0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7fa6a0` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7fa6a0` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(unique, 0x6600, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7fa6a0` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7fa6a0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x7fa6a9` | **BRANCH** | `` | `(ram, 0x7fa6c0, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x7fa6b3` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (const, 0x6c, 4)` | Integer multiplication |
| | | | | | |
| 17 | `0x7fa6b7` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 18 | `0x7fa6b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x7fa6b7` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4), (unique, 0x1000...` | Indirect (virtual/computed) function call |
| 20 | `0x7fa6b7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7fa6b7` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7fa6b7` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(unique, 0x6600, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7fa6b7` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7fa6b7` | **PTRSUB** | `(unique, 0x1000009a, 4)` | `(const, 0x0, 4), (const, 0x1030411, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x7fa6b7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x7fa6c0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x7fa6c0` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x7fa6c0` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x7fa6c0` | **MULTIEQUAL** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (ram, 0xc98084, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x7fa6cc` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x100000a6, 4), (ram, 0xc98084, 4)` | Signed integer less-than (<) |
| 31 | `0x7fa6cc` | **CBRANCH** | `` | `(ram, 0x7fa70d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x7fa6d4` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x100000a6, 4), (const, 0x6c, 4)` | Integer multiplication |
| | | | | | |
| 33 | `0x7fa6d7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x7fa6d7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000a6, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x7fa6d7` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x7fa6d7` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x7fa6d7` | **MULTIEQUAL** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (ram, 0xc98084, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x7fa6d7` | **MULTIEQUAL** | `(ram, 0xc98088, 4)` | `(register, 0x0, 4), (ram, 0xc98088, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x7fa6dd` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 40 | `0x7fa6de` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x68, 4)` | Integer addition |
| 41 | `0x7fa6de` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(unique, 0x7100, 4), (ram, 0xc98088, 4)` | Integer addition |
| 42 | `0x7fa6de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 43 | `0x7fa6de` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7fa6de` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7fa6de` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7fa6de` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7fa6de` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x7fa6e8` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6c, 4)` | Integer addition |
| | | | | | |
| 49 | `0x7fa6ed` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (ram, 0xc98084, 4)` | Signed integer less-than (<) |
| 50 | `0x7fa6ed` | **CBRANCH** | `` | `(ram, 0x7fa6d7, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x7fa6fc` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer multiplication |
| 52 | `0x7fa6fc` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0xc98088, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 53 | `0x7fa701` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7fa8b0, 8), (stack, 0x8, 4), (unique, 0x6c00, 4)` | Direct function call |
| 54 | `0x7fa701` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7fa701` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7fa701` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7fa701` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x7fa709` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 59 | `0x7fa70b` | **CBRANCH** | `` | `(ram, 0x7fa742, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x7fa70d` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x7fa70d` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x7fa70d` | **MULTIEQUAL** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (ram, 0xc98084, 4), (ram, 0xc98084, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x7fa70d` | **MULTIEQUAL** | `(ram, 0xc98088, 4)` | `(register, 0x0, 4), (ram, 0xc98088, 4), (ram, 0xc98088, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x7fa710` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x7fa721` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer multiplication |
| 66 | `0x7fa721` | **INT_ADD** | `(unique, 0x100000c6, 4)` | `(ram, 0xc98088, 4), (unique, 0x6a00, 4)` | Integer addition |
| 67 | `0x7fa721` | **COPY** | `(unique, 0x100000aa, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 68 | `0x7fa721` | **COPY** | `(unique, 0x100000b2, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| 69 | `0x7fa721` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x7fa724` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 71 | `0x7fa724` | **CBRANCH** | `` | `(ram, 0x7fa726, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 72 | `0x7fa724` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 73 | `0x7fa724` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 74 | `0x7fa724` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 75 | `0x7fa724` | **BRANCH** | `` | `(ram, 0x7fa724, 1)` | Unconditional jump to target address |
| 76 | `0x7fa724` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x7fa724` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000aa, 4), (unique, 0x100000ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x7fa724` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000b2, 4), (unique, 0x100000b6, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x7fa724` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7fa724` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x7fa724` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7fa724` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x7fa724` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7fa724` | **MULTIEQUAL** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (ram, 0xc98084, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x7fa724` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7fa724` | **MULTIEQUAL** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (ram, 0xc98088, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x7fa724` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 88 | `0x7fa724` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 89 | `0x7fa724` | **COPY** | `(unique, 0x100000ae, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 90 | `0x7fa724` | **COPY** | `(unique, 0x100000b6, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x7fa72c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 92 | `0x7fa72e` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(unique, 0x17200, 4), (const, 0xcc, 4)` | Integer addition |
| 93 | `0x7fa72e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 94 | `0x7fa72e` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (stack, 0x4, 4)...` | Indirect (virtual/computed) function call |
| 95 | `0x7fa72e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7fa72e` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7fa72e` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7fa72e` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7fa72e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x7fa737` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 101 | `0x7fa73e` | **COPY** | `(register, 0x0, 1)` | `(register, 0x207, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x7fa741` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 103 | `0x7fa741` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 104 | `0x7fa741` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 105 | `0x7fa741` | **COPY** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4)` | Direct copy/assignment of a value |
| 106 | `0x7fa741` | **COPY** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x7fa745` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x7fa74b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 109 | `0x7fa74b` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 110 | `0x7fa74b` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 111 | `0x7fa74b` | **COPY** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4)` | Direct copy/assignment of a value |
| 112 | `0x7fa74b` | **COPY** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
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
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |