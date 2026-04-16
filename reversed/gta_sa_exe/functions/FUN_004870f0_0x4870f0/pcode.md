# P-code Listing: `FUN_004870f0`

> **Function:** `FUN_004870f0` | **Entry:** `0x4870f0` | **Total ops:** 227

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
| float | float | — |
| int | int | — |
| uint | uint | — |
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
| 0 | `0x487101` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(stack, 0x4, 4), (const, 0x104, 4)` | Signed integer less-than (<) |
| 1 | `0x487101` | **CBRANCH** | `` | `(ram, 0x487113, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x487108` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x106, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 3 | `0x487108` | **CBRANCH** | `` | `(ram, 0x487113, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x48710f` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x487111` | **BRANCH** | `` | `(ram, 0x48711a, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0x487118` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x48711a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x48711c` | **CALL** | `` | `(ram, 0x464080, 8), (stack, 0xffffffffffffffc0, 4)` | Direct function call |
| 9 | `0x48711c` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x48711c` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x48711c` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x48711c` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x48711c` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x48711c` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x48711c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x48711c` | **COPY** | `(unique, 0x100001ee, 4)` | `(ram, 0xa43c80, 4)` | Direct copy/assignment of a value |
| 17 | `0x48711c` | **COPY** | `(unique, 0x100001f2, 4)` | `(ram, 0xa43c84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x48712d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x48712d` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74490, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x487132` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(ram, 0xa43c78, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 21 | `0x487135` | **INT_ADD** | `(unique, 0x100001fe, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 22 | `0x487135` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 23 | `0x487135` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (register, 0x4, 1)` | Integer equality comparison (==) |
| 24 | `0x487135` | **SUBPIECE** | `(register, 0x4, 1)` | `(ram, 0xa43c78, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 25 | `0x487135` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x487138` | **CBRANCH** | `` | `(ram, 0x487146, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x48713a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74490, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x48713c` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7c4, 4)` | Integer multiplication |
| | | | | | |
| 29 | `0x487142` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 30 | `0x487144` | **BRANCH** | `` | `(ram, 0x487148, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x487146` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x487148` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x487150` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(ram, 0xa43c7c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 34 | `0x487153` | **INT_ADD** | `(unique, 0x10000202, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 35 | `0x487153` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 36 | `0x487153` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (register, 0x8, 1)` | Integer equality comparison (==) |
| 37 | `0x487153` | **SUBPIECE** | `(register, 0x8, 1)` | `(ram, 0xa43c7c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 38 | `0x487153` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000202, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x487156` | **CBRANCH** | `` | `(ram, 0x487164, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x487158` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74490, 4)` | Load value from memory address |
| | | | | | |
| 41 | `0x48715a` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x7c4, 4)` | Integer multiplication |
| | | | | | |
| 42 | `0x487160` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 43 | `0x487162` | **BRANCH** | `` | `(ram, 0x487166, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x487164` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x487166` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x487167` | **INT_ADD** | `(unique, 0x10000206, 4)` | `(register, 0x0, 4), (const, 0x46c, 4)` | Integer addition |
| 47 | `0x487167` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 48 | `0x487167` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000206, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x48716d` | **INT_RIGHT** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 50 | `0x487170` | **INT_AND** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Bitwise AND |
| 51 | `0x487170` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x487173` | **CBRANCH** | `` | `(ram, 0x487190, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x487175` | **INT_ADD** | `(unique, 0x1000020a, 4)` | `(register, 0x0, 4), (const, 0x58c, 4)` | Integer addition |
| 54 | `0x487175` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 55 | `0x487175` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000020a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x48717b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x48717d` | **CBRANCH** | `` | `(ram, 0x487190, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x48717f` | **INT_ADD** | `(unique, 0x1000021a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 59 | `0x48717f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x48717f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x487182` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x487184` | **CBRANCH** | `` | `(ram, 0x48718b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x487186` | **INT_ADD** | `(unique, 0x10000222, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 64 | `0x487186` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000222, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x487189` | **BRANCH** | `` | `(ram, 0x48719f, 1)` | Unconditional jump to target address |
| | | | | | |
| 66 | `0x48718b` | **INT_ADD** | `(unique, 0x1000021e, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 67 | `0x48718b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x48718e` | **BRANCH** | `` | `(ram, 0x48719f, 1)` | Unconditional jump to target address |
| | | | | | |
| 69 | `0x487190` | **INT_ADD** | `(unique, 0x1000020e, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 70 | `0x487190` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x487190` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x487193` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x487195` | **CBRANCH** | `` | `(ram, 0x48719c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x487197` | **INT_ADD** | `(unique, 0x10000216, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 75 | `0x487197` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000216, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x48719a` | **BRANCH** | `` | `(ram, 0x48719f, 1)` | Unconditional jump to target address |
| | | | | | |
| 77 | `0x48719c` | **INT_ADD** | `(unique, 0x10000212, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 78 | `0x48719c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000212, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x48719f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 80 | `0x48719f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4), (unique, 0x6600,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x4871a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x4871a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x4871a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x4871a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x4871af` | **INT_ADD** | `(unique, 0x10000226, 4)` | `(register, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 86 | `0x4871af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 87 | `0x4871af` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000226, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x4871b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000004e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 89 | `0x4871b5` | **INT_AND** | `(unique, 0x1000004e, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 90 | `0x4871bc` | **CBRANCH** | `` | `(ram, 0x4871d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x4871be` | **INT_ADD** | `(unique, 0x1000022a, 4)` | `(register, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 92 | `0x4871be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 93 | `0x4871be` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000022a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x4871c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x4871c6` | **CBRANCH** | `` | `(ram, 0x4871d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x4871c8` | **INT_ADD** | `(unique, 0x1000023a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 97 | `0x4871c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x4871c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x4871cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 100 | `0x4871cd` | **CBRANCH** | `` | `(ram, 0x4871d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x4871cf` | **INT_ADD** | `(unique, 0x10000242, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 102 | `0x4871cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000242, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x4871d2` | **BRANCH** | `` | `(ram, 0x4871e8, 1)` | Unconditional jump to target address |
| | | | | | |
| 104 | `0x4871d4` | **INT_ADD** | `(unique, 0x1000023e, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 105 | `0x4871d4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000023e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x4871d7` | **BRANCH** | `` | `(ram, 0x4871e8, 1)` | Unconditional jump to target address |
| | | | | | |
| 107 | `0x4871d9` | **INT_ADD** | `(unique, 0x1000022e, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 108 | `0x4871d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x4871d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x4871dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 111 | `0x4871de` | **CBRANCH** | `` | `(ram, 0x4871e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x4871e0` | **INT_ADD** | `(unique, 0x10000236, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 113 | `0x4871e0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000236, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x4871e3` | **BRANCH** | `` | `(ram, 0x4871e8, 1)` | Unconditional jump to target address |
| | | | | | |
| 115 | `0x4871e5` | **INT_ADD** | `(unique, 0x10000232, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 116 | `0x4871e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000232, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x4871e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 118 | `0x4871e8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4), (register, 0x0, ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 119 | `0x4871ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x4871ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x4871ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x4871ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x4871f9` | **SUBPIECE** | `(stack, 0xffffffffffffffcf, 1)` | `(unique, 0x100001ea, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 124 | `0x4871f9` | **INT_RIGHT** | `(unique, 0x100001ea, 4)` | `(unique, 0x10000246, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 125 | `0x4871f9` | **CAST** | `(unique, 0x10000246, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x4871fd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffcf, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 127 | `0x487215` | **CBRANCH** | `` | `(ram, 0x487229, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 128 | `0x487215` | **COPY** | `(unique, 0x100001f6, 4)` | `(ram, 0xa43c88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x487223` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(ram, 0xa43c88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x487227` | **BRANCH** | `` | `(ram, 0x48722f, 1)` | Unconditional jump to target address |
| 131 | `0x487227` | **COPY** | `(unique, 0x100001fa, 4)` | `(ram, 0xa43c8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x48722f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001fa, 4), (unique, 0x100001f6, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x48722f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 134 | `0x487233` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffcf, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 135 | `0x487235` | **FLOAT_SUB** | `(unique, 0x10000056, 4)` | `(unique, 0x17200, 4), (ram, 0xa43c80, 4)` | Floating-point subtraction |
| | | | | | |
| 136 | `0x487239` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x487246` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (unique, 0x10000056, 4)` | Floating-point less-than |
| | | | | | |
| 138 | `0x48724c` | **CBRANCH** | `` | `(ram, 0x4872c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x487251` | **CBRANCH** | `` | `(ram, 0x48732d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x48725b` | **FLOAT_ADD** | `(unique, 0x10000072, 4)` | `(unique, 0x17200, 4), (ram, 0xa43c80, 4)` | Floating-point addition |
| | | | | | |
| 141 | `0x48725f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000072, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 142 | `0x487268` | **CBRANCH** | `` | `(ram, 0x48732d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x487272` | **FLOAT_SUB** | `(unique, 0x1000008a, 4)` | `(unique, 0x17200, 4), (ram, 0xa43c84, 4)` | Floating-point subtraction |
| | | | | | |
| 144 | `0x487276` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000008a, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| 145 | `0x487276` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000008a, 4), (unique, 0x17200, 4)` | Floating-point equality comparison |
| | | | | | |
| 146 | `0x48727c` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 147 | `0x48727f` | **CBRANCH** | `` | `(ram, 0x48732d, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x487289` | **FLOAT_ADD** | `(unique, 0x1000009a, 4)` | `(unique, 0x17200, 4), (ram, 0xa43c84, 4)` | Floating-point addition |
| | | | | | |
| 149 | `0x48728d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000009a, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 150 | `0x487296` | **CBRANCH** | `` | `(ram, 0x48732d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x4872a0` | **FLOAT_SUB** | `(unique, 0x100000b2, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe0, 4)` | Floating-point subtraction |
| | | | | | |
| 152 | `0x4872a4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000b2, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| 153 | `0x4872a4` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000b2, 4), (unique, 0x17200, 4)` | Floating-point equality comparison |
| | | | | | |
| 154 | `0x4872aa` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 155 | `0x4872ad` | **CBRANCH** | `` | `(ram, 0x48732d, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x4872b3` | **FLOAT_ADD** | `(unique, 0x100000c2, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe0, 4)` | Floating-point addition |
| | | | | | |
| 157 | `0x4872b7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000c2, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 158 | `0x4872c0` | **CBRANCH** | `` | `(ram, 0x487302, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x4872c7` | **CBRANCH** | `` | `(ram, 0x48732d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x4872cd` | **FLOAT_ADD** | `(unique, 0x100000da, 4)` | `(unique, 0x17200, 4), (ram, 0xa43c80, 4)` | Floating-point addition |
| | | | | | |
| 161 | `0x4872d1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000da, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 162 | `0x4872da` | **CBRANCH** | `` | `(ram, 0x48732d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x4872e0` | **FLOAT_SUB** | `(unique, 0x100000f2, 4)` | `(unique, 0x17200, 4), (ram, 0xa43c84, 4)` | Floating-point subtraction |
| | | | | | |
| 164 | `0x4872e4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000f2, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| 165 | `0x4872e4` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000f2, 4), (unique, 0x17200, 4)` | Floating-point equality comparison |
| | | | | | |
| 166 | `0x4872ea` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 167 | `0x4872ed` | **CBRANCH** | `` | `(ram, 0x48732d, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x4872f3` | **FLOAT_ADD** | `(unique, 0x10000102, 4)` | `(unique, 0x17200, 4), (ram, 0xa43c84, 4)` | Floating-point addition |
| | | | | | |
| 169 | `0x4872f7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000102, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 170 | `0x487300` | **CBRANCH** | `` | `(ram, 0x48732d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x487317` | **BRANCHIND** | `` | `(stack, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 172 | `0x48731e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 173 | `0x487320` | **CBRANCH** | `` | `(ram, 0x48732d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x487324` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 175 | `0x487326` | **CBRANCH** | `` | `(ram, 0x48732d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x487328` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x48732d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 178 | `0x487334` | **CALL** | `` | `(ram, 0x4859d0, 8), (stack, 0xffffffffffffffd8, 4)` | Direct function call |
| 179 | `0x487334` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x487334` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x487334` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x487334` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x487334` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x487334` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x487334` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 186 | `0x487339` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 187 | `0x487340` | **CBRANCH** | `` | `(ram, 0x4873ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x48734a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffcf, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 189 | `0x48734c` | **FLOAT_ADD** | `(unique, 0x10000126, 4)` | `(unique, 0x17200, 4), (unique, 0x100001f2, 4)` | Floating-point addition |
| | | | | | |
| 190 | `0x487350` | **CBRANCH** | `` | `(ram, 0x48737a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x487352` | **INT_ADD** | `(unique, 0x1000024e, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 192 | `0x487352` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 193 | `0x487352` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x48735d` | **INT_ADD** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 195 | `0x487363` | **FLOAT_ADD** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x17200, 4), (unique, 0x100001ee, 4)` | Floating-point addition |
| | | | | | |
| 196 | `0x48736f` | **FLOAT_SUB** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x17200, 4), (unique, 0x100001f2, 4)` | Floating-point subtraction |
| | | | | | |
| 197 | `0x487378` | **BRANCH** | `` | `(ram, 0x4873a4, 1)` | Unconditional jump to target address |
| | | | | | |
| 198 | `0x48737a` | **INT_ADD** | `(unique, 0x1000024a, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 199 | `0x48737a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x48737a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x48737d` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x4873a4` | **CALL** | `` | `(ram, 0x485e00, 8), (stack, 0xffffffffffffffa8, 4), (uniq...` | Direct function call |
| 203 | `0x4873a4` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4873a4` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4873a4` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4873a4` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x4873a4` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x4873a4` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x4873a4` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4873a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x4873a4` | **MULTIEQUAL** | `(unique, 0x17200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 212 | `0x4873ac` | **MULTIEQUAL** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (ram, 0xa43c78, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x4873ac` | **MULTIEQUAL** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x4873ac` | **MULTIEQUAL** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (ram, 0xa43c80, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x4873ac` | **MULTIEQUAL** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (ram, 0xa43c84, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x4873ac` | **MULTIEQUAL** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (ram, 0xa43c88, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x4873ac` | **MULTIEQUAL** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (ram, 0xa43c8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x4873ac` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 219 | `0x4873f2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 220 | `0x4873f2` | **COPY** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4)` | Direct copy/assignment of a value |
| 221 | `0x4873f2` | **COPY** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4)` | Direct copy/assignment of a value |
| 222 | `0x4873f2` | **COPY** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4)` | Direct copy/assignment of a value |
| 223 | `0x4873f2` | **COPY** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4)` | Direct copy/assignment of a value |
| 224 | `0x4873f2` | **COPY** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4)` | Direct copy/assignment of a value |
| 225 | `0x4873f2` | **COPY** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4)` | Direct copy/assignment of a value |
| 226 | `0x4873f2` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |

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