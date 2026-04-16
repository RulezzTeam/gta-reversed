# P-code Listing: `FUN_00487420`

> **Function:** `FUN_00487420` | **Entry:** `0x487420` | **Total ops:** 212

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
| `0xb74494` | `DAT_00b74494` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b74494/code.c) | [references.md](../../data/globals/DAT_00b74494/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x487431` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(stack, 0x4, 4), (const, 0x205, 4)` | Signed integer less-than (<) |
| 1 | `0x487431` | **CBRANCH** | `` | `(ram, 0x487443, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x487438` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x207, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 3 | `0x487438` | **CBRANCH** | `` | `(ram, 0x487443, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x48743f` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x487441` | **BRANCH** | `` | `(ram, 0x48744a, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0x487448` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x48744a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x48744c` | **CALL** | `` | `(ram, 0x464080, 8), (stack, 0xffffffffffffffc0, 4)` | Direct function call |
| 9 | `0x48744c` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x48744c` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x48744c` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x48744c` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x48744c` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x48744c` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x48744c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x48744c` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x48744c` | **COPY** | `(unique, 0x100001ee, 4)` | `(ram, 0xa43c80, 4)` | Direct copy/assignment of a value |
| 18 | `0x48744c` | **COPY** | `(unique, 0x100001f2, 4)` | `(ram, 0xa43c84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x48745d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x48745d` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74490, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x487462` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(ram, 0xa43c78, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 22 | `0x487465` | **INT_ADD** | `(unique, 0x100001fe, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 23 | `0x487465` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 24 | `0x487465` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (register, 0x4, 1)` | Integer equality comparison (==) |
| 25 | `0x487465` | **SUBPIECE** | `(register, 0x4, 1)` | `(ram, 0xa43c78, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 26 | `0x487465` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x487468` | **CBRANCH** | `` | `(ram, 0x487478, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x48746a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74490, 4)` | Load value from memory address |
| | | | | | |
| 29 | `0x48746c` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7c4, 4)` | Integer multiplication |
| | | | | | |
| 30 | `0x487472` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 31 | `0x487476` | **BRANCH** | `` | `(ram, 0x48747a, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x487478` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x48747a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x487489` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x487489` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x48748c` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(ram, 0xa43c7c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 37 | `0x48748f` | **INT_ADD** | `(unique, 0x10000202, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 38 | `0x48748f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 39 | `0x48748f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (register, 0x8, 1)` | Integer equality comparison (==) |
| 40 | `0x48748f` | **SUBPIECE** | `(register, 0x8, 1)` | `(ram, 0xa43c7c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 41 | `0x48748f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000202, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x487492` | **CBRANCH** | `` | `(ram, 0x4874a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x487494` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74494, 4)` | Load value from memory address |
| | | | | | |
| 44 | `0x487496` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xa18, 4)` | Integer multiplication |
| | | | | | |
| 45 | `0x48749c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 46 | `0x48749e` | **BRANCH** | `` | `(ram, 0x4874a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 47 | `0x4874a0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x4874a2` | **INT_ADD** | `(unique, 0x10000206, 4)` | `(register, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 49 | `0x4874a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 50 | `0x4874a2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x4874a2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000206, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x4874a8` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 53 | `0x4874ab` | **INT_AND** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Bitwise AND |
| 54 | `0x4874ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x4874ae` | **CBRANCH** | `` | `(ram, 0x4874cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x4874b0` | **INT_ADD** | `(unique, 0x1000020a, 4)` | `(register, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 57 | `0x4874b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 58 | `0x4874b0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000020a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x4874b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x4874b8` | **CBRANCH** | `` | `(ram, 0x4874cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x4874ba` | **INT_ADD** | `(unique, 0x1000021a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 62 | `0x4874ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x4874ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x4874bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x4874bf` | **CBRANCH** | `` | `(ram, 0x4874c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x4874c1` | **INT_ADD** | `(unique, 0x10000222, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 67 | `0x4874c1` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000222, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x4874c4` | **BRANCH** | `` | `(ram, 0x4874da, 1)` | Unconditional jump to target address |
| | | | | | |
| 69 | `0x4874c6` | **INT_ADD** | `(unique, 0x1000021e, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 70 | `0x4874c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x4874c9` | **BRANCH** | `` | `(ram, 0x4874da, 1)` | Unconditional jump to target address |
| | | | | | |
| 72 | `0x4874cb` | **INT_ADD** | `(unique, 0x1000020e, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 73 | `0x4874cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x4874cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x4874ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 76 | `0x4874d0` | **CBRANCH** | `` | `(ram, 0x4874d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x4874d2` | **INT_ADD** | `(unique, 0x10000216, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 78 | `0x4874d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000216, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x4874d5` | **BRANCH** | `` | `(ram, 0x4874da, 1)` | Unconditional jump to target address |
| | | | | | |
| 80 | `0x4874d7` | **INT_ADD** | `(unique, 0x10000212, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 81 | `0x4874d7` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000212, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x4874da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 83 | `0x4874da` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4), (unique, 0x6600,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x4874e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x4874e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x4874e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x4874e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x4874ea` | **INT_ADD** | `(unique, 0x10000226, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 89 | `0x4874ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x4874ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000226, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x4874ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 92 | `0x4874f3` | **CBRANCH** | `` | `(ram, 0x4874fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x4874f5` | **INT_ADD** | `(unique, 0x1000022e, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 94 | `0x4874f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x4874f8` | **BRANCH** | `` | `(ram, 0x4874fd, 1)` | Unconditional jump to target address |
| | | | | | |
| 96 | `0x4874fa` | **INT_ADD** | `(unique, 0x1000022a, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 97 | `0x4874fa` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000022a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x4874fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 99 | `0x4874fd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x4874ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x4874ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x487502` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x487502` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x48750e` | **SUBPIECE** | `(stack, 0xffffffffffffffcf, 1)` | `(unique, 0x100001ea, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 105 | `0x48750e` | **INT_RIGHT** | `(unique, 0x100001ea, 4)` | `(unique, 0x10000232, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 106 | `0x48750e` | **CAST** | `(unique, 0x10000232, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x487512` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffcf, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 108 | `0x48752a` | **CBRANCH** | `` | `(ram, 0x48753e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 109 | `0x48752a` | **COPY** | `(unique, 0x100001f6, 4)` | `(ram, 0xa43c88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x487538` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(ram, 0xa43c88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x48753c` | **BRANCH** | `` | `(ram, 0x487544, 1)` | Unconditional jump to target address |
| 112 | `0x48753c` | **COPY** | `(unique, 0x100001fa, 4)` | `(ram, 0xa43c8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x487544` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001fa, 4), (unique, 0x100001f6, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x487544` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 115 | `0x487548` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffcf, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 116 | `0x48754a` | **FLOAT_SUB** | `(unique, 0x10000052, 4)` | `(unique, 0x17200, 4), (ram, 0xa43c80, 4)` | Floating-point subtraction |
| | | | | | |
| 117 | `0x48754e` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x48755b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (unique, 0x10000052, 4)` | Floating-point less-than |
| | | | | | |
| 119 | `0x487561` | **CBRANCH** | `` | `(ram, 0x4875d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x487566` | **CBRANCH** | `` | `(ram, 0x48763b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x487570` | **FLOAT_ADD** | `(unique, 0x1000006e, 4)` | `(unique, 0x17200, 4), (ram, 0xa43c80, 4)` | Floating-point addition |
| | | | | | |
| 122 | `0x487574` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000006e, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 123 | `0x48757d` | **CBRANCH** | `` | `(ram, 0x48763b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x487587` | **FLOAT_SUB** | `(unique, 0x10000086, 4)` | `(unique, 0x17200, 4), (ram, 0xa43c84, 4)` | Floating-point subtraction |
| | | | | | |
| 125 | `0x48758b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000086, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| 126 | `0x48758b` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000086, 4), (unique, 0x17200, 4)` | Floating-point equality comparison |
| | | | | | |
| 127 | `0x487591` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 128 | `0x487594` | **CBRANCH** | `` | `(ram, 0x48763b, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x48759e` | **FLOAT_ADD** | `(unique, 0x10000096, 4)` | `(unique, 0x17200, 4), (ram, 0xa43c84, 4)` | Floating-point addition |
| | | | | | |
| 130 | `0x4875a2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000096, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 131 | `0x4875ab` | **CBRANCH** | `` | `(ram, 0x48763b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x4875b5` | **FLOAT_SUB** | `(unique, 0x100000ae, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe0, 4)` | Floating-point subtraction |
| | | | | | |
| 133 | `0x4875b9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000ae, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| 134 | `0x4875b9` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000ae, 4), (unique, 0x17200, 4)` | Floating-point equality comparison |
| | | | | | |
| 135 | `0x4875bf` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 136 | `0x4875c2` | **CBRANCH** | `` | `(ram, 0x48763b, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x4875c8` | **FLOAT_ADD** | `(unique, 0x100000be, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe0, 4)` | Floating-point addition |
| | | | | | |
| 138 | `0x4875cc` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000be, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 139 | `0x4875d5` | **CBRANCH** | `` | `(ram, 0x487617, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x4875dc` | **CBRANCH** | `` | `(ram, 0x48763b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x4875e2` | **FLOAT_ADD** | `(unique, 0x100000d6, 4)` | `(unique, 0x17200, 4), (ram, 0xa43c80, 4)` | Floating-point addition |
| | | | | | |
| 142 | `0x4875e6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000d6, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 143 | `0x4875ef` | **CBRANCH** | `` | `(ram, 0x48763b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x4875f5` | **FLOAT_SUB** | `(unique, 0x100000ee, 4)` | `(unique, 0x17200, 4), (ram, 0xa43c84, 4)` | Floating-point subtraction |
| | | | | | |
| 145 | `0x4875f9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000ee, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| 146 | `0x4875f9` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000ee, 4), (unique, 0x17200, 4)` | Floating-point equality comparison |
| | | | | | |
| 147 | `0x4875ff` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 148 | `0x487602` | **CBRANCH** | `` | `(ram, 0x48763b, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x487608` | **FLOAT_ADD** | `(unique, 0x100000fe, 4)` | `(unique, 0x17200, 4), (ram, 0xa43c84, 4)` | Floating-point addition |
| | | | | | |
| 150 | `0x48760c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000fe, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 151 | `0x487615` | **CBRANCH** | `` | `(ram, 0x48763b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x487625` | **BRANCHIND** | `` | `(stack, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 153 | `0x48762c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 154 | `0x48762e` | **CBRANCH** | `` | `(ram, 0x48763b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x487632` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 156 | `0x487634` | **CBRANCH** | `` | `(ram, 0x48763b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x487636` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x48763b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 159 | `0x487642` | **CALL** | `` | `(ram, 0x4859d0, 8), (stack, 0xffffffffffffffd8, 4)` | Direct function call |
| 160 | `0x487642` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x487642` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x487642` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x487642` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x487642` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x487642` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x487642` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x487642` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x487647` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 169 | `0x48764e` | **CBRANCH** | `` | `(ram, 0x4876ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x487658` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffcf, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 171 | `0x48765a` | **FLOAT_ADD** | `(unique, 0x10000122, 4)` | `(unique, 0x17200, 4), (unique, 0x100001f2, 4)` | Floating-point addition |
| | | | | | |
| 172 | `0x48765e` | **CBRANCH** | `` | `(ram, 0x487688, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x487660` | **INT_ADD** | `(unique, 0x1000023a, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 174 | `0x487660` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x487660` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x48766b` | **INT_ADD** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 177 | `0x487671` | **FLOAT_ADD** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x17200, 4), (unique, 0x100001ee, 4)` | Floating-point addition |
| | | | | | |
| 178 | `0x48767d` | **FLOAT_SUB** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x17200, 4), (unique, 0x100001f2, 4)` | Floating-point subtraction |
| | | | | | |
| 179 | `0x487686` | **BRANCH** | `` | `(ram, 0x4876b2, 1)` | Unconditional jump to target address |
| | | | | | |
| 180 | `0x487688` | **INT_ADD** | `(unique, 0x10000236, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 181 | `0x487688` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x487688` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000236, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x48768b` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x4876b2` | **CALL** | `` | `(ram, 0x485e00, 8), (stack, 0xffffffffffffffa8, 4), (uniq...` | Direct function call |
| 185 | `0x4876b2` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x4876b2` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4876b2` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4876b2` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x4876b2` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x4876b2` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4876b2` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x4876b2` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4876b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x4876b2` | **MULTIEQUAL** | `(unique, 0x17200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 195 | `0x4876ba` | **MULTIEQUAL** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (ram, 0xa43c78, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x4876ba` | **MULTIEQUAL** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x4876ba` | **MULTIEQUAL** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (ram, 0xa43c80, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x4876ba` | **MULTIEQUAL** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (ram, 0xa43c84, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x4876ba` | **MULTIEQUAL** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (ram, 0xa43c88, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x4876ba` | **MULTIEQUAL** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (ram, 0xa43c8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x4876ba` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x4876ba` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 203 | `0x487700` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 204 | `0x487700` | **COPY** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4)` | Direct copy/assignment of a value |
| 205 | `0x487700` | **COPY** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4)` | Direct copy/assignment of a value |
| 206 | `0x487700` | **COPY** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4)` | Direct copy/assignment of a value |
| 207 | `0x487700` | **COPY** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4)` | Direct copy/assignment of a value |
| 208 | `0x487700` | **COPY** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4)` | Direct copy/assignment of a value |
| 209 | `0x487700` | **COPY** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4)` | Direct copy/assignment of a value |
| 210 | `0x487700` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 211 | `0x487700` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |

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