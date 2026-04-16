# P-code Listing: `FUN_00404de0`

> **Function:** `FUN_00404de0` | **Entry:** `0x404de0` | **Total ops:** 339

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_strrchr` | `0x821490` | — | [method.md](../strrchr_0x821490/method.md) | No |
| `_strchr` | `0x8213d0` | — | [method.md](../strchr_0x8213d0/method.md) | No |
| `__stricmp` | `0x8229b6` | — | [method.md](../stricmp_0x8229b6/method.md) | No |
| `?` | `(const, 0x10000000, 4)` | — | — | No |
| `?` | `(const, 0x10000004, 4)` | — | — | No |
| `thunk_FUN_0040220f` | `0x5b2ac0` | — | [method.md](../thunk_FUN_0040220f_0x5b2ac0/method.md) | No |
| `__strnicmp` | `0x835ac7` | — | [method.md](../strnicmp_0x835ac7/method.md) | No |
| `FUN_005b2ef0` | `0x5b2ef0` | — | [method.md](../FUN_005b2ef0_0x5b2ef0/method.md) | No |
| `FUN_00552cd0` | `0x552cd0` | — | [method.md](../FUN_00552cd0_0x552cd0/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `thunk_FUN_0040ea15` | `0x40ea10` | — | [method.md](../thunk_FUN_0040ea15_0x40ea10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| undefined1 | undefined1 | — |
| char * | char | — |
| undefined2 | undefined2 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x8e3fb0` | `DAT_008e3fb0` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_008e3fb0/code.c) | [references.md](../../data/globals/DAT_008e3fb0/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x404dec` | **COPY** | `(stack, 0xffffffffffffffa7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x404df1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821490, 8), (stack, 0x4, 4), (const, 0x5c, 4)` | Direct function call |
| 2 | `0x404df1` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x404df1` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x404df8` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x404dfd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x404dff` | **CBRANCH** | `` | `(ram, 0x404e10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x404e04` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8213d0, 8), (register, 0x0, 4), (const, 0x2e, 4)` | Direct function call |
| 8 | `0x404e04` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x404e04` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x404e0c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x404e0e` | **CBRANCH** | `` | `(ram, 0x404e18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x404e10` | **MULTIEQUAL** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (ram, 0x8e3efc, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x404e10` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x404e11` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x404e17` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 16 | `0x404e17` | **COPY** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4)` | Direct copy/assignment of a value |
| 17 | `0x404e17` | **COPY** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x404e18` | **PTRADD** | `(unique, 0x100002a7, 4)` | `(unique, 0x100002b4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x404e19` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x404e1b` | **INT_NOTEQUAL** | `(unique, 0x100002af, 1)` | `(unique, 0x100002a7, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x404e1d` | **CBRANCH** | `` | `(ram, 0x404e2c, 1), (unique, 0x100002af, 1)` | Conditional branch based on boolean condition |
| 22 | `0x404e1d` | **MULTIEQUAL** | `(unique, 0x100002ab, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x404e1d` | **MULTIEQUAL** | `(unique, 0x100002b4, 4)` | `(register, 0x0, 4), (unique, 0x100002a7, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x404e20` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100002a7, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x404e22` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 26 | `0x404e22` | **PTRSUB** | `(unique, 0x10000303, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x404e22` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000303, 4), (unique, 0x100002ab, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x404e26` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x100002ab, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 29 | `0x404e2c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x404e30` | **PTRSUB** | `(unique, 0x10000317, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x404e30` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000317, 4), (unique, 0x100002ab, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x404e3a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 33 | `0x404e3d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 34 | `0x404e3d` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x404e3d` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x404e3d` | **COPY** | `(unique, 0x100002f7, 4)` | `(const, 0x858a04, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x404e45` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x404e47` | **CBRANCH** | `` | `(ram, 0x404f6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x404e4d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x404e57` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 41 | `0x404e57` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x404e57` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x404e57` | **COPY** | `(unique, 0x100002f3, 4)` | `(const, 0x8589f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x404e5f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x404e61` | **CBRANCH** | `` | `(ram, 0x404f6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x404e67` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x404e71` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 48 | `0x404e71` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x404e71` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x404e71` | **COPY** | `(unique, 0x100002ef, 4)` | `(const, 0x8589ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x404e79` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x404e7b` | **CBRANCH** | `` | `(ram, 0x404f6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x404e81` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x404e8b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 55 | `0x404e8b` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x404e8b` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x404e8b` | **COPY** | `(unique, 0x100002eb, 4)` | `(const, 0x8589e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x404e93` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x404e95` | **CBRANCH** | `` | `(ram, 0x404f6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x404e9b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x404ea5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 62 | `0x404ea5` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x404ea5` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x404ea5` | **COPY** | `(unique, 0x100002e7, 4)` | `(const, 0x8589d4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x404ead` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x404eaf` | **CBRANCH** | `` | `(ram, 0x404f6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x404eb5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 68 | `0x404ebf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 69 | `0x404ebf` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x404ebf` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x404ebf` | **COPY** | `(unique, 0x100002e3, 4)` | `(const, 0x8589c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x404ec7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x404ec9` | **CBRANCH** | `` | `(ram, 0x404f6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x404ecf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 75 | `0x404ed9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 76 | `0x404ed9` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x404ed9` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x404ed9` | **COPY** | `(unique, 0x100002df, 4)` | `(const, 0x8589bc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x404ee1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x404ee3` | **CBRANCH** | `` | `(ram, 0x404f6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x404ee9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 82 | `0x404ef3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 83 | `0x404ef3` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x404ef3` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x404ef3` | **COPY** | `(unique, 0x100002db, 4)` | `(const, 0x8589b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x404efb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x404efd` | **CBRANCH** | `` | `(ram, 0x404f6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x404eff` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 89 | `0x404f09` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 90 | `0x404f09` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x404f09` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x404f09` | **COPY** | `(unique, 0x100002d7, 4)` | `(const, 0x8589ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x404f11` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 94 | `0x404f13` | **CBRANCH** | `` | `(ram, 0x404f6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x404f15` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 96 | `0x404f1f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 97 | `0x404f1f` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x404f1f` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x404f1f` | **COPY** | `(unique, 0x100002d3, 4)` | `(const, 0x8589a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x404f27` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x404f29` | **CBRANCH** | `` | `(ram, 0x404f6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x404f2b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 103 | `0x404f35` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 104 | `0x404f35` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x404f35` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x404f35` | **COPY** | `(unique, 0x100002cf, 4)` | `(const, 0x85899c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x404f3d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 108 | `0x404f3f` | **CBRANCH** | `` | `(ram, 0x404f6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x404f41` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 110 | `0x404f4b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 111 | `0x404f4b` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x404f4b` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x404f4b` | **COPY** | `(unique, 0x100002cb, 4)` | `(const, 0x858990, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x404f53` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 115 | `0x404f55` | **CBRANCH** | `` | `(ram, 0x404f6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x404f57` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 117 | `0x404f61` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 118 | `0x404f61` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x404f61` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x404f61` | **COPY** | `(unique, 0x100002c7, 4)` | `(const, 0x858984, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x404f69` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 122 | `0x404f6b` | **CBRANCH** | `` | `(ram, 0x404f72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x404f6d` | **COPY** | `(stack, 0xffffffffffffffa7, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 124 | `0x404f6d` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 125 | `0x404f72` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x404f72` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 127 | `0x404f84` | **CALLOTHER** | `(unique, 0x100003bb, 4)` | `(const, 0x10000000, 4), (const, 0x8e51a4c00404f84, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| 128 | `0x404f84` | **PTRADD** | `(unique, 0x100003bf, 4)` | `(unique, 0x10000317, 4), (unique, 0x100002ab, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 129 | `0x404f84` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100003bf, 4), (unique,...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 130 | `0x404f86` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x6d6165, 4)` | Store value to memory address |
| 131 | `0x404f86` | **PTRSUB** | `(unique, 0x100003a3, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 132 | `0x404f86` | **INT_ADD** | `(unique, 0x10000403, 4)` | `(unique, 0x100003ff, 4), (unique, 0x100002ab, 4)` | Integer addition |
| 133 | `0x404f86` | **CAST** | `(unique, 0x100003ff, 4)` | `(unique, 0x100003a3, 4)` | Type cast without changing bit representation |
| 134 | `0x404f86` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000403, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x404f89` | **COPY** | `(ram, 0x8e3efc, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x404f8e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5b2ac0, 8)` | Direct function call |
| 137 | `0x404f8e` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x404f8e` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x404f93` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 140 | `0x404f9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x404f9a` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 142 | `0x404f9d` | **CBRANCH** | `` | `(ram, 0x40504a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x404fa3` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x404fa7` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 145 | `0x404fa7` | **CBRANCH** | `` | `(ram, 0x4050e5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x404fad` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 147 | `0x404fad` | **COPY** | `(unique, 0x100003e3, 4)` | `(ram, 0x8e3fb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x404fb1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x404fb1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100003e3, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x404fb1` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x404fb1` | **MULTIEQUAL** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (ram, 0x8e3efc, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x404fb1` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x404fb1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x404fb1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x404fb4` | **INT_ADD** | `(unique, 0x10000427, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer addition |
| 156 | `0x404fb4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 157 | `0x404fb4` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 158 | `0x404fb4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000427, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x404fb8` | **CBRANCH** | `` | `(ram, 0x40502e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 160 | `0x404fb8` | **COPY** | `(unique, 0x100003d3, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x404fba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 162 | `0x404fbc` | **INT_ADD** | `(unique, 0x1000042b, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffa8, 4)` | Integer addition |
| 163 | `0x404fbc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 164 | `0x404fbc` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x1000042b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x404fc0` | **CBRANCH** | `` | `(ram, 0x40502e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 166 | `0x404fc0` | **COPY** | `(unique, 0x100003d7, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x404fc2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 168 | `0x404fc6` | **PTRSUB** | `(unique, 0x1000035f, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| 169 | `0x404fc6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000035f, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 170 | `0x404fd0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 171 | `0x404fd0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 172 | `0x404fd2` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x404fd3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 174 | `0x404fd5` | **CBRANCH** | `` | `(ram, 0x404fd0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x404fd7` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x1000042f, 4), (unique, 0x10000433, 4)` | Integer subtraction |
| 176 | `0x404fd7` | **CAST** | `(unique, 0x1000042f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 177 | `0x404fd7` | **CAST** | `(unique, 0x10000433, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x404fda` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 179 | `0x404fde` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 180 | `0x404fe3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835ac7, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 181 | `0x404fe3` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x404fe3` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x404fe3` | **CAST** | `(unique, 0x10000437, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x404feb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 185 | `0x404fed` | **CBRANCH** | `` | `(ram, 0x405029, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 186 | `0x404fed` | **COPY** | `(unique, 0x100003db, 4)` | `(ram, 0x8e3fb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x404fef` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 188 | `0x404ff5` | **CALL** | `(unique, 0x1000043b, 4)` | `(ram, 0x5b2ef0, 8), (unique, 0x7600, 4), (register, 0xc, 4)` | Direct function call |
| 189 | `0x404ff5` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x404ff5` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x404ff5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000043b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x405008` | **COPY** | `(register, 0x4, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x40500d` | **COPY** | `(unique, 0x100003ef, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 194 | `0x40500d` | **COPY** | `(unique, 0x100003f7, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x40500f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 196 | `0x40500f` | **CBRANCH** | `` | `(ram, 0x405011, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 197 | `0x40500f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 198 | `0x40500f` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 199 | `0x40500f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 200 | `0x40500f` | **BRANCH** | `` | `(ram, 0x40500f, 1)` | Unconditional jump to target address |
| 201 | `0x40500f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x40500f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003ef, 4), (unique, 0x100003f3, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x40500f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003f7, 4), (unique, 0x100003fb, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x40500f` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x40500f` | **MULTIEQUAL** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (ram, 0x8e3efc, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x40500f` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x40500f` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x40500f` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 209 | `0x40500f` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 210 | `0x40500f` | **COPY** | `(unique, 0x100003f3, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 211 | `0x40500f` | **COPY** | `(unique, 0x100003fb, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x405012` | **INT_ADD** | `(unique, 0x10000443, 4)` | `(unique, 0x1000043f, 4), (const, 0x2a, 4)` | Integer addition |
| 213 | `0x405012` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 2)` | Store value to memory address |
| 214 | `0x405012` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x405012` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x405012` | **CAST** | `(unique, 0x1000043f, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 217 | `0x405012` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000443, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x405016` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000447, 4), (stack, 0xfff...` | Store value to memory address |
| 219 | `0x405016` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x405016` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x405016` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 222 | `0x405016` | **CAST** | `(unique, 0x10000447, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x405019` | **INT_ADD** | `(unique, 0x1000044f, 4)` | `(unique, 0x1000044b, 4), (const, 0x2d, 4)` | Integer addition |
| 224 | `0x405019` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 225 | `0x405019` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x405019` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x405019` | **CAST** | `(unique, 0x1000044b, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 228 | `0x405019` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x405024` | **CALL** | `` | `(ram, 0x552cd0, 8), (register, 0x14, 4), (register, 0x14, 4)` | Direct function call |
| 230 | `0x405024` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x405024` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x405024` | **COPY** | `(unique, 0x100003df, 4)` | `(ram, 0x8e3fb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 233 | `0x40502e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100003d3, 4), (unique, 0x100003d7, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x40502e` | **MULTIEQUAL** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (ram, 0x8e3efc, 4), (ram, 0x8e3efc, 4...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x40502e` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 236 | `0x405032` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 237 | `0x405032` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 238 | `0x405035` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 239 | `0x405036` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x34, 4)` | Integer addition |
| | | | | | |
| 240 | `0x40503f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 241 | `0x40503f` | **CBRANCH** | `` | `(ram, 0x404fb1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x40504a` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 243 | `0x40504e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 244 | `0x40504e` | **CBRANCH** | `` | `(ram, 0x4050db, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 245 | `0x40504e` | **COPY** | `(unique, 0x100003eb, 4)` | `(ram, 0x8e3fb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 246 | `0x405060` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 247 | `0x405060` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100003e7, 4), (unique, 0x100003eb, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x405060` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x405060` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x405060` | **MULTIEQUAL** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (ram, 0x8e3efc, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x405060` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x405060` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 253 | `0x405063` | **INT_ADD** | `(unique, 0x10000407, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 254 | `0x405063` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 255 | `0x405063` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 256 | `0x405063` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000407, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x405067` | **CBRANCH** | `` | `(ram, 0x4050d0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 258 | `0x405067` | **COPY** | `(unique, 0x100003c3, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 259 | `0x405069` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 260 | `0x40506b` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| 261 | `0x40506b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 262 | `0x40506d` | **CBRANCH** | `` | `(ram, 0x4050d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 263 | `0x40506d` | **COPY** | `(unique, 0x100003c7, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x40506f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 265 | `0x405073` | **PTRSUB** | `(unique, 0x1000038b, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| 266 | `0x405073` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000038b, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 267 | `0x405076` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 268 | `0x405076` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 269 | `0x405078` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 270 | `0x405079` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 271 | `0x40507b` | **CBRANCH** | `` | `(ram, 0x405076, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 272 | `0x40507d` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x1000040b, 4), (unique, 0x1000040f, 4)` | Integer subtraction |
| 273 | `0x40507d` | **CAST** | `(unique, 0x1000040b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 274 | `0x40507d` | **CAST** | `(unique, 0x1000040f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x405080` | **INT_ADD** | `(unique, 0x10000413, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 276 | `0x405080` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000413, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x405084` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 278 | `0x405089` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835ac7, 8), (unique, 0x7600, 4), (unique, 0x6600,...` | Direct function call |
| 279 | `0x405089` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x405089` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 281 | `0x405091` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 282 | `0x405093` | **CBRANCH** | `` | `(ram, 0x4050cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 283 | `0x405093` | **COPY** | `(unique, 0x100003cb, 4)` | `(ram, 0x8e3fb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 284 | `0x405099` | **INT_ADD** | `(unique, 0x10000417, 4)` | `(register, 0x18, 4), (const, 0x2a, 4)` | Integer addition |
| 285 | `0x405099` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 2)` | Store value to memory address |
| 286 | `0x405099` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x405099` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x405099` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000417, 4)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0x40509d` | **INT_ADD** | `(unique, 0x1000041b, 4)` | `(register, 0x18, 4), (const, 0x2c, 4)` | Integer addition |
| 290 | `0x40509d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 291 | `0x40509d` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x40509d` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x40509d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x4050a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 295 | `0x4050a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 296 | `0x4050a8` | **INT_ADD** | `(unique, 0x1000041f, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 297 | `0x4050a8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 298 | `0x4050a8` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 299 | `0x4050a8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000041f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x4050ac` | **CBRANCH** | `` | `(ram, 0x4050b2, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 301 | `0x4050ae` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 302 | `0x4050b0` | **BRANCH** | `` | `(ram, 0x4050b6, 1)` | Unconditional jump to target address |
| | | | | | |
| 303 | `0x4050b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0x8e3fb0, 4)` | Load value from memory address |
| | | | | | |
| 304 | `0x4050b4` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 305 | `0x4050b6` | **INT_ADD** | `(unique, 0x10000423, 4)` | `(register, 0x0, 4), (const, 0x2f, 4)` | Integer addition |
| 306 | `0x4050b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 307 | `0x4050b6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x4050b6` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x4050b6` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x4050b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000423, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x4050ba` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x1c, 4), (const, 0x62a7, 4)` | Integer addition |
| | | | | | |
| 312 | `0x4050c3` | **CALL** | `` | `(ram, 0x4087e0, 8), (unique, 0x6800, 4), (const, 0x8, 4)` | Direct function call |
| 313 | `0x4050c3` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x4050c3` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 315 | `0x4050c8` | **COPY** | `(unique, 0x100003cf, 4)` | `(ram, 0x8e3fb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 316 | `0x4050d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 317 | `0x4050d0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100003c3, 4), (unique, 0x100003c7, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x4050d0` | **MULTIEQUAL** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (ram, 0x8e3efc, 4), (ram, 0x8e3efc, 4...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x4050d0` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x4050d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 321 | `0x4050d3` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 322 | `0x4050d4` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x34, 4)` | Integer addition |
| | | | | | |
| 323 | `0x4050d9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 324 | `0x4050d9` | **CBRANCH** | `` | `(ram, 0x405060, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 325 | `0x4050d9` | **COPY** | `(unique, 0x100003e7, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 326 | `0x4050db` | **MULTIEQUAL** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (ram, 0x8e3efc, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x4050db` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 328 | `0x4050dd` | **CALL** | `` | `(ram, 0x40ea10, 8), (const, 0x0, 4)` | Direct function call |
| 329 | `0x4050dd` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x4050dd` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 331 | `0x4050e5` | **MULTIEQUAL** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (ram, 0x8e3efc, 4), (ram, 0x8e3efc, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x4050e5` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 333 | `0x4050f0` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0x8e3efc, 4), (stack, 0xc, 4)` | Integer subtraction |
| | | | | | |
| 334 | `0x4050f3` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 335 | `0x4050f6` | **COPY** | `(ram, 0x8e3efc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 336 | `0x405104` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 337 | `0x405104` | **COPY** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4)` | Direct copy/assignment of a value |
| 338 | `0x405104` | **COPY** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |