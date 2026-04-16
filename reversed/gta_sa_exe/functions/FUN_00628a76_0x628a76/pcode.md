# P-code Listing: `FUN_00628a76`

> **Function:** `FUN_00628a76` | **Entry:** `0x628a76` | **Total ops:** 168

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
| `FUN_00668120` | `0x668120` | — | [method.md](../FUN_00668120_0x668120/method.md) | No |
| `FUN_0062f310` | `0x62f310` | — | [method.md](../FUN_0062f310_0x62f310/method.md) | No |
| `FUN_0062f370` | `0x62f370` | — | [method.md](../FUN_0062f370_0x62f370/method.md) | No |
| `FUN_0062f360` | `0x62f360` | — | [method.md](../FUN_0062f360_0x62f360/method.md) | No |
| `thunk_FUN_01562630` | `0x48e750` | — | [method.md](../thunk_FUN_01562630_0x48e750/method.md) | No |
| `thunk_FUN_0156e100` | `0x46ac10` | — | [method.md](../thunk_FUN_0156e100_0x46ac10/method.md) | No |
| `FUN_0061dc10` | `0x61dc10` | — | [method.md](../FUN_0061dc10_0x61dc10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x628a76` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x628a78` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83ff44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x628a7d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x628a7d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x628a7d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x628a7d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x628a8c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x38b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x628a94` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x4, 4), (const, 0x38c, 4)` | Signed integer less-than (<) |
| 8 | `0x628a94` | **CBRANCH** | `` | `(ram, 0x628be8, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 9 | `0x628a94` | **COPY** | `(unique, 0x1000013a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x628a9a` | **CBRANCH** | `` | `(ram, 0x628b87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x628aa0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xca, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x628aa5` | **CBRANCH** | `` | `(ram, 0x628b04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x628aa7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x387, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x628aac` | **CBRANCH** | `` | `(ram, 0x628bfd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x628ab4` | **INT_ADD** | `(unique, 0x10000162, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 16 | `0x628ab4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 17 | `0x628ab4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x628ab4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000112, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x628ab4` | **COPY** | `(unique, 0x10000112, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 20 | `0x628ab4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x628abb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x28, 4)` | Direct function call |
| 22 | `0x628abb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x628abb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x628abb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000013a, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x628abb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x628abb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x628ac7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x628ac9` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x628ad1` | **CBRANCH** | `` | `(ram, 0x628bfd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x628ae5` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| | | | | | |
| 31 | `0x628aed` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x668120, 8), (const, 0x6, 4), (register, 0x18, 4),...` | Direct function call |
| 32 | `0x628aed` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x628aed` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x628aed` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x628aed` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x628aed` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x628af7` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x628b01` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 39 | `0x628b01` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 40 | `0x628b01` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x628b13` | **CALL** | `` | `(ram, 0x62f310, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 42 | `0x628b13` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x628b13` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(register, 0x10, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x628b13` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000013a, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x628b13` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x628b13` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x628b21` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x628b29` | **CALL** | `` | `(ram, 0x62f370, 8), (stack, 0x8, 4)` | Direct function call |
| 49 | `0x628b29` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x628b29` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x628b29` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x628b29` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x628b29` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x628b32` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x628b3a` | **CALL** | `` | `(ram, 0x62f360, 8)` | Direct function call |
| 56 | `0x628b3a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x628b3a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x628b3a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x628b3a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x628b3a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x628b3f` | **INT_ADD** | `(unique, 0x1000015a, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 62 | `0x628b3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x628b3f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 64 | `0x628b3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x628b43` | **CBRANCH** | `` | `(ram, 0x628b4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x628b4b` | **INT_ADD** | `(unique, 0x1000015e, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 67 | `0x628b4b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 68 | `0x628b4b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x628b4b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x628b4b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x628b4e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x628b4e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x628b50` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x18, 4)` | Direct function call |
| 74 | `0x628b50` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x628b50` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x628b50` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x628b50` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x628b50` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x628b5c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 80 | `0x628b5e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x628b66` | **CBRANCH** | `` | `(ram, 0x628bfd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x628b70` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x48e750, 8), (const, 0x64, 4)` | Direct function call |
| 83 | `0x628b70` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x628b70` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x628b70` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x628b70` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x628b70` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x628b7a` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x628b84` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 90 | `0x628b84` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 91 | `0x628b84` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x628b89` | **INT_ADD** | `(unique, 0x10000152, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 93 | `0x628b89` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 94 | `0x628b89` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x628b89` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000116, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x628b89` | **COPY** | `(unique, 0x10000116, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 97 | `0x628b89` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000152, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x628b90` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x4c, 4)` | Direct function call |
| 99 | `0x628b90` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x628b90` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x628b90` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000013a, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x628b90` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x628b90` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x628b9c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 105 | `0x628b9e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x628ba6` | **CBRANCH** | `` | `(ram, 0x628bfd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x628bc0` | **INT_ADD** | `(unique, 0x10000156, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 108 | `0x628bc0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x628bc0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000156, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x628bd1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x46ac10, 8), (unique, 0x17200, 4), (const, 0xc350,...` | Direct function call |
| 111 | `0x628bd1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x628bd1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x628bd1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x628bd1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x628bd1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x628bdb` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x628be5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 118 | `0x628be5` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 119 | `0x628be5` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x628be8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x3fb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 121 | `0x628bed` | **CBRANCH** | `` | `(ram, 0x628c11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x628bef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x516, 4)` | Integer equality comparison (==) |
| | | | | | |
| 123 | `0x628bf4` | **CBRANCH** | `` | `(ram, 0x628bfd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x628bf6` | **INT_ADD** | `(unique, 0x1000014e, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 125 | `0x628bf6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 126 | `0x628bf6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x628bf6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x628bfd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 129 | `0x628bfd` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x628bfd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000013a, 4), (stack, 0xfffffffffffffff4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 131 | `0x628c04` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x628c0e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 133 | `0x628c0e` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 134 | `0x628c0e` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x628c13` | **INT_ADD** | `(unique, 0x1000013e, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 136 | `0x628c13` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 137 | `0x628c13` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x628c13` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000011a, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x628c13` | **COPY** | `(unique, 0x1000011a, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 140 | `0x628c13` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x628c1a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x24, 4)` | Direct function call |
| 142 | `0x628c1a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x628c1a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x628c1a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000013a, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x628c1a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x628c1a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 147 | `0x628c26` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 148 | `0x628c28` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x628c30` | **CBRANCH** | `` | `(ram, 0x628bfd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x628c32` | **INT_ADD** | `(unique, 0x10000142, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 151 | `0x628c32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x628c32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000142, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x628c35` | **INT_ADD** | `(unique, 0x10000146, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 154 | `0x628c35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x628c35` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000146, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x628c39` | **INT_ADD** | `(unique, 0x1000014a, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 157 | `0x628c39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x628c39` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x628c40` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61dc10, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 160 | `0x628c40` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x628c40` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x628c40` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x628c40` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 164 | `0x628c4a` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x628c54` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 166 | `0x628c54` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 167 | `0x628c54` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |