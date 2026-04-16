# P-code Listing: `FUN_005eda50`

> **Function:** `FUN_005eda50` | **Entry:** `0x5eda50` | **Total ops:** 217

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005eccb0` | `0x5eccb0` | — | [method.md](../FUN_005eccb0_0x5eccb0/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_005eaee0` | `0x5eaee0` | — | [method.md](../FUN_005eaee0_0x5eaee0/method.md) | No |
| `FUN_005eb390` | `0x5eb390` | — | [method.md](../FUN_005eb390_0x5eb390/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |
| `FUN_005eba00` | `0x5eba00` | — | [method.md](../FUN_005eba00_0x5eba00/method.md) | No |
| `FUN_005ec1b0` | `0x5ec1b0` | — | [method.md](../FUN_005ec1b0_0x5ec1b0/method.md) | No |
| `FUN_005eb260` | `0x5eb260` | — | [method.md](../FUN_005eb260_0x5eb260/method.md) | No |
| `FUN_005eab10` | `0x5eab10` | — | [method.md](../FUN_005eab10_0x5eab10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5eda53` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5eda55` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x83dba0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5eda60` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x5eda60` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x5eda60` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x5eda60` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x5eda60` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x5eda75` | **INT_ADD** | `(unique, 0x1000016e, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 8 | `0x5eda75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x5eda75` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5eda78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x5eda80` | **CBRANCH** | `` | `(ram, 0x5eda86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x5eda82` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x5eda84` | **BRANCH** | `` | `(ram, 0x5eda8e, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x5eda86` | **INT_ADD** | `(unique, 0x10000172, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 15 | `0x5eda86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x5eda86` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x5eda89` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 18 | `0x5eda8b` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 19 | `0x5eda8e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x5eda91` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x5eda93` | **CBRANCH** | `` | `(ram, 0x5edcda, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x5eda99` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x5eda9b` | **CBRANCH** | `` | `(ram, 0x5edaa1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x5eda9d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x5eda9f` | **BRANCH** | `` | `(ram, 0x5edaa9, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x5edaa1` | **INT_ADD** | `(unique, 0x10000176, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 27 | `0x5edaa1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x5edaa1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000176, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x5edaa4` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 30 | `0x5edaa6` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 31 | `0x5edaa9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x5edaae` | **INT_SUB** | `(register, 0xc, 4)` | `(const, 0x3fffffff, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 33 | `0x5edab0` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 34 | `0x5edab2` | **CBRANCH** | `` | `(ram, 0x5edace, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x5edab6` | **CALL** | `` | `(ram, 0x5eccb0, 8)` | Direct function call |
| 36 | `0x5edab6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000016a, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5edab6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5edab6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5edab6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5edab6` | **COPY** | `(unique, 0x1000016a, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x5edabe` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x5edacb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 43 | `0x5edacb` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x5edace` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x5edad0` | **CBRANCH** | `` | `(ram, 0x5edad6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x5edad2` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x5edad4` | **BRANCH** | `` | `(ram, 0x5edade, 1)` | Unconditional jump to target address |
| | | | | | |
| 48 | `0x5edad6` | **INT_ADD** | `(unique, 0x1000017a, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 49 | `0x5edad6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x5edad6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x5edad9` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 52 | `0x5edadb` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 53 | `0x5edade` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x8, 4)` | Integer addition |
| 54 | `0x5edade` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x5edae0` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 56 | `0x5edae2` | **CBRANCH** | `` | `(ram, 0x5edbf8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x5edaea` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 58 | `0x5edaf1` | **INT_SUB** | `(register, 0xc, 4)` | `(const, 0x3fffffff, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 59 | `0x5edaf3` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 60 | `0x5edaf5` | **CBRANCH** | `` | `(ram, 0x5edafb, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x5edaf7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x5edaf9` | **BRANCH** | `` | `(ram, 0x5edafd, 1)` | Unconditional jump to target address |
| | | | | | |
| 63 | `0x5edafb` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 64 | `0x5edafd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 65 | `0x5edafd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x5edaff` | **CBRANCH** | `` | `(ram, 0x5edb05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x5edb01` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x5edb03` | **BRANCH** | `` | `(ram, 0x5edb0d, 1)` | Unconditional jump to target address |
| | | | | | |
| 69 | `0x5edb05` | **INT_ADD** | `(unique, 0x10000192, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 70 | `0x5edb05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x5edb05` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000192, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x5edb08` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 73 | `0x5edb0a` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 74 | `0x5edb0d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x8, 4)` | Integer addition |
| 75 | `0x5edb0d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x5edb0f` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 77 | `0x5edb11` | **CBRANCH** | `` | `(ram, 0x5edb25, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x5edb13` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x5edb15` | **CBRANCH** | `` | `(ram, 0x5edb1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x5edb17` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x5edb19` | **BRANCH** | `` | `(ram, 0x5edb23, 1)` | Unconditional jump to target address |
| | | | | | |
| 82 | `0x5edb1b` | **INT_ADD** | `(unique, 0x10000196, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 83 | `0x5edb1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x5edb1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x5edb1e` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 86 | `0x5edb20` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 87 | `0x5edb23` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| 88 | `0x5edb23` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 89 | `0x5edb25` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 90 | `0x5edb25` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x5edb2c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| 92 | `0x5edb2c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000166, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5edb2c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5edb2c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5edb2c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5edb2c` | **COPY** | `(unique, 0x10000166, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x5edb3d` | **INT_ADD** | `(unique, 0x1000019a, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 98 | `0x5edb3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x5edb3d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x5edb4d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x5edb56` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5eaee0, 8), (unique, 0x17200, 4)` | Direct function call |
| 102 | `0x5edb56` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5edb56` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5edb56` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5edb56` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x5edb6e` | **CALL** | `` | `(ram, 0x5eb390, 8), (register, 0x0, 4)` | Direct function call |
| 107 | `0x5edb6e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5edb6e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5edb6e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5edb6e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x5edb92` | **CALL** | `` | `(ram, 0x5eaee0, 8), (stack, 0x4, 4)` | Direct function call |
| 112 | `0x5edb92` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5edb92` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5edb92` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5edb92` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x5edb97` | **INT_ADD** | `(unique, 0x1000019e, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 117 | `0x5edb97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x5edb97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x5edb9d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 120 | `0x5edb9f` | **CBRANCH** | `` | `(ram, 0x5edba5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x5edba1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x5edba3` | **BRANCH** | `` | `(ram, 0x5edbad, 1)` | Unconditional jump to target address |
| | | | | | |
| 123 | `0x5edba5` | **INT_ADD** | `(unique, 0x100001a2, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 124 | `0x5edba5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x5edba5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x5edba8` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x100001a6, 4)` | Integer subtraction |
| 127 | `0x5edba8` | **CAST** | `(unique, 0x100001a6, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x5edbaa` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 129 | `0x5edbad` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 130 | `0x5edbb0` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 131 | `0x5edbb2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 132 | `0x5edbb4` | **CBRANCH** | `` | `(ram, 0x5edbbf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x5edbb7` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x17200, 4)` | Direct function call |
| 134 | `0x5edbb7` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 135 | `0x5edbb7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5edbb7` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 137 | `0x5edbb7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5edbb7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5edbb7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x5edbc2` | **INT_ADD** | `(unique, 0x100001ae, 4)` | `(register, 0x0, 4), (unique, 0x100001aa, 4)` | Integer addition |
| 141 | `0x5edbc2` | **CAST** | `(unique, 0x100001aa, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 142 | `0x5edbc2` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100001ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x5edbc4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 144 | `0x5edbc4` | **INT_ADD** | `(unique, 0x100001b6, 4)` | `(unique, 0x100001b2, 4), (unique, 0x6a00, 4)` | Integer addition |
| 145 | `0x5edbc4` | **CAST** | `(unique, 0x100001b2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 146 | `0x5edbc4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x5edbc7` | **INT_ADD** | `(unique, 0x100001ba, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 148 | `0x5edbc7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 149 | `0x5edbc7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x5edbca` | **INT_ADD** | `(unique, 0x100001be, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 151 | `0x5edbca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| 152 | `0x5edbca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x5edbcd` | **INT_ADD** | `(unique, 0x100001c2, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 154 | `0x5edbcd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 155 | `0x5edbcd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x5edbd3` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x5edbe0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 158 | `0x5edbe0` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x5edbf8` | **INT_ADD** | `(unique, 0x1000017e, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 160 | `0x5edbf8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x5edbf8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x5edc00` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 163 | `0x5edc02` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 164 | `0x5edc05` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000182, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| 165 | `0x5edc05` | **CAST** | `(unique, 0x10000182, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x5edc07` | **CBRANCH** | `` | `(ram, 0x5edc6a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x5edc09` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 168 | `0x5edc28` | **CALL** | `` | `(ram, 0x5eba00, 8)` | Direct function call |
| 169 | `0x5edc28` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000162, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5edc28` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5edc28` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5edc28` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5edc28` | **COPY** | `(unique, 0x10000162, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x5edc44` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x5edc4b` | **CALL** | `` | `(ram, 0x5ec1b0, 8)` | Direct function call |
| 176 | `0x5edc4b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5edc4b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5edc4b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5edc4b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 180 | `0x5edc50` | **INT_ADD** | `(unique, 0x1000018a, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 181 | `0x5edc50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x5edc50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x5edc56` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (unique, 0x6d00, 4)` | Integer addition |
| | | | | | |
| 184 | `0x5edc5b` | **INT_ADD** | `(unique, 0x1000018e, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 185 | `0x5edc5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 186 | `0x5edc5b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5edc5b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x5edc68` | **BRANCH** | `` | `(ram, 0x5edcc7, 1)` | Unconditional jump to target address |
| | | | | | |
| 189 | `0x5edc8a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5eba00, 8)` | Direct function call |
| 190 | `0x5edc8a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000015e, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5edc8a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5edc8a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5edc8a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5edc8a` | **COPY** | `(unique, 0x1000015e, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x5edc90` | **INT_ADD** | `(unique, 0x10000186, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 196 | `0x5edc90` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 197 | `0x5edc90` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5edc90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000186, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x5edcb1` | **CALL** | `` | `(ram, 0x5eb260, 8)` | Direct function call |
| 200 | `0x5edcb1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5edcb1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5edcb1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5edcb1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 204 | `0x5edcc7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x5edcc7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x5edcc7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x5edcc7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 208 | `0x5edcd2` | **CALL** | `` | `(ram, 0x5eab10, 8)` | Direct function call |
| 209 | `0x5edcd2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5edcd2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5edcd2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5edcd2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 213 | `0x5edcda` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 214 | `0x5edcdf` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x5edcea` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 216 | `0x5edcea` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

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
| **INT_SUB** | Integer subtraction |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |