# P-code Listing: `FUN_00487720`

> **Function:** `FUN_00487720` | **Entry:** `0x487720` | **Total ops:** 212

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00464080` | `0x464080` | — | [method.md](../FUN_00464080_0x464080/method.md) | No |
| `FUN_004859d0` | `0x4859d0` | — | [method.md](../FUN_004859d0_0x4859d0/method.md) | No |
| `FUN_00485e00` | `0x485e00` | — | [method.md](../FUN_00485e00_0x485e00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |
| float | float | — |
| int | int | — |
| char | char | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb74490` | `DAT_00b74490` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b74490/code.c) | [references.md](../../data/globals/DAT_00b74490/references.md) |
| `0xb7449c` | `DAT_00b7449c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b7449c/code.c) | [references.md](../../data/globals/DAT_00b7449c/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x487731` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(stack, 0x4, 4), (const, 0x474, 4)` | Signed integer less-than (<) |
| 1 | `0x487731` | **CBRANCH** | `` | `(ram, 0x487743, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x487738` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x476, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 3 | `0x487738` | **CBRANCH** | `` | `(ram, 0x487743, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x48773f` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x487741` | **BRANCH** | `` | `(ram, 0x48774a, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0x487748` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x48774a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x48774c` | **CALL** | `` | `(ram, 0x464080, 8), (stack, 0xffffffffffffffc0, 4)` | Direct function call |
| 9 | `0x48774c` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x48774c` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x48774c` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x48774c` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x48774c` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x48774c` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x48774c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x48774c` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x48774c` | **COPY** | `(unique, 0x100001ee, 4)` | `(ram, 0xa43c80, 4)` | Direct copy/assignment of a value |
| 18 | `0x48774c` | **COPY** | `(unique, 0x100001f2, 4)` | `(ram, 0xa43c84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x48775d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x48775d` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74490, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x487762` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(ram, 0xa43c78, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 22 | `0x487765` | **INT_ADD** | `(unique, 0x100001fe, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 23 | `0x487765` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 24 | `0x487765` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (register, 0x4, 1)` | Integer equality comparison (==) |
| 25 | `0x487765` | **SUBPIECE** | `(register, 0x4, 1)` | `(ram, 0xa43c78, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 26 | `0x487765` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x487768` | **CBRANCH** | `` | `(ram, 0x487778, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x48776a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74490, 4)` | Load value from memory address |
| | | | | | |
| 29 | `0x48776c` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7c4, 4)` | Integer multiplication |
| | | | | | |
| 30 | `0x487772` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 31 | `0x487776` | **BRANCH** | `` | `(ram, 0x48777a, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x487778` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x48777a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x487789` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x487789` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb7449c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x48778c` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(ram, 0xa43c7c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 37 | `0x48778f` | **INT_ADD** | `(unique, 0x10000202, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 38 | `0x48778f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 39 | `0x48778f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (register, 0x8, 1)` | Integer equality comparison (==) |
| 40 | `0x48778f` | **SUBPIECE** | `(register, 0x8, 1)` | `(ram, 0xa43c7c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 41 | `0x48778f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000202, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x487792` | **CBRANCH** | `` | `(ram, 0x4877a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x487794` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb7449c, 4)` | Load value from memory address |
| | | | | | |
| 44 | `0x487796` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x19c, 4)` | Integer multiplication |
| | | | | | |
| 45 | `0x48779c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 46 | `0x48779e` | **BRANCH** | `` | `(ram, 0x4877a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 47 | `0x4877a0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x4877a2` | **INT_ADD** | `(unique, 0x10000206, 4)` | `(register, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 49 | `0x4877a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 50 | `0x4877a2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x4877a2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000206, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x4877a8` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 53 | `0x4877ab` | **INT_AND** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Bitwise AND |
| 54 | `0x4877ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x4877ae` | **CBRANCH** | `` | `(ram, 0x4877cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x4877b0` | **INT_ADD** | `(unique, 0x1000020a, 4)` | `(register, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 57 | `0x4877b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 58 | `0x4877b0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000020a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x4877b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x4877b8` | **CBRANCH** | `` | `(ram, 0x4877cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x4877ba` | **INT_ADD** | `(unique, 0x1000021a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 62 | `0x4877ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x4877ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x4877bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x4877bf` | **CBRANCH** | `` | `(ram, 0x4877c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x4877c1` | **INT_ADD** | `(unique, 0x10000222, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 67 | `0x4877c1` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000222, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x4877c4` | **BRANCH** | `` | `(ram, 0x4877da, 1)` | Unconditional jump to target address |
| | | | | | |
| 69 | `0x4877c6` | **INT_ADD** | `(unique, 0x1000021e, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 70 | `0x4877c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x4877c9` | **BRANCH** | `` | `(ram, 0x4877da, 1)` | Unconditional jump to target address |
| | | | | | |
| 72 | `0x4877cb` | **INT_ADD** | `(unique, 0x1000020e, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 73 | `0x4877cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x4877cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x4877ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 76 | `0x4877d0` | **CBRANCH** | `` | `(ram, 0x4877d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x4877d2` | **INT_ADD** | `(unique, 0x10000216, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 78 | `0x4877d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000216, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x4877d5` | **BRANCH** | `` | `(ram, 0x4877da, 1)` | Unconditional jump to target address |
| | | | | | |
| 80 | `0x4877d7` | **INT_ADD** | `(unique, 0x10000212, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 81 | `0x4877d7` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000212, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x4877da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 83 | `0x4877da` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4), (unique, 0x6600,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x4877e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x4877e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x4877e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x4877e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x4877ea` | **INT_ADD** | `(unique, 0x10000226, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 89 | `0x4877ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x4877ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000226, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x4877ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 92 | `0x4877f3` | **CBRANCH** | `` | `(ram, 0x4877fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x4877f5` | **INT_ADD** | `(unique, 0x1000022e, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 94 | `0x4877f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x4877f8` | **BRANCH** | `` | `(ram, 0x4877fd, 1)` | Unconditional jump to target address |
| | | | | | |
| 96 | `0x4877fa` | **INT_ADD** | `(unique, 0x1000022a, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 97 | `0x4877fa` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000022a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x4877fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 99 | `0x4877fd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x4877ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x4877ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x487802` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x487802` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x48780e` | **SUBPIECE** | `(stack, 0xffffffffffffffcf, 1)` | `(unique, 0x100001ea, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 105 | `0x48780e` | **INT_RIGHT** | `(unique, 0x100001ea, 4)` | `(unique, 0x10000232, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 106 | `0x48780e` | **CAST** | `(unique, 0x10000232, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x487812` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffcf, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 108 | `0x48782a` | **CBRANCH** | `` | `(ram, 0x48783e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 109 | `0x48782a` | **COPY** | `(unique, 0x100001f6, 4)` | `(ram, 0xa43c88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x487838` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(ram, 0xa43c88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x48783c` | **BRANCH** | `` | `(ram, 0x487844, 1)` | Unconditional jump to target address |
| 112 | `0x48783c` | **COPY** | `(unique, 0x100001fa, 4)` | `(ram, 0xa43c8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x487844` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001fa, 4), (unique, 0x100001f6, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x487844` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 115 | `0x487848` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffcf, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 116 | `0x48784a` | **FLOAT_SUB** | `(unique, 0x10000052, 4)` | `(unique, 0x17200, 4), (ram, 0xa43c80, 4)` | Floating-point subtraction |
| | | | | | |
| 117 | `0x48784e` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x48785b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (unique, 0x10000052, 4)` | Floating-point less-than |
| | | | | | |
| 119 | `0x487861` | **CBRANCH** | `` | `(ram, 0x4878d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x487866` | **CBRANCH** | `` | `(ram, 0x48793b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x487870` | **FLOAT_ADD** | `(unique, 0x1000006e, 4)` | `(unique, 0x17200, 4), (ram, 0xa43c80, 4)` | Floating-point addition |
| | | | | | |
| 122 | `0x487874` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000006e, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 123 | `0x48787d` | **CBRANCH** | `` | `(ram, 0x48793b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x487887` | **FLOAT_SUB** | `(unique, 0x10000086, 4)` | `(unique, 0x17200, 4), (ram, 0xa43c84, 4)` | Floating-point subtraction |
| | | | | | |
| 125 | `0x48788b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000086, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| 126 | `0x48788b` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000086, 4), (unique, 0x17200, 4)` | Floating-point equality comparison |
| | | | | | |
| 127 | `0x487891` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 128 | `0x487894` | **CBRANCH** | `` | `(ram, 0x48793b, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x48789e` | **FLOAT_ADD** | `(unique, 0x10000096, 4)` | `(unique, 0x17200, 4), (ram, 0xa43c84, 4)` | Floating-point addition |
| | | | | | |
| 130 | `0x4878a2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000096, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 131 | `0x4878ab` | **CBRANCH** | `` | `(ram, 0x48793b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x4878b5` | **FLOAT_SUB** | `(unique, 0x100000ae, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe0, 4)` | Floating-point subtraction |
| | | | | | |
| 133 | `0x4878b9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000ae, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| 134 | `0x4878b9` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000ae, 4), (unique, 0x17200, 4)` | Floating-point equality comparison |
| | | | | | |
| 135 | `0x4878bf` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 136 | `0x4878c2` | **CBRANCH** | `` | `(ram, 0x48793b, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x4878c8` | **FLOAT_ADD** | `(unique, 0x100000be, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe0, 4)` | Floating-point addition |
| | | | | | |
| 138 | `0x4878cc` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000be, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 139 | `0x4878d5` | **CBRANCH** | `` | `(ram, 0x487917, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x4878dc` | **CBRANCH** | `` | `(ram, 0x48793b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x4878e2` | **FLOAT_ADD** | `(unique, 0x100000d6, 4)` | `(unique, 0x17200, 4), (ram, 0xa43c80, 4)` | Floating-point addition |
| | | | | | |
| 142 | `0x4878e6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000d6, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 143 | `0x4878ef` | **CBRANCH** | `` | `(ram, 0x48793b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x4878f5` | **FLOAT_SUB** | `(unique, 0x100000ee, 4)` | `(unique, 0x17200, 4), (ram, 0xa43c84, 4)` | Floating-point subtraction |
| | | | | | |
| 145 | `0x4878f9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000ee, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| 146 | `0x4878f9` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000ee, 4), (unique, 0x17200, 4)` | Floating-point equality comparison |
| | | | | | |
| 147 | `0x4878ff` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 148 | `0x487902` | **CBRANCH** | `` | `(ram, 0x48793b, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x487908` | **FLOAT_ADD** | `(unique, 0x100000fe, 4)` | `(unique, 0x17200, 4), (ram, 0xa43c84, 4)` | Floating-point addition |
| | | | | | |
| 150 | `0x48790c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000fe, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 151 | `0x487915` | **CBRANCH** | `` | `(ram, 0x48793b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x487925` | **BRANCHIND** | `` | `(stack, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 153 | `0x48792c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 154 | `0x48792e` | **CBRANCH** | `` | `(ram, 0x48793b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x487932` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 156 | `0x487934` | **CBRANCH** | `` | `(ram, 0x48793b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x487936` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x48793b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 159 | `0x487942` | **CALL** | `` | `(ram, 0x4859d0, 8), (stack, 0xffffffffffffffd8, 4)` | Direct function call |
| 160 | `0x487942` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x487942` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x487942` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x487942` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x487942` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x487942` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x487942` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x487942` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x487947` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 169 | `0x48794e` | **CBRANCH** | `` | `(ram, 0x4879ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x487958` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffcf, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 171 | `0x48795a` | **FLOAT_ADD** | `(unique, 0x10000122, 4)` | `(unique, 0x17200, 4), (unique, 0x100001f2, 4)` | Floating-point addition |
| | | | | | |
| 172 | `0x48795e` | **CBRANCH** | `` | `(ram, 0x487988, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x487960` | **INT_ADD** | `(unique, 0x1000023a, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 174 | `0x487960` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x487960` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x48796b` | **INT_ADD** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 177 | `0x487971` | **FLOAT_ADD** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x17200, 4), (unique, 0x100001ee, 4)` | Floating-point addition |
| | | | | | |
| 178 | `0x48797d` | **FLOAT_SUB** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x17200, 4), (unique, 0x100001f2, 4)` | Floating-point subtraction |
| | | | | | |
| 179 | `0x487986` | **BRANCH** | `` | `(ram, 0x4879b2, 1)` | Unconditional jump to target address |
| | | | | | |
| 180 | `0x487988` | **INT_ADD** | `(unique, 0x10000236, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 181 | `0x487988` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x487988` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000236, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x48798b` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x4879b2` | **CALL** | `` | `(ram, 0x485e00, 8), (stack, 0xffffffffffffffa8, 4), (uniq...` | Direct function call |
| 185 | `0x4879b2` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x4879b2` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4879b2` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4879b2` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x4879b2` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x4879b2` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4879b2` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x4879b2` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4879b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x4879b2` | **MULTIEQUAL** | `(unique, 0x17200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 195 | `0x4879ba` | **MULTIEQUAL** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (ram, 0xa43c78, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x4879ba` | **MULTIEQUAL** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x4879ba` | **MULTIEQUAL** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (ram, 0xa43c80, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x4879ba` | **MULTIEQUAL** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (ram, 0xa43c84, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x4879ba` | **MULTIEQUAL** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (ram, 0xa43c88, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x4879ba` | **MULTIEQUAL** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (ram, 0xa43c8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x4879ba` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x4879ba` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 203 | `0x487a00` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 204 | `0x487a00` | **COPY** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4)` | Direct copy/assignment of a value |
| 205 | `0x487a00` | **COPY** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4)` | Direct copy/assignment of a value |
| 206 | `0x487a00` | **COPY** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4)` | Direct copy/assignment of a value |
| 207 | `0x487a00` | **COPY** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4)` | Direct copy/assignment of a value |
| 208 | `0x487a00` | **COPY** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4)` | Direct copy/assignment of a value |
| 209 | `0x487a00` | **COPY** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4)` | Direct copy/assignment of a value |
| 210 | `0x487a00` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 211 | `0x487a00` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **RETURN** | Return from current function |