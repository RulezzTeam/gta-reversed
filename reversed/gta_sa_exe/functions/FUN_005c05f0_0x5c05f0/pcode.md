# P-code Listing: `FUN_005c05f0`

> **Function:** `FUN_005c05f0` | **Entry:** `0x5c05f0` | **Total ops:** 607

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_005389b0` | `0x4ab250` | — | [method.md](../thunk_FUN_005389b0_0x4ab250/method.md) | No |
| `_sscanf` | `0x8220ad` | — | [method.md](../sscanf_0x8220ad/method.md) | No |
| `FUN_0053cf30` | `0x53cf30` | — | [method.md](../FUN_0053cf30_0x53cf30/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_004aa200` | `0x4aa200` | — | [method.md](../FUN_004aa200_0x4aa200/method.md) | No |
| `FUN_004a9ca0` | `0x4a9ca0` | — | [method.md](../FUN_004a9ca0_0x4a9ca0/method.md) | No |
| `FUN_004a1900` | `0x4a1900` | — | [method.md](../FUN_004a1900_0x4a1900/method.md) | No |
| `FUN_004a18d0` | `0x4a18d0` | — | [method.md](../FUN_004a18d0_0x4a18d0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004a24d0` | `0x4a24d0` | — | [method.md](../FUN_004a24d0_0x4a24d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| bool | bool | — |
| int | int | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| void * | void | — |
| undefined2 | undefined2 | — |
| uint | uint | — |
| char[4] | char[4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c05f0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5c05f8` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83d59e, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5c05fd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x5c05fd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5c061b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x5c0623` | **CALL** | `` | `(ram, 0x4ab250, 8), (stack, 0x8, 4), (unique, 0x7600, 4),...` | Direct function call |
| 6 | `0x5c0623` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000524, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5c0623` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 4)` | `(stack, 0xfffffffffffffa18, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5c0623` | **INDIRECT** | `(stack, 0xfffffffffffffa1c, 1)` | `(stack, 0xfffffffffffffa1c, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5c0623` | **INDIRECT** | `(stack, 0xfffffffffffffa24, 4)` | `(stack, 0xfffffffffffffa24, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5c0623` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5c0623` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5c0623` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5c0623` | **COPY** | `(unique, 0x10000524, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x5c0635` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x64, 4), (stack, 0xc, 4)` | Signed integer less-than (<) |
| 15 | `0x5c0635` | **CBRANCH** | `` | `(ram, 0x5c0666, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x5c063c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x5c0642` | **CALL** | `` | `(ram, 0x4ab250, 8), (stack, 0x8, 4), (unique, 0x7600, 4),...` | Direct function call |
| 18 | `0x5c0642` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5c0642` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 4)` | `(stack, 0xfffffffffffffa18, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5c0642` | **INDIRECT** | `(stack, 0xfffffffffffffa1c, 1)` | `(stack, 0xfffffffffffffa1c, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5c0642` | **INDIRECT** | `(stack, 0xfffffffffffffa24, 4)` | `(stack, 0xfffffffffffffa24, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5c0642` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5c0642` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5c0642` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x5c0647` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffb74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x5c064f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x5c0654` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x5c065e` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 29 | `0x5c065e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5c065e` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 4)` | `(stack, 0xfffffffffffffa18, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5c065e` | **INDIRECT** | `(stack, 0xfffffffffffffa1c, 1)` | `(stack, 0xfffffffffffffa1c, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5c065e` | **INDIRECT** | `(stack, 0xfffffffffffffa24, 4)` | `(stack, 0xfffffffffffffa24, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5c065e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5c065e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5c065e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5c065e` | **COPY** | `(unique, 0x10000404, 4)` | `(const, 0x869860, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x5c0666` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x5c0666` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa18, 4)` | `(stack, 0xfffffffffffffa18, 4), (stack, 0xfffffffffffffa1...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x5c0666` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa1c, 1)` | `(stack, 0xfffffffffffffa1c, 1), (stack, 0xfffffffffffffa1...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x5c0666` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa24, 4)` | `(stack, 0xfffffffffffffa24, 4), (stack, 0xfffffffffffffa2...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x5c0666` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x5c0666` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x5c0666` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x5c066b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x5c0671` | **CALL** | `` | `(ram, 0x4ab250, 8), (stack, 0x8, 4), (unique, 0x7600, 4),...` | Direct function call |
| 46 | `0x5c0671` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5c0671` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 4)` | `(stack, 0xfffffffffffffa18, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5c0671` | **INDIRECT** | `(stack, 0xfffffffffffffa1c, 1)` | `(stack, 0xfffffffffffffa1c, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5c0671` | **INDIRECT** | `(stack, 0xfffffffffffffa24, 4)` | `(stack, 0xfffffffffffffa24, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5c0671` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5c0671` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5c0671` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x5c0676` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffb54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x5c067e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x5c0683` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 56 | `0x5c068d` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 57 | `0x5c068d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5c068d` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 4)` | `(stack, 0xfffffffffffffa18, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5c068d` | **INDIRECT** | `(stack, 0xfffffffffffffa1c, 1)` | `(stack, 0xfffffffffffffa1c, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5c068d` | **INDIRECT** | `(stack, 0xfffffffffffffa24, 4)` | `(stack, 0xfffffffffffffa24, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5c068d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5c068d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5c068d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5c068d` | **COPY** | `(unique, 0x10000408, 4)` | `(const, 0x869860, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x5c0692` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffb54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 66 | `0x5c069a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (unique, 0x7f00, 4)` | Direct function call |
| 67 | `0x5c069a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5c069a` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 4)` | `(stack, 0xfffffffffffffa18, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5c069a` | **INDIRECT** | `(stack, 0xfffffffffffffa1c, 1)` | `(stack, 0xfffffffffffffa1c, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5c069a` | **INDIRECT** | `(stack, 0xfffffffffffffa24, 4)` | `(stack, 0xfffffffffffffa24, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5c069a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5c069a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5c069a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x5c06a4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 75 | `0x5c06aa` | **INT_ADD** | `(unique, 0x10000528, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 76 | `0x5c06aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 77 | `0x5c06aa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5c06aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000528, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x5c06ad` | **CALL** | `` | `(ram, 0x4ab250, 8), (stack, 0x8, 4), (unique, 0x7600, 4),...` | Direct function call |
| 80 | `0x5c06ad` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5c06ad` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 4)` | `(stack, 0xfffffffffffffa18, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5c06ad` | **INDIRECT** | `(stack, 0xfffffffffffffa1c, 1)` | `(stack, 0xfffffffffffffa1c, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5c06ad` | **INDIRECT** | `(stack, 0xfffffffffffffa24, 4)` | `(stack, 0xfffffffffffffa24, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5c06ad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5c06ad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5c06ad` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x5c06b2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 88 | `0x5c06b6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 89 | `0x5c06bb` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffa54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 90 | `0x5c06c8` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 91 | `0x5c06c8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5c06c8` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 4)` | `(stack, 0xfffffffffffffa18, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5c06c8` | **INDIRECT** | `(stack, 0xfffffffffffffa1c, 1)` | `(stack, 0xfffffffffffffa1c, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5c06c8` | **INDIRECT** | `(stack, 0xfffffffffffffa24, 4)` | `(stack, 0xfffffffffffffa24, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5c06c8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5c06c8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5c06c8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5c06c8` | **COPY** | `(unique, 0x1000041c, 4)` | `(const, 0x86aa68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x5c06d3` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(stack, 0xc, 4), (const, 0x6a, 4)` | Signed integer less-than (<) |
| 100 | `0x5c06d3` | **CBRANCH** | `` | `(ram, 0x5c072a, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x5c06da` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 102 | `0x5c06e0` | **CALL** | `` | `(ram, 0x4ab250, 8), (stack, 0x8, 4), (unique, 0x7600, 4),...` | Direct function call |
| 103 | `0x5c06e0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5c06e0` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 4)` | `(stack, 0xfffffffffffffa18, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5c06e0` | **INDIRECT** | `(stack, 0xfffffffffffffa1c, 1)` | `(stack, 0xfffffffffffffa1c, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5c06e0` | **INDIRECT** | `(stack, 0xfffffffffffffa24, 4)` | `(stack, 0xfffffffffffffa24, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5c06e0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5c06e0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5c06e0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x5c06e5` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 111 | `0x5c06e9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 112 | `0x5c06ee` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 113 | `0x5c06f8` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 114 | `0x5c06f8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5c06f8` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 4)` | `(stack, 0xfffffffffffffa18, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5c06f8` | **INDIRECT** | `(stack, 0xfffffffffffffa1c, 1)` | `(stack, 0xfffffffffffffa1c, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5c06f8` | **INDIRECT** | `(stack, 0xfffffffffffffa24, 4)` | `(stack, 0xfffffffffffffa24, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5c06f8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5c06f8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5c06f8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5c06f8` | **COPY** | `(unique, 0x10000420, 4)` | `(const, 0x86aa68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x5c0702` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 123 | `0x5c0708` | **CALL** | `` | `(ram, 0x4ab250, 8), (stack, 0x8, 4), (unique, 0x7600, 4),...` | Direct function call |
| 124 | `0x5c0708` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5c0708` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 4)` | `(stack, 0xfffffffffffffa18, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5c0708` | **INDIRECT** | `(stack, 0xfffffffffffffa1c, 1)` | `(stack, 0xfffffffffffffa1c, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5c0708` | **INDIRECT** | `(stack, 0xfffffffffffffa24, 4)` | `(stack, 0xfffffffffffffa24, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5c0708` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5c0708` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5c0708` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x5c070d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| | | | | | |
| 132 | `0x5c0711` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 133 | `0x5c0716` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 134 | `0x5c0720` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 135 | `0x5c0720` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5c0720` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 4)` | `(stack, 0xfffffffffffffa18, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5c0720` | **INDIRECT** | `(stack, 0xfffffffffffffa1c, 1)` | `(stack, 0xfffffffffffffa1c, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5c0720` | **INDIRECT** | `(stack, 0xfffffffffffffa24, 4)` | `(stack, 0xfffffffffffffa24, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5c0720` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5c0720` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5c0720` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5c0720` | **COPY** | `(unique, 0x10000424, 4)` | `(const, 0x86aa68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x5c0728` | **BRANCH** | `` | `(ram, 0x5c0732, 1)` | Unconditional jump to target address |
| | | | | | |
| 144 | `0x5c072c` | **INT_ADD** | `(unique, 0x1000052c, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 145 | `0x5c072c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 146 | `0x5c072c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5c072c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x5c072f` | **INT_ADD** | `(unique, 0x10000530, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 149 | `0x5c072f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 150 | `0x5c072f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5c072f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000530, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x5c0732` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x5c0732` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa18, 4)` | `(stack, 0xfffffffffffffa18, 4), (stack, 0xfffffffffffffa1...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x5c0732` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa1c, 1)` | `(stack, 0xfffffffffffffa1c, 1), (stack, 0xfffffffffffffa1...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x5c0732` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa24, 4)` | `(stack, 0xfffffffffffffa24, 4), (stack, 0xfffffffffffffa2...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x5c0732` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x5c0732` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x5c0732` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 159 | `0x5c0737` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 160 | `0x5c073d` | **CALL** | `` | `(ram, 0x4ab250, 8), (stack, 0x8, 4), (unique, 0x7600, 4),...` | Direct function call |
| 161 | `0x5c073d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5c073d` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 4)` | `(stack, 0xfffffffffffffa18, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5c073d` | **INDIRECT** | `(stack, 0xfffffffffffffa1c, 1)` | `(stack, 0xfffffffffffffa1c, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5c073d` | **INDIRECT** | `(stack, 0xfffffffffffffa24, 4)` | `(stack, 0xfffffffffffffa24, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5c073d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5c073d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5c073d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x5c0742` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 169 | `0x5c0747` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 170 | `0x5c074c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 171 | `0x5c0756` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 172 | `0x5c0756` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5c0756` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 4)` | `(stack, 0xfffffffffffffa18, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5c0756` | **INDIRECT** | `(stack, 0xfffffffffffffa1c, 1)` | `(stack, 0xfffffffffffffa1c, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5c0756` | **INDIRECT** | `(stack, 0xfffffffffffffa24, 4)` | `(stack, 0xfffffffffffffa24, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5c0756` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5c0756` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5c0756` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5c0756` | **COPY** | `(unique, 0x10000410, 4)` | `(const, 0x86a6ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x5c0764` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 181 | `0x5c076a` | **INT_ADD** | `(unique, 0x10000534, 4)` | `(register, 0x4, 4), (const, 0x1a, 4)` | Integer addition |
| 182 | `0x5c076a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 183 | `0x5c076a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5c076a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000534, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x5c076d` | **CALL** | `` | `(ram, 0x4ab250, 8), (stack, 0x8, 4), (unique, 0x7600, 4),...` | Direct function call |
| 186 | `0x5c076d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5c076d` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 4)` | `(stack, 0xfffffffffffffa18, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5c076d` | **INDIRECT** | `(stack, 0xfffffffffffffa1c, 1)` | `(stack, 0xfffffffffffffa1c, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5c076d` | **INDIRECT** | `(stack, 0xfffffffffffffa24, 4)` | `(stack, 0xfffffffffffffa24, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5c076d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5c076d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5c076d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x5c0772` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 194 | `0x5c0777` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 195 | `0x5c077c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 196 | `0x5c0786` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 197 | `0x5c0786` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5c0786` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 4)` | `(stack, 0xfffffffffffffa18, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5c0786` | **INDIRECT** | `(stack, 0xfffffffffffffa1c, 1)` | `(stack, 0xfffffffffffffa1c, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5c0786` | **INDIRECT** | `(stack, 0xfffffffffffffa24, 4)` | `(stack, 0xfffffffffffffa24, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5c0786` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5c0786` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5c0786` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5c0786` | **COPY** | `(unique, 0x10000428, 4)` | `(const, 0x86aa68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 205 | `0x5c0798` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 206 | `0x5c0798` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5c0798` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 4)` | `(stack, 0xfffffffffffffa18, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5c0798` | **INDIRECT** | `(stack, 0xfffffffffffffa1c, 1)` | `(stack, 0xfffffffffffffa1c, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5c0798` | **INDIRECT** | `(stack, 0xfffffffffffffa24, 4)` | `(stack, 0xfffffffffffffa24, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5c0798` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5c0798` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5c0798` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 213 | `0x5c07a0` | **INT_ADD** | `(unique, 0x10000538, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 214 | `0x5c07a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 215 | `0x5c07a0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5c07a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000538, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x5c07a4` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x67, 4), (stack, 0xc, 4)` | Signed integer less-than (<) |
| 218 | `0x5c07a4` | **CBRANCH** | `` | `(ram, 0x5c07f9, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x5c07ab` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 220 | `0x5c07b1` | **CALL** | `` | `(ram, 0x4ab250, 8), (stack, 0x8, 4), (unique, 0x7600, 4),...` | Direct function call |
| 221 | `0x5c07b1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5c07b1` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 4)` | `(stack, 0xfffffffffffffa18, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5c07b1` | **INDIRECT** | `(stack, 0xfffffffffffffa1c, 1)` | `(stack, 0xfffffffffffffa1c, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5c07b1` | **INDIRECT** | `(stack, 0xfffffffffffffa24, 4)` | `(stack, 0xfffffffffffffa24, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5c07b1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5c07b1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x5c07b1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 228 | `0x5c07b6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 229 | `0x5c07bb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 230 | `0x5c07c0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 231 | `0x5c07c5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 232 | `0x5c07ca` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 233 | `0x5c07cf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 234 | `0x5c07d9` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 235 | `0x5c07d9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x5c07d9` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 4)` | `(stack, 0xfffffffffffffa18, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x5c07d9` | **INDIRECT** | `(stack, 0xfffffffffffffa1c, 1)` | `(stack, 0xfffffffffffffa1c, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x5c07d9` | **INDIRECT** | `(stack, 0xfffffffffffffa24, 4)` | `(stack, 0xfffffffffffffa24, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5c07d9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5c07d9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x5c07d9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x5c07d9` | **COPY** | `(unique, 0x1000042c, 4)` | `(const, 0x86afb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 243 | `0x5c07e6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 244 | `0x5c07ed` | **INT_ADD** | `(unique, 0x1000053c, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 245 | `0x5c07ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 246 | `0x5c07ed` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x5c07ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x5c07f4` | **CALL** | `` | `(ram, 0x4aa200, 8), (unique, 0x7600, 4), (stack, 0xffffff...` | Direct function call |
| 249 | `0x5c07f4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5c07f4` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 4)` | `(stack, 0xfffffffffffffa18, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5c07f4` | **INDIRECT** | `(stack, 0xfffffffffffffa1c, 1)` | `(stack, 0xfffffffffffffa1c, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5c07f4` | **INDIRECT** | `(stack, 0xfffffffffffffa24, 4)` | `(stack, 0xfffffffffffffa24, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5c07f4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5c07f4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5c07f4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 256 | `0x5c07f9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x5c07f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa18, 4)` | `(stack, 0xfffffffffffffa18, 4), (stack, 0xfffffffffffffa1...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x5c07f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa1c, 1)` | `(stack, 0xfffffffffffffa1c, 1), (stack, 0xfffffffffffffa1...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x5c07f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa24, 4)` | `(stack, 0xfffffffffffffa24, 4), (stack, 0xfffffffffffffa2...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x5c07f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x5c07f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x5c07f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 263 | `0x5c07fe` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 264 | `0x5c0804` | **CALL** | `` | `(ram, 0x4ab250, 8), (stack, 0x8, 4), (unique, 0x7600, 4),...` | Direct function call |
| 265 | `0x5c0804` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5c0804` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 4)` | `(stack, 0xfffffffffffffa18, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5c0804` | **INDIRECT** | `(stack, 0xfffffffffffffa1c, 1)` | `(stack, 0xfffffffffffffa1c, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5c0804` | **INDIRECT** | `(stack, 0xfffffffffffffa24, 4)` | `(stack, 0xfffffffffffffa24, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5c0804` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5c0804` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5c0804` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 272 | `0x5c0809` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 273 | `0x5c080e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 274 | `0x5c0813` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 275 | `0x5c081d` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 276 | `0x5c081d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x5c081d` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 4)` | `(stack, 0xfffffffffffffa18, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x5c081d` | **INDIRECT** | `(stack, 0xfffffffffffffa1c, 1)` | `(stack, 0xfffffffffffffa1c, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x5c081d` | **INDIRECT** | `(stack, 0xfffffffffffffa24, 4)` | `(stack, 0xfffffffffffffa24, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5c081d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5c081d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5c081d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x5c081d` | **COPY** | `(unique, 0x10000414, 4)` | `(const, 0x86a6ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 284 | `0x5c0826` | **INT_SEXT** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffa1c, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 285 | `0x5c082e` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 286 | `0x5c0837` | **INT_ADD** | `(unique, 0x10000540, 4)` | `(register, 0x4, 4), (const, 0x1b, 4)` | Integer addition |
| 287 | `0x5c0837` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 288 | `0x5c0837` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x5c0837` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000540, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x5c083a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a9ca0, 8), (register, 0x8, 4), (const, 0x4, 4)` | Direct function call |
| 291 | `0x5c083a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x5c083a` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 4)` | `(stack, 0xfffffffffffffa18, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x5c083a` | **INDIRECT** | `(stack, 0xfffffffffffffa24, 4)` | `(stack, 0xfffffffffffffa24, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x5c083a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x5c083a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x5c083a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 297 | `0x5c083f` | **INT_ADD** | `(unique, 0x10000544, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 298 | `0x5c083f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 299 | `0x5c083f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x5c083f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000544, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x5c0842` | **INT_ADD** | `(unique, 0x10000548, 4)` | `(register, 0x4, 4), (const, 0x1b, 4)` | Integer addition |
| 302 | `0x5c0842` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 303 | `0x5c0842` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000050c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 304 | `0x5c0842` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 305 | `0x5c0842` | **INT_RIGHT** | `(unique, 0x1000050c, 4)` | `(unique, 0x1000054c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 306 | `0x5c0842` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000548, 4)` | Type cast without changing bit representation |
| 307 | `0x5c0842` | **CAST** | `(unique, 0x1000054c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x5c0849` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 309 | `0x5c0849` | **CBRANCH** | `` | `(ram, 0x5c097a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x5c084f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 311 | `0x5c085a` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 312 | `0x5c0860` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x5c0860` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x5c0860` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa18, 4)` | `(unique, 0x7f00, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x5c0860` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa24, 4)` | `(stack, 0xfffffffffffffa24, 4), (stack, 0xfffffffffffffa2...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x5c0860` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x5c0860` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x5c0860` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 319 | `0x5c0865` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 320 | `0x5c086b` | **CALL** | `` | `(ram, 0x4ab250, 8), (stack, 0x8, 4), (unique, 0x7600, 4),...` | Direct function call |
| 321 | `0x5c086b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5c086b` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 4)` | `(stack, 0xfffffffffffffa18, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5c086b` | **INDIRECT** | `(stack, 0xfffffffffffffa24, 4)` | `(stack, 0xfffffffffffffa24, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5c086b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x5c086b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x5c086b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 327 | `0x5c0870` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 328 | `0x5c0875` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 329 | `0x5c087f` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 330 | `0x5c087f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x5c087f` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 4)` | `(stack, 0xfffffffffffffa18, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x5c087f` | **INDIRECT** | `(stack, 0xfffffffffffffa24, 4)` | `(stack, 0xfffffffffffffa24, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x5c087f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x5c087f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x5c087f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x5c087f` | **COPY** | `(unique, 0x10000400, 4)` | `(const, 0x85c714, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 337 | `0x5c0887` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86af98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x5c088c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 339 | `0x5c0890` | **COPY** | `(register, 0x4, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 340 | `0x5c0895` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 341 | `0x5c0895` | **COPY** | `(unique, 0x10000514, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 342 | `0x5c0895` | **COPY** | `(unique, 0x1000051c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 343 | `0x5c0897` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 344 | `0x5c0897` | **CBRANCH** | `` | `(ram, 0x5c0899, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 345 | `0x5c0897` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 346 | `0x5c0897` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 347 | `0x5c0897` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 348 | `0x5c0897` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 349 | `0x5c0897` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 350 | `0x5c0897` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 351 | `0x5c0897` | **CBRANCH** | `` | `(ram, 0x5c0897, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 352 | `0x5c0897` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x5c0897` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000514, 4), (unique, 0x10000518, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x5c0897` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000051c, 4), (unique, 0x10000520, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x5c0897` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x5c0897` | **COPY** | `(unique, 0x10000518, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 357 | `0x5c0897` | **COPY** | `(unique, 0x10000520, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 358 | `0x5c0899` | **CBRANCH** | `` | `(ram, 0x5c0951, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 359 | `0x5c0899` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 360 | `0x5c08a1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a1900, 8), (const, 0x40, 4)` | Direct function call |
| 361 | `0x5c08a1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5c08a1` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 4)` | `(stack, 0xfffffffffffffa18, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5c08a1` | **INDIRECT** | `(stack, 0xfffffffffffffa24, 4)` | `(stack, 0xfffffffffffffa24, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5c08a1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5c08a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5c08a1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 367 | `0x5c08ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 368 | `0x5c08af` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 369 | `0x5c08ba` | **CBRANCH** | `` | `(ram, 0x5c08c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 370 | `0x5c08be` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a18d0, 8)` | Direct function call |
| 371 | `0x5c08be` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5c08be` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 4)` | `(stack, 0xfffffffffffffa18, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5c08be` | **INDIRECT** | `(stack, 0xfffffffffffffa24, 4)` | `(register, 0x0, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5c08be` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x5c08be` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5c08be` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 377 | `0x5c08c3` | **BRANCH** | `` | `(ram, 0x5c08c7, 1)` | Unconditional jump to target address |
| | | | | | |
| 378 | `0x5c08c5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 379 | `0x5c08c7` | **INT_ADD** | `(unique, 0x10000550, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 380 | `0x5c08c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 381 | `0x5c08c7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x5c08c7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x5c08c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa18, 4)` | `(stack, 0xfffffffffffffa18, 4), (stack, 0xfffffffffffffa1...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x5c08c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa24, 4)` | `(stack, 0xfffffffffffffa24, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x5c08c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x5c08c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x5c08c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000550, 4)` | Type cast without changing bit representation |
| | | | | | |
| 388 | `0x5c08d1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 389 | `0x5c08d1` | **INT_ADD** | `(unique, 0x10000554, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 390 | `0x5c08d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 391 | `0x5c08d1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x5c08d1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000554, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x5c08d4` | **INT_ADD** | `(unique, 0x10000558, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 394 | `0x5c08d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 395 | `0x5c08d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000558, 4)` | Type cast without changing bit representation |
| | | | | | |
| 396 | `0x5c08d7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 397 | `0x5c08d7` | **INT_ADD** | `(unique, 0x1000055c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 398 | `0x5c08d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 399 | `0x5c08d7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000055c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 400 | `0x5c08da` | **INT_ADD** | `(unique, 0x10000560, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 401 | `0x5c08da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 402 | `0x5c08da` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5c08da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000560, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x5c08de` | **INT_ADD** | `(unique, 0x10000564, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 405 | `0x5c08de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 406 | `0x5c08de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000564, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x5c08e1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 408 | `0x5c08e1` | **INT_ADD** | `(unique, 0x10000568, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 409 | `0x5c08e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 410 | `0x5c08e1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000568, 4)` | Type cast without changing bit representation |
| | | | | | |
| 411 | `0x5c08e9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 412 | `0x5c08ef` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 413 | `0x5c08fa` | **INT_ADD** | `(unique, 0x1000056c, 4)` | `(unique, 0x17200, 4), (const, 0x3d, 4)` | Integer addition |
| 414 | `0x5c08fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 415 | `0x5c08fa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x5c08fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000056c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 417 | `0x5c08fe` | **CALL** | `` | `(ram, 0x4ab250, 8), (stack, 0x8, 4), (unique, 0x7600, 4),...` | Direct function call |
| 418 | `0x5c08fe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x5c08fe` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 4)` | `(stack, 0xfffffffffffffa18, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x5c08fe` | **INDIRECT** | `(stack, 0xfffffffffffffa24, 4)` | `(stack, 0xfffffffffffffa24, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x5c08fe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x5c08fe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x5c08fe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 424 | `0x5c0907` | **INT_ADD** | `(unique, 0x10000570, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 425 | `0x5c0907` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 426 | `0x5c0907` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000570, 4)` | Type cast without changing bit representation |
| | | | | | |
| 427 | `0x5c090a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 428 | `0x5c090a` | **INT_ADD** | `(unique, 0x10000574, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 429 | `0x5c090a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 430 | `0x5c090a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000574, 4)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0x5c090d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 432 | `0x5c091c` | **INT_ADD** | `(unique, 0x10000578, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 433 | `0x5c091c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 434 | `0x5c091c` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x8, 4), (stack, 0xc, 4), (...` | Indirect (virtual/computed) function call |
| 435 | `0x5c091c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x5c091c` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 4)` | `(stack, 0xfffffffffffffa18, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x5c091c` | **INDIRECT** | `(stack, 0xfffffffffffffa24, 4)` | `(stack, 0xfffffffffffffa24, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x5c091c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x5c091c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x5c091c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5c091c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000578, 4)` | Type cast without changing bit representation |
| | | | | | |
| 442 | `0x5c092a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4a24d0, 8), (const, 0x4020, 4)` | Direct function call |
| 443 | `0x5c092a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x5c092a` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 4)` | `(stack, 0xfffffffffffffa18, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5c092a` | **INDIRECT** | `(stack, 0xfffffffffffffa24, 4)` | `(stack, 0xfffffffffffffa24, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5c092a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5c092a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x5c092a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 449 | `0x5c092f` | **INT_ADD** | `(unique, 0x1000057c, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 450 | `0x5c092f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 451 | `0x5c092f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000057c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 452 | `0x5c0932` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 453 | `0x5c0932` | **INT_ADD** | `(unique, 0x10000580, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 454 | `0x5c0932` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 455 | `0x5c0932` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000580, 4)` | Type cast without changing bit representation |
| | | | | | |
| 456 | `0x5c0935` | **INT_ADD** | `(unique, 0x10000584, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 457 | `0x5c0935` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 458 | `0x5c0935` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x5c0935` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000584, 4)` | Type cast without changing bit representation |
| | | | | | |
| 460 | `0x5c0943` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4a24d0, 8), (const, 0x4008, 4)` | Direct function call |
| 461 | `0x5c0943` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5c0943` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 4)` | `(stack, 0xfffffffffffffa18, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x5c0943` | **INDIRECT** | `(stack, 0xfffffffffffffa24, 4)` | `(stack, 0xfffffffffffffa24, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5c0943` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x5c0943` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x5c0943` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 467 | `0x5c0948` | **INT_ADD** | `(unique, 0x10000588, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 468 | `0x5c0948` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 469 | `0x5c0948` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000588, 4)` | Type cast without changing bit representation |
| | | | | | |
| 470 | `0x5c094b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 471 | `0x5c094b` | **INT_ADD** | `(unique, 0x1000058c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 472 | `0x5c094b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 473 | `0x5c094b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000058c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 474 | `0x5c094e` | **INT_ADD** | `(unique, 0x10000590, 4)` | `(unique, 0x17200, 4), (const, 0x3d, 4)` | Integer addition |
| 475 | `0x5c094e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 476 | `0x5c094e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x5c094e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000590, 4)` | Type cast without changing bit representation |
| | | | | | |
| 478 | `0x5c0951` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x5c0951` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa18, 4)` | `(stack, 0xfffffffffffffa18, 4), (stack, 0xfffffffffffffa1...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x5c0951` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa24, 4)` | `(stack, 0xfffffffffffffa24, 4), (stack, 0xfffffffffffffa2...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x5c0951` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x5c0951` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x5c0951` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 484 | `0x5c0955` | **INT_ADD** | `(unique, 0x10000594, 4)` | `(register, 0x4, 4), (const, 0x1b, 4)` | Integer addition |
| 485 | `0x5c0955` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 486 | `0x5c0955` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 487 | `0x5c0955` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000594, 4)` | Type cast without changing bit representation |
| | | | | | |
| 488 | `0x5c0960` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 489 | `0x5c0961` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffa18, 4), (const, 0x80, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 490 | `0x5c096d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 491 | `0x5c096d` | **CBRANCH** | `` | `(ram, 0x5c0860, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 492 | `0x5c097a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x5c097a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x5c097a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa18, 4)` | `(stack, 0xfffffffffffffa18, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x5c097a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa24, 4)` | `(stack, 0xfffffffffffffa24, 4), (stack, 0xfffffffffffffa2...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x5c097a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x5c097a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x5c097a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 499 | `0x5c097d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x6b, 4), (stack, 0xc, 4)` | Signed integer less-than (<) |
| 500 | `0x5c097d` | **CBRANCH** | `` | `(ram, 0x5c09ab, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 501 | `0x5c0984` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 502 | `0x5c098a` | **CALL** | `` | `(ram, 0x4ab250, 8), (stack, 0x8, 4), (unique, 0x7600, 4),...` | Direct function call |
| 503 | `0x5c098a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x5c098a` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 4)` | `(stack, 0xfffffffffffffa18, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x5c098a` | **INDIRECT** | `(stack, 0xfffffffffffffa24, 4)` | `(stack, 0xfffffffffffffa24, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x5c098a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x5c098a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x5c098a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 509 | `0x5c098f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 510 | `0x5c0994` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 511 | `0x5c0999` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 512 | `0x5c09a3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8220ad, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 513 | `0x5c09a3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x5c09a3` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 4)` | `(stack, 0xfffffffffffffa18, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x5c09a3` | **INDIRECT** | `(stack, 0xfffffffffffffa24, 4)` | `(stack, 0xfffffffffffffa24, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x5c09a3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x5c09a3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x5c09a3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x5c09a3` | **COPY** | `(unique, 0x10000418, 4)` | `(const, 0x86a6ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 520 | `0x5c09ab` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x5c09ab` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x5c09ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa18, 4)` | `(stack, 0xfffffffffffffa18, 4), (stack, 0xfffffffffffffa1...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x5c09ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa24, 4)` | `(stack, 0xfffffffffffffa24, 4), (stack, 0xfffffffffffffa2...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x5c09ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x5c09ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x5c09ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 527 | `0x5c09ae` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x6c, 4), (stack, 0xc, 4)` | Signed integer less-than (<) |
| 528 | `0x5c09ae` | **CBRANCH** | `` | `(ram, 0x5c09df, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 529 | `0x5c09b5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 530 | `0x5c09bb` | **CALL** | `` | `(ram, 0x4ab250, 8), (stack, 0x8, 4), (unique, 0x7600, 4),...` | Direct function call |
| 531 | `0x5c09bb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x5c09bb` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 4)` | `(stack, 0xfffffffffffffa18, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x5c09bb` | **INDIRECT** | `(stack, 0xfffffffffffffa24, 4)` | `(stack, 0xfffffffffffffa24, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x5c09bb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x5c09bb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x5c09bb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 537 | `0x5c09c0` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffb74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 538 | `0x5c09c8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 539 | `0x5c09cd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 540 | `0x5c09d7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8220ad, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 541 | `0x5c09d7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x5c09d7` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 4)` | `(stack, 0xfffffffffffffa18, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x5c09d7` | **INDIRECT** | `(stack, 0xfffffffffffffa24, 4)` | `(stack, 0xfffffffffffffa24, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x5c09d7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x5c09d7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x5c09d7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x5c09d7` | **COPY** | `(unique, 0x1000040c, 4)` | `(const, 0x869860, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 548 | `0x5c09df` | **INT_ADD** | `(unique, 0x10000598, 4)` | `(register, 0x4, 4), (const, 0x1b, 4)` | Integer addition |
| 549 | `0x5c09df` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 550 | `0x5c09df` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000510, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 551 | `0x5c09df` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 552 | `0x5c09df` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x5c09df` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x5c09df` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa18, 4)` | `(stack, 0xfffffffffffffa18, 4), (stack, 0xfffffffffffffa1...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x5c09df` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa24, 4)` | `(stack, 0xfffffffffffffa24, 4), (stack, 0xfffffffffffffa2...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x5c09df` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x5c09df` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x5c09df` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x5c09df` | **INT_RIGHT** | `(unique, 0x10000510, 4)` | `(unique, 0x1000059c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 560 | `0x5c09df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000598, 4)` | Type cast without changing bit representation |
| 561 | `0x5c09df` | **CAST** | `(unique, 0x1000059c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 562 | `0x5c09e2` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 563 | `0x5c09e6` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 564 | `0x5c09e6` | **CBRANCH** | `` | `(ram, 0x5c0a0c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 565 | `0x5c09e8` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 566 | `0x5c09f0` | **INT_ADD** | `(unique, 0x100005a0, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 567 | `0x5c09f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 568 | `0x5c09f0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x7f00, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x5c09f0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x5c09f0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x5c09f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa18, 4)` | `(stack, 0xfffffffffffffa18, 4), (stack, 0xfffffffffffffa1...` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x5c09f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa24, 4)` | `(stack, 0xfffffffffffffa24, 4), (stack, 0xfffffffffffffa2...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x5c09f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x5c09f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x5c09f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x5c09f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 577 | `0x5c09f3` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 578 | `0x5c09f3` | **INT_ADD** | `(unique, 0x100005a4, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 579 | `0x5c09f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 580 | `0x5c09f3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 581 | `0x5c09f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 582 | `0x5c09fa` | **INT_ADD** | `(unique, 0x100005a8, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 583 | `0x5c09fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 584 | `0x5c09fa` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0xc, 4), (stack, 0xc, 4)` | Indirect (virtual/computed) function call |
| 585 | `0x5c09fa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x5c09fa` | **INDIRECT** | `(stack, 0xfffffffffffffa18, 4)` | `(stack, 0xfffffffffffffa18, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x5c09fa` | **INDIRECT** | `(stack, 0xfffffffffffffa24, 4)` | `(stack, 0xfffffffffffffa24, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x5c09fa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x5c09fa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x5c09fa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x5c09fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 592 | `0x5c09fd` | **INT_ADD** | `(unique, 0x100005ac, 4)` | `(register, 0x4, 4), (const, 0x1b, 4)` | Integer addition |
| 593 | `0x5c09fd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 594 | `0x5c09fd` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 595 | `0x5c09fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 596 | `0x5c0a01` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 597 | `0x5c0a02` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x80, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 598 | `0x5c0a0a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (unique, 0x100005b0, 4)` | Signed integer less-than (<) |
| 599 | `0x5c0a0a` | **CBRANCH** | `` | `(ram, 0x5c09f0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 600 | `0x5c0a0a` | **CAST** | `(unique, 0x100005b0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 601 | `0x5c0a0c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x5c0a0c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 603 | `0x5c0a16` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 604 | `0x5c0a19` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 605 | `0x5c0a26` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 606 | `0x5c0a26` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **LOAD** | Load value from memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |