# P-code Listing: `__cftof`

> **Function:** `__cftof` | **Entry:** `0x146dc7d` | **Total ops:** 123

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__fltout` | `0x14701b6` | — | [method.md](../fltout_0x14701b6/method.md) | No |
| `__fptostr` | `0x1470085` | — | [method.md](../fptostr_0x1470085/method.md) | No |
| `__shift` | `0x146db6f` | — | [method.md](../shift_0x146db6f/method.md) | No |
| `_memset` | `0x1467f7c` | — | [method.md](../memset_0x1467f7c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef STRFLT _strflt * | typedef STRFLT _strflt | — |
| double * | double | — |
| typedef size_t uint | typedef size_t uint | — |
| char * | char | — |
| int | int | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x427860` | `DAT_00427860` | read | `.text` | — | — | — | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146dc7d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x427864, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x146dc7d` | **COPY** | `(unique, 0x100000bf, 4)` | `(ram, 0x427860, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x146dc8c` | **CBRANCH** | `` | `(ram, 0x146dcb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x146dc93` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x427868, 4), (stack, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x146dc9d` | **CBRANCH** | `` | `(ram, 0x146dce2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x146dca1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0x427860, 4)` | Load value from memory address |
| 6 | `0x146dca1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x146dca4` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 8 | `0x146dca7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (ram, 0x427868, 4)` | Integer addition |
| | | | | | |
| 9 | `0x146dca9` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x146dcad` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x30, 1)` | Store value to memory address |
| 11 | `0x146dcad` | **INDIRECT** | `(ram, 0x427860, 4)` | `(ram, 0x427860, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x146dcad` | **INDIRECT** | `(ram, 0x427864, 1)` | `(ram, 0x427864, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x146dcad` | **INDIRECT** | `(ram, 0x427868, 4)` | `(ram, 0x427868, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x146dcb0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x146dcb0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x146dcb0` | **INDIRECT** | `(ram, 0x427860, 4)` | `(ram, 0x427860, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x146dcb0` | **INDIRECT** | `(ram, 0x427864, 1)` | `(ram, 0x427864, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x146dcb0` | **INDIRECT** | `(ram, 0x427868, 4)` | `(ram, 0x427868, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x146dcb4` | **BRANCH** | `` | `(ram, 0x146dce2, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x146dcba` | **INT_ADD** | `(unique, 0x100000d3, 4)` | `(unique, 0x100000cf, 4), (const, 0x4, 4)` | Integer addition |
| 21 | `0x146dcba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x146dcba` | **CAST** | `(unique, 0x100000cf, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 23 | `0x146dcba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x146dcbd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d7, 4)` | Load value from memory address |
| 25 | `0x146dcbd` | **CAST** | `(unique, 0x100000d7, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x146dcbf` | **CALL** | `(unique, 0x100000db, 4)` | `(ram, 0x14701b6, 8), (unique, 0x17200, 4), (unique, 0x172...` | Direct function call |
| 27 | `0x146dcbf` | **INDIRECT** | `(ram, 0x427860, 4)` | `(ram, 0x427860, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x146dcbf` | **INDIRECT** | `(ram, 0x427864, 1)` | `(ram, 0x427864, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x146dcbf` | **INDIRECT** | `(ram, 0x427868, 4)` | `(ram, 0x427868, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x146dcbf` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x146dcbf` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x146dcc6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x146dcc6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x146dcc9` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Integer addition |
| | | | | | |
| 35 | `0x146dcd1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 36 | `0x146dcd1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x146dcd4` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 38 | `0x146dcd7` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x146dcda` | **CALL** | `` | `(ram, 0x1470085, 8), (register, 0x0, 4), (register, 0x0, ...` | Direct function call |
| 40 | `0x146dcda` | **INDIRECT** | `(ram, 0x427860, 4)` | `(ram, 0x427860, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x146dcda` | **INDIRECT** | `(ram, 0x427864, 1)` | `(ram, 0x427864, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x146dcda` | **INDIRECT** | `(ram, 0x427868, 4)` | `(ram, 0x427868, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x146dcda` | **CAST** | `(unique, 0x100000df, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x146dce2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 45 | `0x146dce2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2d, 4)` | Integer equality comparison (==) |
| 46 | `0x146dce2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000bf, 4), (unique, 0x100000bf, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x146dce2` | **MULTIEQUAL** | `(ram, 0x427860, 4)` | `(ram, 0x427860, 4), (ram, 0x427860, 4), (ram, 0x427860, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x146dce2` | **MULTIEQUAL** | `(ram, 0x427864, 1)` | `(ram, 0x427864, 1), (ram, 0x427864, 1), (ram, 0x427864, 1)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x146dce2` | **MULTIEQUAL** | `(ram, 0x427868, 4)` | `(ram, 0x427868, 4), (ram, 0x427868, 4), (ram, 0x427868, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x146dce7` | **CBRANCH** | `` | `(ram, 0x146dcef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 51 | `0x146dce7` | **COPY** | `(unique, 0x100000c3, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x146dce9` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x2d, 1)` | Store value to memory address |
| 53 | `0x146dce9` | **INDIRECT** | `(ram, 0x427860, 4)` | `(ram, 0x427860, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x146dce9` | **INDIRECT** | `(ram, 0x427864, 1)` | `(ram, 0x427864, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x146dce9` | **INDIRECT** | `(ram, 0x427868, 4)` | `(ram, 0x427868, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x146dcec` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x146dcef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x146dcef` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100000c3, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x146dcef` | **MULTIEQUAL** | `(ram, 0x427860, 4)` | `(ram, 0x427860, 4), (ram, 0x427860, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x146dcef` | **MULTIEQUAL** | `(ram, 0x427864, 1)` | `(ram, 0x427864, 1), (ram, 0x427864, 1)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x146dcef` | **MULTIEQUAL** | `(ram, 0x427868, 4)` | `(ram, 0x427868, 4), (ram, 0x427868, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x146dcef` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x146dcf7` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 64 | `0x146dcf7` | **CBRANCH** | `` | `(ram, 0x146dd07, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x146dcfb` | **CALL** | `` | `(ram, 0x146db6f, 8)` | Direct function call |
| 66 | `0x146dcfb` | **INDIRECT** | `(ram, 0x427860, 4)` | `(ram, 0x427860, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x146dcfb` | **INDIRECT** | `(ram, 0x427864, 1)` | `(ram, 0x427864, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x146dcfb` | **INDIRECT** | `(ram, 0x427868, 4)` | `(ram, 0x427868, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x146dd00` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x14, 4), (const, 0x30, 1)` | Store value to memory address |
| 70 | `0x146dd00` | **INDIRECT** | `(ram, 0x427860, 4)` | `(ram, 0x427860, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x146dd00` | **INDIRECT** | `(ram, 0x427864, 1)` | `(ram, 0x427864, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x146dd00` | **INDIRECT** | `(ram, 0x427868, 4)` | `(ram, 0x427868, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x146dd04` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x146dd05` | **BRANCH** | `` | `(ram, 0x146dd09, 1)` | Unconditional jump to target address |
| | | | | | |
| 75 | `0x146dd07` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x146dd09` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x146dd09` | **MULTIEQUAL** | `(ram, 0x427860, 4)` | `(ram, 0x427860, 4), (ram, 0x427860, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x146dd09` | **MULTIEQUAL** | `(ram, 0x427864, 1)` | `(ram, 0x427864, 1), (ram, 0x427864, 1)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x146dd09` | **MULTIEQUAL** | `(ram, 0x427868, 4)` | `(ram, 0x427868, 4), (ram, 0x427868, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x146dd0e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100000e3, 4)` | Signed integer less-than (<) |
| 81 | `0x146dd0e` | **CBRANCH** | `` | `(ram, 0x146dd53, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x146dd0e` | **CAST** | `(unique, 0x100000e3, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x146dd12` | **CALL** | `` | `(ram, 0x146db6f, 8)` | Direct function call |
| 84 | `0x146dd12` | **INDIRECT** | `(ram, 0x427860, 4)` | `(ram, 0x427860, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x146dd12` | **INDIRECT** | `(ram, 0x427864, 1)` | `(ram, 0x427864, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x146dd12` | **INDIRECT** | `(ram, 0x427868, 4)` | `(ram, 0x427868, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x146dd1c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x14, 4), (const, 0x48, 1)` | Store value to memory address |
| 88 | `0x146dd1c` | **INDIRECT** | `(ram, 0x427860, 4)` | `(ram, 0x427860, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x146dd1c` | **INDIRECT** | `(ram, 0x427864, 1)` | `(ram, 0x427864, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x146dd1c` | **INDIRECT** | `(ram, 0x427868, 4)` | `(ram, 0x427868, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x146dd1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x146dd1f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x146dd22` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x146dd23` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 95 | `0x146dd25` | **CBRANCH** | `` | `(ram, 0x146dd53, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x146dd27` | **INT_2COMP** | `(register, 0x18, 4)` | `(unique, 0x17200, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 97 | `0x146dd29` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x427864, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 98 | `0x146dd30` | **CBRANCH** | `` | `(ram, 0x146dd38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x146dd36` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x100000e7, 4), (unique, 0x100000eb, 4)` | Signed integer less-than-or-equal (<=) |
| 100 | `0x146dd36` | **CBRANCH** | `` | `(ram, 0x146dd3c, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 101 | `0x146dd36` | **COPY** | `(unique, 0x100000c7, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 102 | `0x146dd36` | **CAST** | `(unique, 0x100000e7, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 103 | `0x146dd36` | **CAST** | `(unique, 0x100000eb, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x146dd38` | **COPY** | `(unique, 0x100000cb, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x146dd3c` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x100000c7, 4), (unique, 0x100000cb, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x146dd42` | **CALL** | `` | `(ram, 0x146db6f, 8)` | Direct function call |
| 107 | `0x146dd42` | **INDIRECT** | `(ram, 0x427860, 4)` | `(ram, 0x427860, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x146dd42` | **INDIRECT** | `(ram, 0x427864, 1)` | `(ram, 0x427864, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x146dd42` | **INDIRECT** | `(ram, 0x427868, 4)` | `(ram, 0x427868, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x146dd4b` | **CALL** | `` | `(ram, 0x1467f7c, 8), (register, 0x14, 4), (const, 0x30, 4...` | Direct function call |
| 111 | `0x146dd4b` | **INDIRECT** | `(ram, 0x427860, 4)` | `(ram, 0x427860, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x146dd4b` | **INDIRECT** | `(ram, 0x427864, 1)` | `(ram, 0x427864, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x146dd4b` | **INDIRECT** | `(ram, 0x427868, 4)` | `(ram, 0x427868, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x146dd53` | **MULTIEQUAL** | `(ram, 0x427860, 4)` | `(ram, 0x427860, 4), (ram, 0x427860, 4), (ram, 0x427860, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x146dd53` | **MULTIEQUAL** | `(ram, 0x427864, 1)` | `(ram, 0x427864, 1), (ram, 0x427864, 1), (ram, 0x427864, 1)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x146dd53` | **MULTIEQUAL** | `(ram, 0x427868, 4)` | `(ram, 0x427868, 4), (ram, 0x427868, 4), (ram, 0x427868, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 117 | `0x146dd56` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x146dd59` | **RETURN** | `` | `(const, 0x0, 4), (unique, 0x100000ef, 4)` | Return from current function |
| 119 | `0x146dd59` | **COPY** | `(ram, 0x427860, 4)` | `(ram, 0x427860, 4)` | Direct copy/assignment of a value |
| 120 | `0x146dd59` | **COPY** | `(ram, 0x427864, 1)` | `(ram, 0x427864, 1)` | Direct copy/assignment of a value |
| 121 | `0x146dd59` | **COPY** | `(ram, 0x427868, 4)` | `(ram, 0x427868, 4)` | Direct copy/assignment of a value |
| 122 | `0x146dd59` | **CAST** | `(unique, 0x100000ef, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |