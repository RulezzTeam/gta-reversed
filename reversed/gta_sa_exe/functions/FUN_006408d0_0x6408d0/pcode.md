# P-code Listing: `FUN_006408d0`

> **Function:** `FUN_006408d0` | **Entry:** `0x6408d0` | **Total ops:** 328

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_005ff940` | `0x5ff940` | — | [method.md](../FUN_005ff940_0x5ff940/method.md) | No |
| `FUN_0064f190` | `0x64f190` | — | [method.md](../FUN_0064f190_0x64f190/method.md) | No |
| `FUN_0063b030` | `0x63b030` | — | [method.md](../FUN_0063b030_0x63b030/method.md) | No |
| `FUN_00632bd0` | `0x632bd0` | — | [method.md](../FUN_00632bd0_0x632bd0/method.md) | No |
| `FUN_0066b890` | `0x66b890` | — | [method.md](../FUN_0066b890_0x66b890/method.md) | No |
| `FUN_00632d10` | `0x632d10` | — | [method.md](../FUN_00632d10_0x632d10/method.md) | No |
| `FUN_0062f310` | `0x62f310` | — | [method.md](../FUN_0062f310_0x62f310/method.md) | No |
| `FUN_00649620` | `0x649620` | — | [method.md](../FUN_00649620_0x649620/method.md) | No |
| `FUN_005f3b70` | `0x5f3b70` | — | [method.md](../FUN_005f3b70_0x5f3b70/method.md) | No |
| `FUN_00668120` | `0x668120` | — | [method.md](../FUN_00668120_0x668120/method.md) | No |
| `FUN_00401e7e` | `0x401e7e` | — | [method.md](../FUN_00401e7e_0x401e7e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| int | int | — |
| char | char | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6408d6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6408d8` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x841f93, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6408dd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x6408dd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x6408dd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x6408dd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x6408dd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x6408dd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x6408dd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x6408dd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x6408dd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x6408dd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x6408f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x341, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x6408f7` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x4, 4), (const, 0x342, 4)` | Signed integer less-than (<) |
| 14 | `0x6408f7` | **CBRANCH** | `` | `(ram, 0x640ac1, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x6408fd` | **CBRANCH** | `` | `(ram, 0x640a93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x640903` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xf4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x640908` | **CBRANCH** | `` | `(ram, 0x6409d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x64090e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2c8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x640913` | **CBRANCH** | `` | `(ram, 0x640949, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x640915` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2cf, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x640918` | **CBRANCH** | `` | `(ram, 0x640b9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 22 | `0x640918` | **COPY** | `(unique, 0x10000212, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x640920` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x70, 4)` | Direct function call |
| 24 | `0x640920` | **INDIRECT** | `(ram, 0x1c, 4)` | `(ram, 0x1c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x640920` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000020e, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x640920` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x640920` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x640920` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x640920` | **COPY** | `(unique, 0x1000020e, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x64092c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x64092e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x640932` | **CBRANCH** | `` | `(ram, 0x640b9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x640938` | **INT_ADD** | `(unique, 0x1000024e, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 34 | `0x640938` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x640938` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x64093f` | **CALL** | `` | `(ram, 0x5ff940, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| 37 | `0x64093f` | **INDIRECT** | `(ram, 0x1c, 4)` | `(ram, 0x1c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x64093f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x64093f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x64093f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x64093f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x640944` | **BRANCH** | `` | `(ram, 0x640b9c, 1)` | Unconditional jump to target address |
| | | | | | |
| 43 | `0x640949` | **INT_ADD** | `(unique, 0x1000022a, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 44 | `0x640949` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x640949` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x64094c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x64094e` | **CBRANCH** | `` | `(ram, 0x640992, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x640950` | **INT_ADD** | `(unique, 0x1000023a, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 49 | `0x640950` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x640950` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x640956` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x64f190, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| 52 | `0x640956` | **INDIRECT** | `(ram, 0x1c, 4)` | `(ram, 0x1c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x640956` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000020a, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x640956` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x640956` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x640956` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x640956` | **COPY** | `(unique, 0x1000020a, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x64095f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x2c, 4)` | Direct function call |
| 59 | `0x64095f` | **INDIRECT** | `(ram, 0x1c, 4)` | `(ram, 0x1c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x64095f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x64095f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x64095f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x64095f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x64096b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 65 | `0x64096d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x640975` | **CBRANCH** | `` | `(ram, 0x6409c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x640977` | **INT_ADD** | `(unique, 0x10000242, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 68 | `0x640977` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x640977` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000242, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x640982` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x63b030, 8), (unique, 0x17200, 4), (register, 0x0,...` | Direct function call |
| 71 | `0x640982` | **INDIRECT** | `(ram, 0x1c, 4)` | `(ram, 0x1c, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x640982` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x640982` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x640982` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x640982` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x640987` | **INT_ADD** | `(unique, 0x10000246, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 77 | `0x640987` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x640987` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000246, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x64098a` | **INT_ADD** | `(unique, 0x1000024a, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 80 | `0x64098a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 81 | `0x64098a` | **INDIRECT** | `(ram, 0x1c, 4)` | `(ram, 0x1c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x64098a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x64098a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x64098d` | **BRANCH** | `` | `(ram, 0x640b9c, 1)` | Unconditional jump to target address |
| | | | | | |
| 85 | `0x640994` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x2c, 4)` | Direct function call |
| 86 | `0x640994` | **INDIRECT** | `(ram, 0x1c, 4)` | `(ram, 0x1c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x640994` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000206, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x640994` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x640994` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x640994` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x640994` | **COPY** | `(unique, 0x10000206, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x6409a0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 93 | `0x6409a2` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x6409aa` | **CBRANCH** | `` | `(ram, 0x6409c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x6409ac` | **INT_ADD** | `(unique, 0x1000022e, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 96 | `0x6409ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x6409ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x6409b8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x63b030, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 99 | `0x6409b8` | **INDIRECT** | `(ram, 0x1c, 4)` | `(ram, 0x1c, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6409b8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6409b8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6409b8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6409b8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x6409bd` | **INT_ADD** | `(unique, 0x10000232, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 105 | `0x6409bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x6409bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000232, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x6409c0` | **INT_ADD** | `(unique, 0x10000236, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 108 | `0x6409c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 109 | `0x6409c0` | **INDIRECT** | `(ram, 0x1c, 4)` | `(ram, 0x1c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6409c0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6409c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000236, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x6409c3` | **BRANCH** | `` | `(ram, 0x640b9c, 1)` | Unconditional jump to target address |
| | | | | | |
| 113 | `0x6409c8` | **INT_ADD** | `(unique, 0x1000023e, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 114 | `0x6409c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x6409c8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x6409c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x6409c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x6409c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x6409c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x6409d0` | **BRANCH** | `` | `(ram, 0x640b9c, 1)` | Unconditional jump to target address |
| | | | | | |
| 121 | `0x6409d7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x40, 4)` | Direct function call |
| 122 | `0x6409d7` | **INDIRECT** | `(ram, 0x1c, 4)` | `(ram, 0x1c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6409d7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000202, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6409d7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6409d7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6409d7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6409d7` | **COPY** | `(unique, 0x10000202, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x6409e3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 129 | `0x6409e5` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x6409ed` | **CBRANCH** | `` | `(ram, 0x6409fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x6409f1` | **CALL** | `` | `(ram, 0x632bd0, 8)` | Direct function call |
| 132 | `0x6409f1` | **INDIRECT** | `(ram, 0x1c, 4)` | `(ram, 0x1c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6409f1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6409f1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6409f1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6409f1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 137 | `0x6409f8` | **BRANCH** | `` | `(ram, 0x6409fc, 1)` | Unconditional jump to target address |
| | | | | | |
| 138 | `0x6409fc` | **MULTIEQUAL** | `(ram, 0x1c, 4)` | `(ram, 0x1c, 4), (ram, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x6409fc` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x6409fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x6409fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 142 | `0x6409fe` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x640a06` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x28, 4)` | Direct function call |
| 144 | `0x640a06` | **INDIRECT** | `(ram, 0x1c, 4)` | `(ram, 0x1c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x640a06` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x640a06` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x640a06` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x640a06` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 149 | `0x640a12` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 150 | `0x640a14` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x640a1c` | **CBRANCH** | `` | `(ram, 0x640a39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x640a2b` | **INT_ADD** | `(unique, 0x10000226, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 153 | `0x640a2b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x640a2b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000226, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x640a32` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x66b890, 8), (unique, 0x17200, 4), (const, 0x3f000...` | Direct function call |
| 156 | `0x640a32` | **INDIRECT** | `(ram, 0x1c, 4)` | `(ram, 0x1c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x640a32` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x640a32` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x640a32` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x640a32` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 161 | `0x640a37` | **BRANCH** | `` | `(ram, 0x640a3b, 1)` | Unconditional jump to target address |
| | | | | | |
| 162 | `0x640a39` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x640a3b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x640a3b` | **MULTIEQUAL** | `(ram, 0x1c, 4)` | `(ram, 0x1c, 4), (ram, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x640a3b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x640a3b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x640a3b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 168 | `0x640a3e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x640a46` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 170 | `0x640a46` | **INDIRECT** | `(ram, 0x1c, 4)` | `(ram, 0x1c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x640a46` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x640a46` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x640a46` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x640a46` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 175 | `0x640a4d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 176 | `0x640a4d` | **INDIRECT** | `(ram, 0x1c, 4)` | `(ram, 0x1c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x640a4d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x640a4d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x640a4d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x640a4d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x640a59` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 182 | `0x640a5b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x640a63` | **CBRANCH** | `` | `(ram, 0x640a7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x640a75` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x62f310, 8), (const, 0x3e8, 4), (const, 0x0, 4), (...` | Direct function call |
| 185 | `0x640a75` | **INDIRECT** | `(ram, 0x1c, 4)` | `(ram, 0x1c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x640a75` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x640a75` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x640a75` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x640a75` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 190 | `0x640a7a` | **BRANCH** | `` | `(ram, 0x640a7e, 1)` | Unconditional jump to target address |
| | | | | | |
| 191 | `0x640a7c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x640a7e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x640a7e` | **MULTIEQUAL** | `(ram, 0x1c, 4)` | `(ram, 0x1c, 4), (ram, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x640a7e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x640a7e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x640a7e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 197 | `0x640a81` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x640a89` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 199 | `0x640a89` | **INDIRECT** | `(ram, 0x1c, 4)` | `(ram, 0x1c, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x640a89` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x640a89` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x640a89` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x640a89` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 204 | `0x640a8e` | **BRANCH** | `` | `(ram, 0x640b9e, 1)` | Unconditional jump to target address |
| 205 | `0x640a8e` | **COPY** | `(unique, 0x10000216, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x640a95` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x10, 4)` | Direct function call |
| 207 | `0x640a95` | **INDIRECT** | `(ram, 0x1c, 4)` | `(ram, 0x1c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x640a95` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001fe, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x640a95` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x640a95` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x640a95` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x640a95` | **COPY** | `(unique, 0x100001fe, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 213 | `0x640aa1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 214 | `0x640aa3` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x640aab` | **CBRANCH** | `` | `(ram, 0x640b9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x640ab1` | **INT_ADD** | `(unique, 0x10000222, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 217 | `0x640ab1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x640ab1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000222, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x640ab7` | **CALL** | `` | `(ram, 0x649620, 8), (unique, 0x17200, 4)` | Direct function call |
| 220 | `0x640ab7` | **INDIRECT** | `(ram, 0x1c, 4)` | `(ram, 0x1c, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x640ab7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x640ab7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x640ab7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x640ab7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 225 | `0x640abc` | **BRANCH** | `` | `(ram, 0x640b9c, 1)` | Unconditional jump to target address |
| | | | | | |
| 226 | `0x640ac1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x387, 4)` | Integer equality comparison (==) |
| | | | | | |
| 227 | `0x640ac6` | **CBRANCH** | `` | `(ram, 0x640ada, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x640ac8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x516, 4)` | Integer equality comparison (==) |
| | | | | | |
| 229 | `0x640acd` | **CBRANCH** | `` | `(ram, 0x640b9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 230 | `0x640acd` | **COPY** | `(unique, 0x1000021a, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 231 | `0x640ad5` | **BRANCH** | `` | `(ram, 0x640b9e, 1)` | Unconditional jump to target address |
| 232 | `0x640ad5` | **COPY** | `(unique, 0x1000021e, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 233 | `0x640ada` | **INT_ADD** | `(unique, 0x10000252, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 234 | `0x640ada` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x640ada` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000252, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x640ae1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 237 | `0x640ae8` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f3b70, 8), (stack, 0x8, 4), (unique, 0x17200, 4)...` | Direct function call |
| 238 | `0x640ae8` | **INDIRECT** | `(ram, 0x1c, 4)` | `(ram, 0x1c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x640ae8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001fa, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x640ae8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x640ae8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x640ae8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x640ae8` | **COPY** | `(unique, 0x100001fa, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 244 | `0x640af0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 245 | `0x640af4` | **CBRANCH** | `` | `(ram, 0x640b34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x640af6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x28, 4)` | Direct function call |
| 247 | `0x640af6` | **INDIRECT** | `(ram, 0x1c, 4)` | `(ram, 0x1c, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x640af6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x640af6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x640af6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x640af6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 252 | `0x640b02` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 253 | `0x640b04` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 254 | `0x640b0c` | **CBRANCH** | `` | `(ram, 0x640b9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 255 | `0x640b1d` | **INT_ADD** | `(unique, 0x10000272, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 256 | `0x640b1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 257 | `0x640b1d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000272, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x640b25` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 259 | `0x640b2d` | **CALL** | `` | `(ram, 0x668120, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 260 | `0x640b2d` | **INDIRECT** | `(ram, 0x1c, 4)` | `(ram, 0x1c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x640b2d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x640b2d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x640b2d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x640b2d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 265 | `0x640b32` | **BRANCH** | `` | `(ram, 0x640b9c, 1)` | Unconditional jump to target address |
| | | | | | |
| 266 | `0x640b34` | **INT_ADD** | `(unique, 0x10000256, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 267 | `0x640b34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 268 | `0x640b34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000256, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x640b37` | **INT_ADD** | `(unique, 0x1000025a, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 270 | `0x640b37` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 271 | `0x640b37` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 272 | `0x640b37` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x640b3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 274 | `0x640b3b` | **PTRSUB** | `(unique, 0x100001be, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 275 | `0x640b3b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001be, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 276 | `0x640b42` | **INT_ADD** | `(unique, 0x1000025e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 277 | `0x640b42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 278 | `0x640b42` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x640b45` | **INT_ADD** | `(unique, 0x10000262, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 280 | `0x640b45` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 281 | `0x640b45` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000262, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x640b48` | **FLOAT_ADD** | `(unique, 0x10000193, 4)` | `(unique, 0xa900, 4), (const, 0x3fc00000, 4)` | Floating-point addition |
| | | | | | |
| 283 | `0x640b52` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x28, 4)` | Direct function call |
| 284 | `0x640b52` | **INDIRECT** | `(ram, 0x1c, 4)` | `(ram, 0x1c, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x640b52` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x640b52` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x640b52` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x640b52` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 289 | `0x640b5e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 290 | `0x640b60` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 291 | `0x640b68` | **CBRANCH** | `` | `(ram, 0x640b9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x640b6a` | **INT_ADD** | `(unique, 0x10000266, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 293 | `0x640b6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 294 | `0x640b6a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000266, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x640b6d` | **INT_ADD** | `(unique, 0x1000026a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 296 | `0x640b6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 297 | `0x640b6d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x640b70` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 299 | `0x640b72` | **CBRANCH** | `` | `(ram, 0x640b79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 300 | `0x640b74` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 301 | `0x640b77` | **BRANCH** | `` | `(ram, 0x640b7c, 1)` | Unconditional jump to target address |
| | | | | | |
| 302 | `0x640b79` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 303 | `0x640b7c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 304 | `0x640b8d` | **INT_ADD** | `(unique, 0x1000026e, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 305 | `0x640b8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 306 | `0x640b8d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x640b93` | **CALL** | `` | `(ram, 0x668120, 8), (unique, 0x17200, 4), (register, 0x4,...` | Direct function call |
| 308 | `0x640b93` | **INDIRECT** | `(ram, 0x1c, 4)` | `(ram, 0x1c, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x640b93` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x640b93` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x640b93` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x640b93` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 313 | `0x640b98` | **BRANCH** | `` | `(ram, 0x640b9c, 1)` | Unconditional jump to target address |
| | | | | | |
| 314 | `0x640b9e` | **MULTIEQUAL** | `(ram, 0x1c, 4)` | `(ram, 0x1c, 4), (ram, 0x1c, 4), (ram, 0x1c, 4), (ram, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x640b9e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000212, 4), (unique, 0x10000216, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x640b9e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x640b9e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x640b9e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 319 | `0x640ba8` | **CALL** | `` | `(ram, 0x401e7e, 8)` | Direct function call |
| 320 | `0x640ba8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 321 | `0x640ba8` | **INDIRECT** | `(ram, 0x1c, 4)` | `(ram, 0x1c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x640ba8` | **COPY** | `(ram, 0x1c, 4)` | `(ram, 0x1c, 4)` | Direct copy/assignment of a value |
| 323 | `0x640ba8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x640ba8` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 325 | `0x640ba8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x640ba8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x640ba8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |