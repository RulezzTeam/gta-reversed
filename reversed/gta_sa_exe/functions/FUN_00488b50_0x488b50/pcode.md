# P-code Listing: `FUN_00488b50`

> **Function:** `FUN_00488b50` | **Entry:** `0x488b50` | **Total ops:** 259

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
| `FUN_00486110` | `0x486110` | — | [method.md](../FUN_00486110_0x486110/method.md) | No |
| `FUN_004859d0` | `0x4859d0` | — | [method.md](../FUN_004859d0_0x4859d0/method.md) | No |
| `FUN_00485e00` | `0x485e00` | — | [method.md](../FUN_00485e00_0x485e00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |
| bool | bool | — |
| char | char | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb74490` | `DAT_00b74490` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b74490/code.c) | [references.md](../../data/globals/DAT_00b74490/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x488b5a` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x488b5c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xa4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x488b67` | **CBRANCH** | `` | `(ram, 0x488bac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x488b6f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1a5, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 4 | `0x488b6f` | **CBRANCH** | `` | `(ram, 0x488b79, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x488b77` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(stack, 0x4, 4), (const, 0x1ab, 4)` | Signed integer less-than (<) |
| 6 | `0x488b77` | **CBRANCH** | `` | `(ram, 0x488bac, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x488b7e` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x488b80` | **CALL** | `` | `(ram, 0x464080, 8), (stack, 0xffffffffffffffc0, 4)` | Direct function call |
| 9 | `0x488b80` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x488b80` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x488b80` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x488b80` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x488b80` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x488b80` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x488b80` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x488b80` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x488b80` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x488b80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x488b91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x488b91` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74490, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x488b96` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(ram, 0xa43c78, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 22 | `0x488b99` | **INT_ADD** | `(unique, 0x1000020c, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 23 | `0x488b99` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 24 | `0x488b99` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (register, 0x4, 1)` | Integer equality comparison (==) |
| 25 | `0x488b99` | **SUBPIECE** | `(register, 0x4, 1)` | `(ram, 0xa43c78, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 26 | `0x488b99` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000020c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x488b9c` | **CBRANCH** | `` | `(ram, 0x488bb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x488b9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74490, 4)` | Load value from memory address |
| | | | | | |
| 29 | `0x488ba0` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7c4, 4)` | Integer multiplication |
| | | | | | |
| 30 | `0x488ba6` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 31 | `0x488baa` | **BRANCH** | `` | `(ram, 0x488bb7, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x488bb1` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x488bb3` | **BRANCH** | `` | `(ram, 0x488b80, 1)` | Unconditional jump to target address |
| | | | | | |
| 34 | `0x488bb5` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x488bb7` | **INT_ADD** | `(unique, 0x10000210, 4)` | `(register, 0x1c, 4), (const, 0x46c, 4)` | Integer addition |
| 36 | `0x488bb7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 37 | `0x488bb7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x488bb7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000210, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x488bbd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000052, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 40 | `0x488bbd` | **INT_AND** | `(unique, 0x10000052, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 41 | `0x488bc0` | **CBRANCH** | `` | `(ram, 0x488bdd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x488bc2` | **INT_ADD** | `(unique, 0x10000214, 4)` | `(register, 0x1c, 4), (const, 0x58c, 4)` | Integer addition |
| 43 | `0x488bc2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 44 | `0x488bc2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000214, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x488bc8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x488bca` | **CBRANCH** | `` | `(ram, 0x488bdd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x488bcc` | **INT_ADD** | `(unique, 0x10000224, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 48 | `0x488bcc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x488bcc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000224, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x488bcf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x488bd1` | **CBRANCH** | `` | `(ram, 0x488bd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x488bd3` | **INT_ADD** | `(unique, 0x1000022c, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 53 | `0x488bd3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x488bd6` | **BRANCH** | `` | `(ram, 0x488bec, 1)` | Unconditional jump to target address |
| | | | | | |
| 55 | `0x488bd8` | **INT_ADD** | `(unique, 0x10000228, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 56 | `0x488bd8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000228, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x488bdb` | **BRANCH** | `` | `(ram, 0x488bec, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x488bdd` | **INT_ADD** | `(unique, 0x10000218, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 59 | `0x488bdd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x488bdd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000218, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x488be0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x488be2` | **CBRANCH** | `` | `(ram, 0x488be9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x488be4` | **INT_ADD** | `(unique, 0x10000220, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 64 | `0x488be4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000220, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x488be7` | **BRANCH** | `` | `(ram, 0x488bec, 1)` | Unconditional jump to target address |
| | | | | | |
| 66 | `0x488be9` | **INT_ADD** | `(unique, 0x1000021c, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 67 | `0x488be9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x488bec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x488bec` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4), (register, 0x0, ...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x488bec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x488bef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 72 | `0x488bf1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x488bf1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x488c12` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 75 | `0x488c1a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x486110, 8), (register, 0x1c, 4)` | Direct function call |
| 76 | `0x488c1a` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x488c1a` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x488c1a` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x488c1a` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x488c1a` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x488c1a` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x488c1a` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x488c1a` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x488c1a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x488c22` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x488c24` | **CBRANCH** | `` | `(ram, 0x488c2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x488c26` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x488c2a` | **COPY** | `(register, 0xc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x488c2c` | **MULTIEQUAL** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (ram, 0xa43c78, 4), (ram, 0xa43c78, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x488c2c` | **MULTIEQUAL** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x488c2c` | **MULTIEQUAL** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (ram, 0xa43c80, 4), (ram, 0xa43c80, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x488c2c` | **MULTIEQUAL** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (ram, 0xa43c84, 4), (ram, 0xa43c84, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x488c2c` | **MULTIEQUAL** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (ram, 0xa43c88, 4), (ram, 0xa43c88, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x488c2c` | **MULTIEQUAL** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (ram, 0xa43c8c, 4), (ram, 0xa43c8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x488c2c` | **MULTIEQUAL** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (ram, 0xa43c90, 4), (ram, 0xa43c90, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x488c2c` | **MULTIEQUAL** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (ram, 0xa43c94, 4), (ram, 0xa43c94, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x488c2c` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x488c2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x488c2c` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x488c30` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x488c3d` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(ram, 0xa43c7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x488c41` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(ram, 0xa43c80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x488c45` | **CBRANCH** | `` | `(ram, 0x488c94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x488c5b` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(ram, 0xa43c84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x488c69` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(ram, 0xa43c90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x488c71` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(ram, 0xa43c8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x488c77` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0xa43c90, 4), (ram, 0xa43c84, 4)` | Floating-point less-than |
| | | | | | |
| 108 | `0x488c7a` | **CBRANCH** | `` | `(ram, 0x488c8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 109 | `0x488c7a` | **COPY** | `(unique, 0x100001e4, 4)` | `(ram, 0xa43c94, 4)` | Direct copy/assignment of a value |
| 110 | `0x488c7a` | **COPY** | `(unique, 0x100001f8, 4)` | `(ram, 0xa43c88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x488c84` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(ram, 0xa43c84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x488c88` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(ram, 0xa43c90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x488ca9` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(ram, 0xa43c88, 4)` | Direct copy/assignment of a value |
| 114 | `0x488ca9` | **COPY** | `(unique, 0x100001ec, 4)` | `(ram, 0xa43c8c, 4)` | Direct copy/assignment of a value |
| 115 | `0x488ca9` | **COPY** | `(unique, 0x10000200, 4)` | `(ram, 0xa43c84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x488cad` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100001ec, 4), (unique, 0x100001e4, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x488cad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000200, 4), (unique, 0x100001f8, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x488cad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x488cad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x488cad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x488cad` | **COPY** | `(unique, 0x100001e0, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x488cb7` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd0, 4), (ram, 0xa43c7c, 4)` | Floating-point less-than |
| | | | | | |
| 123 | `0x488cba` | **CBRANCH** | `` | `(ram, 0x488ccc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 124 | `0x488cba` | **COPY** | `(unique, 0x100001f0, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| 125 | `0x488cba` | **COPY** | `(unique, 0x10000204, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x488cc8` | **COPY** | `(unique, 0x100001f4, 4)` | `(ram, 0xa43c7c, 4)` | Direct copy/assignment of a value |
| 127 | `0x488cc8` | **COPY** | `(unique, 0x10000208, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x488ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100001f0, 4), (unique, 0x100001f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x488ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000204, 4), (unique, 0x10000208, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 130 | `0x488cd6` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd4, 4), (ram, 0xa43c80, 4)` | Floating-point less-than |
| | | | | | |
| 131 | `0x488cd9` | **CBRANCH** | `` | `(ram, 0x488ceb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x488ce3` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(ram, 0xa43c80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x488ce7` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100001e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x488ceb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x488ceb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 136 | `0x488ced` | **CBRANCH** | `` | `(ram, 0x488e11, 1), (register, 0xc, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x488cf3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 138 | `0x488cf9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point less-than |
| | | | | | |
| 139 | `0x488cfd` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x488d03` | **CBRANCH** | `` | `(ram, 0x488d6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x488d08` | **CBRANCH** | `` | `(ram, 0x488e11, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x488d12` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point less-than |
| 143 | `0x488d12` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point equality comparison |
| | | | | | |
| 144 | `0x488d18` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 145 | `0x488d1b` | **CBRANCH** | `` | `(ram, 0x488e11, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x488d25` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffdc, 4)` | Floating-point less-than |
| | | | | | |
| 147 | `0x488d2e` | **CBRANCH** | `` | `(ram, 0x488e11, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x488d38` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point less-than |
| 149 | `0x488d38` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point equality comparison |
| | | | | | |
| 150 | `0x488d3e` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 151 | `0x488d41` | **CBRANCH** | `` | `(ram, 0x488e11, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x488d4b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point less-than |
| | | | | | |
| 153 | `0x488d54` | **CBRANCH** | `` | `(ram, 0x488e11, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x488d5e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point less-than |
| 155 | `0x488d5e` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point equality comparison |
| | | | | | |
| 156 | `0x488d64` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 157 | `0x488d67` | **CBRANCH** | `` | `(ram, 0x488da8, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x488d71` | **CBRANCH** | `` | `(ram, 0x488e11, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x488d7b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point less-than |
| 160 | `0x488d7b` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point equality comparison |
| | | | | | |
| 161 | `0x488d81` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 162 | `0x488d84` | **CBRANCH** | `` | `(ram, 0x488e11, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x488d8e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffdc, 4)` | Floating-point less-than |
| | | | | | |
| 164 | `0x488d97` | **CBRANCH** | `` | `(ram, 0x488e11, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x488d9d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point less-than |
| 166 | `0x488d9d` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point equality comparison |
| | | | | | |
| 167 | `0x488da3` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 168 | `0x488da6` | **CBRANCH** | `` | `(ram, 0x488e11, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x488da8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1a5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 170 | `0x488dae` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x4, 4), (const, 0x1a6, 4)` | Signed integer less-than (<) |
| 171 | `0x488dae` | **CBRANCH** | `` | `(ram, 0x488def, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x488db0` | **CBRANCH** | `` | `(ram, 0x488e01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x488db2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1a2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 174 | `0x488db8` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x4, 4), (const, 0x1a3, 4)` | Signed integer less-than (<) |
| 175 | `0x488db8` | **CBRANCH** | `` | `(ram, 0x488de1, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x488dba` | **CBRANCH** | `` | `(ram, 0x488e01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x488dc2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(stack, 0x4, 4), (const, 0xa3, 4)` | Signed integer less-than (<) |
| 178 | `0x488dc2` | **CBRANCH** | `` | `(ram, 0x488e11, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x488dca` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xa4, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 180 | `0x488dca` | **CBRANCH** | `` | `(ram, 0x488e0c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x488dcc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1a1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 182 | `0x488dd2` | **CBRANCH** | `` | `(ram, 0x488e11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x488dd4` | **INT_ADD** | `(unique, 0x10000234, 4)` | `(register, 0x1c, 4), (const, 0x46c, 4)` | Integer addition |
| 184 | `0x488dd4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 185 | `0x488dd4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000234, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x488dda` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000010e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 187 | `0x488dda` | **INT_AND** | `(unique, 0x1000010e, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 188 | `0x488ddd` | **CBRANCH** | `` | `(ram, 0x488e11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x488de3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1a3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 190 | `0x488de8` | **CBRANCH** | `` | `(ram, 0x488e0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x488dea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1a4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 192 | `0x488deb` | **CBRANCH** | `` | `(ram, 0x488dd4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x488dfa` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 194 | `0x488e01` | **INT_ADD** | `(unique, 0x10000230, 4)` | `(register, 0x1c, 4), (const, 0x46c, 4)` | Integer addition |
| 195 | `0x488e01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 196 | `0x488e01` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000230, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x488e07` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000011e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 198 | `0x488e07` | **INT_AND** | `(unique, 0x1000011e, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 199 | `0x488e0a` | **CBRANCH** | `` | `(ram, 0x488e11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x488e0c` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x488e11` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 202 | `0x488e1a` | **CALL** | `` | `(ram, 0x4859d0, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 203 | `0x488e1a` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x488e1a` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x488e1a` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x488e1a` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x488e1a` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x488e1a` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x488e1a` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x488e1a` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x488e1a` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x488e1a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 213 | `0x488e2b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 214 | `0x488e31` | **CBRANCH** | `` | `(ram, 0x488e72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x488e37` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 216 | `0x488e3b` | **CBRANCH** | `` | `(ram, 0x488e5b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x488e42` | **FLOAT_ADD** | `(unique, 0x1000012e, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | Floating-point addition |
| | | | | | |
| 218 | `0x488e46` | **INT_ADD** | `(unique, 0x1000023c, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 219 | `0x488e46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x488e46` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x488e49` | **INT_ADD** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 222 | `0x488e4b` | **FLOAT_MULT** | `(unique, 0x10000132, 4)` | `(unique, 0x1000012e, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 223 | `0x488e59` | **BRANCH** | `` | `(ram, 0x488e6a, 1)` | Unconditional jump to target address |
| | | | | | |
| 224 | `0x488e5b` | **INT_ADD** | `(unique, 0x10000238, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 225 | `0x488e5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 226 | `0x488e5b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000238, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x488e5e` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 228 | `0x488e6a` | **CALL** | `` | `(ram, 0x485e00, 8), (stack, 0xffffffffffffffa8, 4), (stac...` | Direct function call |
| 229 | `0x488e6a` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x488e6a` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x488e6a` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x488e6a` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x488e6a` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x488e6a` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x488e6a` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x488e6a` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x488e6a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x488e6a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000132, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x488e6a` | **MULTIEQUAL** | `(unique, 0x17200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 240 | `0x488e72` | **MULTIEQUAL** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (ram, 0xa43c78, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x488e72` | **MULTIEQUAL** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x488e72` | **MULTIEQUAL** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (ram, 0xa43c80, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x488e72` | **MULTIEQUAL** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (ram, 0xa43c84, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x488e72` | **MULTIEQUAL** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (ram, 0xa43c88, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x488e72` | **MULTIEQUAL** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (ram, 0xa43c8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x488e72` | **MULTIEQUAL** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (ram, 0xa43c90, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x488e72` | **MULTIEQUAL** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (ram, 0xa43c94, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x488e72` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 249 | `0x488e96` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 250 | `0x488e96` | **COPY** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4)` | Direct copy/assignment of a value |
| 251 | `0x488e96` | **COPY** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4)` | Direct copy/assignment of a value |
| 252 | `0x488e96` | **COPY** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4)` | Direct copy/assignment of a value |
| 253 | `0x488e96` | **COPY** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4)` | Direct copy/assignment of a value |
| 254 | `0x488e96` | **COPY** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4)` | Direct copy/assignment of a value |
| 255 | `0x488e96` | **COPY** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4)` | Direct copy/assignment of a value |
| 256 | `0x488e96` | **COPY** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4)` | Direct copy/assignment of a value |
| 257 | `0x488e96` | **COPY** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4)` | Direct copy/assignment of a value |
| 258 | `0x488e96` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_ADD** | Integer addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **RETURN** | Return from current function |