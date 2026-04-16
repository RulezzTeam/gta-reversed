# P-code Listing: `FUN_005b7420`

> **Function:** `FUN_005b7420` | **Entry:** `0x5b7420` | **Total ops:** 217

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_sscanf` | `0x8220ad` | — | [method.md](../sscanf_0x8220ad/method.md) | No |
| `FUN_004c67a0` | `0x4c67a0` | — | [method.md](../FUN_004c67a0_0x4c67a0/method.md) | No |
| `FUN_0053cf30` | `0x53cf30` | — | [method.md](../FUN_0053cf30_0x53cf30/method.md) | No |
| `FUN_004c4b40` | `0x4c4b40` | — | [method.md](../FUN_004c4b40_0x4c4b40/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004c4bc0` | `0x4c4bc0` | — | [method.md](../FUN_004c4bc0_0x4c4bc0/method.md) | No |
| `FUN_00608790` | `0x608790` | — | [method.md](../FUN_00608790_0x608790/method.md) | No |
| `FUN_006088d0` | `0x6088d0` | — | [method.md](../FUN_006088d0_0x6088d0/method.md) | No |
| `FUN_004d3a20` | `0x4d3a20` | — | [method.md](../FUN_004d3a20_0x4d3a20/method.md) | No |
| `FUN_005b6d40` | `0x5b6d40` | — | [method.md](../FUN_005b6d40_0x5b6d40/method.md) | No |
| `FUN_004e3c60` | `0x4e3c60` | — | [method.md](../FUN_004e3c60_0x4e3c60/method.md) | No |
| `FUN_004e3cd0` | `0x4e3cd0` | — | [method.md](../FUN_004e3cd0_0x4e3cd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char[4] | char[4 | — |
| undefined4 | undefined4 | — |
| undefined2[2] | undefined2[2 | — |
| int | int | — |
| byte | byte | — |
| undefined2 | undefined2 | — |
| undefined1 | undefined1 | — |
| char * | char | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b7420` | **COPY** | `(unique, 0x100001bb, 4)` | `(ram, 0xb4ea28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5b742a` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5b7438` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x5b7440` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5b7445` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffedc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x5b744a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffee0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x5b744f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x5b7454` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x5b7459` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x5b745e` | **PTRSUB** | `(unique, 0x10000156, 4)` | `(register, 0x10, 4), (const, 0xffffff3c, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x5b745e` | **PTRADD** | `(unique, 0x7f00, 4)` | `(unique, 0x10000156, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x5b7466` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x5b746e` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x5b7476` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x5b7485` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x5b748a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffed8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x5b7495` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x5b749d` | **CALL** | `` | `(ram, 0x8220ad, 8), (stack, 0x4, 4), (unique, 0x1000012e,...` | Direct function call |
| 18 | `0x5b749d` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5b749d` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5b749d` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 1)` | `(stack, 0xfffffffffffffedc, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5b749d` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 2)` | `(stack, 0xfffffffffffffee0, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5b749d` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 2)` | `(stack, 0xfffffffffffffee4, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5b749d` | **COPY** | `(unique, 0x1000012e, 4)` | `(const, 0x869834, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x5b74a7` | **CALL** | `(unique, 0x100001cb, 4)` | `(ram, 0x4c67a0, 8), (stack, 0xfffffffffffffed8, 4)` | Direct function call |
| 25 | `0x5b74a7` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5b74a7` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5b74a7` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 1)` | `(stack, 0xfffffffffffffedc, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5b74a7` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 2)` | `(stack, 0xfffffffffffffee0, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5b74a7` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 2)` | `(stack, 0xfffffffffffffee4, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5b74a7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x5b74ac` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x5b74b6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (unique, 0x7600, 4)` | Direct function call |
| 33 | `0x5b74b6` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5b74b6` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5b74b6` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 1)` | `(stack, 0xfffffffffffffedc, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5b74b6` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 2)` | `(stack, 0xfffffffffffffee0, 2), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5b74b6` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 2)` | `(stack, 0xfffffffffffffee4, 2), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x5b74be` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x5b74c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 40 | `0x5b74c8` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5b74c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x5b74cb` | **CALL** | `` | `(ram, 0x4c4b40, 8), (unique, 0x7f00, 4)` | Direct function call |
| 43 | `0x5b74cb` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5b74cb` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5b74cb` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 1)` | `(stack, 0xfffffffffffffedc, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5b74cb` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 2)` | `(stack, 0xfffffffffffffee0, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5b74cb` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 2)` | `(stack, 0xfffffffffffffee4, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x5b74d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 49 | `0x5b74d2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 50 | `0x5b74d9` | **INT_ADD** | `(unique, 0x100001cf, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 51 | `0x5b74d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x5b74d9` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x7600, 4)` | Indirect (virtual/computed) function call |
| 53 | `0x5b74d9` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5b74d9` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5b74d9` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 1)` | `(stack, 0xfffffffffffffedc, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5b74d9` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 2)` | `(stack, 0xfffffffffffffee0, 2), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5b74d9` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 2)` | `(stack, 0xfffffffffffffee4, 2), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5b74d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x5b74e5` | **CALL** | `` | `(ram, 0x4c4bc0, 8), (unique, 0x10000132, 4), (const, 0x0, 4)` | Direct function call |
| 60 | `0x5b74e5` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5b74e5` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5b74e5` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 1)` | `(stack, 0xfffffffffffffedc, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5b74e5` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 2)` | `(stack, 0xfffffffffffffee0, 2), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5b74e5` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 2)` | `(stack, 0xfffffffffffffee4, 2), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5b74e5` | **PTRSUB** | `(unique, 0x10000132, 4)` | `(const, 0x0, 4), (const, 0x968df0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 66 | `0x5b74ea` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 67 | `0x5b74f2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x608790, 8), (unique, 0x7f00, 4)` | Direct function call |
| 68 | `0x5b74f2` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5b74f2` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5b74f2` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 1)` | `(stack, 0xfffffffffffffedc, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5b74f2` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 2)` | `(stack, 0xfffffffffffffee0, 2), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5b74f2` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 2)` | `(stack, 0xfffffffffffffee4, 2), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x5b74f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 74 | `0x5b74f7` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5b74f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x5b74fa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 77 | `0x5b74ff` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6088d0, 8), (unique, 0x7600, 4)` | Direct function call |
| 78 | `0x5b74ff` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5b74ff` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5b74ff` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 1)` | `(stack, 0xfffffffffffffedc, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5b74ff` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 2)` | `(stack, 0xfffffffffffffee0, 2), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5b74ff` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 2)` | `(stack, 0xfffffffffffffee4, 2), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x5b7504` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 84 | `0x5b7504` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5b7504` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x5b750f` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x5b7513` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xb4ea28, 4)` | Signed integer less-than (<) |
| 88 | `0x5b7513` | **CBRANCH** | `` | `(ram, 0x5b755f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 89 | `0x5b7513` | **COPY** | `(unique, 0x100001bf, 4)` | `(unique, 0x100001bb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x5b7515` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x5b7515` | **MULTIEQUAL** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (ram, 0xb4ea28, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x5b7515` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x5b7515` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 1)` | `(stack, 0xfffffffffffffedc, 1), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x5b7515` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 2)` | `(stack, 0xfffffffffffffee0, 2), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x5b7515` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 2)` | `(stack, 0xfffffffffffffee4, 2), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 96 | `0x5b7516` | **CALL** | `(unique, 0x100001d3, 4)` | `(ram, 0x4d3a20, 8), (register, 0x14, 4)` | Direct function call |
| 97 | `0x5b7516` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5b7516` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5b7516` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 1)` | `(stack, 0xfffffffffffffedc, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5b7516` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 2)` | `(stack, 0xfffffffffffffee0, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5b7516` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 2)` | `(stack, 0xfffffffffffffee4, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5b7516` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x5b7520` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 104 | `0x5b7524` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 105 | `0x5b7524` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x7600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x5b7524` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 107 | `0x5b7528` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 108 | `0x5b7528` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 109 | `0x5b7528` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 110 | `0x5b752a` | **CBRANCH** | `` | `(ram, 0x5b7548, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x5b752c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 112 | `0x5b752e` | **CBRANCH** | `` | `(ram, 0x5b7544, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x5b7530` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 114 | `0x5b7530` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 115 | `0x5b7535` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 116 | `0x5b7535` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x5b7535` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 118 | `0x5b7535` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 119 | `0x5b7538` | **CBRANCH** | `` | `(ram, 0x5b7548, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x5b753a` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x5b753d` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 122 | `0x5b7540` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 123 | `0x5b7542` | **CBRANCH** | `` | `(ram, 0x5b7524, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x5b7544` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x5b7546` | **BRANCH** | `` | `(ram, 0x5b754d, 1)` | Unconditional jump to target address |
| | | | | | |
| 126 | `0x5b7548` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 127 | `0x5b7548` | **INT_NOTEQUAL** | `(unique, 0x49100, 1)` | `(unique, 0x48c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 128 | `0x5b7548` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 129 | `0x5b754a` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(unique, 0x49100, 1)` | Zero-extend integer to a larger bit-width |
| 130 | `0x5b754a` | **INT_SUB** | `(unique, 0x49000, 4)` | `(const, 0x1, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| 131 | `0x5b754a` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x49000, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| | | | | | |
| 132 | `0x5b754d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 133 | `0x5b754d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 134 | `0x5b754f` | **CBRANCH** | `` | `(ram, 0x5b755d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 135 | `0x5b754f` | **COPY** | `(unique, 0x100001c3, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x5b7556` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 137 | `0x5b7559` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (ram, 0xb4ea28, 4)` | Signed integer less-than (<) |
| 138 | `0x5b7559` | **CBRANCH** | `` | `(ram, 0x5b7515, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 139 | `0x5b7559` | **COPY** | `(unique, 0x100001c7, 4)` | `(unique, 0x100001bb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x5b755f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 141 | `0x5b755f` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100001bf, 4), (unique, 0x100001c3, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x5b755f` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5b755f` | **MULTIEQUAL** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (ram, 0xb4ea28, 4), (ram, 0xb4ea28, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x5b755f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x5b755f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 1)` | `(stack, 0xfffffffffffffedc, 1), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x5b755f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 2)` | `(stack, 0xfffffffffffffee0, 2), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x5b755f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 2)` | `(stack, 0xfffffffffffffee4, 2), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x5b755f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x5b7567` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001d7, 4), (stack, 0xfff...` | Store value to memory address |
| 150 | `0x5b7567` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5b7567` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 152 | `0x5b7567` | **CAST** | `(unique, 0x100001d7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x5b7570` | **INT_ADD** | `(unique, 0x100001df, 4)` | `(unique, 0x100001db, 4), (const, 0x32, 4)` | Integer addition |
| 154 | `0x5b7570` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 155 | `0x5b7570` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5b7570` | **CAST** | `(unique, 0x100001db, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 157 | `0x5b7570` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x5b757c` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x10000103, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 159 | `0x5b757d` | **INT_ADD** | `(unique, 0x100001e7, 4)` | `(unique, 0x100001e3, 4), (const, 0x39, 4)` | Integer addition |
| 160 | `0x5b757d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 161 | `0x5b757d` | **SUBPIECE** | `(unique, 0x10000103, 1)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 162 | `0x5b757d` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5b757d` | **CAST** | `(unique, 0x100001e3, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 164 | `0x5b757d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x5b7580` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 166 | `0x5b7584` | **INT_ADD** | `(register, 0x8, 1)` | `(stack, 0xfffffffffffffedc, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 167 | `0x5b7587` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001eb, 4), (register, 0x...` | Store value to memory address |
| 168 | `0x5b7587` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5b7587` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 170 | `0x5b7587` | **CAST** | `(unique, 0x100001eb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x5b758a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5b6d40, 8), (unique, 0x7600, 4)` | Direct function call |
| 172 | `0x5b758a` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5b758a` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 174 | `0x5b758f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 175 | `0x5b7594` | **INT_ADD** | `(unique, 0x100001f3, 4)` | `(unique, 0x100001ef, 4), (const, 0x3a, 4)` | Integer addition |
| 176 | `0x5b7594` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 177 | `0x5b7594` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5b7594` | **CAST** | `(unique, 0x100001ef, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 179 | `0x5b7594` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x5b7597` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4e3c60, 8), (unique, 0x7600, 4)` | Direct function call |
| 181 | `0x5b7597` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5b7597` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 183 | `0x5b759c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 184 | `0x5b75a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001f7, 4), (register, 0x...` | Store value to memory address |
| 185 | `0x5b75a7` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 186 | `0x5b75a7` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5b75a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 188 | `0x5b75a7` | **CAST** | `(unique, 0x100001f7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x5b75ab` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4e3cd0, 8), (unique, 0x7f00, 4), (register, 0x0, 4)` | Direct function call |
| 190 | `0x5b75ab` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5b75ab` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 192 | `0x5b75b0` | **INT_ADD** | `(unique, 0x100001ff, 4)` | `(unique, 0x100001fb, 4), (const, 0x3e, 4)` | Integer addition |
| 193 | `0x5b75b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 194 | `0x5b75b0` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5b75b0` | **CAST** | `(unique, 0x100001fb, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 196 | `0x5b75b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x5b75b4` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 198 | `0x5b75bd` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4e3cd0, 8), (unique, 0x7f00, 4), (register, 0x0, 4)` | Direct function call |
| 199 | `0x5b75bd` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5b75bd` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 201 | `0x5b75c2` | **INT_ADD** | `(unique, 0x10000207, 4)` | `(unique, 0x10000203, 4), (const, 0x3e, 4)` | Integer addition |
| 202 | `0x5b75c2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 203 | `0x5b75c2` | **CAST** | `(unique, 0x10000203, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 204 | `0x5b75c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x5b75ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000020b, 4), (register, 0x...` | Store value to memory address |
| 206 | `0x5b75ca` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5b75ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 208 | `0x5b75ca` | **CAST** | `(unique, 0x1000020b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x5b75ce` | **INT_ADD** | `(unique, 0x10000213, 4)` | `(unique, 0x1000020f, 4), (const, 0x42, 4)` | Integer addition |
| 210 | `0x5b75ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 211 | `0x5b75ce` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5b75ce` | **CAST** | `(unique, 0x1000020f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 213 | `0x5b75ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000213, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x5b75d2` | **COPY** | `(register, 0x0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x5b75df` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 216 | `0x5b75df` | **COPY** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |