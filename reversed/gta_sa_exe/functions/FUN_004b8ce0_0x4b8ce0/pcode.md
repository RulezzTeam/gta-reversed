# P-code Listing: `FUN_004b8ce0`

> **Function:** `FUN_004b8ce0` | **Entry:** `0x4b8ce0` | **Total ops:** 506

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00681720` | `0x681720` | — | [method.md](../FUN_00681720_0x681720/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_00618970` | `0x618970` | — | [method.md](../FUN_00618970_0x618970/method.md) | No |
| `thunk_FUN_015655e0` | `0x48e360` | — | [method.md](../thunk_FUN_015655e0_0x48e360/method.md) | No |
| `FUN_005f3bc0` | `0x5f3bc0` | — | [method.md](../FUN_005f3bc0_0x5f3bc0/method.md) | No |
| `FUN_00631d70` | `0x631d70` | — | [method.md](../FUN_00631d70_0x631d70/method.md) | No |
| `FUN_00678700` | `0x678700` | — | [method.md](../FUN_00678700_0x678700/method.md) | No |
| `FUN_0060a040` | `0x60a040` | — | [method.md](../FUN_0060a040_0x60a040/method.md) | No |
| `FUN_00402027` | `0x402027` | — | [method.md](../FUN_00402027_0x402027/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| int | int | — |
| float | float | — |
| bool | bool | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b8ce6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4b8ce8` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83a909, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x4b8ced` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x4b8ced` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x4b8ced` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x4b8cff` | **INT_ADD** | `(unique, 0x10000543, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 6 | `0x4b8cff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x4b8cff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000543, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4b8d02` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x4b8d06` | **CBRANCH** | `` | `(ram, 0x4b9295, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4b8d06` | **COPY** | `(unique, 0x1000053f, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x4b8d0c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x4b8d0f` | **INT_ADD** | `(unique, 0x10000547, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 13 | `0x4b8d0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x4b8d0f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000547, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x4b8d12` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x4b8d14` | **CBRANCH** | `` | `(ram, 0x4b8d1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x4b8d16` | **INT_ADD** | `(unique, 0x1000054f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 18 | `0x4b8d16` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000054f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x4b8d19` | **BRANCH** | `` | `(ram, 0x4b8d1e, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x4b8d1b` | **INT_ADD** | `(unique, 0x1000054b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 21 | `0x4b8d1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000054b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x4b8d1e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x4b8d1f` | **INT_ADD** | `(unique, 0x10000553, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 24 | `0x4b8d1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x4b8d1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000553, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x4b8d22` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x4b8d24` | **INT_ADD** | `(unique, 0x10000557, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 28 | `0x4b8d24` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000557, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4b8d27` | **CBRANCH** | `` | `(ram, 0x4b8d2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x4b8d29` | **INT_ADD** | `(unique, 0x1000055b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 31 | `0x4b8d29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000055b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x4b8d2c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 33 | `0x4b8d2c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x4b8d33` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 35 | `0x4b8d33` | **FLOAT_SUB** | `(unique, 0x100000ce, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 36 | `0x4b8d35` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x4b8d35` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x4b8d38` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x4b8d38` | **FLOAT_SUB** | `(unique, 0x100001ae, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 40 | `0x4b8d38` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x4b8d3b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x4b8d3b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x4b8d3e` | **INT_ADD** | `(unique, 0x1000055f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 44 | `0x4b8d3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x4b8d3e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000055f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x4b8d41` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x4b8d41` | **FLOAT_SUB** | `(unique, 0x10000146, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 48 | `0x4b8d41` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x4b8d46` | **INT_ADD** | `(unique, 0x10000563, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 50 | `0x4b8d46` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x4b8d46` | **FLOAT_MULT** | `(unique, 0x10000152, 4)` | `(unique, 0x10000146, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 52 | `0x4b8d46` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000563, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x4b8d4b` | **INT_ADD** | `(unique, 0x10000567, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 54 | `0x4b8d4b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x4b8d4b` | **FLOAT_MULT** | `(unique, 0x1000017e, 4)` | `(unique, 0x100001ae, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 56 | `0x4b8d4b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000567, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x4b8d4e` | **FLOAT_ADD** | `(unique, 0x1000015a, 4)` | `(unique, 0x1000017e, 4), (unique, 0x10000152, 4)` | Floating-point addition |
| | | | | | |
| 58 | `0x4b8d52` | **INT_ADD** | `(unique, 0x1000056b, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 59 | `0x4b8d52` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x4b8d52` | **FLOAT_MULT** | `(unique, 0x10000172, 4)` | `(unique, 0x100000ce, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 61 | `0x4b8d52` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000056b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x4b8d55` | **FLOAT_ADD** | `(unique, 0x10000166, 4)` | `(unique, 0x10000172, 4), (unique, 0x1000015a, 4)` | Floating-point addition |
| | | | | | |
| 63 | `0x4b8d57` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000166, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 64 | `0x4b8d69` | **INT_ADD** | `(unique, 0x1000056f, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 65 | `0x4b8d69` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x4b8d69` | **FLOAT_MULT** | `(unique, 0x10000126, 4)` | `(unique, 0x10000146, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 67 | `0x4b8d69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000056f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x4b8d73` | **INT_ADD** | `(unique, 0x10000573, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 69 | `0x4b8d73` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x4b8d73` | **FLOAT_MULT** | `(unique, 0x100001c6, 4)` | `(unique, 0x100001ae, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 71 | `0x4b8d73` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000573, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x4b8d76` | **FLOAT_ADD** | `(unique, 0x1000011a, 4)` | `(unique, 0x100001c6, 4), (unique, 0x10000126, 4)` | Floating-point addition |
| | | | | | |
| 73 | `0x4b8d7a` | **INT_ADD** | `(unique, 0x10000577, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 74 | `0x4b8d7a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x4b8d7a` | **FLOAT_MULT** | `(unique, 0x100000fe, 4)` | `(unique, 0x100000ce, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 76 | `0x4b8d7a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000577, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x4b8d7d` | **FLOAT_ADD** | `(unique, 0x10000102, 4)` | `(unique, 0x100000fe, 4), (unique, 0x1000011a, 4)` | Floating-point addition |
| | | | | | |
| 78 | `0x4b8d7f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000102, 4), (const, 0x0, 4)` | Floating-point less-than |
| 79 | `0x4b8d7f` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000102, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 80 | `0x4b8d87` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 81 | `0x4b8d97` | **INT_ADD** | `(unique, 0x1000057b, 4)` | `(stack, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 82 | `0x4b8d97` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x4b8d97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000057b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x4b8d9b` | **INT_ADD** | `(unique, 0x1000057f, 4)` | `(stack, 0x4, 4), (const, 0x32, 4)` | Integer addition |
| 85 | `0x4b8d9b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x4b8d9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000057f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x4b8da2` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x4b8dae` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681720, 8)` | Direct function call |
| 89 | `0x4b8dae` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000053b, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4b8dae` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4b8dae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4b8dae` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4b8dae` | **COPY** | `(unique, 0x1000053b, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x4b8db3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x4b8db5` | **CBRANCH** | `` | `(ram, 0x4b8dee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x4b8dc0` | **CALL** | `(unique, 0x10000583, 4)` | `(ram, 0x681720, 8)` | Direct function call |
| 97 | `0x4b8dc0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4b8dc0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4b8dc0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4b8dc0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4b8dc0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000583, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x4b8dc5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 103 | `0x4b8dc9` | **INT_ADD** | `(unique, 0x10000587, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 104 | `0x4b8dc9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x4b8dc9` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 106 | `0x4b8dc9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4b8dc9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4b8dc9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4b8dc9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4b8dc9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000587, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x4b8dcc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x391, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 112 | `0x4b8dd1` | **CBRANCH** | `` | `(ram, 0x4b8dee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x4b8dd5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 114 | `0x4b8dd5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4b8dd5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4b8dd5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4b8dd5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x4b8de1` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x4b8de9` | **BRANCH** | `` | `(ram, 0x4b9032, 1)` | Unconditional jump to target address |
| | | | | | |
| 120 | `0x4b8dee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| 121 | `0x4b8dee` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x4b8dee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x4b8dee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x4b8dee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 125 | `0x4b8df1` | **CBRANCH** | `` | `(ram, 0x4b8ed9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x4b8df7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| | | | | | |
| 127 | `0x4b8df9` | **CBRANCH** | `` | `(ram, 0x4b8fcd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x4b8e05` | **CBRANCH** | `` | `(ram, 0x4b8e59, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x4b8e07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 130 | `0x4b8e2f` | **CALL** | `` | `(ram, 0x618970, 8), (unique, 0x100004e1, 4), (unique, 0x1...` | Direct function call |
| 131 | `0x4b8e2f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4b8e2f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4b8e2f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4b8e2f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x4b8e2f` | **COPY** | `(unique, 0x100004e1, 4)` | `(const, 0x85b9cc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x4b8e36` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 137 | `0x4b8e36` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x4b8e36` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4b8e36` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4b8e36` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x4b8e42` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x4b8e4a` | **BRANCH** | `` | `(ram, 0x4b9032, 1)` | Unconditional jump to target address |
| | | | | | |
| 143 | `0x4b8e51` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 144 | `0x4b8e51` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4b8e51` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 146 | `0x4b8e54` | **BRANCH** | `` | `(ram, 0x4b928d, 1)` | Unconditional jump to target address |
| | | | | | |
| 147 | `0x4b8e5d` | **BOOL_NEGATE** | `(register, 0x206, 1)` | `(unique, 0x49a00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 148 | `0x4b8e5f` | **CBRANCH** | `` | `(ram, 0x4b928d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x4b8e65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 150 | `0x4b8e8d` | **CALL** | `` | `(ram, 0x618970, 8), (unique, 0x100004e5, 4), (unique, 0x1...` | Direct function call |
| 151 | `0x4b8e8d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4b8e8d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4b8e8d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4b8e8d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4b8e8d` | **COPY** | `(unique, 0x100004e5, 4)` | `(const, 0x85b9cc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x4b8e94` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 157 | `0x4b8e94` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4b8e94` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x4b8e94` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4b8e94` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 161 | `0x4b8ea0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 162 | `0x4b8ea2` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x4b8eaa` | **CBRANCH** | `` | `(ram, 0x4b8ec7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x4b8eb2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x48e360, 8), (const, 0x1c, 4), (const, 0xffffffff, 4)` | Direct function call |
| 165 | `0x4b8eb2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x4b8eb2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4b8eb2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4b8eb2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 169 | `0x4b8eb7` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x4b8ebf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 171 | `0x4b8ebf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x4b8ebf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x4b8ec2` | **BRANCH** | `` | `(ram, 0x4b9282, 1)` | Unconditional jump to target address |
| | | | | | |
| 174 | `0x4b8ec9` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x4b8ed1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 176 | `0x4b8ed1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4b8ed1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 178 | `0x4b8ed4` | **BRANCH** | `` | `(ram, 0x4b9282, 1)` | Unconditional jump to target address |
| | | | | | |
| 179 | `0x4b8ed9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x6, 2)` | Integer equality comparison (==) |
| | | | | | |
| 180 | `0x4b8edc` | **CBRANCH** | `` | `(ram, 0x4b8ee3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x4b8ede` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x7, 2)` | Integer equality comparison (==) |
| | | | | | |
| 182 | `0x4b8ee1` | **CBRANCH** | `` | `(ram, 0x4b8efe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x4b8ee3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| | | | | | |
| 184 | `0x4b8ee6` | **CBRANCH** | `` | `(ram, 0x4b904d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x4b8eec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x6, 2)` | Integer equality comparison (==) |
| | | | | | |
| 186 | `0x4b8eef` | **CBRANCH** | `` | `(ram, 0x4b904d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x4b8ef5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x7, 2)` | Integer equality comparison (==) |
| | | | | | |
| 188 | `0x4b8ef8` | **CBRANCH** | `` | `(ram, 0x4b904d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x4b8efe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 190 | `0x4b8f01` | **CBRANCH** | `` | `(ram, 0x4b8f0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x4b8f03` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 192 | `0x4b8f05` | **CBRANCH** | `` | `(ram, 0x4b8fbf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x4b8f0b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| | | | | | |
| 194 | `0x4b8f0e` | **CBRANCH** | `` | `(ram, 0x4b8f1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x4b8f10` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x6, 2)` | Integer equality comparison (==) |
| | | | | | |
| 196 | `0x4b8f13` | **CBRANCH** | `` | `(ram, 0x4b8f1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x4b8f15` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x7, 2)` | Integer equality comparison (==) |
| | | | | | |
| 198 | `0x4b8f18` | **CBRANCH** | `` | `(ram, 0x4b8fbf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x4b8f24` | **CBRANCH** | `` | `(ram, 0x4b8fbf, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x4b8f2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 201 | `0x4b8f2f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f3bc0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 202 | `0x4b8f2f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4b8f2f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4b8f2f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4b8f2f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 206 | `0x4b8f37` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 207 | `0x4b8f3c` | **CBRANCH** | `` | `(ram, 0x4b8f70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x4b8f40` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x10, 4)` | Direct function call |
| 209 | `0x4b8f40` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4b8f40` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x4b8f40` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4b8f40` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 213 | `0x4b8f4c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 214 | `0x4b8f4e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x4b8f56` | **CBRANCH** | `` | `(ram, 0x4b8f62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x4b8f5b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x631d70, 8), (register, 0x0, 4)` | Direct function call |
| 217 | `0x4b8f5b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4b8f5b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4b8f5b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x4b8f5b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 221 | `0x4b8f60` | **BRANCH** | `` | `(ram, 0x4b8f64, 1)` | Unconditional jump to target address |
| | | | | | |
| 222 | `0x4b8f62` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 223 | `0x4b8f64` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 224 | `0x4b8f64` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x4b8f64` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x4b8f64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x4b8f64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 228 | `0x4b8f70` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x4b8f70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x4b8f70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x4b8f70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x4b8f70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 233 | `0x4b8f72` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 234 | `0x4b8f72` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x4b8f72` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x4b8f72` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x4b8f72` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 238 | `0x4b8f7e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 239 | `0x4b8f80` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 240 | `0x4b8f88` | **CBRANCH** | `` | `(ram, 0x4b8f97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 241 | `0x4b8f90` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x48e360, 8), (const, 0x1c, 4), (const, 0xffffffff, 4)` | Direct function call |
| 242 | `0x4b8f90` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x4b8f90` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x4b8f90` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x4b8f90` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 246 | `0x4b8f95` | **BRANCH** | `` | `(ram, 0x4b8f99, 1)` | Unconditional jump to target address |
| | | | | | |
| 247 | `0x4b8f97` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 248 | `0x4b8f99` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x4b8f99` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x4b8f99` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x4b8f99` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 252 | `0x4b8fb2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 253 | `0x4b8fb2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x4b8fb2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 255 | `0x4b8fb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 256 | `0x4b8fba` | **BRANCH** | `` | `(ram, 0x4b926b, 1)` | Unconditional jump to target address |
| | | | | | |
| 257 | `0x4b8fbf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x6, 2)` | Integer equality comparison (==) |
| | | | | | |
| 258 | `0x4b8fc2` | **CBRANCH** | `` | `(ram, 0x4b8fcd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x4b8fc4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x7, 2)` | Integer equality comparison (==) |
| | | | | | |
| 260 | `0x4b8fc7` | **CBRANCH** | `` | `(ram, 0x4b928d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x4b8fcd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 262 | `0x4b8fd0` | **CBRANCH** | `` | `(ram, 0x4b8fda, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 263 | `0x4b8fd2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 264 | `0x4b8fd4` | **CBRANCH** | `` | `(ram, 0x4b928d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x4b8fe0` | **CBRANCH** | `` | `(ram, 0x4b928d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 266 | `0x4b8fe6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x7, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 267 | `0x4b8fe9` | **CBRANCH** | `` | `(ram, 0x4b928d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x4b8fef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 269 | `0x4b9017` | **CALL** | `` | `(ram, 0x618970, 8), (unique, 0x100004e9, 4), (unique, 0x1...` | Direct function call |
| 270 | `0x4b9017` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4b9017` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x4b9017` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x4b9017` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x4b9017` | **COPY** | `(unique, 0x100004e9, 4)` | `(const, 0x85b9cc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 275 | `0x4b901e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 276 | `0x4b901e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x4b901e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x4b901e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x4b901e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 280 | `0x4b902a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 281 | `0x4b9032` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 282 | `0x4b9032` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x4b9032` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x4b9032` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x4b9032` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x4b9032` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 287 | `0x4b9034` | **CBRANCH** | `` | `(ram, 0x4b8e4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 288 | `0x4b9040` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x48e360, 8), (const, 0x1c, 4), (const, 0xffffffff, 4)` | Direct function call |
| 289 | `0x4b9040` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x4b9040` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x4b9040` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x4b9040` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 293 | `0x4b9045` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 294 | `0x4b9045` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x4b9045` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 296 | `0x4b9048` | **BRANCH** | `` | `(ram, 0x4b928d, 1)` | Unconditional jump to target address |
| | | | | | |
| 297 | `0x4b9057` | **CBRANCH** | `` | `(ram, 0x4b921d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x4b905f` | **CBRANCH** | `` | `(ram, 0x4b91ba, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 299 | `0x4b9065` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 300 | `0x4b9068` | **CBRANCH** | `` | `(ram, 0x4b90a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 301 | `0x4b906a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 302 | `0x4b906d` | **INT_ADD** | `(unique, 0x1000058b, 4)` | `(unique, 0x17200, 4), (const, 0x59c, 4)` | Integer addition |
| 303 | `0x4b906d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 304 | `0x4b906d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000058b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x4b9073` | **INT_ADD** | `(unique, 0x1000058f, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 306 | `0x4b9073` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 307 | `0x4b9073` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000058f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x4b907e` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x3fc00000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 309 | `0x4b9081` | **CBRANCH** | `` | `(ram, 0x4b90cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x4b9083` | **INT_ADD** | `(unique, 0x10000593, 4)` | `(unique, 0x17200, 4), (const, 0x59c, 4)` | Integer addition |
| 311 | `0x4b9083` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 312 | `0x4b9083` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000593, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x4b9089` | **INT_ADD** | `(unique, 0x10000597, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 314 | `0x4b9089` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 315 | `0x4b9089` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000597, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x4b9094` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x3fc00000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 317 | `0x4b9097` | **CBRANCH** | `` | `(ram, 0x4b90cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 318 | `0x4b9099` | **INT_ADD** | `(unique, 0x1000059f, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 319 | `0x4b9099` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 320 | `0x4b9099` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000059f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x4b909c` | **INT_ADD** | `(unique, 0x100005a3, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 322 | `0x4b909c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 323 | `0x4b909c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x4b90a1` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 325 | `0x4b90a4` | **CBRANCH** | `` | `(ram, 0x4b90dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x4b90a8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 327 | `0x4b90a8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x4b90a8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x4b90a8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x4b90a8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 331 | `0x4b90b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 332 | `0x4b90b6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 333 | `0x4b90be` | **CBRANCH** | `` | `(ram, 0x4b912e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 334 | `0x4b90c6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x48e360, 8), (const, 0x1c, 4), (const, 0xffffffff, 4)` | Direct function call |
| 335 | `0x4b90c6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x4b90c6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x4b90c6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x4b90c6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 339 | `0x4b90cb` | **BRANCH** | `` | `(ram, 0x4b9130, 1)` | Unconditional jump to target address |
| | | | | | |
| 340 | `0x4b90cd` | **INT_ADD** | `(unique, 0x1000059b, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 341 | `0x4b90cd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 342 | `0x4b90cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000059b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x4b90d8` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3fc00000, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 344 | `0x4b90db` | **CBRANCH** | `` | `(ram, 0x4b90a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 345 | `0x4b90df` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f3bc0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 346 | `0x4b90df` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x4b90df` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x4b90df` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x4b90df` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 350 | `0x4b90e8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x18, 4)` | Direct function call |
| 351 | `0x4b90e8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x4b90e8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x4b90e8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x4b90e8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 355 | `0x4b90f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 356 | `0x4b90f6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 357 | `0x4b90fe` | **CBRANCH** | `` | `(ram, 0x4b911b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 358 | `0x4b9105` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x678700, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 359 | `0x4b9105` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x4b9105` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x4b9105` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x4b9105` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 363 | `0x4b910a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 364 | `0x4b9116` | **BRANCH** | `` | `(ram, 0x4b9282, 1)` | Unconditional jump to target address |
| | | | | | |
| 365 | `0x4b911d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 366 | `0x4b9125` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 367 | `0x4b9129` | **BRANCH** | `` | `(ram, 0x4b9282, 1)` | Unconditional jump to target address |
| | | | | | |
| 368 | `0x4b912e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 369 | `0x4b9130` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 370 | `0x4b9130` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x4b9130` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x4b9130` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x4b9130` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 374 | `0x4b915b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 375 | `0x4b915f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 376 | `0x4b915f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x4b915f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 378 | `0x4b9162` | **CALL** | `` | `(ram, 0x618970, 8), (unique, 0x100004ed, 4), (unique, 0x1...` | Direct function call |
| 379 | `0x4b9162` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x4b9162` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x4b9162` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x4b9162` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x4b9162` | **COPY** | `(unique, 0x100004ed, 4)` | `(const, 0x85b9cc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 384 | `0x4b9167` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x7, 2)` | Integer equality comparison (==) |
| | | | | | |
| 385 | `0x4b916a` | **CBRANCH** | `` | `(ram, 0x4b9282, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 386 | `0x4b9170` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 387 | `0x4b9175` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f3bc0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 388 | `0x4b9175` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x4b9175` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x4b9175` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x4b9175` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 392 | `0x4b917e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x10, 4)` | Direct function call |
| 393 | `0x4b917e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x4b917e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x4b917e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x4b917e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 397 | `0x4b918a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 398 | `0x4b918c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 399 | `0x4b9194` | **CBRANCH** | `` | `(ram, 0x4b91ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 400 | `0x4b9199` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x631d70, 8), (register, 0x0, 4)` | Direct function call |
| 401 | `0x4b9199` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x4b9199` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x4b9199` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x4b9199` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 405 | `0x4b919e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 406 | `0x4b91a6` | **BRANCH** | `` | `(ram, 0x4b9282, 1)` | Unconditional jump to target address |
| | | | | | |
| 407 | `0x4b91ad` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 408 | `0x4b91b1` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 409 | `0x4b91b5` | **BRANCH** | `` | `(ram, 0x4b9282, 1)` | Unconditional jump to target address |
| | | | | | |
| 410 | `0x4b91bc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 411 | `0x4b91bc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x4b91bc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x4b91bc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x4b91bc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 415 | `0x4b91c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 416 | `0x4b91ca` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 417 | `0x4b91d2` | **CBRANCH** | `` | `(ram, 0x4b91e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 418 | `0x4b91da` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x48e360, 8), (const, 0x1c, 4), (const, 0xffffffff, 4)` | Direct function call |
| 419 | `0x4b91da` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x4b91da` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x4b91da` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x4b91da` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 423 | `0x4b91df` | **BRANCH** | `` | `(ram, 0x4b91e3, 1)` | Unconditional jump to target address |
| | | | | | |
| 424 | `0x4b91e1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 425 | `0x4b91e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 426 | `0x4b91e3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x4b91e3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x4b91e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x4b91e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 430 | `0x4b920b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 431 | `0x4b9213` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 432 | `0x4b9213` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x4b9213` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 434 | `0x4b9216` | **CALL** | `` | `(ram, 0x618970, 8), (unique, 0x100004f1, 4), (unique, 0x1...` | Direct function call |
| 435 | `0x4b9216` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x4b9216` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x4b9216` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x4b9216` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x4b9216` | **COPY** | `(unique, 0x100004f1, 4)` | `(const, 0x85b9cc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 440 | `0x4b921b` | **BRANCH** | `` | `(ram, 0x4b928d, 1)` | Unconditional jump to target address |
| | | | | | |
| 441 | `0x4b921f` | **CBRANCH** | `` | `(ram, 0x4b928d, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 442 | `0x4b9223` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 443 | `0x4b9223` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x4b9223` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x4b9223` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x4b9223` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 447 | `0x4b922f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 448 | `0x4b9231` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 449 | `0x4b9239` | **CBRANCH** | `` | `(ram, 0x4b9248, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 450 | `0x4b9241` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x48e360, 8), (const, 0x1c, 4), (const, 0xffffffff, 4)` | Direct function call |
| 451 | `0x4b9241` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x4b9241` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x4b9241` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x4b9241` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 455 | `0x4b9246` | **BRANCH** | `` | `(ram, 0x4b924a, 1)` | Unconditional jump to target address |
| | | | | | |
| 456 | `0x4b9248` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 457 | `0x4b924a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 458 | `0x4b924a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x4b924a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x4b924a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x4b924a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 462 | `0x4b9267` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 463 | `0x4b9267` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x4b9267` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 465 | `0x4b926b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x4b926b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x4b926b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x4b926b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x4b926b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 470 | `0x4b9275` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 471 | `0x4b927d` | **CALL** | `` | `(ram, 0x618970, 8), (unique, 0x100004f5, 4), (stack, 0xff...` | Direct function call |
| 472 | `0x4b927d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x4b927d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x4b927d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x4b927d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x4b927d` | **COPY** | `(unique, 0x100004f5, 4)` | `(const, 0x85b9cc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 477 | `0x4b9282` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x4b9282` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x4b9282` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x4b9282` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x4b9282` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 482 | `0x4b9288` | **CALL** | `` | `(ram, 0x60a040, 8), (const, 0x0, 4)` | Direct function call |
| 483 | `0x4b9288` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x4b9288` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x4b9288` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x4b9288` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 487 | `0x4b928d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x4b928d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x4b928d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x4b928d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x4b928d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 492 | `0x4b9291` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 493 | `0x4b9291` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x4b9291` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 495 | `0x4b9295` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000053f, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x4b9295` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x4b9295` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x4b9295` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 499 | `0x4b929e` | **CALL** | `` | `(ram, 0x402027, 8)` | Direct function call |
| 500 | `0x4b929e` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 501 | `0x4b929e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x4b929e` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 503 | `0x4b929e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x4b929e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x4b929e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **RETURN** | Return from current function |