# P-code Listing: `FUN_005bd1a0`

> **Function:** `FUN_005bd1a0` | **Entry:** `0x5bd1a0` | **Total ops:** 197

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00538730` | `0x538730` | — | [method.md](../FUN_00538730_0x538730/method.md) | No |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_005389b0` | `0x5389b0` | — | [method.md](../FUN_005389b0_0x5389b0/method.md) | No |
| `_strncpy` | `0x821f40` | — | [method.md](../strncpy_0x821f40/method.md) | No |
| `FUN_004c5940` | `0x4c5940` | — | [method.md](../FUN_004c5940_0x4c5940/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| undefined4 * | undefined4 | — |
| undefined2 * | undefined2 | — |
| undefined2[2] | undefined2[2 | — |
| FILE * | FILE | — |
| byte[1024] | byte[1024 | — |
| byte | byte | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bd1ac` | **CALL** | `` | `(ram, 0x538730, 8), (unique, 0x100000fd, 4)` | Direct function call |
| 1 | `0x5bd1ac` | **INDIRECT** | `(stack, 0xfffffffffffffaf8, 2)` | `(stack, 0xfffffffffffffaf8, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5bd1ac` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 1)` | `(stack, 0xfffffffffffffc00, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5bd1ac` | **COPY** | `(unique, 0x100000fd, 4)` | `(const, 0x86a91c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5bd1bb` | **CALL** | `(unique, 0x10000200, 4)` | `(ram, 0x538900, 8), (unique, 0x10000101, 4), (unique, 0x1...` | Direct function call |
| 5 | `0x5bd1bb` | **INDIRECT** | `(stack, 0xfffffffffffffaf8, 2)` | `(stack, 0xfffffffffffffaf8, 2), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5bd1bb` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 1)` | `(stack, 0xfffffffffffffc00, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5bd1bb` | **PTRSUB** | `(unique, 0x100000f9, 4)` | `(const, 0x0, 4), (const, 0x85a53c, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x5bd1bb` | **COPY** | `(unique, 0x10000101, 4)` | `(const, 0x86a924, 4)` | Direct copy/assignment of a value |
| 9 | `0x5bd1bb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5bd1cb` | **CALL** | `` | `(ram, 0x538730, 8), (unique, 0x100000f5, 4)` | Direct function call |
| 11 | `0x5bd1cb` | **INDIRECT** | `(stack, 0xfffffffffffffaf8, 2)` | `(stack, 0xfffffffffffffaf8, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5bd1cb` | **INDIRECT** | `(stack, 0xfffffffffffffafc, 4)` | `(unique, 0x100001f7, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5bd1cb` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 1)` | `(stack, 0xfffffffffffffc00, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5bd1cb` | **PTRSUB** | `(unique, 0x100000f5, 4)` | `(const, 0x0, 4), (const, 0x859f7c, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x5bd1cb` | **COPY** | `(unique, 0x100001f7, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x5bd1d5` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x5bd1de` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5389b0, 8), (register, 0x0, 4), (unique, 0x7f00, ...` | Direct function call |
| 18 | `0x5bd1de` | **INDIRECT** | `(stack, 0xfffffffffffffaf8, 2)` | `(stack, 0xfffffffffffffaf8, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5bd1de` | **INDIRECT** | `(stack, 0xfffffffffffffafc, 4)` | `(stack, 0xfffffffffffffafc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5bd1de` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 1)` | `(stack, 0xfffffffffffffc00, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x5bd1e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x5bd1e8` | **CBRANCH** | `` | `(ram, 0x5bd34c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x5bd1f0` | **COPY** | `(stack, 0xfffffffffffffaf0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x5bd1f8` | **PTRSUB** | `(stack, 0xfffffffffffffaf4, 4)` | `(const, 0x0, 4), (const, 0xc0ec78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x5bd201` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaf0, 4)` | `(stack, 0xfffffffffffffaf0, 4), (stack, 0xfffffffffffffaf...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x5bd201` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaf4, 4)` | `(stack, 0xfffffffffffffaf4, 4), (stack, 0xfffffffffffffaf...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x5bd201` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaf8, 2)` | `(stack, 0xfffffffffffffaf8, 2), (stack, 0xfffffffffffffaf...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x5bd201` | **MULTIEQUAL** | `(stack, 0xfffffffffffffafc, 4)` | `(stack, 0xfffffffffffffafc, 4), (stack, 0xfffffffffffffaf...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x5bd201` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc00, 1)` | `(stack, 0xfffffffffffffc00, 1), (stack, 0xfffffffffffffc0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x5bd208` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x5bd20a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x5bd20c` | **INT_NOTEQUAL** | `(unique, 0x100000f2, 1)` | `(unique, 0x100000f4, 1), (const, 0xa, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x5bd20f` | **CBRANCH** | `` | `(ram, 0x5bd237, 1), (unique, 0x100000f2, 1)` | Conditional branch based on boolean condition |
| 34 | `0x5bd20f` | **MULTIEQUAL** | `(unique, 0x100000ee, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x5bd20f` | **MULTIEQUAL** | `(unique, 0x100000f3, 1)` | `(stack, 0xfffffffffffffc00, 1), (stack, 0xfffffffffffffc0...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x5bd20f` | **MULTIEQUAL** | `(unique, 0x100000f4, 1)` | `(unique, 0x100001fb, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x5bd20f` | **COPY** | `(unique, 0x100001fb, 1)` | `(stack, 0xfffffffffffffc00, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x5bd211` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 39 | `0x5bd211` | **PTRSUB** | `(unique, 0x10000119, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x5bd211` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000119, 4), (unique, 0x100000ee, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x5bd218` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2c, 1)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x5bd21b` | **CBRANCH** | `` | `(ram, 0x5bd222, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x5bd21d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x5bd220` | **CBRANCH** | `` | `(ram, 0x5bd22a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x5bd222` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x20, 1)` | Store value to memory address |
| 46 | `0x5bd222` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 1)` | `(unique, 0x100000f3, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5bd222` | **PTRSUB** | `(unique, 0x10000129, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x5bd222` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000129, 4), (unique, 0x100000ee, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x5bd22a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 50 | `0x5bd22a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc00, 1)` | `(unique, 0x100000f3, 1), (stack, 0xfffffffffffffc00, 1)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x5bd22a` | **INT_ADD** | `(unique, 0x10000135, 4)` | `(unique, 0x100000ee, 4), (const, 0x1, 4)` | Integer addition |
| 52 | `0x5bd22a` | **PTRSUB** | `(unique, 0x10000139, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x5bd22a` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000139, 4), (unique, 0x10000135, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x5bd231` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x100000ee, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 55 | `0x5bd237` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 1)` | Store value to memory address |
| 56 | `0x5bd237` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 1)` | `(unique, 0x100000f3, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5bd237` | **PTRSUB** | `(unique, 0x10000149, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x5bd237` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000149, 4), (unique, 0x100000ee, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x5bd23f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x5bd241` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x5bd243` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 62 | `0x5bd243` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x5bd243` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x5bd243` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x5bd243` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaf8, 2)` | `(stack, 0xfffffffffffffaf8, 2), (stack, 0xfffffffffffffaf...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x5bd243` | **MULTIEQUAL** | `(stack, 0xfffffffffffffafc, 4)` | `(stack, 0xfffffffffffffafc, 4), (stack, 0xfffffffffffffaf...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x5bd243` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc00, 1)` | `(stack, 0xfffffffffffffc00, 1), (stack, 0xfffffffffffffc0...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x5bd243` | **PTRSUB** | `(unique, 0x10000159, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x5bd243` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000159, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x5bd24b` | **INT_LESS** | `(unique, 0x100001d9, 1)` | `(unique, 0x17000, 1), (const, 0x21, 1)` | Unsigned integer less-than (<) |
| 71 | `0x5bd24b` | **CBRANCH** | `` | `(ram, 0x5bd268, 1), (unique, 0x100001d9, 1)` | Conditional branch based on boolean condition |
| 72 | `0x5bd24b` | **MULTIEQUAL** | `(unique, 0x100001da, 4)` | `(unique, 0x100001fc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x5bd24b` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x5bd24b` | **COPY** | `(unique, 0x100001fc, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x5bd250` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 76 | `0x5bd250` | **PTRSUB** | `(unique, 0x10000169, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x5bd250` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000169, 4), (unique, 0x100001da, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x5bd257` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 79 | `0x5bd259` | **CBRANCH** | `` | `(ram, 0x5bd268, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x5bd25b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 81 | `0x5bd25b` | **INT_ADD** | `(unique, 0x10000175, 4)` | `(unique, 0x100001da, 4), (const, 0x1, 4)` | Integer addition |
| 82 | `0x5bd25b` | **PTRSUB** | `(unique, 0x10000179, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| 83 | `0x5bd25b` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000179, 4), (unique, 0x10000175, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x5bd262` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x100001da, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 85 | `0x5bd268` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 86 | `0x5bd268` | **PTRSUB** | `(unique, 0x10000189, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x5bd268` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000189, 4), (unique, 0x100001da, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x5bd26f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x23, 1)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x5bd272` | **PTRSUB** | `(unique, 0x10000199, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| 90 | `0x5bd272` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000199, 4), (unique, 0x100001da, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x5bd279` | **CBRANCH** | `` | `(ram, 0x5bd2de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x5bd280` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17000, 1), (const, 0x21, 1)` | Unsigned integer less-than (<) |
| 93 | `0x5bd280` | **CBRANCH** | `` | `(ram, 0x5bd2de, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 94 | `0x5bd280` | **COPY** | `(unique, 0x100001e3, 4)` | `(unique, 0x100001da, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x5bd282` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 96 | `0x5bd282` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001e3, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x5bd282` | **INT_ADD** | `(unique, 0x100001a5, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 98 | `0x5bd282` | **PTRSUB** | `(unique, 0x100001a9, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| 99 | `0x5bd282` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100001a9, 4), (unique, 0x100001a5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x5bd289` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 101 | `0x5bd28d` | **INT_LESS** | `(unique, 0x18100, 1)` | `(const, 0x20, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 102 | `0x5bd28d` | **CBRANCH** | `` | `(ram, 0x5bd282, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x5bd28f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001da, 4), (register, 0x18, 4)` | Integer equality comparison (==) |
| | | | | | |
| 104 | `0x5bd291` | **CBRANCH** | `` | `(ram, 0x5bd2de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x5bd295` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x18, 4), (unique, 0x100001da, 4)` | Integer subtraction |
| | | | | | |
| 106 | `0x5bd299` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffb00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 107 | `0x5bd29e` | **CALL** | `` | `(ram, 0x821f40, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 108 | `0x5bd29e` | **INDIRECT** | `(stack, 0xfffffffffffffaf8, 2)` | `(stack, 0xfffffffffffffaf8, 2), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5bd29e` | **INDIRECT** | `(stack, 0xfffffffffffffafc, 4)` | `(stack, 0xfffffffffffffafc, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5bd29e` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 1)` | `(stack, 0xfffffffffffffc00, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5bd29e` | **CAST** | `(unique, 0x10000204, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x5bd2a3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffaf8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 113 | `0x5bd2a8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffb00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 114 | `0x5bd2ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 115 | `0x5bd2ad` | **INDIRECT** | `(stack, 0xfffffffffffffafc, 4)` | `(stack, 0xfffffffffffffafc, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5bd2ad` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 1)` | `(stack, 0xfffffffffffffc00, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5bd2ad` | **INT_SUB** | `(unique, 0x100001c1, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer subtraction |
| 118 | `0x5bd2ad` | **PTRSUB** | `(unique, 0x100001c5, 4)` | `(register, 0x10, 4), (const, 0xfffffb01, 4)` | Pointer subtraction or struct field offset access |
| 119 | `0x5bd2ad` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001c5, 4), (unique, 0x100001c1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x5bd2b2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4c5940, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 121 | `0x5bd2b2` | **INDIRECT** | `(stack, 0xfffffffffffffaf8, 2)` | `(stack, 0xfffffffffffffaf8, 2), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5bd2b2` | **INDIRECT** | `(stack, 0xfffffffffffffafc, 4)` | `(stack, 0xfffffffffffffafc, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5bd2b2` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 1)` | `(stack, 0xfffffffffffffc00, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x5bd2ba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 125 | `0x5bd2bc` | **CBRANCH** | `` | `(ram, 0x5bd2d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x5bd2c7` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffaf0, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 127 | `0x5bd2c9` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 128 | `0x5bd2c9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000105, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 129 | `0x5bd2c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000208, 4), (stack, 0xfff...` | Store value to memory address |
| 130 | `0x5bd2c9` | **PTRSUB** | `(unique, 0x10000105, 4)` | `(const, 0x0, 4), (const, 0xc0ed38, 4)` | Pointer subtraction or struct field offset access |
| 131 | `0x5bd2c9` | **CAST** | `(unique, 0x10000208, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x5bd2d1` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 133 | `0x5bd2d2` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| 134 | `0x5bd2d2` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 135 | `0x5bd2d8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (const, 0x17, 4)` | Signed integer less-than (<) |
| 136 | `0x5bd2d8` | **CBRANCH** | `` | `(ram, 0x5bd243, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x5bd2de` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x5bd2de` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaf8, 2)` | `(stack, 0xfffffffffffffaf8, 2), (stack, 0xfffffffffffffaf...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x5bd2de` | **MULTIEQUAL** | `(stack, 0xfffffffffffffafc, 4)` | `(stack, 0xfffffffffffffafc, 4), (stack, 0xfffffffffffffaf...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x5bd2de` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc00, 1)` | `(stack, 0xfffffffffffffc00, 1), (stack, 0xfffffffffffffc0...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x5bd2de` | **COPY** | `(unique, 0x100001df, 4)` | `(stack, 0xfffffffffffffafc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x5bd2e0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 143 | `0x5bd2e0` | **CBRANCH** | `` | `(ram, 0x5bd327, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x5bd2e9` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffaf4, 4), (regis...` | Store value to memory address |
| 145 | `0x5bd2e9` | **SUBPIECE** | `(register, 0xc, 2)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 146 | `0x5bd2ec` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0xc, 4), (const, 0x17, 4)` | Signed integer less-than (<) |
| 147 | `0x5bd2ec` | **CBRANCH** | `` | `(ram, 0x5bd311, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x5bd2f2` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0xfffffffffffffaf0, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 149 | `0x5bd2fa` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x17, 4), (register, 0xc, 4)` | Integer subtraction |
| | | | | | |
| 150 | `0x5bd2fc` | **INT_AND** | `(unique, 0xab100, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| 151 | `0x5bd2fc` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0xab100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 152 | `0x5bd2fc` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 153 | `0x5bd2fe` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Integer multiplication |
| 154 | `0x5bd2fe` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000109, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 155 | `0x5bd2fe` | **PTRSUB** | `(unique, 0x10000109, 4)` | `(const, 0x0, 4), (const, 0xc0ed38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 156 | `0x5bd305` | **COPY** | `(unique, 0x100001ef, 4)` | `(unique, 0x1000020c, 4)` | Direct copy/assignment of a value |
| 157 | `0x5bd305` | **CAST** | `(unique, 0x1000020c, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x5bd30a` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 159 | `0x5bd30a` | **CBRANCH** | `` | `(ram, 0x5bd30c, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 160 | `0x5bd30a` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 161 | `0x5bd30a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x7d007d0...` | Store value to memory address |
| 162 | `0x5bd30a` | **BRANCH** | `` | `(ram, 0x5bd30a, 1)` | Unconditional jump to target address |
| 163 | `0x5bd30a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x5bd30a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001ef, 4), (unique, 0x100001f3, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x5bd30a` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 166 | `0x5bd30a` | **COPY** | `(unique, 0x100001f3, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x5bd30c` | **INT_ZEXT** | `(unique, 0x48100, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 168 | `0x5bd30c` | **COPY** | `(unique, 0x100001e7, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x5bd30e` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 170 | `0x5bd30e` | **CBRANCH** | `` | `(ram, 0x5bd311, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 171 | `0x5bd30e` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 172 | `0x5bd30e` | **INT_ADD** | `(unique, 0x10000214, 4)` | `(unique, 0x10000210, 4), (const, 0x2, 4)` | Integer addition |
| 173 | `0x5bd30e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000218, 4), (const, 0x7d0...` | Store value to memory address |
| 174 | `0x5bd30e` | **BRANCH** | `` | `(ram, 0x5bd30e, 1)` | Unconditional jump to target address |
| 175 | `0x5bd30e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x48100, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x5bd30e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001e7, 4), (unique, 0x100001eb, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x5bd30e` | **COPY** | `(unique, 0x100001eb, 4)` | `(unique, 0x15e00, 4)` | Direct copy/assignment of a value |
| 178 | `0x5bd30e` | **CAST** | `(unique, 0x10000210, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 179 | `0x5bd30e` | **CAST** | `(unique, 0x15e00, 4)` | `(unique, 0x10000214, 4)` | Type cast without changing bit representation |
| 180 | `0x5bd30e` | **CAST** | `(unique, 0x10000218, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x5bd319` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffaf4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x5bd31c` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffaf0, 4), (const, 0x17, 4)` | Integer addition |
| | | | | | |
| 183 | `0x5bd327` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaf0, 4)` | `(stack, 0xfffffffffffffaf0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x5bd327` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaf4, 4)` | `(stack, 0xfffffffffffffaf4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 185 | `0x5bd330` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 186 | `0x5bd339` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5389b0, 8), (stack, 0xfffffffffffffafc, 4), (uniq...` | Direct function call |
| 187 | `0x5bd339` | **INDIRECT** | `(stack, 0xfffffffffffffaf8, 2)` | `(stack, 0xfffffffffffffaf8, 2), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5bd339` | **INDIRECT** | `(stack, 0xfffffffffffffafc, 4)` | `(stack, 0xfffffffffffffafc, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5bd339` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 1)` | `(stack, 0xfffffffffffffc00, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 190 | `0x5bd341` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 191 | `0x5bd343` | **CBRANCH** | `` | `(ram, 0x5bd201, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x5bd34c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (unique, 0x100001df, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x5bd34c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffafc, 4)` | `(stack, 0xfffffffffffffafc, 4), (stack, 0xfffffffffffffaf...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 194 | `0x5bd34d` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x18, 4)` | Direct function call |
| 195 | `0x5bd34d` | **INDIRECT** | `(stack, 0xfffffffffffffafc, 4)` | `(stack, 0xfffffffffffffafc, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 196 | `0x5bd35c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **INT_MULT** | Integer multiplication |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_AND** | Bitwise AND |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |