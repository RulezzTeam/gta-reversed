# P-code Listing: `FUN_0083537e`

> **Function:** `FUN_0083537e` | **Entry:** `0x83537e` | **Total ops:** 708

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__lock` | `0x82adbe` | — | [method.md](../lock_0x82adbe/method.md) | No |
| `__getenv_lk` | `0x824046` | — | [method.md](../getenv_lk_0x824046/method.md) | No |
| `_strcmp` | `0x8263c0` | — | [method.md](../strcmp_0x8263c0/method.md) | No |
| `FUN_0082ad12` | `0x82ad12` | — | [method.md](../FUN_0082ad12_0x82ad12/method.md) | No |
| `_free` | `0x82413f` | — | [method.md](../free_0x82413f/method.md) | No |
| `_strlen` | `0x826330` | — | [method.md](../strlen_0x826330/method.md) | No |
| `_malloc` | `0x824257` | — | [method.md](../malloc_0x824257/method.md) | No |
| `FUN_00826590` | `0x826590` | — | [method.md](../FUN_00826590_0x826590/method.md) | No |
| `_strncpy` | `0x821f40` | — | [method.md](../strncpy_0x821f40/method.md) | No |
| `_atol` | `0x822506` | — | [method.md](../atol_0x822506/method.md) | No |
| `?` | `0x858238` | — | — | No |
| `?` | `0x858150` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |
| typedef UINT uint | typedef UINT uint | — |
| typedef size_t uint | typedef size_t uint | — |
| long | long | — |
| typedef DWORD ulong | typedef DWORD ulong | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x8e3b78` | `lpMultiByteStr_008e3b78` | write | `.data` | mutable / BSS | — | [code.c](../../data/globals/lpMultiByteStr_008e3b78/code.c) | [references.md](../../data/globals/lpMultiByteStr_008e3b78/references.md) |
| `0x8e3b7c` | `lpMultiByteStr_008e3b7c` | write | `.data` | mutable / BSS | — | [code.c](../../data/globals/lpMultiByteStr_008e3b7c/code.c) | [references.md](../../data/globals/lpMultiByteStr_008e3b7c/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x83538d` | **CALL** | `` | `(ram, 0x82adbe, 8), (const, 0x7, 4)` | Direct function call |
| 1 | `0x83538d` | **INDIRECT** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x83538d` | **INDIRECT** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x83538d` | **INDIRECT** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x83538d` | **INDIRECT** | `(ram, 0x8e3b78, 4)` | `(ram, 0x8e3b78, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x83538d` | **INDIRECT** | `(ram, 0x8e3b7c, 4)` | `(ram, 0x8e3b7c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x83538d` | **INDIRECT** | `(ram, 0x8e3b80, 4)` | `(ram, 0x8e3b80, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x83538d` | **INDIRECT** | `(ram, 0x8e3b8c, 4)` | `(ram, 0x8e3b8c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x83538d` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x83538d` | **INDIRECT** | `(ram, 0xc9afb8, 4)` | `(ram, 0xc9afb8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x83538d` | **INDIRECT** | `(ram, 0xc9affe, 2)` | `(ram, 0xc9affe, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x83538d` | **INDIRECT** | `(ram, 0xc9b00c, 4)` | `(ram, 0xc9b00c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x83538d` | **INDIRECT** | `(ram, 0xc9b052, 2)` | `(ram, 0xc9b052, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x83538d` | **INDIRECT** | `(ram, 0xc9b060, 4)` | `(ram, 0xc9b060, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x83538d` | **INDIRECT** | `(ram, 0xc9b064, 4)` | `(ram, 0xc9b064, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x83538d` | **INDIRECT** | `(ram, 0xc9b068, 4)` | `(ram, 0xc9b068, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x83538d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x83538d` | **COPY** | `(unique, 0x100002b6, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x835398` | **COPY** | `(ram, 0x8e3b8c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x83539f` | **COPY** | `(ram, 0x8e3b80, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x8353a6` | **COPY** | `(ram, 0xc9b064, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x8353b3` | **CALL** | `(unique, 0x100002ba, 4)` | `(ram, 0x824046, 8), (unique, 0x1000029e, 4)` | Direct function call |
| 22 | `0x8353b3` | **INDIRECT** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x8353b3` | **INDIRECT** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x8353b3` | **INDIRECT** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x8353b3` | **INDIRECT** | `(ram, 0x8e3b78, 4)` | `(ram, 0x8e3b78, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x8353b3` | **INDIRECT** | `(ram, 0x8e3b7c, 4)` | `(ram, 0x8e3b7c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x8353b3` | **INDIRECT** | `(ram, 0x8e3b80, 4)` | `(ram, 0x8e3b80, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x8353b3` | **INDIRECT** | `(ram, 0x8e3b8c, 4)` | `(ram, 0x8e3b8c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x8353b3` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x8353b3` | **INDIRECT** | `(ram, 0xc9afb8, 4)` | `(ram, 0xc9afb8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x8353b3` | **INDIRECT** | `(ram, 0xc9affe, 2)` | `(ram, 0xc9affe, 2), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x8353b3` | **INDIRECT** | `(ram, 0xc9b00c, 4)` | `(ram, 0xc9b00c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x8353b3` | **INDIRECT** | `(ram, 0xc9b052, 2)` | `(ram, 0xc9b052, 2), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x8353b3` | **INDIRECT** | `(ram, 0xc9b060, 4)` | `(ram, 0xc9b060, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x8353b3` | **INDIRECT** | `(ram, 0xc9b064, 4)` | `(ram, 0xc9b064, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x8353b3` | **INDIRECT** | `(ram, 0xc9b068, 4)` | `(ram, 0xc9b068, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x8353b3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x8353b3` | **PTRSUB** | `(unique, 0x1000029e, 4)` | `(const, 0x0, 4), (const, 0x88dea0, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x8353b3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x8353ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x8353bd` | **CBRANCH** | `` | `(ram, 0x8354ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x8353c3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 43 | `0x8353c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x8353c5` | **CBRANCH** | `` | `(ram, 0x8354ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x8353d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9b068, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x8353d2` | **CBRANCH** | `` | `(ram, 0x8353fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x8353d6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8263c0, 8), (register, 0x0, 4), (ram, 0xc9b068, 4)` | Direct function call |
| 48 | `0x8353d6` | **INDIRECT** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x8353d6` | **INDIRECT** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x8353d6` | **INDIRECT** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x8353d6` | **INDIRECT** | `(ram, 0x8e3b78, 4)` | `(ram, 0x8e3b78, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x8353d6` | **INDIRECT** | `(ram, 0x8e3b7c, 4)` | `(ram, 0x8e3b7c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x8353d6` | **INDIRECT** | `(ram, 0x8e3b80, 4)` | `(ram, 0x8e3b80, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x8353d6` | **INDIRECT** | `(ram, 0x8e3b8c, 4)` | `(ram, 0x8e3b8c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x8353d6` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x8353d6` | **INDIRECT** | `(ram, 0xc9afb8, 4)` | `(ram, 0xc9afb8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x8353d6` | **INDIRECT** | `(ram, 0xc9affe, 2)` | `(ram, 0xc9affe, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x8353d6` | **INDIRECT** | `(ram, 0xc9b00c, 4)` | `(ram, 0xc9b00c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x8353d6` | **INDIRECT** | `(ram, 0xc9b052, 2)` | `(ram, 0xc9b052, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x8353d6` | **INDIRECT** | `(ram, 0xc9b060, 4)` | `(ram, 0xc9b060, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x8353d6` | **INDIRECT** | `(ram, 0xc9b064, 4)` | `(ram, 0xc9b064, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x8353d6` | **INDIRECT** | `(ram, 0xc9b068, 4)` | `(ram, 0xc9b068, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x8353db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0x8353df` | **CBRANCH** | `` | `(ram, 0x8353ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x8353e1` | **MULTIEQUAL** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (ram, 0x8e3ae8, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x8353e1` | **MULTIEQUAL** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (ram, 0x8e3aec, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x8353e1` | **MULTIEQUAL** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (ram, 0x8e3af0, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x8353e1` | **MULTIEQUAL** | `(ram, 0x8e3b78, 4)` | `(ram, 0x8e3b78, 4), (ram, 0x8e3b78, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x8353e1` | **MULTIEQUAL** | `(ram, 0x8e3b7c, 4)` | `(ram, 0x8e3b7c, 4), (ram, 0x8e3b7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x8353e1` | **MULTIEQUAL** | `(ram, 0x8e3b80, 4)` | `(ram, 0x8e3b80, 4), (ram, 0x8e3b80, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x8353e1` | **MULTIEQUAL** | `(ram, 0x8e3b8c, 4)` | `(ram, 0x8e3b8c, 4), (ram, 0x8e3b8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x8353e1` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x8353e1` | **MULTIEQUAL** | `(ram, 0xc9afb8, 4)` | `(ram, 0xc9afb8, 4), (ram, 0xc9afb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x8353e1` | **MULTIEQUAL** | `(ram, 0xc9affe, 2)` | `(ram, 0xc9affe, 2), (ram, 0xc9affe, 2)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x8353e1` | **MULTIEQUAL** | `(ram, 0xc9b00c, 4)` | `(ram, 0xc9b00c, 4), (ram, 0xc9b00c, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x8353e1` | **MULTIEQUAL** | `(ram, 0xc9b052, 2)` | `(ram, 0xc9b052, 2), (ram, 0xc9b052, 2)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x8353e1` | **MULTIEQUAL** | `(ram, 0xc9b060, 4)` | `(ram, 0xc9b060, 4), (ram, 0xc9b060, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x8353e1` | **MULTIEQUAL** | `(ram, 0xc9b064, 4)` | `(ram, 0xc9b064, 4), (ram, 0xc9b064, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x8353e1` | **MULTIEQUAL** | `(ram, 0xc9b068, 4)` | `(ram, 0xc9b068, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x8353e3` | **CALL** | `` | `(ram, 0x82ad12, 8), (const, 0x7, 4)` | Direct function call |
| 81 | `0x8353e3` | **INDIRECT** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x8353e3` | **INDIRECT** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x8353e3` | **INDIRECT** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x8353e3` | **INDIRECT** | `(ram, 0x8e3b78, 4)` | `(ram, 0x8e3b78, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x8353e3` | **INDIRECT** | `(ram, 0x8e3b7c, 4)` | `(ram, 0x8e3b7c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x8353e3` | **INDIRECT** | `(ram, 0x8e3b80, 4)` | `(ram, 0x8e3b80, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x8353e3` | **INDIRECT** | `(ram, 0x8e3b8c, 4)` | `(ram, 0x8e3b8c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x8353e3` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x8353e3` | **INDIRECT** | `(ram, 0xc9afb8, 4)` | `(ram, 0xc9afb8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x8353e3` | **INDIRECT** | `(ram, 0xc9affe, 2)` | `(ram, 0xc9affe, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x8353e3` | **INDIRECT** | `(ram, 0xc9b00c, 4)` | `(ram, 0xc9b00c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x8353e3` | **INDIRECT** | `(ram, 0xc9b052, 2)` | `(ram, 0xc9b052, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x8353e3` | **INDIRECT** | `(ram, 0xc9b060, 4)` | `(ram, 0xc9b060, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x8353e3` | **INDIRECT** | `(ram, 0xc9b064, 4)` | `(ram, 0xc9b064, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x8353e3` | **INDIRECT** | `(ram, 0xc9b068, 4)` | `(ram, 0xc9b068, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x8353e9` | **BRANCH** | `` | `(ram, 0x8355ea, 1)` | Unconditional jump to target address |
| | | | | | |
| 97 | `0x8353f3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9b068, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 98 | `0x8353f5` | **CBRANCH** | `` | `(ram, 0x8353fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x8353f8` | **CALL** | `` | `(ram, 0x82413f, 8), (ram, 0xc9b068, 4)` | Direct function call |
| 100 | `0x8353f8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 101 | `0x8353f8` | **INDIRECT** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x8353f8` | **COPY** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4)` | Direct copy/assignment of a value |
| 103 | `0x8353f8` | **INDIRECT** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x8353f8` | **COPY** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4)` | Direct copy/assignment of a value |
| 105 | `0x8353f8` | **INDIRECT** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x8353f8` | **COPY** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4)` | Direct copy/assignment of a value |
| 107 | `0x8353f8` | **INDIRECT** | `(ram, 0x8e3b78, 4)` | `(ram, 0x8e3b78, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x8353f8` | **COPY** | `(ram, 0x8e3b78, 4)` | `(ram, 0x8e3b78, 4)` | Direct copy/assignment of a value |
| 109 | `0x8353f8` | **INDIRECT** | `(ram, 0x8e3b7c, 4)` | `(ram, 0x8e3b7c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x8353f8` | **COPY** | `(ram, 0x8e3b7c, 4)` | `(ram, 0x8e3b7c, 4)` | Direct copy/assignment of a value |
| 111 | `0x8353f8` | **INDIRECT** | `(ram, 0x8e3b80, 4)` | `(ram, 0x8e3b80, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x8353f8` | **COPY** | `(ram, 0x8e3b80, 4)` | `(ram, 0x8e3b80, 4)` | Direct copy/assignment of a value |
| 113 | `0x8353f8` | **INDIRECT** | `(ram, 0x8e3b8c, 4)` | `(ram, 0x8e3b8c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x8353f8` | **COPY** | `(ram, 0x8e3b8c, 4)` | `(ram, 0x8e3b8c, 4)` | Direct copy/assignment of a value |
| 115 | `0x8353f8` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x8353f8` | **COPY** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| 117 | `0x8353f8` | **INDIRECT** | `(ram, 0xc9afb8, 4)` | `(ram, 0xc9afb8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x8353f8` | **COPY** | `(ram, 0xc9afb8, 4)` | `(ram, 0xc9afb8, 4)` | Direct copy/assignment of a value |
| 119 | `0x8353f8` | **INDIRECT** | `(ram, 0xc9affe, 2)` | `(ram, 0xc9affe, 2), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x8353f8` | **COPY** | `(ram, 0xc9affe, 2)` | `(ram, 0xc9affe, 2)` | Direct copy/assignment of a value |
| 121 | `0x8353f8` | **INDIRECT** | `(ram, 0xc9b00c, 4)` | `(ram, 0xc9b00c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x8353f8` | **COPY** | `(ram, 0xc9b00c, 4)` | `(ram, 0xc9b00c, 4)` | Direct copy/assignment of a value |
| 123 | `0x8353f8` | **INDIRECT** | `(ram, 0xc9b052, 2)` | `(ram, 0xc9b052, 2), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x8353f8` | **COPY** | `(ram, 0xc9b052, 2)` | `(ram, 0xc9b052, 2)` | Direct copy/assignment of a value |
| 125 | `0x8353f8` | **INDIRECT** | `(ram, 0xc9b060, 4)` | `(ram, 0xc9b060, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x8353f8` | **COPY** | `(ram, 0xc9b060, 4)` | `(ram, 0xc9b060, 4)` | Direct copy/assignment of a value |
| 127 | `0x8353f8` | **INDIRECT** | `(ram, 0xc9b064, 4)` | `(ram, 0xc9b064, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x8353f8` | **COPY** | `(ram, 0xc9b064, 4)` | `(ram, 0xc9b064, 4)` | Direct copy/assignment of a value |
| 129 | `0x8353f8` | **INDIRECT** | `(ram, 0xc9b068, 4)` | `(ram, 0xc9b068, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x8353f8` | **COPY** | `(ram, 0xc9b068, 4)` | `(ram, 0xc9b068, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x8353fe` | **MULTIEQUAL** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (ram, 0x8e3ae8, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x8353fe` | **MULTIEQUAL** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (ram, 0x8e3aec, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x8353fe` | **MULTIEQUAL** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (ram, 0x8e3af0, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x8353fe` | **MULTIEQUAL** | `(ram, 0x8e3b78, 4)` | `(ram, 0x8e3b78, 4), (ram, 0x8e3b78, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x8353fe` | **MULTIEQUAL** | `(ram, 0x8e3b7c, 4)` | `(ram, 0x8e3b7c, 4), (ram, 0x8e3b7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x8353fe` | **MULTIEQUAL** | `(ram, 0x8e3b80, 4)` | `(ram, 0x8e3b80, 4), (ram, 0x8e3b80, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x8353fe` | **MULTIEQUAL** | `(ram, 0x8e3b8c, 4)` | `(ram, 0x8e3b8c, 4), (ram, 0x8e3b8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x8353fe` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x8353fe` | **MULTIEQUAL** | `(ram, 0xc9afb8, 4)` | `(ram, 0xc9afb8, 4), (ram, 0xc9afb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x8353fe` | **MULTIEQUAL** | `(ram, 0xc9affe, 2)` | `(ram, 0xc9affe, 2), (ram, 0xc9affe, 2)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x8353fe` | **MULTIEQUAL** | `(ram, 0xc9b00c, 4)` | `(ram, 0xc9b00c, 4), (ram, 0xc9b00c, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x8353fe` | **MULTIEQUAL** | `(ram, 0xc9b052, 2)` | `(ram, 0xc9b052, 2), (ram, 0xc9b052, 2)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x8353fe` | **MULTIEQUAL** | `(ram, 0xc9b060, 4)` | `(ram, 0xc9b060, 4), (ram, 0xc9b060, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x8353fe` | **MULTIEQUAL** | `(ram, 0xc9b064, 4)` | `(ram, 0xc9b064, 4), (ram, 0xc9b064, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x8353fe` | **MULTIEQUAL** | `(ram, 0xc9b068, 4)` | `(ram, 0xc9b068, 4), (ram, 0xc9b068, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 146 | `0x8353ff` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (register, 0x0, 4)` | Direct function call |
| 147 | `0x8353ff` | **INDIRECT** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x8353ff` | **INDIRECT** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x8353ff` | **INDIRECT** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x8353ff` | **INDIRECT** | `(ram, 0x8e3b78, 4)` | `(ram, 0x8e3b78, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x8353ff` | **INDIRECT** | `(ram, 0x8e3b7c, 4)` | `(ram, 0x8e3b7c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x8353ff` | **INDIRECT** | `(ram, 0x8e3b80, 4)` | `(ram, 0x8e3b80, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x8353ff` | **INDIRECT** | `(ram, 0x8e3b8c, 4)` | `(ram, 0x8e3b8c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x8353ff` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x8353ff` | **INDIRECT** | `(ram, 0xc9afb8, 4)` | `(ram, 0xc9afb8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x8353ff` | **INDIRECT** | `(ram, 0xc9affe, 2)` | `(ram, 0xc9affe, 2), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x8353ff` | **INDIRECT** | `(ram, 0xc9b00c, 4)` | `(ram, 0xc9b00c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x8353ff` | **INDIRECT** | `(ram, 0xc9b052, 2)` | `(ram, 0xc9b052, 2), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x8353ff` | **INDIRECT** | `(ram, 0xc9b060, 4)` | `(ram, 0xc9b060, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x8353ff` | **INDIRECT** | `(ram, 0xc9b064, 4)` | `(ram, 0xc9b064, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x8353ff` | **INDIRECT** | `(ram, 0xc9b068, 4)` | `(ram, 0xc9b068, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 162 | `0x835404` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 163 | `0x835406` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824257, 8), (register, 0x0, 4)` | Direct function call |
| 164 | `0x835406` | **INDIRECT** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x835406` | **INDIRECT** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x835406` | **INDIRECT** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x835406` | **INDIRECT** | `(ram, 0x8e3b78, 4)` | `(ram, 0x8e3b78, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x835406` | **INDIRECT** | `(ram, 0x8e3b7c, 4)` | `(ram, 0x8e3b7c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x835406` | **INDIRECT** | `(ram, 0x8e3b80, 4)` | `(ram, 0x8e3b80, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x835406` | **INDIRECT** | `(ram, 0x8e3b8c, 4)` | `(ram, 0x8e3b8c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x835406` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x835406` | **INDIRECT** | `(ram, 0xc9afb8, 4)` | `(ram, 0xc9afb8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x835406` | **INDIRECT** | `(ram, 0xc9affe, 2)` | `(ram, 0xc9affe, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x835406` | **INDIRECT** | `(ram, 0xc9b00c, 4)` | `(ram, 0xc9b00c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x835406` | **INDIRECT** | `(ram, 0xc9b052, 2)` | `(ram, 0xc9b052, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x835406` | **INDIRECT** | `(ram, 0xc9b060, 4)` | `(ram, 0xc9b060, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x835406` | **INDIRECT** | `(ram, 0xc9b064, 4)` | `(ram, 0xc9b064, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x835406` | **INDIRECT** | `(ram, 0xc9b068, 4)` | `(ram, 0xc9b068, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 179 | `0x83540b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 180 | `0x835414` | **CBRANCH** | `` | `(ram, 0x8353e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x835418` | **CALL** | `` | `(ram, 0x826590, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 182 | `0x835418` | **INDIRECT** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x835418` | **INDIRECT** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x835418` | **INDIRECT** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x835418` | **INDIRECT** | `(ram, 0x8e3b78, 4)` | `(ram, 0x8e3b78, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x835418` | **INDIRECT** | `(ram, 0x8e3b7c, 4)` | `(ram, 0x8e3b7c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x835418` | **INDIRECT** | `(ram, 0x8e3b80, 4)` | `(ram, 0x8e3b80, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x835418` | **INDIRECT** | `(ram, 0x8e3b8c, 4)` | `(ram, 0x8e3b8c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x835418` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x835418` | **INDIRECT** | `(ram, 0xc9afb8, 4)` | `(ram, 0xc9afb8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x835418` | **INDIRECT** | `(ram, 0xc9affe, 2)` | `(ram, 0xc9affe, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x835418` | **INDIRECT** | `(ram, 0xc9b00c, 4)` | `(ram, 0xc9b00c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x835418` | **INDIRECT** | `(ram, 0xc9b052, 2)` | `(ram, 0xc9b052, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x835418` | **INDIRECT** | `(ram, 0xc9b060, 4)` | `(ram, 0xc9b060, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x835418` | **INDIRECT** | `(ram, 0xc9b064, 4)` | `(ram, 0xc9b064, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x835418` | **INDIRECT** | `(ram, 0xc9b068, 4)` | `(register, 0x0, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 197 | `0x83541f` | **CALL** | `` | `(ram, 0x82ad12, 8), (const, 0x7, 4)` | Direct function call |
| 198 | `0x83541f` | **INDIRECT** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x83541f` | **INDIRECT** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x83541f` | **INDIRECT** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x83541f` | **INDIRECT** | `(ram, 0x8e3b78, 4)` | `(ram, 0x8e3b78, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x83541f` | **INDIRECT** | `(ram, 0x8e3b7c, 4)` | `(ram, 0x8e3b7c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x83541f` | **INDIRECT** | `(ram, 0x8e3b80, 4)` | `(ram, 0x8e3b80, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x83541f` | **INDIRECT** | `(ram, 0x8e3b8c, 4)` | `(ram, 0x8e3b8c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x83541f` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x83541f` | **INDIRECT** | `(ram, 0xc9afb8, 4)` | `(ram, 0xc9afb8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x83541f` | **INDIRECT** | `(ram, 0xc9affe, 2)` | `(ram, 0xc9affe, 2), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x83541f` | **INDIRECT** | `(ram, 0xc9b00c, 4)` | `(ram, 0xc9b00c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x83541f` | **INDIRECT** | `(ram, 0xc9b052, 2)` | `(ram, 0xc9b052, 2), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x83541f` | **INDIRECT** | `(ram, 0xc9b060, 4)` | `(ram, 0xc9b060, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x83541f` | **INDIRECT** | `(ram, 0xc9b064, 4)` | `(ram, 0xc9b064, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x83541f` | **INDIRECT** | `(ram, 0xc9b068, 4)` | `(ram, 0xc9b068, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 213 | `0x83542d` | **CALL** | `` | `(ram, 0x821f40, 8), (ram, 0x8e3b78, 4), (register, 0x0, 4...` | Direct function call |
| 214 | `0x83542d` | **INDIRECT** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x83542d` | **INDIRECT** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x83542d` | **INDIRECT** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x83542d` | **INDIRECT** | `(ram, 0x8e3b78, 4)` | `(ram, 0x8e3b78, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x83542d` | **INDIRECT** | `(ram, 0x8e3b7c, 4)` | `(ram, 0x8e3b7c, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x83542d` | **INDIRECT** | `(ram, 0x8e3b80, 4)` | `(ram, 0x8e3b80, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x83542d` | **INDIRECT** | `(ram, 0x8e3b8c, 4)` | `(ram, 0x8e3b8c, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x83542d` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x83542d` | **INDIRECT** | `(ram, 0xc9afb8, 4)` | `(ram, 0xc9afb8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x83542d` | **INDIRECT** | `(ram, 0xc9affe, 2)` | `(ram, 0xc9affe, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x83542d` | **INDIRECT** | `(ram, 0xc9b00c, 4)` | `(ram, 0xc9b00c, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x83542d` | **INDIRECT** | `(ram, 0xc9b052, 2)` | `(ram, 0xc9b052, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x83542d` | **INDIRECT** | `(ram, 0xc9b060, 4)` | `(ram, 0xc9b060, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x83542d` | **INDIRECT** | `(ram, 0xc9b064, 4)` | `(ram, 0xc9b064, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x83542d` | **INDIRECT** | `(ram, 0xc9b068, 4)` | `(ram, 0xc9b068, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 229 | `0x835437` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 230 | `0x83543d` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x8e3b78, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 231 | `0x83543d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 232 | `0x83543d` | **INDIRECT** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x83543d` | **INDIRECT** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x83543d` | **INDIRECT** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x83543d` | **INDIRECT** | `(ram, 0x8e3b78, 4)` | `(ram, 0x8e3b78, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x83543d` | **INDIRECT** | `(ram, 0x8e3b7c, 4)` | `(ram, 0x8e3b7c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x83543d` | **INDIRECT** | `(ram, 0x8e3b80, 4)` | `(ram, 0x8e3b80, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x83543d` | **INDIRECT** | `(ram, 0x8e3b8c, 4)` | `(ram, 0x8e3b8c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x83543d` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x83543d` | **INDIRECT** | `(ram, 0xc9afb8, 4)` | `(ram, 0xc9afb8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x83543d` | **INDIRECT** | `(ram, 0xc9affe, 2)` | `(ram, 0xc9affe, 2), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x83543d` | **INDIRECT** | `(ram, 0xc9b00c, 4)` | `(ram, 0xc9b00c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x83543d` | **INDIRECT** | `(ram, 0xc9b052, 2)` | `(ram, 0xc9b052, 2), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x83543d` | **INDIRECT** | `(ram, 0xc9b060, 4)` | `(ram, 0xc9b060, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x83543d` | **INDIRECT** | `(ram, 0xc9b064, 4)` | `(ram, 0xc9b064, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x83543d` | **INDIRECT** | `(ram, 0xc9b068, 4)` | `(ram, 0xc9b068, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 247 | `0x835440` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 248 | `0x835440` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2d, 1)` | Integer equality comparison (==) |
| | | | | | |
| 249 | `0x835443` | **CBRANCH** | `` | `(ram, 0x83544d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x83544c` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 251 | `0x83544d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 252 | `0x83544e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822506, 8), (register, 0x18, 4)` | Direct function call |
| 253 | `0x83544e` | **INDIRECT** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x83544e` | **INDIRECT** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x83544e` | **INDIRECT** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x83544e` | **INDIRECT** | `(ram, 0x8e3b78, 4)` | `(ram, 0x8e3b78, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x83544e` | **INDIRECT** | `(ram, 0x8e3b7c, 4)` | `(ram, 0x8e3b7c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x83544e` | **INDIRECT** | `(ram, 0x8e3b80, 4)` | `(ram, 0x8e3b80, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x83544e` | **INDIRECT** | `(ram, 0x8e3b8c, 4)` | `(ram, 0x8e3b8c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x83544e` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x83544e` | **INDIRECT** | `(ram, 0xc9afb8, 4)` | `(ram, 0xc9afb8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x83544e` | **INDIRECT** | `(ram, 0xc9affe, 2)` | `(ram, 0xc9affe, 2), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x83544e` | **INDIRECT** | `(ram, 0xc9b00c, 4)` | `(ram, 0xc9b00c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x83544e` | **INDIRECT** | `(ram, 0xc9b052, 2)` | `(ram, 0xc9b052, 2), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x83544e` | **INDIRECT** | `(ram, 0xc9b060, 4)` | `(ram, 0xc9b060, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x83544e` | **INDIRECT** | `(ram, 0xc9b064, 4)` | `(ram, 0xc9b064, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x83544e` | **INDIRECT** | `(ram, 0xc9b068, 4)` | `(ram, 0xc9b068, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 268 | `0x835453` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe10, 4)` | Integer multiplication |
| | | | | | |
| 269 | `0x83545f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 270 | `0x83545f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 271 | `0x835461` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2b, 1)` | Integer equality comparison (==) |
| | | | | | |
| 272 | `0x835463` | **CBRANCH** | `` | `(ram, 0x83546d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 273 | `0x835467` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x2f, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 274 | `0x835467` | **CBRANCH** | `` | `(ram, 0x835470, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 275 | `0x83546b` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17000, 1), (const, 0x3a, 1)` | Signed integer less-than (<) |
| 276 | `0x83546b` | **CBRANCH** | `` | `(ram, 0x835470, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 277 | `0x83546d` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 278 | `0x83546e` | **BRANCH** | `` | `(ram, 0x83545f, 1)` | Unconditional jump to target address |
| | | | | | |
| 279 | `0x835470` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 280 | `0x835470` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3a, 1)` | Integer equality comparison (==) |
| | | | | | |
| 281 | `0x835473` | **CBRANCH** | `` | `(ram, 0x8354b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x835475` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 283 | `0x835477` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822506, 8), (register, 0x18, 4)` | Direct function call |
| 284 | `0x835477` | **INDIRECT** | `(ram, 0x8e3ae8, 4)` | `(register, 0x0, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x835477` | **INDIRECT** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x835477` | **INDIRECT** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x835477` | **INDIRECT** | `(ram, 0x8e3b78, 4)` | `(ram, 0x8e3b78, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x835477` | **INDIRECT** | `(ram, 0x8e3b7c, 4)` | `(ram, 0x8e3b7c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x835477` | **INDIRECT** | `(ram, 0x8e3b80, 4)` | `(ram, 0x8e3b80, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x835477` | **INDIRECT** | `(ram, 0x8e3b8c, 4)` | `(ram, 0x8e3b8c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x835477` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x835477` | **INDIRECT** | `(ram, 0xc9afb8, 4)` | `(ram, 0xc9afb8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x835477` | **INDIRECT** | `(ram, 0xc9affe, 2)` | `(ram, 0xc9affe, 2), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x835477` | **INDIRECT** | `(ram, 0xc9b00c, 4)` | `(ram, 0xc9b00c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x835477` | **INDIRECT** | `(ram, 0xc9b052, 2)` | `(ram, 0xc9b052, 2), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x835477` | **INDIRECT** | `(ram, 0xc9b060, 4)` | `(ram, 0xc9b060, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x835477` | **INDIRECT** | `(ram, 0xc9b064, 4)` | `(ram, 0xc9b064, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x835477` | **INDIRECT** | `(ram, 0xc9b068, 4)` | `(ram, 0xc9b068, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 299 | `0x83547c` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 300 | `0x83547f` | **INT_ADD** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 301 | `0x835486` | **BRANCH** | `` | `(ram, 0x83548d, 1)` | Unconditional jump to target address |
| | | | | | |
| 302 | `0x83548a` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17000, 1), (const, 0x3a, 1)` | Signed integer less-than (<) |
| 303 | `0x83548a` | **CBRANCH** | `` | `(ram, 0x835493, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 304 | `0x83548c` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 305 | `0x83548d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 306 | `0x83548d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 307 | `0x835491` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x2f, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 308 | `0x835491` | **CBRANCH** | `` | `(ram, 0x835488, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 309 | `0x835493` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 310 | `0x835493` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3a, 1)` | Integer equality comparison (==) |
| | | | | | |
| 311 | `0x835496` | **CBRANCH** | `` | `(ram, 0x8354b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 312 | `0x835498` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 313 | `0x83549a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822506, 8), (register, 0x18, 4)` | Direct function call |
| 314 | `0x83549a` | **INDIRECT** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x83549a` | **INDIRECT** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x83549a` | **INDIRECT** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x83549a` | **INDIRECT** | `(ram, 0x8e3b78, 4)` | `(ram, 0x8e3b78, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x83549a` | **INDIRECT** | `(ram, 0x8e3b7c, 4)` | `(ram, 0x8e3b7c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x83549a` | **INDIRECT** | `(ram, 0x8e3b80, 4)` | `(ram, 0x8e3b80, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x83549a` | **INDIRECT** | `(ram, 0x8e3b8c, 4)` | `(ram, 0x8e3b8c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x83549a` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x83549a` | **INDIRECT** | `(ram, 0xc9afb8, 4)` | `(ram, 0xc9afb8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x83549a` | **INDIRECT** | `(ram, 0xc9affe, 2)` | `(ram, 0xc9affe, 2), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x83549a` | **INDIRECT** | `(ram, 0xc9b00c, 4)` | `(ram, 0xc9b00c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x83549a` | **INDIRECT** | `(ram, 0xc9b052, 2)` | `(ram, 0xc9b052, 2), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x83549a` | **INDIRECT** | `(ram, 0xc9b060, 4)` | `(ram, 0xc9b060, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x83549a` | **INDIRECT** | `(ram, 0xc9b064, 4)` | `(ram, 0xc9b064, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x83549a` | **INDIRECT** | `(ram, 0xc9b068, 4)` | `(ram, 0xc9b068, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 329 | `0x83549f` | **INT_ADD** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 330 | `0x8354a6` | **BRANCH** | `` | `(ram, 0x8354ad, 1)` | Unconditional jump to target address |
| | | | | | |
| 331 | `0x8354aa` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17000, 1), (const, 0x3a, 1)` | Signed integer less-than (<) |
| 332 | `0x8354aa` | **CBRANCH** | `` | `(ram, 0x8354b3, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x8354ac` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 334 | `0x8354ad` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 335 | `0x8354ad` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 336 | `0x8354b1` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x2f, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 337 | `0x8354b1` | **CBRANCH** | `` | `(ram, 0x8354a8, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 338 | `0x8354b3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x8354b3` | **MULTIEQUAL** | `(ram, 0x8e3ae8, 4)` | `(register, 0x0, 4), (ram, 0x8e3ae8, 4), (ram, 0x8e3ae8, 4...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x8354b3` | **MULTIEQUAL** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (ram, 0x8e3af0, 4), (ram, 0x8e3af0, 4...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x8354b3` | **MULTIEQUAL** | `(ram, 0x8e3b78, 4)` | `(ram, 0x8e3b78, 4), (ram, 0x8e3b78, 4), (ram, 0x8e3b78, 4...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x8354b3` | **MULTIEQUAL** | `(ram, 0x8e3b7c, 4)` | `(ram, 0x8e3b7c, 4), (ram, 0x8e3b7c, 4), (ram, 0x8e3b7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x8354b3` | **MULTIEQUAL** | `(ram, 0x8e3b80, 4)` | `(ram, 0x8e3b80, 4), (ram, 0x8e3b80, 4), (ram, 0x8e3b80, 4...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x8354b3` | **MULTIEQUAL** | `(ram, 0x8e3b8c, 4)` | `(ram, 0x8e3b8c, 4), (ram, 0x8e3b8c, 4), (ram, 0x8e3b8c, 4...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x8354b3` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4), (ram, 0xc9af40, 4...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x8354b3` | **MULTIEQUAL** | `(ram, 0xc9afb8, 4)` | `(ram, 0xc9afb8, 4), (ram, 0xc9afb8, 4), (ram, 0xc9afb8, 4...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x8354b3` | **MULTIEQUAL** | `(ram, 0xc9affe, 2)` | `(ram, 0xc9affe, 2), (ram, 0xc9affe, 2), (ram, 0xc9affe, 2...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x8354b3` | **MULTIEQUAL** | `(ram, 0xc9b00c, 4)` | `(ram, 0xc9b00c, 4), (ram, 0xc9b00c, 4), (ram, 0xc9b00c, 4...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x8354b3` | **MULTIEQUAL** | `(ram, 0xc9b052, 2)` | `(ram, 0xc9b052, 2), (ram, 0xc9b052, 2), (ram, 0xc9b052, 2...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x8354b3` | **MULTIEQUAL** | `(ram, 0xc9b060, 4)` | `(ram, 0xc9b060, 4), (ram, 0xc9b060, 4), (ram, 0xc9b060, 4...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x8354b3` | **MULTIEQUAL** | `(ram, 0xc9b064, 4)` | `(ram, 0xc9b064, 4), (ram, 0xc9b064, 4), (ram, 0xc9b064, 4...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x8354b3` | **MULTIEQUAL** | `(ram, 0xc9b068, 4)` | `(ram, 0xc9b068, 4), (ram, 0xc9b068, 4), (ram, 0xc9b068, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 353 | `0x8354b6` | **CBRANCH** | `` | `(ram, 0x8354be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 354 | `0x8354b8` | **INT_2COMP** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 355 | `0x8354be` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 356 | `0x8354be` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 357 | `0x8354be` | **MULTIEQUAL** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (ram, 0x8e3ae8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 358 | `0x8354c1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 359 | `0x8354c8` | **CBRANCH** | `` | `(ram, 0x8355e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 360 | `0x8354d7` | **CALL** | `` | `(ram, 0x821f40, 8), (ram, 0x8e3b7c, 4), (register, 0x18, ...` | Direct function call |
| 361 | `0x8354d7` | **INDIRECT** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x8354d7` | **INDIRECT** | `(ram, 0x8e3aec, 4)` | `(register, 0x0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x8354d7` | **INDIRECT** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x8354d7` | **INDIRECT** | `(ram, 0x8e3b78, 4)` | `(ram, 0x8e3b78, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x8354d7` | **INDIRECT** | `(ram, 0x8e3b7c, 4)` | `(ram, 0x8e3b7c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x8354d7` | **INDIRECT** | `(ram, 0x8e3b80, 4)` | `(ram, 0x8e3b80, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x8354d7` | **INDIRECT** | `(ram, 0x8e3b8c, 4)` | `(ram, 0x8e3b8c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x8354d7` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x8354d7` | **INDIRECT** | `(ram, 0xc9afb8, 4)` | `(ram, 0xc9afb8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x8354d7` | **INDIRECT** | `(ram, 0xc9affe, 2)` | `(ram, 0xc9affe, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x8354d7` | **INDIRECT** | `(ram, 0xc9b00c, 4)` | `(ram, 0xc9b00c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x8354d7` | **INDIRECT** | `(ram, 0xc9b052, 2)` | `(ram, 0xc9b052, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x8354d7` | **INDIRECT** | `(ram, 0xc9b060, 4)` | `(ram, 0xc9b060, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x8354d7` | **INDIRECT** | `(ram, 0xc9b064, 4)` | `(ram, 0xc9b064, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x8354d7` | **INDIRECT** | `(ram, 0xc9b068, 4)` | `(ram, 0xc9b068, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 376 | `0x8354e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x8e3b7c, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 377 | `0x8354e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 378 | `0x8354e4` | **INDIRECT** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x8354e4` | **INDIRECT** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x8354e4` | **INDIRECT** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x8354e4` | **INDIRECT** | `(ram, 0x8e3b78, 4)` | `(ram, 0x8e3b78, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x8354e4` | **INDIRECT** | `(ram, 0x8e3b7c, 4)` | `(ram, 0x8e3b7c, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x8354e4` | **INDIRECT** | `(ram, 0x8e3b80, 4)` | `(ram, 0x8e3b80, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x8354e4` | **INDIRECT** | `(ram, 0x8e3b8c, 4)` | `(ram, 0x8e3b8c, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x8354e4` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x8354e4` | **INDIRECT** | `(ram, 0xc9afb8, 4)` | `(ram, 0xc9afb8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x8354e4` | **INDIRECT** | `(ram, 0xc9affe, 2)` | `(ram, 0xc9affe, 2), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x8354e4` | **INDIRECT** | `(ram, 0xc9b00c, 4)` | `(ram, 0xc9b00c, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x8354e4` | **INDIRECT** | `(ram, 0xc9b052, 2)` | `(ram, 0xc9b052, 2), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x8354e4` | **INDIRECT** | `(ram, 0xc9b060, 4)` | `(ram, 0xc9b060, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x8354e4` | **INDIRECT** | `(ram, 0xc9b064, 4)` | `(ram, 0xc9b064, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x8354e4` | **INDIRECT** | `(ram, 0xc9b068, 4)` | `(ram, 0xc9b068, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 393 | `0x8354f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9b068, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 394 | `0x8354f3` | **CBRANCH** | `` | `(ram, 0x835502, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 395 | `0x8354f6` | **CALL** | `` | `(ram, 0x82413f, 8), (ram, 0xc9b068, 4)` | Direct function call |
| 396 | `0x8354f6` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 397 | `0x8354f6` | **INDIRECT** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x8354f6` | **COPY** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4)` | Direct copy/assignment of a value |
| 399 | `0x8354f6` | **INDIRECT** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x8354f6` | **COPY** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4)` | Direct copy/assignment of a value |
| 401 | `0x8354f6` | **INDIRECT** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x8354f6` | **COPY** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4)` | Direct copy/assignment of a value |
| 403 | `0x8354f6` | **INDIRECT** | `(ram, 0x8e3b78, 4)` | `(ram, 0x8e3b78, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x8354f6` | **COPY** | `(ram, 0x8e3b78, 4)` | `(ram, 0x8e3b78, 4)` | Direct copy/assignment of a value |
| 405 | `0x8354f6` | **INDIRECT** | `(ram, 0x8e3b7c, 4)` | `(ram, 0x8e3b7c, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x8354f6` | **COPY** | `(ram, 0x8e3b7c, 4)` | `(ram, 0x8e3b7c, 4)` | Direct copy/assignment of a value |
| 407 | `0x8354f6` | **INDIRECT** | `(ram, 0x8e3b80, 4)` | `(ram, 0x8e3b80, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x8354f6` | **COPY** | `(ram, 0x8e3b80, 4)` | `(ram, 0x8e3b80, 4)` | Direct copy/assignment of a value |
| 409 | `0x8354f6` | **INDIRECT** | `(ram, 0x8e3b8c, 4)` | `(ram, 0x8e3b8c, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x8354f6` | **COPY** | `(ram, 0x8e3b8c, 4)` | `(ram, 0x8e3b8c, 4)` | Direct copy/assignment of a value |
| 411 | `0x8354f6` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x8354f6` | **COPY** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| 413 | `0x8354f6` | **INDIRECT** | `(ram, 0xc9afb8, 4)` | `(ram, 0xc9afb8, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x8354f6` | **COPY** | `(ram, 0xc9afb8, 4)` | `(ram, 0xc9afb8, 4)` | Direct copy/assignment of a value |
| 415 | `0x8354f6` | **INDIRECT** | `(ram, 0xc9affe, 2)` | `(ram, 0xc9affe, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x8354f6` | **COPY** | `(ram, 0xc9affe, 2)` | `(ram, 0xc9affe, 2)` | Direct copy/assignment of a value |
| 417 | `0x8354f6` | **INDIRECT** | `(ram, 0xc9b00c, 4)` | `(ram, 0xc9b00c, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x8354f6` | **COPY** | `(ram, 0xc9b00c, 4)` | `(ram, 0xc9b00c, 4)` | Direct copy/assignment of a value |
| 419 | `0x8354f6` | **INDIRECT** | `(ram, 0xc9b052, 2)` | `(ram, 0xc9b052, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x8354f6` | **COPY** | `(ram, 0xc9b052, 2)` | `(ram, 0xc9b052, 2)` | Direct copy/assignment of a value |
| 421 | `0x8354f6` | **INDIRECT** | `(ram, 0xc9b060, 4)` | `(ram, 0xc9b060, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x8354f6` | **COPY** | `(ram, 0xc9b060, 4)` | `(ram, 0xc9b060, 4)` | Direct copy/assignment of a value |
| 423 | `0x8354f6` | **INDIRECT** | `(ram, 0xc9b064, 4)` | `(ram, 0xc9b064, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x8354f6` | **COPY** | `(ram, 0xc9b064, 4)` | `(ram, 0xc9b064, 4)` | Direct copy/assignment of a value |
| 425 | `0x8354f6` | **INDIRECT** | `(ram, 0xc9b068, 4)` | `(ram, 0xc9b068, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x8354f6` | **COPY** | `(ram, 0xc9b068, 4)` | `(ram, 0xc9b068, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 427 | `0x835504` | **CALL** | `` | `(ram, 0x82ad12, 8), (const, 0x7, 4)` | Direct function call |
| 428 | `0x835504` | **INDIRECT** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x835504` | **INDIRECT** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x835504` | **INDIRECT** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x835504` | **INDIRECT** | `(ram, 0x8e3b78, 4)` | `(ram, 0x8e3b78, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x835504` | **INDIRECT** | `(ram, 0x8e3b7c, 4)` | `(ram, 0x8e3b7c, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x835504` | **INDIRECT** | `(ram, 0x8e3b80, 4)` | `(ram, 0x8e3b80, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x835504` | **INDIRECT** | `(ram, 0x8e3b8c, 4)` | `(ram, 0x8e3b8c, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x835504` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x835504` | **INDIRECT** | `(ram, 0xc9afb8, 4)` | `(ram, 0xc9afb8, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x835504` | **INDIRECT** | `(ram, 0xc9affe, 2)` | `(ram, 0xc9affe, 2), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x835504` | **INDIRECT** | `(ram, 0xc9b00c, 4)` | `(ram, 0xc9b00c, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x835504` | **INDIRECT** | `(ram, 0xc9b052, 2)` | `(ram, 0xc9b052, 2), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x835504` | **INDIRECT** | `(ram, 0xc9b060, 4)` | `(ram, 0xc9b060, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x835504` | **INDIRECT** | `(ram, 0xc9b064, 4)` | `(ram, 0xc9b064, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x835504` | **INDIRECT** | `(ram, 0xc9b068, 4)` | `(ram, 0xc9b068, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x835504` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 444 | `0x835510` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858238, 8), (unique, 0x100002a2, 4)` | Direct function call |
| 445 | `0x835510` | **INDIRECT** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x835510` | **INDIRECT** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x835510` | **INDIRECT** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x835510` | **INDIRECT** | `(ram, 0x8e3b78, 4)` | `(ram, 0x8e3b78, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x835510` | **INDIRECT** | `(ram, 0x8e3b7c, 4)` | `(ram, 0x8e3b7c, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x835510` | **INDIRECT** | `(ram, 0x8e3b80, 4)` | `(ram, 0x8e3b80, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x835510` | **INDIRECT** | `(ram, 0x8e3b8c, 4)` | `(ram, 0x8e3b8c, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x835510` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x835510` | **INDIRECT** | `(ram, 0xc9afb8, 4)` | `(ram, 0xc9afb8, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x835510` | **INDIRECT** | `(ram, 0xc9affe, 2)` | `(ram, 0xc9affe, 2), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x835510` | **INDIRECT** | `(ram, 0xc9b00c, 4)` | `(ram, 0xc9b00c, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x835510` | **INDIRECT** | `(ram, 0xc9b052, 2)` | `(ram, 0xc9b052, 2), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x835510` | **INDIRECT** | `(ram, 0xc9b060, 4)` | `(ram, 0xc9b060, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x835510` | **INDIRECT** | `(ram, 0xc9b064, 4)` | `(ram, 0xc9b064, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x835510` | **INDIRECT** | `(ram, 0xc9b068, 4)` | `(ram, 0xc9b068, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x835510` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x835510` | **PTRSUB** | `(unique, 0x100002be, 4)` | `(const, 0x0, 4), (const, 0xc9afb8, 4)` | Pointer subtraction or struct field offset access |
| 462 | `0x835510` | **CAST** | `(unique, 0x100002a2, 4)` | `(unique, 0x100002be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 463 | `0x835516` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 464 | `0x835519` | **CBRANCH** | `` | `(ram, 0x8355ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 465 | `0x83552a` | **INT_MULT** | `(register, 0x0, 4)` | `(ram, 0xc9afb8, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 466 | `0x835530` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9affe, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 467 | `0x835537` | **COPY** | `(ram, 0xc9b064, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 468 | `0x835542` | **CBRANCH** | `` | `(ram, 0x835550, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 469 | `0x835546` | **INT_MULT** | `(register, 0x18, 4)` | `(ram, 0xc9b00c, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 470 | `0x835549` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 471 | `0x835550` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9b052, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 472 | `0x835550` | **MULTIEQUAL** | `(ram, 0x8e3ae8, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 473 | `0x835557` | **CBRANCH** | `` | `(ram, 0x835574, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 474 | `0x83555e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9b060, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 475 | `0x835560` | **CBRANCH** | `` | `(ram, 0x835574, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 476 | `0x835562` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0xc9b060, 4), (ram, 0xc9b00c, 4)` | Integer subtraction |
| | | | | | |
| 477 | `0x835564` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 478 | `0x835567` | **COPY** | `(ram, 0x8e3aec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 479 | `0x835572` | **BRANCH** | `` | `(ram, 0x835580, 1)` | Unconditional jump to target address |
| | | | | | |
| 480 | `0x835574` | **COPY** | `(ram, 0x8e3aec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 481 | `0x83557a` | **COPY** | `(ram, 0x8e3af0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 482 | `0x835580` | **MULTIEQUAL** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (ram, 0x8e3aec, 4)` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x835580` | **MULTIEQUAL** | `(ram, 0x8e3af0, 4)` | `(register, 0x0, 4), (ram, 0x8e3af0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 484 | `0x835586` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 485 | `0x83559c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858150, 8), (unique, 0x100002b6, 4), (const, 0x0,...` | Direct function call |
| 486 | `0x83559c` | **INDIRECT** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x83559c` | **INDIRECT** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x83559c` | **INDIRECT** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x83559c` | **INDIRECT** | `(ram, 0x8e3b78, 4)` | `(ram, 0x8e3b78, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x83559c` | **INDIRECT** | `(ram, 0x8e3b7c, 4)` | `(ram, 0x8e3b7c, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x83559c` | **INDIRECT** | `(ram, 0x8e3b80, 4)` | `(ram, 0x8e3b80, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x83559c` | **INDIRECT** | `(ram, 0x8e3b8c, 4)` | `(ram, 0x8e3b8c, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x83559c` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x83559c` | **INDIRECT** | `(ram, 0xc9afb8, 4)` | `(ram, 0xc9afb8, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x83559c` | **INDIRECT** | `(ram, 0xc9affe, 2)` | `(ram, 0xc9affe, 2), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x83559c` | **INDIRECT** | `(ram, 0xc9b00c, 4)` | `(ram, 0xc9b00c, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x83559c` | **INDIRECT** | `(ram, 0xc9b052, 2)` | `(ram, 0xc9b052, 2), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x83559c` | **INDIRECT** | `(ram, 0xc9b060, 4)` | `(ram, 0xc9b060, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x83559c` | **INDIRECT** | `(ram, 0xc9b064, 4)` | `(ram, 0xc9b064, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x83559c` | **INDIRECT** | `(ram, 0xc9b068, 4)` | `(ram, 0xc9b068, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x83559c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x83559c` | **PTRSUB** | `(unique, 0x100002a6, 4)` | `(const, 0x0, 4), (const, 0xc9afbc, 4)` | Pointer subtraction or struct field offset access |
| 503 | `0x83559c` | **CAST** | `(unique, 0x100002c2, 4)` | `(unique, 0x100002a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 504 | `0x83559e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 505 | `0x8355a0` | **CBRANCH** | `` | `(ram, 0x8355b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 506 | `0x8355a2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 507 | `0x8355a5` | **CBRANCH** | `` | `(ram, 0x8355b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 508 | `0x8355ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x8e3b78, 4), (const, 0x3f, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 509 | `0x8355ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 510 | `0x8355ac` | **INDIRECT** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x8355ac` | **INDIRECT** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x8355ac` | **INDIRECT** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x8355ac` | **INDIRECT** | `(ram, 0x8e3b78, 4)` | `(ram, 0x8e3b78, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x8355ac` | **INDIRECT** | `(ram, 0x8e3b7c, 4)` | `(ram, 0x8e3b7c, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x8355ac` | **INDIRECT** | `(ram, 0x8e3b80, 4)` | `(ram, 0x8e3b80, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x8355ac` | **INDIRECT** | `(ram, 0x8e3b8c, 4)` | `(ram, 0x8e3b8c, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x8355ac` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x8355ac` | **INDIRECT** | `(ram, 0xc9afb8, 4)` | `(ram, 0xc9afb8, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x8355ac` | **INDIRECT** | `(ram, 0xc9affe, 2)` | `(ram, 0xc9affe, 2), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x8355ac` | **INDIRECT** | `(ram, 0xc9b00c, 4)` | `(ram, 0xc9b00c, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x8355ac` | **INDIRECT** | `(ram, 0xc9b052, 2)` | `(ram, 0xc9b052, 2), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x8355ac` | **INDIRECT** | `(ram, 0xc9b060, 4)` | `(ram, 0xc9b060, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x8355ac` | **INDIRECT** | `(ram, 0xc9b064, 4)` | `(ram, 0xc9b064, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x8355ac` | **INDIRECT** | `(ram, 0xc9b068, 4)` | `(ram, 0xc9b068, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 525 | `0x8355af` | **BRANCH** | `` | `(ram, 0x8355b8, 1)` | Unconditional jump to target address |
| | | | | | |
| 526 | `0x8355b6` | **STORE** | `` | `(const, 0x1a1, 4), (ram, 0x8e3b78, 4), (const, 0x0, 1)` | Store value to memory address |
| 527 | `0x8355b6` | **INDIRECT** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x8355b6` | **INDIRECT** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x8355b6` | **INDIRECT** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x8355b6` | **INDIRECT** | `(ram, 0x8e3b78, 4)` | `(ram, 0x8e3b78, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x8355b6` | **INDIRECT** | `(ram, 0x8e3b7c, 4)` | `(ram, 0x8e3b7c, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x8355b6` | **INDIRECT** | `(ram, 0x8e3b80, 4)` | `(ram, 0x8e3b80, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x8355b6` | **INDIRECT** | `(ram, 0x8e3b8c, 4)` | `(ram, 0x8e3b8c, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x8355b6` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x8355b6` | **INDIRECT** | `(ram, 0xc9afb8, 4)` | `(ram, 0xc9afb8, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x8355b6` | **INDIRECT** | `(ram, 0xc9affe, 2)` | `(ram, 0xc9affe, 2), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x8355b6` | **INDIRECT** | `(ram, 0xc9b00c, 4)` | `(ram, 0xc9b00c, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x8355b6` | **INDIRECT** | `(ram, 0xc9b052, 2)` | `(ram, 0xc9b052, 2), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x8355b6` | **INDIRECT** | `(ram, 0xc9b060, 4)` | `(ram, 0xc9b060, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x8355b6` | **INDIRECT** | `(ram, 0xc9b064, 4)` | `(ram, 0xc9b064, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x8355b6` | **INDIRECT** | `(ram, 0xc9b068, 4)` | `(ram, 0xc9b068, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 542 | `0x8355b8` | **MULTIEQUAL** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (ram, 0x8e3ae8, 4)` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x8355b8` | **MULTIEQUAL** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (ram, 0x8e3aec, 4)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x8355b8` | **MULTIEQUAL** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (ram, 0x8e3af0, 4)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x8355b8` | **MULTIEQUAL** | `(ram, 0x8e3b78, 4)` | `(ram, 0x8e3b78, 4), (ram, 0x8e3b78, 4)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x8355b8` | **MULTIEQUAL** | `(ram, 0x8e3b7c, 4)` | `(ram, 0x8e3b7c, 4), (ram, 0x8e3b7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x8355b8` | **MULTIEQUAL** | `(ram, 0x8e3b80, 4)` | `(ram, 0x8e3b80, 4), (ram, 0x8e3b80, 4)` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x8355b8` | **MULTIEQUAL** | `(ram, 0x8e3b8c, 4)` | `(ram, 0x8e3b8c, 4), (ram, 0x8e3b8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x8355b8` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4)` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x8355b8` | **MULTIEQUAL** | `(ram, 0xc9afb8, 4)` | `(ram, 0xc9afb8, 4), (ram, 0xc9afb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x8355b8` | **MULTIEQUAL** | `(ram, 0xc9affe, 2)` | `(ram, 0xc9affe, 2), (ram, 0xc9affe, 2)` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x8355b8` | **MULTIEQUAL** | `(ram, 0xc9b00c, 4)` | `(ram, 0xc9b00c, 4), (ram, 0xc9b00c, 4)` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x8355b8` | **MULTIEQUAL** | `(ram, 0xc9b052, 2)` | `(ram, 0xc9b052, 2), (ram, 0xc9b052, 2)` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x8355b8` | **MULTIEQUAL** | `(ram, 0xc9b060, 4)` | `(ram, 0xc9b060, 4), (ram, 0xc9b060, 4)` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x8355b8` | **MULTIEQUAL** | `(ram, 0xc9b064, 4)` | `(ram, 0xc9b064, 4), (ram, 0xc9b064, 4)` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x8355b8` | **MULTIEQUAL** | `(ram, 0xc9b068, 4)` | `(ram, 0xc9b068, 4), (ram, 0xc9b068, 4)` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x8355b8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 558 | `0x8355ce` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858150, 8), (unique, 0x100002b6, 4), (const, 0x0,...` | Direct function call |
| 559 | `0x8355ce` | **INDIRECT** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x8355ce` | **INDIRECT** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x8355ce` | **INDIRECT** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x8355ce` | **INDIRECT** | `(ram, 0x8e3b78, 4)` | `(ram, 0x8e3b78, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x8355ce` | **INDIRECT** | `(ram, 0x8e3b7c, 4)` | `(ram, 0x8e3b7c, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x8355ce` | **INDIRECT** | `(ram, 0x8e3b80, 4)` | `(ram, 0x8e3b80, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x8355ce` | **INDIRECT** | `(ram, 0x8e3b8c, 4)` | `(ram, 0x8e3b8c, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x8355ce` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x8355ce` | **INDIRECT** | `(ram, 0xc9afb8, 4)` | `(ram, 0xc9afb8, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x8355ce` | **INDIRECT** | `(ram, 0xc9affe, 2)` | `(ram, 0xc9affe, 2), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x8355ce` | **INDIRECT** | `(ram, 0xc9b00c, 4)` | `(ram, 0xc9b00c, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x8355ce` | **INDIRECT** | `(ram, 0xc9b052, 2)` | `(ram, 0xc9b052, 2), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x8355ce` | **INDIRECT** | `(ram, 0xc9b060, 4)` | `(ram, 0xc9b060, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x8355ce` | **INDIRECT** | `(ram, 0xc9b064, 4)` | `(ram, 0xc9b064, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x8355ce` | **INDIRECT** | `(ram, 0xc9b068, 4)` | `(ram, 0xc9b068, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x8355ce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x8355ce` | **PTRSUB** | `(unique, 0x100002aa, 4)` | `(const, 0x0, 4), (const, 0xc9b010, 4)` | Pointer subtraction or struct field offset access |
| 576 | `0x8355ce` | **CAST** | `(unique, 0x100002c6, 4)` | `(unique, 0x100002aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 577 | `0x8355d0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 578 | `0x8355d2` | **CBRANCH** | `` | `(ram, 0x8355e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 579 | `0x8355d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 580 | `0x8355d7` | **CBRANCH** | `` | `(ram, 0x8355e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 581 | `0x8355de` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x8e3b7c, 4), (const, 0x3f, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 582 | `0x8355de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 583 | `0x8355de` | **INDIRECT** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x8355de` | **INDIRECT** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x8355de` | **INDIRECT** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x8355de` | **INDIRECT** | `(ram, 0x8e3b78, 4)` | `(ram, 0x8e3b78, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x8355de` | **INDIRECT** | `(ram, 0x8e3b7c, 4)` | `(ram, 0x8e3b7c, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x8355de` | **INDIRECT** | `(ram, 0x8e3b80, 4)` | `(ram, 0x8e3b80, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x8355de` | **INDIRECT** | `(ram, 0x8e3b8c, 4)` | `(ram, 0x8e3b8c, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x8355de` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x8355de` | **INDIRECT** | `(ram, 0xc9afb8, 4)` | `(ram, 0xc9afb8, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x8355de` | **INDIRECT** | `(ram, 0xc9affe, 2)` | `(ram, 0xc9affe, 2), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x8355de` | **INDIRECT** | `(ram, 0xc9b00c, 4)` | `(ram, 0xc9b00c, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x8355de` | **INDIRECT** | `(ram, 0xc9b052, 2)` | `(ram, 0xc9b052, 2), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x8355de` | **INDIRECT** | `(ram, 0xc9b060, 4)` | `(ram, 0xc9b060, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x8355de` | **INDIRECT** | `(ram, 0xc9b064, 4)` | `(ram, 0xc9b064, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x8355de` | **INDIRECT** | `(ram, 0xc9b068, 4)` | `(ram, 0xc9b068, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 598 | `0x8355e3` | **MULTIEQUAL** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (ram, 0x8e3ae8, 4), (ram, 0x8e3ae8, 4)` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x8355e3` | **MULTIEQUAL** | `(ram, 0x8e3aec, 4)` | `(register, 0x0, 4), (ram, 0x8e3aec, 4), (ram, 0x8e3aec, 4)` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x8355e3` | **MULTIEQUAL** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (ram, 0x8e3af0, 4), (ram, 0x8e3af0, 4)` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x8355e3` | **MULTIEQUAL** | `(ram, 0x8e3b78, 4)` | `(ram, 0x8e3b78, 4), (ram, 0x8e3b78, 4), (ram, 0x8e3b78, 4)` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x8355e3` | **MULTIEQUAL** | `(ram, 0x8e3b7c, 4)` | `(ram, 0x8e3b7c, 4), (ram, 0x8e3b7c, 4), (ram, 0x8e3b7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x8355e3` | **MULTIEQUAL** | `(ram, 0x8e3b80, 4)` | `(ram, 0x8e3b80, 4), (ram, 0x8e3b80, 4), (ram, 0x8e3b80, 4)` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x8355e3` | **MULTIEQUAL** | `(ram, 0x8e3b8c, 4)` | `(ram, 0x8e3b8c, 4), (ram, 0x8e3b8c, 4), (ram, 0x8e3b8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x8355e3` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4), (ram, 0xc9af40, 4)` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x8355e3` | **MULTIEQUAL** | `(ram, 0xc9afb8, 4)` | `(ram, 0xc9afb8, 4), (ram, 0xc9afb8, 4), (ram, 0xc9afb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x8355e3` | **MULTIEQUAL** | `(ram, 0xc9affe, 2)` | `(ram, 0xc9affe, 2), (ram, 0xc9affe, 2), (ram, 0xc9affe, 2)` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x8355e3` | **MULTIEQUAL** | `(ram, 0xc9b00c, 4)` | `(ram, 0xc9b00c, 4), (ram, 0xc9b00c, 4), (ram, 0xc9b00c, 4)` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x8355e3` | **MULTIEQUAL** | `(ram, 0xc9b052, 2)` | `(ram, 0xc9b052, 2), (ram, 0xc9b052, 2), (ram, 0xc9b052, 2)` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x8355e3` | **MULTIEQUAL** | `(ram, 0xc9b060, 4)` | `(ram, 0xc9b060, 4), (ram, 0xc9b060, 4), (ram, 0xc9b060, 4)` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x8355e3` | **MULTIEQUAL** | `(ram, 0xc9b064, 4)` | `(ram, 0xc9b064, 4), (ram, 0xc9b064, 4), (ram, 0xc9b064, 4)` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x8355e3` | **MULTIEQUAL** | `(ram, 0xc9b068, 4)` | `(ram, 0xc9b068, 4), (ram, 0xc9b068, 4), (ram, 0xc9b068, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 613 | `0x8355e8` | **STORE** | `` | `(const, 0x1a1, 4), (ram, 0x8e3b7c, 4), (const, 0x0, 1)` | Store value to memory address |
| 614 | `0x8355e8` | **INDIRECT** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x8355e8` | **INDIRECT** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x8355e8` | **INDIRECT** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x8355e8` | **INDIRECT** | `(ram, 0x8e3b78, 4)` | `(ram, 0x8e3b78, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x8355e8` | **INDIRECT** | `(ram, 0x8e3b7c, 4)` | `(ram, 0x8e3b7c, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x8355e8` | **INDIRECT** | `(ram, 0x8e3b80, 4)` | `(ram, 0x8e3b80, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x8355e8` | **INDIRECT** | `(ram, 0x8e3b8c, 4)` | `(ram, 0x8e3b8c, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x8355e8` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x8355e8` | **INDIRECT** | `(ram, 0xc9afb8, 4)` | `(ram, 0xc9afb8, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x8355e8` | **INDIRECT** | `(ram, 0xc9affe, 2)` | `(ram, 0xc9affe, 2), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x8355e8` | **INDIRECT** | `(ram, 0xc9b00c, 4)` | `(ram, 0xc9b00c, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x8355e8` | **INDIRECT** | `(ram, 0xc9b052, 2)` | `(ram, 0xc9b052, 2), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x8355e8` | **INDIRECT** | `(ram, 0xc9b060, 4)` | `(ram, 0xc9b060, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x8355e8` | **INDIRECT** | `(ram, 0xc9b064, 4)` | `(ram, 0xc9b064, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x8355e8` | **INDIRECT** | `(ram, 0xc9b068, 4)` | `(ram, 0xc9b068, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 629 | `0x8355ea` | **MULTIEQUAL** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4), (ram, 0x8e3ae8, 4)` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x8355ea` | **MULTIEQUAL** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (ram, 0x8e3aec, 4)` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x8355ea` | **MULTIEQUAL** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4), (ram, 0x8e3af0, 4)` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x8355ea` | **MULTIEQUAL** | `(ram, 0x8e3b78, 4)` | `(ram, 0x8e3b78, 4), (ram, 0x8e3b78, 4)` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x8355ea` | **MULTIEQUAL** | `(ram, 0x8e3b7c, 4)` | `(ram, 0x8e3b7c, 4), (ram, 0x8e3b7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x8355ea` | **MULTIEQUAL** | `(ram, 0x8e3b80, 4)` | `(ram, 0x8e3b80, 4), (ram, 0x8e3b80, 4)` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x8355ea` | **MULTIEQUAL** | `(ram, 0x8e3b8c, 4)` | `(ram, 0x8e3b8c, 4), (ram, 0x8e3b8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x8355ea` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4)` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x8355ea` | **MULTIEQUAL** | `(ram, 0xc9afb8, 4)` | `(ram, 0xc9afb8, 4), (ram, 0xc9afb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x8355ea` | **MULTIEQUAL** | `(ram, 0xc9affe, 2)` | `(ram, 0xc9affe, 2), (ram, 0xc9affe, 2)` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x8355ea` | **MULTIEQUAL** | `(ram, 0xc9b00c, 4)` | `(ram, 0xc9b00c, 4), (ram, 0xc9b00c, 4)` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x8355ea` | **MULTIEQUAL** | `(ram, 0xc9b052, 2)` | `(ram, 0xc9b052, 2), (ram, 0xc9b052, 2)` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x8355ea` | **MULTIEQUAL** | `(ram, 0xc9b060, 4)` | `(ram, 0xc9b060, 4), (ram, 0xc9b060, 4)` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x8355ea` | **MULTIEQUAL** | `(ram, 0xc9b064, 4)` | `(ram, 0xc9b064, 4), (ram, 0xc9b064, 4)` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x8355ea` | **MULTIEQUAL** | `(ram, 0xc9b068, 4)` | `(ram, 0xc9b068, 4), (ram, 0xc9b068, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 644 | `0x8355ee` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 645 | `0x8355ee` | **COPY** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4)` | Direct copy/assignment of a value |
| 646 | `0x8355ee` | **COPY** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4)` | Direct copy/assignment of a value |
| 647 | `0x8355ee` | **COPY** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4)` | Direct copy/assignment of a value |
| 648 | `0x8355ee` | **COPY** | `(ram, 0x8e3b78, 4)` | `(ram, 0x8e3b78, 4)` | Direct copy/assignment of a value |
| 649 | `0x8355ee` | **COPY** | `(ram, 0x8e3b7c, 4)` | `(ram, 0x8e3b7c, 4)` | Direct copy/assignment of a value |
| 650 | `0x8355ee` | **COPY** | `(ram, 0x8e3b80, 4)` | `(ram, 0x8e3b80, 4)` | Direct copy/assignment of a value |
| 651 | `0x8355ee` | **COPY** | `(ram, 0x8e3b8c, 4)` | `(ram, 0x8e3b8c, 4)` | Direct copy/assignment of a value |
| 652 | `0x8355ee` | **COPY** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| 653 | `0x8355ee` | **COPY** | `(ram, 0xc9afb8, 4)` | `(ram, 0xc9afb8, 4)` | Direct copy/assignment of a value |
| 654 | `0x8355ee` | **COPY** | `(ram, 0xc9affe, 2)` | `(ram, 0xc9affe, 2)` | Direct copy/assignment of a value |
| 655 | `0x8355ee` | **COPY** | `(ram, 0xc9b00c, 4)` | `(ram, 0xc9b00c, 4)` | Direct copy/assignment of a value |
| 656 | `0x8355ee` | **COPY** | `(ram, 0xc9b052, 2)` | `(ram, 0xc9b052, 2)` | Direct copy/assignment of a value |
| 657 | `0x8355ee` | **COPY** | `(ram, 0xc9b060, 4)` | `(ram, 0xc9b060, 4)` | Direct copy/assignment of a value |
| 658 | `0x8355ee` | **COPY** | `(ram, 0xc9b064, 4)` | `(ram, 0xc9b064, 4)` | Direct copy/assignment of a value |
| 659 | `0x8355ee` | **COPY** | `(ram, 0xc9b068, 4)` | `(ram, 0xc9b068, 4)` | Direct copy/assignment of a value |
| 660 | `0x8355ee` | **COPY** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4)` | Direct copy/assignment of a value |
| 661 | `0x8355ee` | **COPY** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4)` | Direct copy/assignment of a value |
| 662 | `0x8355ee` | **COPY** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4)` | Direct copy/assignment of a value |
| 663 | `0x8355ee` | **COPY** | `(ram, 0x8e3b78, 4)` | `(ram, 0x8e3b78, 4)` | Direct copy/assignment of a value |
| 664 | `0x8355ee` | **COPY** | `(ram, 0x8e3b7c, 4)` | `(ram, 0x8e3b7c, 4)` | Direct copy/assignment of a value |
| 665 | `0x8355ee` | **COPY** | `(ram, 0x8e3b80, 4)` | `(ram, 0x8e3b80, 4)` | Direct copy/assignment of a value |
| 666 | `0x8355ee` | **COPY** | `(ram, 0x8e3b8c, 4)` | `(ram, 0x8e3b8c, 4)` | Direct copy/assignment of a value |
| 667 | `0x8355ee` | **COPY** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| 668 | `0x8355ee` | **COPY** | `(ram, 0xc9afb8, 4)` | `(ram, 0xc9afb8, 4)` | Direct copy/assignment of a value |
| 669 | `0x8355ee` | **COPY** | `(ram, 0xc9affe, 2)` | `(ram, 0xc9affe, 2)` | Direct copy/assignment of a value |
| 670 | `0x8355ee` | **COPY** | `(ram, 0xc9b00c, 4)` | `(ram, 0xc9b00c, 4)` | Direct copy/assignment of a value |
| 671 | `0x8355ee` | **COPY** | `(ram, 0xc9b052, 2)` | `(ram, 0xc9b052, 2)` | Direct copy/assignment of a value |
| 672 | `0x8355ee` | **COPY** | `(ram, 0xc9b060, 4)` | `(ram, 0xc9b060, 4)` | Direct copy/assignment of a value |
| 673 | `0x8355ee` | **COPY** | `(ram, 0xc9b064, 4)` | `(ram, 0xc9b064, 4)` | Direct copy/assignment of a value |
| 674 | `0x8355ee` | **COPY** | `(ram, 0xc9b068, 4)` | `(ram, 0xc9b068, 4)` | Direct copy/assignment of a value |
| 675 | `0x8355ee` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 676 | `0x8355ee` | **COPY** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4)` | Direct copy/assignment of a value |
| 677 | `0x8355ee` | **COPY** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4)` | Direct copy/assignment of a value |
| 678 | `0x8355ee` | **COPY** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4)` | Direct copy/assignment of a value |
| 679 | `0x8355ee` | **COPY** | `(ram, 0x8e3b78, 4)` | `(ram, 0x8e3b78, 4)` | Direct copy/assignment of a value |
| 680 | `0x8355ee` | **COPY** | `(ram, 0x8e3b7c, 4)` | `(ram, 0x8e3b7c, 4)` | Direct copy/assignment of a value |
| 681 | `0x8355ee` | **COPY** | `(ram, 0x8e3b80, 4)` | `(ram, 0x8e3b80, 4)` | Direct copy/assignment of a value |
| 682 | `0x8355ee` | **COPY** | `(ram, 0x8e3b8c, 4)` | `(ram, 0x8e3b8c, 4)` | Direct copy/assignment of a value |
| 683 | `0x8355ee` | **COPY** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| 684 | `0x8355ee` | **COPY** | `(ram, 0xc9afb8, 4)` | `(ram, 0xc9afb8, 4)` | Direct copy/assignment of a value |
| 685 | `0x8355ee` | **COPY** | `(ram, 0xc9affe, 2)` | `(ram, 0xc9affe, 2)` | Direct copy/assignment of a value |
| 686 | `0x8355ee` | **COPY** | `(ram, 0xc9b00c, 4)` | `(ram, 0xc9b00c, 4)` | Direct copy/assignment of a value |
| 687 | `0x8355ee` | **COPY** | `(ram, 0xc9b052, 2)` | `(ram, 0xc9b052, 2)` | Direct copy/assignment of a value |
| 688 | `0x8355ee` | **COPY** | `(ram, 0xc9b060, 4)` | `(ram, 0xc9b060, 4)` | Direct copy/assignment of a value |
| 689 | `0x8355ee` | **COPY** | `(ram, 0xc9b064, 4)` | `(ram, 0xc9b064, 4)` | Direct copy/assignment of a value |
| 690 | `0x8355ee` | **COPY** | `(ram, 0xc9b068, 4)` | `(ram, 0xc9b068, 4)` | Direct copy/assignment of a value |
| 691 | `0x8355ee` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 692 | `0x8355ee` | **COPY** | `(ram, 0x8e3ae8, 4)` | `(ram, 0x8e3ae8, 4)` | Direct copy/assignment of a value |
| 693 | `0x8355ee` | **COPY** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4)` | Direct copy/assignment of a value |
| 694 | `0x8355ee` | **COPY** | `(ram, 0x8e3af0, 4)` | `(ram, 0x8e3af0, 4)` | Direct copy/assignment of a value |
| 695 | `0x8355ee` | **COPY** | `(ram, 0x8e3b78, 4)` | `(ram, 0x8e3b78, 4)` | Direct copy/assignment of a value |
| 696 | `0x8355ee` | **COPY** | `(ram, 0x8e3b7c, 4)` | `(ram, 0x8e3b7c, 4)` | Direct copy/assignment of a value |
| 697 | `0x8355ee` | **COPY** | `(ram, 0x8e3b80, 4)` | `(ram, 0x8e3b80, 4)` | Direct copy/assignment of a value |
| 698 | `0x8355ee` | **COPY** | `(ram, 0x8e3b8c, 4)` | `(ram, 0x8e3b8c, 4)` | Direct copy/assignment of a value |
| 699 | `0x8355ee` | **COPY** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| 700 | `0x8355ee` | **COPY** | `(ram, 0xc9afb8, 4)` | `(ram, 0xc9afb8, 4)` | Direct copy/assignment of a value |
| 701 | `0x8355ee` | **COPY** | `(ram, 0xc9affe, 2)` | `(ram, 0xc9affe, 2)` | Direct copy/assignment of a value |
| 702 | `0x8355ee` | **COPY** | `(ram, 0xc9b00c, 4)` | `(ram, 0xc9b00c, 4)` | Direct copy/assignment of a value |
| 703 | `0x8355ee` | **COPY** | `(ram, 0xc9b052, 2)` | `(ram, 0xc9b052, 2)` | Direct copy/assignment of a value |
| 704 | `0x8355ee` | **COPY** | `(ram, 0xc9b060, 4)` | `(ram, 0xc9b060, 4)` | Direct copy/assignment of a value |
| 705 | `0x8355ee` | **COPY** | `(ram, 0xc9b064, 4)` | `(ram, 0xc9b064, 4)` | Direct copy/assignment of a value |
| 706 | `0x8355ee` | **COPY** | `(ram, 0xc9b068, 4)` | `(ram, 0xc9b068, 4)` | Direct copy/assignment of a value |
| 707 | `0x8355ee` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |