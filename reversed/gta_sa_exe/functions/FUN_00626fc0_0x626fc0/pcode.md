# P-code Listing: `FUN_00626fc0`

> **Function:** `FUN_00626fc0` | **Entry:** `0x626fc0` | **Total ops:** 611

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005e6580` | `0x5e6580` | — | [method.md](../FUN_005e6580_0x5e6580/method.md) | No |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_00691fc0` | `0x691fc0` | — | [method.md](../FUN_00691fc0_0x691fc0/method.md) | No |
| `FUN_0062f310` | `0x62f310` | — | [method.md](../FUN_0062f310_0x62f310/method.md) | No |
| `FUN_0062f370` | `0x62f370` | — | [method.md](../FUN_0062f370_0x62f370/method.md) | No |
| `FUN_0062f360` | `0x62f360` | — | [method.md](../FUN_0062f360_0x62f360/method.md) | No |
| `thunk_FUN_01562630` | `0x48e750` | — | [method.md](../thunk_FUN_01562630_0x48e750/method.md) | No |
| `thunk_FUN_0156e100` | `0x46ac10` | — | [method.md](../thunk_FUN_0156e100_0x46ac10/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0056a490` | `0x56a490` | — | [method.md](../FUN_0056a490_0x56a490/method.md) | No |
| `FUN_00668120` | `0x668120` | — | [method.md](../FUN_00668120_0x668120/method.md) | No |
| `FUN_00401c26` | `0x401c26` | — | [method.md](../FUN_00401c26_0x401c26/method.md) | No |
| `FUN_0061f8b0` | `0x61f8b0` | — | [method.md](../FUN_0061f8b0_0x61f8b0/method.md) | No |
| `FUN_00621500` | `0x621500` | — | [method.md](../FUN_00621500_0x621500/method.md) | No |
| `FUN_0061f3f0` | `0x61f3f0` | — | [method.md](../FUN_0061f3f0_0x61f3f0/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `FUN_005f7e80` | `0x5f7e80` | — | [method.md](../FUN_005f7e80_0x5f7e80/method.md) | No |
| `FUN_005effe0` | `0x5effe0` | — | [method.md](../FUN_005effe0_0x5effe0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x626fc0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x626fc8` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83fed6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x626fcd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x626fcd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x626fde` | **INT_ADD** | `(unique, 0x10000406, 4)` | `(stack, 0x8, 4), (const, 0x718, 4)` | Integer addition |
| 5 | `0x626fde` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x626fde` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 7 | `0x626fde` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000406, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x626fe5` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 9 | `0x626feb` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a0, 4)` | Integer addition |
| 10 | `0x626feb` | **INT_ADD** | `(unique, 0x1000040a, 4)` | `(unique, 0x7a00, 4), (stack, 0x8, 4)` | Integer addition |
| 11 | `0x626feb` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000040a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x626ff3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x626ff7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5e6580, 8)` | Direct function call |
| 14 | `0x626ff7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x626ff7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000402, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x626ff7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x626ff7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x626ff7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x626ff7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x626ff7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x626ff7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x626ff7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x626ff7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x626ff7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x626ff7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x626ff7` | **COPY** | `(unique, 0x10000402, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x626ffe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 28 | `0x626ffe` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x626ffe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x626ffe` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x626ffe` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x626ffe` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x626ffe` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x626ffe` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x626ffe` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x626ffe` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x626ffe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x626ffe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x626ffe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x62700a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x38b, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x627010` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x38b, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 42 | `0x627010` | **CBRANCH** | `` | `(ram, 0x6274b7, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x627016` | **CBRANCH** | `` | `(ram, 0x627110, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x62701c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xca, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x627022` | **CBRANCH** | `` | `(ram, 0x6270ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x627028` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x627029` | **CBRANCH** | `` | `(ram, 0x627073, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x62702b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x19f, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x627031` | **CBRANCH** | `` | `(ram, 0x6274bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x627039` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x28, 4)` | Direct function call |
| 51 | `0x627039` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x627039` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x627039` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x627039` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x627039` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x627045` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x627047` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x62704f` | **CBRANCH** | `` | `(ram, 0x62706a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x627053` | **INT_ADD** | `(unique, 0x10000432, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 60 | `0x627053` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x627053` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000432, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x62705e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x691fc0, 8), (const, 0x0, 4), (unique, 0x17100, 2)...` | Direct function call |
| 63 | `0x62705e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x62705e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x62705e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x62705e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x62705e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x627075` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 69 | `0x627075` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x627075` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x627075` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x627075` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x627075` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x627081` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x627083` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x62708b` | **CBRANCH** | `` | `(ram, 0x62706a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x62709f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x62f310, 8), (const, 0x4e20, 4), (const, 0x0, 4), ...` | Direct function call |
| 78 | `0x62709f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x62709f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x62709f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x62709f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x62709f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x6270ba` | **CALL** | `` | `(ram, 0x62f310, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 84 | `0x6270ba` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6270ba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6270ba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6270ba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6270ba` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x6270c4` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x6270cc` | **CALL** | `` | `(ram, 0x62f370, 8), (stack, 0x8, 4)` | Direct function call |
| 91 | `0x6270cc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6270cc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6270cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6270cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6270cc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x6270d5` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x6270dd` | **CALL** | `` | `(ram, 0x62f360, 8)` | Direct function call |
| 98 | `0x6270dd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6270dd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6270dd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6270dd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6270dd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x6270e4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x18, 4)` | Direct function call |
| 104 | `0x6270e4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6270e4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6270e4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6270e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6270e4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x6270f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 110 | `0x6270f2` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x6270fa` | **CBRANCH** | `` | `(ram, 0x62706a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x627104` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x48e750, 8), (const, 0x64, 4)` | Direct function call |
| 113 | `0x627104` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x627104` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x627104` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x627104` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x627104` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x627110` | **INT_ADD** | `(unique, 0x10000436, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 119 | `0x627110` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x627110` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000436, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x627113` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 122 | `0x62711a` | **CBRANCH** | `` | `(ram, 0x627147, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x627122` | **INT_SUB** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 124 | `0x627124` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 125 | `0x62712a` | **INT2FLOAT** | `(unique, 0x10000160, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 126 | `0x62712e` | **CBRANCH** | `` | `(ram, 0x627136, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x627130` | **FLOAT_ADD** | `(unique, 0x10000154, 4)` | `(unique, 0x10000160, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 128 | `0x627136` | **MULTIEQUAL** | `(unique, 0x10000158, 4)` | `(unique, 0x10000160, 4), (unique, 0x10000154, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 129 | `0x62713a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x453b8000, 4), (unique, 0x10000158, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 130 | `0x627145` | **CBRANCH** | `` | `(ram, 0x627192, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x627149` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x4c, 4)` | Direct function call |
| 132 | `0x627149` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x627149` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x627149` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x627149` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x627149` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x627149` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x627149` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x627149` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x627149` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x627149` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x627149` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x627149` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 144 | `0x627155` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 145 | `0x627157` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x62715b` | **CBRANCH** | `` | `(ram, 0x6273d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x627172` | **INT_ADD** | `(unique, 0x10000482, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 148 | `0x627172` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x627172` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000482, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x627188` | **CALL** | `` | `(ram, 0x46ac10, 8), (unique, 0x17200, 4), (const, 0xc350,...` | Direct function call |
| 151 | `0x627188` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x627188` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x627188` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x627188` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x627188` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x627188` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x627188` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x627188` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x627188` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x627188` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x627188` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x627188` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x62718d` | **BRANCH** | `` | `(ram, 0x6273db, 1)` | Unconditional jump to target address |
| | | | | | |
| 164 | `0x62719e` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000158, 4), (const, 0x45fa0000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 165 | `0x6271a1` | **CBRANCH** | `` | `(ram, 0x627389, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x6271a7` | **INT_ADD** | `(unique, 0x1000043a, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 167 | `0x6271a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x6271a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x6271aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 170 | `0x6271ac` | **INT_ADD** | `(unique, 0x1000043e, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 171 | `0x6271ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x6271af` | **CBRANCH** | `` | `(ram, 0x6271b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x6271b1` | **INT_ADD** | `(unique, 0x10000442, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 174 | `0x6271b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000442, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x6271b4` | **INT_ADD** | `(unique, 0x10000446, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 176 | `0x6271b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x6271b4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x6271b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000446, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x6271b7` | **INT_ADD** | `(unique, 0x1000044a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 180 | `0x6271b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x6271b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x6271ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 183 | `0x6271bc` | **CBRANCH** | `` | `(ram, 0x6271c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x6271be` | **INT_ADD** | `(unique, 0x10000452, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 185 | `0x6271be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000452, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x6271c1` | **BRANCH** | `` | `(ram, 0x6271c6, 1)` | Unconditional jump to target address |
| | | | | | |
| 187 | `0x6271c3` | **INT_ADD** | `(unique, 0x1000044e, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 188 | `0x6271c3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000044e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x6271c6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 190 | `0x6271c6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 191 | `0x6271c8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 192 | `0x6271c8` | **FLOAT_SUB** | `(unique, 0x100001a0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 193 | `0x6271ce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x6271ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 195 | `0x6271d1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 196 | `0x6271d1` | **FLOAT_SUB** | `(unique, 0x100001ac, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 197 | `0x6271d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 198 | `0x6271e4` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 199 | `0x6271e4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x6271e4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x6271e4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x6271e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x6271e4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 204 | `0x6271ed` | **INT_ADD** | `(unique, 0x10000456, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 205 | `0x6271ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 206 | `0x6271ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000456, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x6271f0` | **INT_ADD** | `(unique, 0x1000045a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 208 | `0x6271f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x6271f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x6271f3` | **FLOAT_NEG** | `(unique, 0x100001bc, 4)` | `(unique, 0x100001ac, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 211 | `0x6271f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 212 | `0x6271fd` | **FLOAT_MULT** | `(unique, 0x100001c8, 4)` | `(unique, 0x100001bc, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 213 | `0x627207` | **FLOAT_MULT** | `(unique, 0x100001e0, 4)` | `(unique, 0x100001a0, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 214 | `0x62720d` | **CBRANCH** | `` | `(ram, 0x627214, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x62720f` | **INT_ADD** | `(unique, 0x10000462, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 216 | `0x62720f` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000462, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x627212` | **BRANCH** | `` | `(ram, 0x627217, 1)` | Unconditional jump to target address |
| | | | | | |
| 218 | `0x627214` | **INT_ADD** | `(unique, 0x1000045e, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 219 | `0x627214` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x627217` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 221 | `0x62721b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 222 | `0x62721b` | **FLOAT_ADD** | `(unique, 0x10000220, 4)` | `(unique, 0x100001c8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 223 | `0x627223` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x627223` | **FLOAT_ADD** | `(unique, 0x10000210, 4)` | `(unique, 0x100001e0, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 225 | `0x627223` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 226 | `0x62722a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 227 | `0x62722a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 228 | `0x627231` | **INT_ADD** | `(unique, 0x10000466, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 229 | `0x627231` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 230 | `0x627231` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000466, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x627234` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 232 | `0x627236` | **CBRANCH** | `` | `(ram, 0x62723d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x627238` | **INT_ADD** | `(unique, 0x1000046e, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 234 | `0x627238` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000046e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x62723b` | **BRANCH** | `` | `(ram, 0x627240, 1)` | Unconditional jump to target address |
| | | | | | |
| 236 | `0x62723d` | **INT_ADD** | `(unique, 0x1000046a, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 237 | `0x62723d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x627240` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 239 | `0x627240` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 240 | `0x627242` | **FLOAT_SUB** | `(unique, 0x1000022c, 4)` | `(unique, 0xa900, 4), (unique, 0x100001c8, 4)` | Floating-point subtraction |
| | | | | | |
| 241 | `0x62724a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 242 | `0x62724a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 243 | `0x62724d` | **FLOAT_SUB** | `(unique, 0x10000204, 4)` | `(unique, 0xa900, 4), (unique, 0x100001e0, 4)` | Floating-point subtraction |
| | | | | | |
| 244 | `0x627253` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 245 | `0x627253` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 246 | `0x62725a` | **INT_ADD** | `(unique, 0x10000472, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 247 | `0x62725a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 248 | `0x62725a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000472, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x62725f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 250 | `0x627261` | **CBRANCH** | `` | `(ram, 0x627268, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x627263` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 252 | `0x627266` | **BRANCH** | `` | `(ram, 0x62726b, 1)` | Unconditional jump to target address |
| | | | | | |
| 253 | `0x627268` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 254 | `0x62726b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 255 | `0x627279` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 256 | `0x62727f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 257 | `0x62727f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x62727f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x62727f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000220, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x62727f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000210, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x62727f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x62727f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x1000022c, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x62727f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000204, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x62727f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x62727f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100001c8, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x62727f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x62727f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x62727f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 269 | `0x627287` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 270 | `0x627289` | **CBRANCH** | `` | `(ram, 0x6272cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 271 | `0x62728d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x28, 4)` | Direct function call |
| 272 | `0x62728d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x62728d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x62728d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x62728d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x62728d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x62728d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x62728d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x62728d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x62728d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x62728d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x62728d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x62728d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 284 | `0x627299` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 285 | `0x62729b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 286 | `0x6272a3` | **CBRANCH** | `` | `(ram, 0x6273d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x6272bb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 288 | `0x6272c3` | **CALL** | `` | `(ram, 0x668120, 8), (const, 0x6, 4), (unique, 0x7600, 4),...` | Direct function call |
| 289 | `0x6272c3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6272c3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x6272c3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x6272c3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x6272c3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x6272c3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x6272c3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x6272c3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x6272c3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x6272c3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x6272c3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x6272c3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 301 | `0x6272c8` | **BRANCH** | `` | `(ram, 0x6273db, 1)` | Unconditional jump to target address |
| | | | | | |
| 302 | `0x6272cd` | **INT_ADD** | `(unique, 0x10000476, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 303 | `0x6272cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 304 | `0x6272cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000476, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x6272d0` | **INT_ADD** | `(unique, 0x1000047a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 306 | `0x6272d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 307 | `0x6272d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x6272d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 309 | `0x6272d5` | **CBRANCH** | `` | `(ram, 0x6272dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x6272d7` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 311 | `0x6272da` | **BRANCH** | `` | `(ram, 0x6272df, 1)` | Unconditional jump to target address |
| | | | | | |
| 312 | `0x6272dc` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 313 | `0x6272df` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 314 | `0x6272ed` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 315 | `0x6272f3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 316 | `0x6272f3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x6272f3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x6272f3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x6272f3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x6272f3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x6272f3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x6272f3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x6272f3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x6272f3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x6272f3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x6272f3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x6272f3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 328 | `0x6272fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 329 | `0x6272fd` | **CBRANCH** | `` | `(ram, 0x627341, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 330 | `0x627301` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x28, 4)` | Direct function call |
| 331 | `0x627301` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x627301` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x627301` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x627301` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x627301` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x627301` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x627301` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x627301` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x627301` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x627301` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x627301` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x627301` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 343 | `0x62730d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 344 | `0x62730f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 345 | `0x627317` | **CBRANCH** | `` | `(ram, 0x6273d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 346 | `0x62732f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 347 | `0x627337` | **CALL** | `` | `(ram, 0x668120, 8), (const, 0x6, 4), (unique, 0x7600, 4),...` | Direct function call |
| 348 | `0x627337` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x627337` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x627337` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x627337` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x627337` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x627337` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x627337` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x627337` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x627337` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x627337` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x627337` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x627337` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 360 | `0x62733c` | **BRANCH** | `` | `(ram, 0x6273db, 1)` | Unconditional jump to target address |
| | | | | | |
| 361 | `0x627343` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x4c, 4)` | Direct function call |
| 362 | `0x627343` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x627343` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x627343` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x627343` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x627343` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x627343` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x627343` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x627343` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x627343` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x627343` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x627343` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x627343` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 374 | `0x62734f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 375 | `0x627351` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 376 | `0x627359` | **CBRANCH** | `` | `(ram, 0x6273d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 377 | `0x62736d` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 378 | `0x627372` | **INT_ADD** | `(unique, 0x1000047e, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 379 | `0x627372` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 380 | `0x627372` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x627372` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x627372` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (unique, 0x10000304, 4)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x627372` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x627372` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x627372` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x627372` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x627372` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x627372` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x627372` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x627372` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x627372` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x627372` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x627372` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x627382` | **CALL** | `` | `(ram, 0x46ac10, 8), (unique, 0x17200, 4), (const, 0xc350,...` | Direct function call |
| 395 | `0x627382` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x627382` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x627382` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x627382` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x627382` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x627382` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x627382` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x627382` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x627382` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x627382` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x627382` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x627382` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 407 | `0x627387` | **BRANCH** | `` | `(ram, 0x6273db, 1)` | Unconditional jump to target address |
| | | | | | |
| 408 | `0x62738f` | **FLOAT_SUB** | `(unique, 0x100002fc, 4)` | `(unique, 0x10000158, 4), (const, 0x453b8000, 4)` | Floating-point subtraction |
| | | | | | |
| 409 | `0x627395` | **FLOAT_MULT** | `(unique, 0x10000300, 4)` | `(unique, 0x100002fc, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 410 | `0x62739b` | **FLOAT_SUB** | `(unique, 0x10000304, 4)` | `(const, 0x40c00000, 4), (unique, 0x10000300, 4)` | Floating-point subtraction |
| | | | | | |
| 411 | `0x6273a5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x4c, 4)` | Direct function call |
| 412 | `0x6273a5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x6273a5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x6273a5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x6273a5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x6273a5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x6273a5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x6273a5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x6273a5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x6273a5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x6273a5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x6273a5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x6273a5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 424 | `0x6273b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 425 | `0x6273b3` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 426 | `0x6273bb` | **CBRANCH** | `` | `(ram, 0x6273d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 427 | `0x6273db` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x6273db` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x6273db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x6273db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x6273db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x6273db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x6273db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x6273db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x6273db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x6273db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x6273db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x6273db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 439 | `0x6273e3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x401c26, 8)` | Direct function call |
| 440 | `0x6273e3` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 441 | `0x6273e3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x6273e3` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 443 | `0x6273e3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x6273e3` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 445 | `0x6273e3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x6273e3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x6273e3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x6273e3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x6273e3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x6273e3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x6273e3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x6273e3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x6273e3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x6273e3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 455 | `0x6274b7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x3fc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 456 | `0x6274bd` | **CBRANCH** | `` | `(ram, 0x6274c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 457 | `0x6274c6` | **INT_ADD** | `(unique, 0x1000040e, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 458 | `0x6274c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 459 | `0x6274c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 460 | `0x6274c9` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 461 | `0x6274cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000334, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 462 | `0x6274cc` | **INT_AND** | `(unique, 0x10000334, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 463 | `0x6274cf` | **CBRANCH** | `` | `(ram, 0x627508, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 464 | `0x6274d3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 465 | `0x6274d3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x6274d3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x6274d3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x6274d3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x6274d3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 470 | `0x6274df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 471 | `0x6274e1` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 472 | `0x6274e9` | **CBRANCH** | `` | `(ram, 0x6274ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 473 | `0x6274eb` | **INT_ADD** | `(unique, 0x10000426, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 474 | `0x6274eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 475 | `0x6274eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000426, 4)` | Type cast without changing bit representation |
| | | | | | |
| 476 | `0x6274f3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61f8b0, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| 477 | `0x6274f3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x6274f3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x6274f3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x6274f3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x6274f3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 482 | `0x6274fa` | **BRANCH** | `` | `(ram, 0x6275ac, 1)` | Unconditional jump to target address |
| | | | | | |
| 483 | `0x627501` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 484 | `0x627503` | **BRANCH** | `` | `(ram, 0x6275ac, 1)` | Unconditional jump to target address |
| | | | | | |
| 485 | `0x627510` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x621500, 8), (stack, 0x8, 4)` | Direct function call |
| 486 | `0x627510` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x627510` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x627510` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x627510` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x627510` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 491 | `0x627515` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 492 | `0x627517` | **CBRANCH** | `` | `(ram, 0x62751d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 493 | `0x627519` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 494 | `0x62751d` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 495 | `0x62751f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x3c, 4)` | Direct function call |
| 496 | `0x62751f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x62751f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x62751f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x62751f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x62751f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 501 | `0x62752b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 502 | `0x62752d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 503 | `0x627535` | **CBRANCH** | `` | `(ram, 0x627551, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 504 | `0x62753b` | **INT_ADD** | `(unique, 0x10000412, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 505 | `0x62753b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 506 | `0x62753b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000412, 4)` | Type cast without changing bit representation |
| | | | | | |
| 507 | `0x62754a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61f3f0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 508 | `0x62754a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x62754a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x62754a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x62754a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x62754a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 513 | `0x62754f` | **BRANCH** | `` | `(ram, 0x627553, 1)` | Unconditional jump to target address |
| | | | | | |
| 514 | `0x627551` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 515 | `0x627553` | **INT_ADD** | `(unique, 0x10000416, 4)` | `(register, 0x4, 4), (const, 0x35, 4)` | Integer addition |
| 516 | `0x627553` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 517 | `0x627553` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x627553` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x627553` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x627553` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x627553` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x627553` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000416, 4)` | Type cast without changing bit representation |
| | | | | | |
| 523 | `0x627556` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 524 | `0x62755b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3a, 4)` | Integer addition |
| 525 | `0x62755b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000041a, 4), (register, 0x...` | Store value to memory address |
| 526 | `0x62755b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x62755b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x62755b` | **CAST** | `(unique, 0x1000041a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 529 | `0x627563` | **INT_ADD** | `(unique, 0x1000041e, 4)` | `(register, 0x4, 4), (const, 0x35, 4)` | Integer addition |
| 530 | `0x627563` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 531 | `0x627563` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x627563` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x627563` | **COPY** | `(unique, 0x100003fe, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 534 | `0x627563` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 535 | `0x627572` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 536 | `0x62757c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0xfa0, 4), (const, 0x1f40, 4)` | Direct function call |
| 537 | `0x62757c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x62757c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x62757c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x62757c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x62757c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 542 | `0x627581` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x100003fe, 4)` | Integer addition |
| | | | | | |
| 543 | `0x627584` | **INT_ADD** | `(unique, 0x10000422, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 544 | `0x627584` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 545 | `0x627584` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x627584` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x627584` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000422, 4)` | Type cast without changing bit representation |
| | | | | | |
| 548 | `0x627587` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f7e80, 8), (stack, 0x8, 4)` | Direct function call |
| 549 | `0x627587` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x627587` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x627587` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x627587` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x627587` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 554 | `0x62758f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 555 | `0x627591` | **CBRANCH** | `` | `(ram, 0x6275ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 556 | `0x6275a7` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0xcf, 4), (const, 0x0, 4), (c...` | Direct function call |
| 557 | `0x6275a7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x6275a7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x6275a7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x6275a7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x6275a7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 562 | `0x6275ac` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4), (register, 0x0, ...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x6275ac` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x6275ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 565 | `0x6275b1` | **INT_ADD** | `(unique, 0x1000042a, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 566 | `0x6275b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 567 | `0x6275b1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x6275b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 569 | `0x6275b4` | **INT_ADD** | `(unique, 0x1000042e, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 570 | `0x6275b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 571 | `0x6275b4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x6275b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 573 | `0x6275bb` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 574 | `0x6275bf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 575 | `0x6275bf` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 576 | `0x6275bf` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 577 | `0x6275bf` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 578 | `0x6275bf` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 579 | `0x6275bf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 580 | `0x6275bf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 581 | `0x6275bf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 582 | `0x6275bf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 583 | `0x6275c5` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 584 | `0x6275cf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 585 | `0x6275cf` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 586 | `0x6275cf` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 587 | `0x6275cf` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 588 | `0x6275cf` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 589 | `0x6275cf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 590 | `0x6275cf` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 591 | `0x6275cf` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 592 | `0x6275cf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 593 | `0x6275cf` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 594 | `0x6275cf` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 595 | `0x6275cf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 596 | `0x6275cf` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 597 | `0x6275cf` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 598 | `0x6275cf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 599 | `0x6275cf` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 600 | `0x6275cf` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 601 | `0x6275cf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 602 | `0x6275cf` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 603 | `0x6275cf` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 604 | `0x6275cf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 605 | `0x6275cf` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 606 | `0x6275cf` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 607 | `0x6275cf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 608 | `0x6275cf` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 609 | `0x6275cf` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 610 | `0x6275cf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SUB** | Integer subtraction |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_MULT** | Floating-point multiplication |
| **RETURN** | Return from current function |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |