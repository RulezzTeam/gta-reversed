# P-code Listing: `FUN_004f4320`

> **Function:** `FUN_004f4320` | **Entry:** `0x4f4320` | **Total ops:** 217

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004f41b0` | `0x4f41b0` | — | [method.md](../FUN_004f41b0_0x4f41b0/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_004f3940` | `0x4f3940` | — | [method.md](../FUN_004f3940_0x4f3940/method.md) | No |
| `FUN_004f3b30` | `0x4f3b30` | — | [method.md](../FUN_004f3b30_0x4f3b30/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |
| `FUN_004f3ce0` | `0x4f3ce0` | — | [method.md](../FUN_004f3ce0_0x4f3ce0/method.md) | No |
| `FUN_004f3d80` | `0x4f3d80` | — | [method.md](../FUN_004f3d80_0x4f3d80/method.md) | No |
| `FUN_004f3b00` | `0x4f3b00` | — | [method.md](../FUN_004f3b00_0x4f3b00/method.md) | No |
| `FUN_004f3ae0` | `0x4f3ae0` | — | [method.md](../FUN_004f3ae0_0x4f3ae0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| void * | void | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f4323` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4f4325` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x83c250, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x4f4330` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x4f4330` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x4f4330` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x4f4330` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x4f4330` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x4f4345` | **INT_ADD** | `(unique, 0x1000016e, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 8 | `0x4f4345` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x4f4345` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4f4348` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x4f4350` | **CBRANCH** | `` | `(ram, 0x4f4356, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4f4352` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x4f4354` | **BRANCH** | `` | `(ram, 0x4f435e, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x4f4356` | **INT_ADD** | `(unique, 0x10000172, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 15 | `0x4f4356` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x4f4356` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4f4359` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 18 | `0x4f435b` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 19 | `0x4f435e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x4f4361` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x4f4363` | **CBRANCH** | `` | `(ram, 0x4f45aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x4f4369` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x4f436b` | **CBRANCH** | `` | `(ram, 0x4f4371, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x4f436d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x4f436f` | **BRANCH** | `` | `(ram, 0x4f4379, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x4f4371` | **INT_ADD** | `(unique, 0x10000176, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 27 | `0x4f4371` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x4f4371` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000176, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4f4374` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 30 | `0x4f4376` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 31 | `0x4f4379` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x4f437e` | **INT_SUB** | `(register, 0xc, 4)` | `(const, 0x3fffffff, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 33 | `0x4f4380` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 34 | `0x4f4382` | **CBRANCH** | `` | `(ram, 0x4f439e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x4f4386` | **CALL** | `` | `(ram, 0x4f41b0, 8)` | Direct function call |
| 36 | `0x4f4386` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000016a, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4f4386` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4f4386` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4f4386` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4f4386` | **COPY** | `(unique, 0x1000016a, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x4f438e` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x4f439b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 43 | `0x4f439b` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x4f439e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x4f43a0` | **CBRANCH** | `` | `(ram, 0x4f43a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x4f43a2` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x4f43a4` | **BRANCH** | `` | `(ram, 0x4f43ae, 1)` | Unconditional jump to target address |
| | | | | | |
| 48 | `0x4f43a6` | **INT_ADD** | `(unique, 0x1000017a, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 49 | `0x4f43a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x4f43a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x4f43a9` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 52 | `0x4f43ab` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 53 | `0x4f43ae` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x8, 4)` | Integer addition |
| 54 | `0x4f43ae` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x4f43b0` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 56 | `0x4f43b2` | **CBRANCH** | `` | `(ram, 0x4f44c8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x4f43ba` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 58 | `0x4f43c1` | **INT_SUB** | `(register, 0xc, 4)` | `(const, 0x3fffffff, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 59 | `0x4f43c3` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 60 | `0x4f43c5` | **CBRANCH** | `` | `(ram, 0x4f43cb, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x4f43c7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x4f43c9` | **BRANCH** | `` | `(ram, 0x4f43cd, 1)` | Unconditional jump to target address |
| | | | | | |
| 63 | `0x4f43cb` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 64 | `0x4f43cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 65 | `0x4f43cd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x4f43cf` | **CBRANCH** | `` | `(ram, 0x4f43d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x4f43d1` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x4f43d3` | **BRANCH** | `` | `(ram, 0x4f43dd, 1)` | Unconditional jump to target address |
| | | | | | |
| 69 | `0x4f43d5` | **INT_ADD** | `(unique, 0x10000192, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 70 | `0x4f43d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x4f43d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000192, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x4f43d8` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 73 | `0x4f43da` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 74 | `0x4f43dd` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x8, 4)` | Integer addition |
| 75 | `0x4f43dd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x4f43df` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 77 | `0x4f43e1` | **CBRANCH** | `` | `(ram, 0x4f43f5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x4f43e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x4f43e5` | **CBRANCH** | `` | `(ram, 0x4f43eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x4f43e7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x4f43e9` | **BRANCH** | `` | `(ram, 0x4f43f3, 1)` | Unconditional jump to target address |
| | | | | | |
| 82 | `0x4f43eb` | **INT_ADD** | `(unique, 0x10000196, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 83 | `0x4f43eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x4f43eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x4f43ee` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 86 | `0x4f43f0` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 87 | `0x4f43f3` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| 88 | `0x4f43f3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 89 | `0x4f43f5` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 90 | `0x4f43f5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x4f43fc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| 92 | `0x4f43fc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000166, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4f43fc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4f43fc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4f43fc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4f43fc` | **COPY** | `(unique, 0x10000166, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x4f440d` | **INT_ADD** | `(unique, 0x1000019a, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 98 | `0x4f440d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x4f440d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x4f441d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x4f4426` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4f3940, 8), (unique, 0x17200, 4)` | Direct function call |
| 102 | `0x4f4426` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4f4426` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4f4426` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4f4426` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x4f443e` | **CALL** | `` | `(ram, 0x4f3b30, 8), (register, 0x0, 4)` | Direct function call |
| 107 | `0x4f443e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4f443e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4f443e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4f443e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x4f4462` | **CALL** | `` | `(ram, 0x4f3940, 8), (stack, 0x4, 4)` | Direct function call |
| 112 | `0x4f4462` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4f4462` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4f4462` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4f4462` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x4f4467` | **INT_ADD** | `(unique, 0x1000019e, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 117 | `0x4f4467` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x4f4467` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x4f446d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 120 | `0x4f446f` | **CBRANCH** | `` | `(ram, 0x4f4475, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x4f4471` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x4f4473` | **BRANCH** | `` | `(ram, 0x4f447d, 1)` | Unconditional jump to target address |
| | | | | | |
| 123 | `0x4f4475` | **INT_ADD** | `(unique, 0x100001a2, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 124 | `0x4f4475` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x4f4475` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x4f4478` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x100001a6, 4)` | Integer subtraction |
| 127 | `0x4f4478` | **CAST** | `(unique, 0x100001a6, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x4f447a` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 129 | `0x4f447d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 130 | `0x4f4480` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 131 | `0x4f4482` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 132 | `0x4f4484` | **CBRANCH** | `` | `(ram, 0x4f448f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x4f4487` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x17200, 4)` | Direct function call |
| 134 | `0x4f4487` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 135 | `0x4f4487` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x4f4487` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 137 | `0x4f4487` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x4f4487` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4f4487` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x4f4492` | **INT_ADD** | `(unique, 0x100001ae, 4)` | `(register, 0x0, 4), (unique, 0x100001aa, 4)` | Integer addition |
| 141 | `0x4f4492` | **CAST** | `(unique, 0x100001aa, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 142 | `0x4f4492` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100001ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x4f4494` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 144 | `0x4f4494` | **INT_ADD** | `(unique, 0x100001b6, 4)` | `(unique, 0x100001b2, 4), (unique, 0x6a00, 4)` | Integer addition |
| 145 | `0x4f4494` | **CAST** | `(unique, 0x100001b2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 146 | `0x4f4494` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x4f4497` | **INT_ADD** | `(unique, 0x100001ba, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 148 | `0x4f4497` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 149 | `0x4f4497` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x4f449a` | **INT_ADD** | `(unique, 0x100001be, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 151 | `0x4f449a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| 152 | `0x4f449a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x4f449d` | **INT_ADD** | `(unique, 0x100001c2, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 154 | `0x4f449d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 155 | `0x4f449d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x4f44a3` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x4f44b0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 158 | `0x4f44b0` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x4f44c8` | **INT_ADD** | `(unique, 0x1000017e, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 160 | `0x4f44c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x4f44c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x4f44d0` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 163 | `0x4f44d2` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 164 | `0x4f44d5` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000182, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| 165 | `0x4f44d5` | **CAST** | `(unique, 0x10000182, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x4f44d7` | **CBRANCH** | `` | `(ram, 0x4f453a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x4f44d9` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 168 | `0x4f44f8` | **CALL** | `` | `(ram, 0x4f3ce0, 8)` | Direct function call |
| 169 | `0x4f44f8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000162, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4f44f8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4f44f8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x4f44f8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x4f44f8` | **COPY** | `(unique, 0x10000162, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x4f4514` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x4f451b` | **CALL** | `` | `(ram, 0x4f3d80, 8)` | Direct function call |
| 176 | `0x4f451b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4f451b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x4f451b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x4f451b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 180 | `0x4f4520` | **INT_ADD** | `(unique, 0x1000018a, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 181 | `0x4f4520` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x4f4520` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x4f4526` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (unique, 0x6d00, 4)` | Integer addition |
| | | | | | |
| 184 | `0x4f452b` | **INT_ADD** | `(unique, 0x1000018e, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 185 | `0x4f452b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 186 | `0x4f452b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4f452b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x4f4538` | **BRANCH** | `` | `(ram, 0x4f4597, 1)` | Unconditional jump to target address |
| | | | | | |
| 189 | `0x4f455a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4f3ce0, 8)` | Direct function call |
| 190 | `0x4f455a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000015e, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4f455a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x4f455a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4f455a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x4f455a` | **COPY** | `(unique, 0x1000015e, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x4f4560` | **INT_ADD** | `(unique, 0x10000186, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 196 | `0x4f4560` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 197 | `0x4f4560` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4f4560` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000186, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x4f4581` | **CALL** | `` | `(ram, 0x4f3b00, 8)` | Direct function call |
| 200 | `0x4f4581` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4f4581` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4f4581` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4f4581` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 204 | `0x4f4597` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x4f4597` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x4f4597` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x4f4597` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 208 | `0x4f45a2` | **CALL** | `` | `(ram, 0x4f3ae0, 8)` | Direct function call |
| 209 | `0x4f45a2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4f45a2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x4f45a2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4f45a2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 213 | `0x4f45aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 214 | `0x4f45af` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x4f45ba` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 216 | `0x4f45ba` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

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