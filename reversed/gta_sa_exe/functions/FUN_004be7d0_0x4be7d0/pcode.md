_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_004be7d0`

> **Function:** `FUN_004be7d0` | **Entry:** `0x4be7d0` | **Total ops:** 1812

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00600ee0` | `0x600ee0` | — | [method.md](../FUN_00600ee0_0x600ee0/method.md) | No |
| `FUN_00681740` | `0x681740` | — | [method.md](../FUN_00681740_0x681740/method.md) | No |
| `FUN_005f6a50` | `0x5f6a50` | — | [method.md](../FUN_005f6a50_0x5f6a50/method.md) | No |
| `FUN_005effe0` | `0x5effe0` | — | [method.md](../FUN_005effe0_0x5effe0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `thunk_FUN_015655e0` | `0x48e360` | — | [method.md](../thunk_FUN_015655e0_0x48e360/method.md) | No |
| `FUN_00681720` | `0x681720` | — | [method.md](../FUN_00681720_0x681720/method.md) | No |
| `FUN_0041bd90` | `0x41bd90` | — | [method.md](../FUN_0041bd90_0x41bd90/method.md) | No |
| `FUN_00618970` | `0x618970` | — | [method.md](../FUN_00618970_0x618970/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_004bc470` | `0x4bc470` | — | [method.md](../FUN_004bc470_0x4bc470/method.md) | No |
| `FUN_0061a360` | `0x61a360` | — | [method.md](../FUN_0061a360_0x61a360/method.md) | No |
| `FUN_005f6110` | `0x5f6110` | — | [method.md](../FUN_005f6110_0x5f6110/method.md) | No |
| `FUN_00671510` | `0x671510` | — | [method.md](../FUN_00671510_0x671510/method.md) | No |
| `FUN_006532d0` | `0x6532d0` | — | [method.md](../FUN_006532d0_0x6532d0/method.md) | No |
| `FUN_0040399b` | `0x40399b` | — | [method.md](../FUN_0040399b_0x40399b/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| int | int | — |
| char | char | — |
| float * | float | — |
| float10 | float10 | — |
| undefined4[25] | undefined4[25 | — |
| void * | void | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4be7d0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4be7d2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83b456, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x4be7dd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x4be7dd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x4be7dd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x4be7f4` | **INT_ADD** | `(unique, 0x1000076a, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 6 | `0x4be7f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x4be7f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000076a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4be7f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x4be800` | **CBRANCH** | `` | `(ram, 0x4bf21a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4be800` | **COPY** | `(unique, 0x10000766, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x4be806` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x4be808` | **INT_ADD** | `(unique, 0x1000076e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 13 | `0x4be808` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x4be808` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000076e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x4be80b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x4be80d` | **INT_ADD** | `(unique, 0x10000772, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 17 | `0x4be80d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000772, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4be810` | **CBRANCH** | `` | `(ram, 0x4be815, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x4be812` | **INT_ADD** | `(unique, 0x10000776, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 20 | `0x4be812` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000776, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x4be815` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x4be816` | **INT_ADD** | `(unique, 0x1000077a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 23 | `0x4be816` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x4be816` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000077a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x4be819` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x4be81b` | **INT_ADD** | `(unique, 0x1000077e, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 27 | `0x4be81b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000077e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x4be81e` | **CBRANCH** | `` | `(ram, 0x4be823, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x4be820` | **INT_ADD** | `(unique, 0x10000782, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 30 | `0x4be820` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000782, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x4be823` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 32 | `0x4be823` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x4be825` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 34 | `0x4be825` | **FLOAT_SUB** | `(unique, 0x10000150, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 35 | `0x4be827` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x4be827` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x4be82a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x4be82a` | **FLOAT_SUB** | `(unique, 0x10000230, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 39 | `0x4be82a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x4be82d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x4be82d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x4be830` | **INT_ADD** | `(unique, 0x10000786, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 43 | `0x4be830` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x4be830` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000786, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x4be833` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x4be833` | **FLOAT_SUB** | `(unique, 0x100001c8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 47 | `0x4be833` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x4be838` | **INT_ADD** | `(unique, 0x1000078a, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 49 | `0x4be838` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x4be838` | **FLOAT_MULT** | `(unique, 0x100001d4, 4)` | `(unique, 0x100001c8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 51 | `0x4be838` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000078a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x4be83d` | **INT_ADD** | `(unique, 0x1000078e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 53 | `0x4be83d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x4be83d` | **FLOAT_MULT** | `(unique, 0x10000200, 4)` | `(unique, 0x10000230, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 55 | `0x4be83d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000078e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x4be840` | **FLOAT_ADD** | `(unique, 0x100001dc, 4)` | `(unique, 0x10000200, 4), (unique, 0x100001d4, 4)` | Floating-point addition |
| | | | | | |
| 57 | `0x4be844` | **INT_ADD** | `(unique, 0x10000792, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 58 | `0x4be844` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x4be844` | **FLOAT_MULT** | `(unique, 0x100001f4, 4)` | `(unique, 0x10000150, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 60 | `0x4be844` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000792, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x4be847` | **FLOAT_ADD** | `(unique, 0x100001e8, 4)` | `(unique, 0x100001f4, 4), (unique, 0x100001dc, 4)` | Floating-point addition |
| | | | | | |
| 62 | `0x4be849` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x100001e8, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 63 | `0x4be85c` | **INT_ADD** | `(unique, 0x10000796, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 64 | `0x4be85c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x4be85c` | **FLOAT_MULT** | `(unique, 0x100001a8, 4)` | `(unique, 0x100001c8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 66 | `0x4be85c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000796, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x4be866` | **INT_ADD** | `(unique, 0x1000079a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 68 | `0x4be866` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x4be866` | **FLOAT_MULT** | `(unique, 0x10000248, 4)` | `(unique, 0x10000230, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 70 | `0x4be866` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000079a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x4be869` | **FLOAT_ADD** | `(unique, 0x1000019c, 4)` | `(unique, 0x10000248, 4), (unique, 0x100001a8, 4)` | Floating-point addition |
| | | | | | |
| 72 | `0x4be86d` | **INT_ADD** | `(unique, 0x1000079e, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 73 | `0x4be86d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x4be86d` | **FLOAT_MULT** | `(unique, 0x10000180, 4)` | `(unique, 0x10000150, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 75 | `0x4be86d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000079e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x4be870` | **FLOAT_ADD** | `(unique, 0x10000184, 4)` | `(unique, 0x10000180, 4), (unique, 0x1000019c, 4)` | Floating-point addition |
| | | | | | |
| 77 | `0x4be872` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000184, 4), (const, 0x0, 4)` | Floating-point less-than |
| 78 | `0x4be872` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000184, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 79 | `0x4be87a` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 80 | `0x4be888` | **INT_ADD** | `(unique, 0x100007a2, 4)` | `(unique, 0x17200, 4), (const, 0x534, 4)` | Integer addition |
| 81 | `0x4be888` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 82 | `0x4be888` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x4be88e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x4be891` | **INT_ADD** | `(unique, 0x100007a6, 4)` | `(stack, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 85 | `0x4be891` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x4be891` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x4be895` | **CBRANCH** | `` | `(ram, 0x4be8a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x4be897` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x4be89a` | **CBRANCH** | `` | `(ram, 0x4be8a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x4be89c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x4be89f` | **COPY** | `(unique, 0x100006a6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x4be8a4` | **CBRANCH** | `` | `(ram, 0x4be8ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x4be8a6` | **COPY** | `(unique, 0x100006a5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x4be8ab` | **MULTIEQUAL** | `(unique, 0x1000069d, 1)` | `(unique, 0x100006a6, 1), (unique, 0x100006a5, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 95 | `0x4be8b6` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x4be8be` | **COPY** | `(unique, 0x100006b1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x4be8c3` | **COPY** | `(unique, 0x100006b9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x4be8c8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600ee0, 8), (const, 0x4b7, 4)` | Direct function call |
| 99 | `0x4be8c8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000762, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4be8c8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4be8c8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4be8c8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4be8c8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4be8c8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4be8c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4be8c8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4be8c8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4be8c8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4be8c8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4be8c8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4be8c8` | **COPY** | `(unique, 0x10000762, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x4be8e1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681740, 8), (const, 0x395, 4)` | Direct function call |
| 113 | `0x4be8e1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4be8e1` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4be8e1` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4be8e1` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4be8e1` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4be8e1` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x0, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4be8e1` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4be8e1` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4be8e1` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4be8e1` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4be8e1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4be8e1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4be8e1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x4be8f7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600ee0, 8), (const, 0x384, 4)` | Direct function call |
| 127 | `0x4be8f7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4be8f7` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4be8f7` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4be8f7` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4be8f7` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4be8f7` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4be8f7` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4be8f7` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x4be8f7` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x4be8f7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x4be8f7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x4be8f7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4be8f7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x4be90d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600ee0, 8), (const, 0x38b, 4)` | Direct function call |
| 141 | `0x4be90d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4be90d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4be90d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4be90d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4be90d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4be90d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4be90d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x4be90d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4be90d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4be90d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4be90d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4be90d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4be90d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4be90d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x4be923` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600ee0, 8), (const, 0xf3, 4)` | Direct function call |
| 156 | `0x4be923` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4be923` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4be923` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x4be923` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4be923` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4be923` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4be923` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x4be923` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x4be923` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4be923` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x4be923` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4be923` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4be923` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4be923` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4be923` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 171 | `0x4be928` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 172 | `0x4be92a` | **CBRANCH** | `` | `(ram, 0x4be950, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x4be92c` | **INT_ADD** | `(unique, 0x100007aa, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 174 | `0x4be92c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x4be92c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x4be92f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 177 | `0x4be931` | **CBRANCH** | `` | `(ram, 0x4be950, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x4be938` | **COPY** | `(unique, 0x100006b8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x4be93d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f6a50, 8)` | Direct function call |
| 180 | `0x4be93d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x4be93d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x4be93d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4be93d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x4be93d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x4be93d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x4be93d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4be93d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4be93d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x4be93d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x4be93d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4be93d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x4be93d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4be93d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x4be93d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 195 | `0x4be945` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 196 | `0x4be945` | **CBRANCH** | `` | `(ram, 0x4bf219, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x4be94b` | **COPY** | `(unique, 0x100006b0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x4be950` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x4be950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x4be950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x4be950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x4be950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x4be950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x4be950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x4be950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x4be950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x4be950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x4be950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x4be950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x4be950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x4be950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x4be950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x4be950` | **MULTIEQUAL** | `(unique, 0x100006a7, 1)` | `(unique, 0x100006b1, 1), (unique, 0x100006b1, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x4be950` | **MULTIEQUAL** | `(unique, 0x100006b2, 1)` | `(unique, 0x100006b9, 1), (unique, 0x100006b9, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 215 | `0x4be961` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x1c, 4), (const, 0x0, 4), (c...` | Direct function call |
| 216 | `0x4be961` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4be961` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4be961` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4be961` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x4be961` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x4be961` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x4be961` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x4be961` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x4be961` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x4be961` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x4be961` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x4be961` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x4be961` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x4be961` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x4be961` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 231 | `0x4be96d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 232 | `0x4be96f` | **CBRANCH** | `` | `(ram, 0x4beac3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x4be975` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 234 | `0x4be97a` | **INT_ADD** | `(unique, 0x100007ae, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 235 | `0x4be97a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 236 | `0x4be97a` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 237 | `0x4be97a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x4be97a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x4be97a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x4be97a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x4be97a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x4be97a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x4be97a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x4be97a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x4be97a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x4be97a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x4be97a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x4be97a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4be97a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x4be97a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x4be97a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x4be97a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x4be97d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x391, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 254 | `0x4be982` | **CBRANCH** | `` | `(ram, 0x4beac3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 255 | `0x4be98e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 256 | `0x4be98e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x4be98e` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x4be98e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x4be98e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x4be98e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x4be98e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x4be98e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x4be98e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x4be98e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x4be98e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x4be98e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x4be98e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x4be98e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4be98e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x4be98e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 271 | `0x4be993` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 272 | `0x4be995` | **CBRANCH** | `` | `(ram, 0x4be9c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 273 | `0x4be999` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 274 | `0x4be999` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x4be999` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x4be999` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x4be999` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x4be999` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x4be999` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x4be999` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x4be999` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x4be999` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x4be999` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x4be999` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x4be999` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x4be999` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x4be999` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x4be999` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 289 | `0x4be9a5` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 290 | `0x4be9b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 291 | `0x4be9b0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x4be9b0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x4be9b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x4be9b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x4be9b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x4be9b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x4be9b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x4be9b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x4be9b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x4be9b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x4be9b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x4be9b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x4be9b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x4be9b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x4be9b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x4be9b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 307 | `0x4be9b2` | **CBRANCH** | `` | `(ram, 0x4bea95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 308 | `0x4be9be` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x48e360, 8), (const, 0x1c, 4), (const, 0xffffffff, 4)` | Direct function call |
| 309 | `0x4be9be` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x4be9be` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x4be9be` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x4be9be` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x4be9be` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x4be9be` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x4be9be` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x4be9be` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x4be9be` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x4be9be` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x4be9be` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x4be9be` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x4be9be` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x4be9be` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x4be9be` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 324 | `0x4be9c3` | **BRANCH** | `` | `(ram, 0x4bea97, 1)` | Unconditional jump to target address |
| | | | | | |
| 325 | `0x4be9d1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681720, 8)` | Direct function call |
| 326 | `0x4be9d1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x4be9d1` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x4be9d1` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x4be9d1` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x4be9d1` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x4be9d1` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x4be9d1` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x4be9d1` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x4be9d1` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x4be9d1` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x4be9d1` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x4be9d1` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x4be9d1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x4be9d1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x4be9d1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 341 | `0x4be9d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 342 | `0x4be9d8` | **CBRANCH** | `` | `(ram, 0x4beaa5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 343 | `0x4be9e7` | **CALL** | `(unique, 0x1000082a, 4)` | `(ram, 0x681720, 8)` | Direct function call |
| 344 | `0x4be9e7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x4be9e7` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x4be9e7` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x4be9e7` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x4be9e7` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x4be9e7` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x4be9e7` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x4be9e7` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x4be9e7` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x4be9e7` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x4be9e7` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x4be9e7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x4be9e7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x4be9e7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x4be9e7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x4be9e7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000082a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x4be9ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 361 | `0x4be9f0` | **INT_ADD** | `(unique, 0x1000082e, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 362 | `0x4be9f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 363 | `0x4be9f0` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 364 | `0x4be9f0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x4be9f0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x4be9f0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x4be9f0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x4be9f0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x4be9f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x4be9f0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x4be9f0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x4be9f0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x4be9f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x4be9f0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x4be9f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x4be9f0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x4be9f0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x4be9f0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x4be9f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000082e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x4be9f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x391, 4)` | Integer equality comparison (==) |
| | | | | | |
| 381 | `0x4be9f8` | **CBRANCH** | `` | `(ram, 0x4beaa5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 382 | `0x4bea05` | **CALL** | `(unique, 0x10000832, 10)` | `(ram, 0x41bd90, 8), (const, 0x0, 4), (const, 0x3f800000, 4)` | Direct function call |
| 383 | `0x4bea05` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x4bea05` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x4bea05` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x4bea05` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x4bea05` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x4bea05` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x4bea05` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x4bea05` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x4bea05` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x4bea05` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x4bea05` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x4bea05` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x4bea05` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x4bea05` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x4bea05` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x4bea05` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000832, 10)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x4bea0a` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3e800000, 4)` | P-code operation |
| 400 | `0x4bea0a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 401 | `0x4bea18` | **CBRANCH** | `` | `(ram, 0x4beaa5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 402 | `0x4bea25` | **CALL** | `(unique, 0x1000083c, 10)` | `(ram, 0x41bd90, 8), (const, 0x0, 4), (const, 0x3f800000, 4)` | Direct function call |
| 403 | `0x4bea25` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x4bea25` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x4bea25` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x4bea25` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x4bea25` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x4bea25` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x4bea25` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x4bea25` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x4bea25` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x4bea25` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x4bea25` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x4bea25` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x4bea25` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x4bea25` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x4bea25` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x4bea25` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000083c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 419 | `0x4bea2a` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x3ea8f5c3, 4)` | P-code operation |
| 420 | `0x4bea2a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 421 | `0x4bea38` | **CBRANCH** | `` | `(ram, 0x4bea6a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 422 | `0x4bea3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 423 | `0x4bea63` | **CALL** | `` | `(ram, 0x618970, 8), (unique, 0x100006ba, 4), (unique, 0x1...` | Direct function call |
| 424 | `0x4bea63` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x4bea63` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x4bea63` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x4bea63` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x4bea63` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x4bea63` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x4bea63` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x4bea63` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x4bea63` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x4bea63` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x4bea63` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x4bea63` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x4bea63` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x4bea63` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x4bea63` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x4bea63` | **COPY** | `(unique, 0x100006ba, 4)` | `(const, 0x85ba70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 440 | `0x4bea68` | **BRANCH** | `` | `(ram, 0x4beaa5, 1)` | Unconditional jump to target address |
| | | | | | |
| 441 | `0x4bea6a` | **FLOAT2FLOAT** | `(unique, 0xb4800, 10)` | `(const, 0x3fe51eb851eb851f, 8)` | P-code operation |
| 442 | `0x4bea6a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4800, 10)` | Floating-point less-than |
| | | | | | |
| 443 | `0x4bea75` | **CBRANCH** | `` | `(ram, 0x4beaa5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 444 | `0x4bea79` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 445 | `0x4bea79` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x4bea79` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x4bea79` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x4bea79` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x4bea79` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x4bea79` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x4bea79` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x4bea79` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x4bea79` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x4bea79` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x4bea79` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x4bea79` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x4bea79` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x4bea79` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x4bea79` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 460 | `0x4bea85` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 461 | `0x4bea90` | **BRANCH** | `` | `(ram, 0x4be9b0, 1)` | Unconditional jump to target address |
| | | | | | |
| 462 | `0x4bea95` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 463 | `0x4bea97` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 464 | `0x4bea97` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x4bea97` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x4bea97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x4bea97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x4bea97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x4bea97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x4bea97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x4bea97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x4bea97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x4bea97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x4bea97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x4bea97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x4bea97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x4bea97` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x4bea97` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 479 | `0x4beaa2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 480 | `0x4beaa2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x4beaa2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 482 | `0x4beaa5` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x4beaa5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x4beaa5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x4beaa5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x4beaa5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x4beaa5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x4beaa5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x4beaa5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x4beaa5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x4beaa5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x4beaa5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x4beaa5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x4beaa5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x4beaa5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x4beaa5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 497 | `0x4beaab` | **CBRANCH** | `` | `(ram, 0x4bf122, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 498 | `0x4beab5` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 499 | `0x4beab5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 500 | `0x4beab5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 501 | `0x4beab8` | **CBRANCH** | `` | `(ram, 0x4bf12e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 502 | `0x4beac3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x4beac3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x4beac3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x4beac3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x4beac3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x4beac3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x4beac3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x4beac3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x4beac3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x4beac3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x4beac3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x4beac3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x4beac3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x4beac3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x4beac3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x4beac3` | **COPY** | `(unique, 0x10000732, 4)` | `(stack, 0xffffffffffffff78, 4)` | Direct copy/assignment of a value |
| 518 | `0x4beac3` | **COPY** | `(unique, 0x1000073a, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 519 | `0x4beac7` | **BOOL_NEGATE** | `(register, 0x206, 1)` | `(unique, 0x49a00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 520 | `0x4beac9` | **CBRANCH** | `` | `(ram, 0x4bee3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 521 | `0x4bead1` | **CBRANCH** | `` | `(ram, 0x4bed71, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 522 | `0x4bead7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| | | | | | |
| 523 | `0x4beada` | **CBRANCH** | `` | `(ram, 0x4bebaa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 524 | `0x4beae0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x6, 2)` | Integer equality comparison (==) |
| | | | | | |
| 525 | `0x4beae3` | **CBRANCH** | `` | `(ram, 0x4bebaa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 526 | `0x4beae9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x7, 2)` | Integer equality comparison (==) |
| | | | | | |
| 527 | `0x4beaec` | **CBRANCH** | `` | `(ram, 0x4bebaa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 528 | `0x4beaf4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 529 | `0x4beaf4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x4beaf4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x4beaf4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x4beaf4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x4beaf4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x4beaf4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x4beaf4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x4beaf4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x4beaf4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x4beaf4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x4beaf4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x4beaf4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x4beaf4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x4beaf4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x4beaf4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 544 | `0x4beb00` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 545 | `0x4beb02` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 546 | `0x4beb0d` | **CBRANCH** | `` | `(ram, 0x4beb1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 547 | `0x4beb15` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x48e360, 8), (const, 0x1c, 4), (const, 0xffffffff, 4)` | Direct function call |
| 548 | `0x4beb15` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x4beb15` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x4beb15` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x4beb15` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x4beb15` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x4beb15` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x4beb15` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x4beb15` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x4beb15` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x4beb15` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x4beb15` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x4beb15` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x4beb15` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x4beb15` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x4beb15` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 563 | `0x4beb1a` | **BRANCH** | `` | `(ram, 0x4beb1e, 1)` | Unconditional jump to target address |
| | | | | | |
| 564 | `0x4beb1c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 565 | `0x4beb1e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x4beb1e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x4beb1e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x4beb1e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x4beb1e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x4beb1e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x4beb1e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x4beb1e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x4beb1e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x4beb1e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x4beb1e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x4beb1e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x4beb1e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x4beb1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x4beb1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 580 | `0x4beb22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 581 | `0x4beb49` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 582 | `0x4beb54` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 583 | `0x4beb54` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x4beb54` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 585 | `0x4beb57` | **CALL** | `` | `(ram, 0x618970, 8), (unique, 0x100006be, 4), (unique, 0x1...` | Direct function call |
| 586 | `0x4beb57` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x4beb57` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x4beb57` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x4beb57` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x4beb57` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x4beb57` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x4beb57` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x4beb57` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x4beb57` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x4beb57` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x4beb57` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x4beb57` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x4beb57` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x4beb57` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x4beb57` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x4beb57` | **COPY** | `(unique, 0x100006be, 4)` | `(const, 0x85ba70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 602 | `0x4beb62` | **CBRANCH** | `` | `(ram, 0x4bf12e, 1), (unique, 0x10000731, 1)` | Conditional branch based on boolean condition |
| 603 | `0x4beb62` | **BOOL_NEGATE** | `(unique, 0x10000731, 1)` | `(unique, 0x100006a7, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 604 | `0x4beb68` | **INT_ADD** | `(unique, 0x10000812, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 605 | `0x4beb68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 606 | `0x4beb68` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000812, 4)` | Type cast without changing bit representation |
| | | | | | |
| 607 | `0x4beb6b` | **INT_ADD** | `(unique, 0x10000816, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 608 | `0x4beb6b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 609 | `0x4beb6b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000816, 4)` | Type cast without changing bit representation |
| | | | | | |
| 610 | `0x4beb72` | **INT_ADD** | `(unique, 0x1000081a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 611 | `0x4beb72` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 612 | `0x4beb72` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000081a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 613 | `0x4beb75` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 614 | `0x4beb7d` | **FLOAT_NEG** | `(unique, 0x100003a0, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 615 | `0x4beb87` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 616 | `0x4beb87` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x4beb87` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x100003a0, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x4beb87` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0xa900, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x4beb87` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x4beb87` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x4beb87` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x4beb87` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x4beb87` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x4beb87` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x4beb87` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x4beb87` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x4beb87` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x4beb87` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x4beb87` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x4beb87` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 631 | `0x4beb8e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 632 | `0x4beb8e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x4beb8e` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x4beb8e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x4beb8e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x4beb8e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x4beb8e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x4beb8e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x4beb8e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x4beb8e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x4beb8e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x4beb8e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x4beb8e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x4beb8e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x4beb8e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x4beb8e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 647 | `0x4beb9a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 648 | `0x4beba5` | **BRANCH** | `` | `(ram, 0x4bef14, 1)` | Unconditional jump to target address |
| | | | | | |
| 649 | `0x4bebae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff80, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 650 | `0x4bebb0` | **CBRANCH** | `` | `(ram, 0x4becab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 651 | `0x4bebba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff74, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 652 | `0x4bebbc` | **CBRANCH** | `` | `(ram, 0x4bec97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 653 | `0x4bebc6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 654 | `0x4bebcc` | **CBRANCH** | `` | `(ram, 0x4bebd6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 655 | `0x4bebce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff78, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 656 | `0x4bebd0` | **CBRANCH** | `` | `(ram, 0x4bec97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 657 | `0x4bebda` | **BOOL_NEGATE** | `(unique, 0x100006b3, 1)` | `(unique, 0x100006b2, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 658 | `0x4bebdc` | **CBRANCH** | `` | `(ram, 0x4becab, 1), (unique, 0x100006b3, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 659 | `0x4bebe8` | **CBRANCH** | `` | `(ram, 0x4bec97, 1), (unique, 0x1000069d, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 660 | `0x4bebee` | **INT_ADD** | `(unique, 0x100007e8, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x10, 4)` | Integer addition |
| 661 | `0x4bebee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 662 | `0x4bebee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 663 | `0x4bebf1` | **INT_ADD** | `(unique, 0x100007ec, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 664 | `0x4bebf1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 665 | `0x4bebf1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 666 | `0x4bebf4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 667 | `0x4bebf6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 668 | `0x4bebf9` | **CBRANCH** | `` | `(ram, 0x4bebfe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 669 | `0x4bebfb` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 670 | `0x4bebfe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 671 | `0x4bebfe` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 672 | `0x4bec00` | **INT_ADD** | `(unique, 0x100007f0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 673 | `0x4bec00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 674 | `0x4bec00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 675 | `0x4bec03` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 676 | `0x4bec05` | **CBRANCH** | `` | `(ram, 0x4bec0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 677 | `0x4bec07` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 678 | `0x4bec0a` | **BRANCH** | `` | `(ram, 0x4bec0f, 1)` | Unconditional jump to target address |
| | | | | | |
| 679 | `0x4bec0c` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 680 | `0x4bec0f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 681 | `0x4bec11` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 682 | `0x4bec16` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 683 | `0x4bec16` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x4bec16` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x4bec16` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x4bec16` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x4bec16` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x4bec16` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x4bec16` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x4bec16` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x4bec16` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x4bec16` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x4bec16` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x4bec16` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x4bec16` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x4bec16` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 697 | `0x4bec22` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 698 | `0x4bec2a` | **CALL** | `(unique, 0x100007f4, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 699 | `0x4bec2a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x4bec2a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x4bec2a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x4bec2a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x4bec2a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x4bec2a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x4bec2a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x4bec2a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x4bec2a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x4bec2a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x4bec2a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x4bec2a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x4bec2a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x4bec2a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x4bec2a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x4bec2a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100007f4, 10)` | Type cast without changing bit representation |
| | | | | | |
| 715 | `0x4bec2f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 716 | `0x4bec33` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 717 | `0x4bec35` | **CBRANCH** | `` | `(ram, 0x4bec3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 718 | `0x4bec37` | **INT_ADD** | `(unique, 0x10000802, 4)` | `(register, 0x0, 4), (const, 0x5c, 4)` | Integer addition |
| 719 | `0x4bec37` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 720 | `0x4bec37` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x2, 1)` | Bitwise OR |
| 721 | `0x4bec37` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 722 | `0x4bec37` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x4bec37` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000802, 4)` | Type cast without changing bit representation |
| | | | | | |
| 724 | `0x4bec3b` | **BRANCH** | `` | `(ram, 0x4bec4e, 1)` | Unconditional jump to target address |
| | | | | | |
| 725 | `0x4bec3d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000732, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 726 | `0x4bec3f` | **CBRANCH** | `` | `(ram, 0x4bec4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 727 | `0x4bec45` | **FLOAT_ADD** | `(unique, 0x100003c8, 4)` | `(unique, 0xa900, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| | | | | | |
| 728 | `0x4bec4b` | **INT_ADD** | `(unique, 0x100007fe, 4)` | `(unique, 0x10000732, 4), (const, 0x18, 4)` | Integer addition |
| 729 | `0x4bec4b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 730 | `0x4bec4b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x4bec4b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 732 | `0x4bec4e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 733 | `0x4bec53` | **FLOAT_ADD** | `(unique, 0x100003d4, 4)` | `(unique, 0xa900, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| | | | | | |
| 734 | `0x4bec60` | **CALL** | `` | `(ram, 0x4bc470, 8), (unique, 0x100003d4, 4)` | Direct function call |
| 735 | `0x4bec60` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x4bec60` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x4bec60` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x4bec60` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x4bec60` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x4bec60` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x4bec60` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x4bec60` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x4bec60` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x4bec60` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x4bec60` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x4bec60` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x4bec60` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x4bec60` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x4bec60` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 750 | `0x4bec69` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x41000000, 4)` | Floating-point less-than |
| | | | | | |
| 751 | `0x4bec74` | **CBRANCH** | `` | `(ram, 0x4bed40, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 752 | `0x4bec86` | **INT_ADD** | `(unique, 0x10000806, 4)` | `(unique, 0x1000073a, 4), (const, 0x20, 4)` | Integer addition |
| 753 | `0x4bec86` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x10000806, 4)` | Type cast without changing bit representation |
| | | | | | |
| 754 | `0x4bec89` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x14, 4), (stack, 0xfffffff...` | Store value to memory address |

---

[Next part →](pcode_2.md)