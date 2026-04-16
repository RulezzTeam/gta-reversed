# P-code Listing: `FUN_00486d80`

> **Function:** `FUN_00486d80` | **Entry:** `0x486d80` | **Total ops:** 232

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
| char | char | — |
| int | int | — |
| undefined4 | undefined4 | — |
| bool | bool | — |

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
| 0 | `0x486d8a` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x486d97` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(stack, 0x4, 4), (const, 0xfe, 4)` | Signed integer less-than (<) |
| 2 | `0x486d97` | **CBRANCH** | `` | `(ram, 0x486daa, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x486d9f` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x103, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 4 | `0x486d9f` | **CBRANCH** | `` | `(ram, 0x486daa, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x486da6` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x486da8` | **BRANCH** | `` | `(ram, 0x486db1, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x486daf` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x486db1` | **CALL** | `` | `(ram, 0x464080, 8), (stack, 0xffffffffffffffc0, 4)` | Direct function call |
| 9 | `0x486db1` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x486db1` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x486db1` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x486db1` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x486db1` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x486db1` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x486db1` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x486db1` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x486db1` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x486db1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x486dc2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x486dc2` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74490, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x486dc7` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(ram, 0xa43c78, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 22 | `0x486dca` | **INT_ADD** | `(unique, 0x10000216, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 23 | `0x486dca` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 24 | `0x486dca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (register, 0x4, 1)` | Integer equality comparison (==) |
| 25 | `0x486dca` | **SUBPIECE** | `(register, 0x4, 1)` | `(ram, 0xa43c78, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 26 | `0x486dca` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000216, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x486dcd` | **CBRANCH** | `` | `(ram, 0x486ddd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x486dcf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74490, 4)` | Load value from memory address |
| | | | | | |
| 29 | `0x486dd1` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7c4, 4)` | Integer multiplication |
| | | | | | |
| 30 | `0x486dd7` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 31 | `0x486ddb` | **BRANCH** | `` | `(ram, 0x486ddf, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x486ddd` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x486ddf` | **INT_ADD** | `(unique, 0x1000021a, 4)` | `(register, 0x18, 4), (const, 0x46c, 4)` | Integer addition |
| 34 | `0x486ddf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x486ddf` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x486ddf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000021a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x486de5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000004e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x486de5` | **INT_AND** | `(unique, 0x1000004e, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 39 | `0x486de8` | **CBRANCH** | `` | `(ram, 0x486e05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x486dea` | **INT_ADD** | `(unique, 0x1000021e, 4)` | `(register, 0x18, 4), (const, 0x58c, 4)` | Integer addition |
| 41 | `0x486dea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 42 | `0x486dea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000021e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x486df0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x486df2` | **CBRANCH** | `` | `(ram, 0x486e05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x486df4` | **INT_ADD** | `(unique, 0x1000022e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 46 | `0x486df4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x486df4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x486df7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x486df9` | **CBRANCH** | `` | `(ram, 0x486e00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x486dfb` | **INT_ADD** | `(unique, 0x10000236, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 51 | `0x486dfb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000236, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x486dfe` | **BRANCH** | `` | `(ram, 0x486e14, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0x486e00` | **INT_ADD** | `(unique, 0x10000232, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 54 | `0x486e00` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000232, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x486e03` | **BRANCH** | `` | `(ram, 0x486e14, 1)` | Unconditional jump to target address |
| | | | | | |
| 56 | `0x486e05` | **INT_ADD** | `(unique, 0x10000222, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 57 | `0x486e05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x486e05` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000222, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x486e08` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x486e0a` | **CBRANCH** | `` | `(ram, 0x486e11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x486e0c` | **INT_ADD** | `(unique, 0x1000022a, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 62 | `0x486e0c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000022a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x486e0f` | **BRANCH** | `` | `(ram, 0x486e14, 1)` | Unconditional jump to target address |
| | | | | | |
| 64 | `0x486e11` | **INT_ADD** | `(unique, 0x10000226, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 65 | `0x486e11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000226, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x486e14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x486e14` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4), (register, 0x0, ...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x486e14` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x486e17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 70 | `0x486e19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x486e19` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x486e3a` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 73 | `0x486e42` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x486110, 8), (register, 0x18, 4)` | Direct function call |
| 74 | `0x486e42` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x486e42` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x486e42` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x486e42` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x486e42` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x486e42` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x486e42` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x486e42` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x486e42` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x486e4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x486e4c` | **CBRANCH** | `` | `(ram, 0x486e54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x486e4e` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x486e52` | **COPY** | `(register, 0xc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x486e54` | **MULTIEQUAL** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (ram, 0xa43c78, 4), (ram, 0xa43c78, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x486e54` | **MULTIEQUAL** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x486e54` | **MULTIEQUAL** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (ram, 0xa43c80, 4), (ram, 0xa43c80, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x486e54` | **MULTIEQUAL** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (ram, 0xa43c84, 4), (ram, 0xa43c84, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x486e54` | **MULTIEQUAL** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (ram, 0xa43c88, 4), (ram, 0xa43c88, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x486e54` | **MULTIEQUAL** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (ram, 0xa43c8c, 4), (ram, 0xa43c8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x486e54` | **MULTIEQUAL** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (ram, 0xa43c90, 4), (ram, 0xa43c90, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x486e54` | **MULTIEQUAL** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (ram, 0xa43c94, 4), (ram, 0xa43c94, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x486e54` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x486e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x486e54` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x486e54` | **COPY** | `(unique, 0x100001fe, 4)` | `(ram, 0xa43c7c, 4)` | Direct copy/assignment of a value |
| 99 | `0x486e54` | **COPY** | `(unique, 0x10000202, 4)` | `(ram, 0xa43c80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x486e6d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x486e79` | **CBRANCH** | `` | `(ram, 0x486e9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x486e81` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(ram, 0xa43c84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x486e8b` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(ram, 0xa43c88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x486e99` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(ram, 0xa43c90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x486e9d` | **BRANCH** | `` | `(ram, 0x486ead, 1)` | Unconditional jump to target address |
| 106 | `0x486e9d` | **COPY** | `(unique, 0x1000020a, 4)` | `(ram, 0xa43c94, 4)` | Direct copy/assignment of a value |
| 107 | `0x486e9d` | **COPY** | `(unique, 0x10000212, 4)` | `(ram, 0xa43c8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x486ea5` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(ram, 0xa43c84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x486ea9` | **COPY** | `(unique, 0x10000206, 4)` | `(ram, 0xa43c8c, 4)` | Direct copy/assignment of a value |
| 110 | `0x486ea9` | **COPY** | `(unique, 0x1000020e, 4)` | `(ram, 0xa43c88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x486ead` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000020a, 4), (unique, 0x10000206, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x486ead` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000212, 4), (unique, 0x1000020e, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x486ead` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x486ead` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x486ead` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x486eaf` | **CBRANCH** | `` | `(ram, 0x486fb9, 1), (unique, 0x100001fd, 1)` | Conditional branch based on boolean condition |
| 117 | `0x486eaf` | **BOOL_NEGATE** | `(unique, 0x100001fd, 1)` | `(register, 0xc, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 118 | `0x486eb9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 119 | `0x486ebb` | **FLOAT_SUB** | `(unique, 0x10000062, 4)` | `(ram, 0xa43c7c, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point subtraction |
| | | | | | |
| 120 | `0x486ebf` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x486ec3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000062, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| 122 | `0x486ec3` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000062, 4), (unique, 0x17200, 4)` | Floating-point equality comparison |
| | | | | | |
| 123 | `0x486ec9` | **CBRANCH** | `` | `(ram, 0x486f45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x486ecb` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 125 | `0x486ece` | **CBRANCH** | `` | `(ram, 0x486fb9, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x486ed8` | **FLOAT_ADD** | `(unique, 0x10000072, 4)` | `(stack, 0xffffffffffffffd4, 4), (ram, 0xa43c7c, 4)` | Floating-point addition |
| | | | | | |
| 127 | `0x486edc` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000072, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 128 | `0x486ee5` | **CBRANCH** | `` | `(ram, 0x486fb9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x486eef` | **FLOAT_SUB** | `(unique, 0x1000008a, 4)` | `(ram, 0xa43c80, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point subtraction |
| | | | | | |
| 130 | `0x486ef3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000008a, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| 131 | `0x486ef3` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000008a, 4), (unique, 0x17200, 4)` | Floating-point equality comparison |
| | | | | | |
| 132 | `0x486ef9` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 133 | `0x486efc` | **CBRANCH** | `` | `(ram, 0x486fb9, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x486f06` | **FLOAT_ADD** | `(unique, 0x1000009a, 4)` | `(stack, 0xffffffffffffffd0, 4), (ram, 0xa43c80, 4)` | Floating-point addition |
| | | | | | |
| 135 | `0x486f0a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000009a, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 136 | `0x486f13` | **CBRANCH** | `` | `(ram, 0x486fb9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x486f1d` | **FLOAT_SUB** | `(unique, 0x100000b2, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | Floating-point subtraction |
| | | | | | |
| 138 | `0x486f21` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000b2, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| 139 | `0x486f21` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000b2, 4), (unique, 0x17200, 4)` | Floating-point equality comparison |
| | | | | | |
| 140 | `0x486f27` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 141 | `0x486f2a` | **CBRANCH** | `` | `(ram, 0x486fb9, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x486f34` | **FLOAT_ADD** | `(unique, 0x100000c2, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | Floating-point addition |
| | | | | | |
| 143 | `0x486f38` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000c2, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 144 | `0x486f41` | **CBRANCH** | `` | `(ram, 0x486f83, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x486f45` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 146 | `0x486f48` | **CBRANCH** | `` | `(ram, 0x486fb9, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x486f4e` | **FLOAT_ADD** | `(unique, 0x100000da, 4)` | `(stack, 0xffffffffffffffd4, 4), (ram, 0xa43c7c, 4)` | Floating-point addition |
| | | | | | |
| 148 | `0x486f52` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000da, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 149 | `0x486f5b` | **CBRANCH** | `` | `(ram, 0x486fb9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x486f61` | **FLOAT_SUB** | `(unique, 0x100000f2, 4)` | `(ram, 0xa43c80, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point subtraction |
| | | | | | |
| 151 | `0x486f65` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000f2, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| 152 | `0x486f65` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000f2, 4), (unique, 0x17200, 4)` | Floating-point equality comparison |
| | | | | | |
| 153 | `0x486f6b` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 154 | `0x486f6e` | **CBRANCH** | `` | `(ram, 0x486fb9, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x486f74` | **FLOAT_ADD** | `(unique, 0x10000102, 4)` | `(stack, 0xffffffffffffffd0, 4), (ram, 0xa43c80, 4)` | Floating-point addition |
| | | | | | |
| 156 | `0x486f78` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000102, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 157 | `0x486f81` | **CBRANCH** | `` | `(ram, 0x486fb9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x486f95` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 159 | `0x486f9c` | **INT_ADD** | `(unique, 0x1000023e, 4)` | `(register, 0x18, 4), (const, 0x46c, 4)` | Integer addition |
| 160 | `0x486f9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 161 | `0x486f9c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000023e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x486fa2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000011a, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 163 | `0x486fa2` | **INT_AND** | `(unique, 0x1000011a, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 164 | `0x486fa5` | **CBRANCH** | `` | `(ram, 0x486fb9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x486fa9` | **INT_ADD** | `(unique, 0x1000023a, 4)` | `(register, 0x18, 4), (const, 0x46c, 4)` | Integer addition |
| 166 | `0x486fa9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 167 | `0x486fa9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x486faf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000011e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 169 | `0x486faf` | **INT_AND** | `(unique, 0x1000011e, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 170 | `0x486fb2` | **CBRANCH** | `` | `(ram, 0x486fb9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x486fb4` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x486fb9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 173 | `0x486fc2` | **CALL** | `` | `(ram, 0x4859d0, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 174 | `0x486fc2` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x486fc2` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x486fc2` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x486fc2` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x486fc2` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x486fc2` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x486fc2` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x486fc2` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x486fc2` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x486fc2` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 184 | `0x486fc7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 185 | `0x486fcd` | **CBRANCH** | `` | `(ram, 0x487057, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x486fdb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 187 | `0x486fdd` | **FLOAT_ADD** | `(unique, 0x1000012e, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x10000202, 4)` | Floating-point addition |
| | | | | | |
| 188 | `0x486fe1` | **CBRANCH** | `` | `(ram, 0x48701a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x486fe7` | **INT_ADD** | `(unique, 0x10000246, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 190 | `0x486fe7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x486fe7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000246, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x486ff2` | **INT_ADD** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 193 | `0x486ff8` | **FLOAT_ADD** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x100001fe, 4)` | Floating-point addition |
| | | | | | |
| 194 | `0x487004` | **FLOAT_SUB** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000202, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point subtraction |
| | | | | | |
| 195 | `0x487010` | **FLOAT_SUB** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100001fe, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point subtraction |
| | | | | | |
| 196 | `0x487018` | **BRANCH** | `` | `(ram, 0x48704f, 1)` | Unconditional jump to target address |
| | | | | | |
| 197 | `0x48701a` | **INT_ADD** | `(unique, 0x10000242, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 198 | `0x48701a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 199 | `0x48701a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000242, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x48701d` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x48704f` | **CALL** | `` | `(ram, 0x485e00, 8), (stack, 0xffffffffffffffb8, 4), (stac...` | Direct function call |
| 202 | `0x48704f` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x48704f` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x48704f` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x48704f` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x48704f` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x48704f` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x48704f` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x48704f` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x48704f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x48704f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x48704f` | **MULTIEQUAL** | `(unique, 0x17200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 213 | `0x487057` | **MULTIEQUAL** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (ram, 0xa43c78, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x487057` | **MULTIEQUAL** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x487057` | **MULTIEQUAL** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (ram, 0xa43c80, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x487057` | **MULTIEQUAL** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (ram, 0xa43c84, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x487057` | **MULTIEQUAL** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (ram, 0xa43c88, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x487057` | **MULTIEQUAL** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (ram, 0xa43c8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x487057` | **MULTIEQUAL** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (ram, 0xa43c90, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x487057` | **MULTIEQUAL** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (ram, 0xa43c94, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x487057` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 222 | `0x4870a5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 223 | `0x4870a5` | **COPY** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4)` | Direct copy/assignment of a value |
| 224 | `0x4870a5` | **COPY** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4)` | Direct copy/assignment of a value |
| 225 | `0x4870a5` | **COPY** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4)` | Direct copy/assignment of a value |
| 226 | `0x4870a5` | **COPY** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4)` | Direct copy/assignment of a value |
| 227 | `0x4870a5` | **COPY** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4)` | Direct copy/assignment of a value |
| 228 | `0x4870a5` | **COPY** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4)` | Direct copy/assignment of a value |
| 229 | `0x4870a5` | **COPY** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4)` | Direct copy/assignment of a value |
| 230 | `0x4870a5` | **COPY** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4)` | Direct copy/assignment of a value |
| 231 | `0x4870a5` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT_ADD** | Floating-point addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |