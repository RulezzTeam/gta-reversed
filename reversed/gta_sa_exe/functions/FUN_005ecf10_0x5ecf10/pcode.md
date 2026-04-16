# P-code Listing: `FUN_005ecf10`

> **Function:** `FUN_005ecf10` | **Entry:** `0x5ecf10` | **Total ops:** 217

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005ecab0` | `0x5ecab0` | — | [method.md](../FUN_005ecab0_0x5ecab0/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_005eae10` | `0x5eae10` | — | [method.md](../FUN_005eae10_0x5eae10/method.md) | No |
| `FUN_005eb2a0` | `0x5eb2a0` | — | [method.md](../FUN_005eb2a0_0x5eb2a0/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |
| `FUN_005eb930` | `0x5eb930` | — | [method.md](../FUN_005eb930_0x5eb930/method.md) | No |
| `FUN_005ec070` | `0x5ec070` | — | [method.md](../FUN_005ec070_0x5ec070/method.md) | No |
| `FUN_005eb140` | `0x5eb140` | — | [method.md](../FUN_005eb140_0x5eb140/method.md) | No |
| `FUN_005eaaa0` | `0x5eaaa0` | — | [method.md](../FUN_005eaaa0_0x5eaaa0/method.md) | No |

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
| 0 | `0x5ecf13` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5ecf15` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x83db60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5ecf20` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x5ecf20` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x5ecf20` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x5ecf20` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x5ecf20` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x5ecf35` | **INT_ADD** | `(unique, 0x1000016e, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 8 | `0x5ecf35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x5ecf35` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5ecf38` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x5ecf40` | **CBRANCH** | `` | `(ram, 0x5ecf46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x5ecf42` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x5ecf44` | **BRANCH** | `` | `(ram, 0x5ecf4e, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x5ecf46` | **INT_ADD** | `(unique, 0x10000172, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 15 | `0x5ecf46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x5ecf46` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x5ecf49` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 18 | `0x5ecf4b` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 19 | `0x5ecf4e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x5ecf51` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x5ecf53` | **CBRANCH** | `` | `(ram, 0x5ed19a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x5ecf59` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x5ecf5b` | **CBRANCH** | `` | `(ram, 0x5ecf61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x5ecf5d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x5ecf5f` | **BRANCH** | `` | `(ram, 0x5ecf69, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x5ecf61` | **INT_ADD** | `(unique, 0x10000176, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 27 | `0x5ecf61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x5ecf61` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000176, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x5ecf64` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 30 | `0x5ecf66` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 31 | `0x5ecf69` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x5ecf6e` | **INT_SUB** | `(register, 0xc, 4)` | `(const, 0x3fffffff, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 33 | `0x5ecf70` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 34 | `0x5ecf72` | **CBRANCH** | `` | `(ram, 0x5ecf8e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x5ecf76` | **CALL** | `` | `(ram, 0x5ecab0, 8)` | Direct function call |
| 36 | `0x5ecf76` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000016a, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5ecf76` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5ecf76` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5ecf76` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5ecf76` | **COPY** | `(unique, 0x1000016a, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x5ecf7e` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x5ecf8b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 43 | `0x5ecf8b` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x5ecf8e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x5ecf90` | **CBRANCH** | `` | `(ram, 0x5ecf96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x5ecf92` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x5ecf94` | **BRANCH** | `` | `(ram, 0x5ecf9e, 1)` | Unconditional jump to target address |
| | | | | | |
| 48 | `0x5ecf96` | **INT_ADD** | `(unique, 0x1000017a, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 49 | `0x5ecf96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x5ecf96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x5ecf99` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 52 | `0x5ecf9b` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 53 | `0x5ecf9e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x8, 4)` | Integer addition |
| 54 | `0x5ecf9e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x5ecfa0` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 56 | `0x5ecfa2` | **CBRANCH** | `` | `(ram, 0x5ed0b8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x5ecfaa` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 58 | `0x5ecfb1` | **INT_SUB** | `(register, 0xc, 4)` | `(const, 0x3fffffff, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 59 | `0x5ecfb3` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 60 | `0x5ecfb5` | **CBRANCH** | `` | `(ram, 0x5ecfbb, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x5ecfb7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x5ecfb9` | **BRANCH** | `` | `(ram, 0x5ecfbd, 1)` | Unconditional jump to target address |
| | | | | | |
| 63 | `0x5ecfbb` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 64 | `0x5ecfbd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 65 | `0x5ecfbd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x5ecfbf` | **CBRANCH** | `` | `(ram, 0x5ecfc5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x5ecfc1` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x5ecfc3` | **BRANCH** | `` | `(ram, 0x5ecfcd, 1)` | Unconditional jump to target address |
| | | | | | |
| 69 | `0x5ecfc5` | **INT_ADD** | `(unique, 0x10000192, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 70 | `0x5ecfc5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x5ecfc5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000192, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x5ecfc8` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 73 | `0x5ecfca` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 74 | `0x5ecfcd` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x8, 4)` | Integer addition |
| 75 | `0x5ecfcd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x5ecfcf` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 77 | `0x5ecfd1` | **CBRANCH** | `` | `(ram, 0x5ecfe5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x5ecfd3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x5ecfd5` | **CBRANCH** | `` | `(ram, 0x5ecfdb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x5ecfd7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x5ecfd9` | **BRANCH** | `` | `(ram, 0x5ecfe3, 1)` | Unconditional jump to target address |
| | | | | | |
| 82 | `0x5ecfdb` | **INT_ADD** | `(unique, 0x10000196, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 83 | `0x5ecfdb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x5ecfdb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x5ecfde` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 86 | `0x5ecfe0` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 87 | `0x5ecfe3` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| 88 | `0x5ecfe3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 89 | `0x5ecfe5` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 90 | `0x5ecfe5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x5ecfec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| 92 | `0x5ecfec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000166, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5ecfec` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5ecfec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5ecfec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5ecfec` | **COPY** | `(unique, 0x10000166, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x5ecffd` | **INT_ADD** | `(unique, 0x1000019a, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 98 | `0x5ecffd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x5ecffd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x5ed00d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x5ed016` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5eae10, 8), (unique, 0x17200, 4)` | Direct function call |
| 102 | `0x5ed016` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5ed016` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5ed016` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5ed016` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x5ed02e` | **CALL** | `` | `(ram, 0x5eb2a0, 8), (register, 0x0, 4)` | Direct function call |
| 107 | `0x5ed02e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5ed02e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5ed02e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5ed02e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x5ed052` | **CALL** | `` | `(ram, 0x5eae10, 8), (stack, 0x4, 4)` | Direct function call |
| 112 | `0x5ed052` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5ed052` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5ed052` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5ed052` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x5ed057` | **INT_ADD** | `(unique, 0x1000019e, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 117 | `0x5ed057` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x5ed057` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x5ed05d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 120 | `0x5ed05f` | **CBRANCH** | `` | `(ram, 0x5ed065, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x5ed061` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x5ed063` | **BRANCH** | `` | `(ram, 0x5ed06d, 1)` | Unconditional jump to target address |
| | | | | | |
| 123 | `0x5ed065` | **INT_ADD** | `(unique, 0x100001a2, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 124 | `0x5ed065` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x5ed065` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x5ed068` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x100001a6, 4)` | Integer subtraction |
| 127 | `0x5ed068` | **CAST** | `(unique, 0x100001a6, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x5ed06a` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 129 | `0x5ed06d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 130 | `0x5ed070` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 131 | `0x5ed072` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 132 | `0x5ed074` | **CBRANCH** | `` | `(ram, 0x5ed07f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x5ed077` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x17200, 4)` | Direct function call |
| 134 | `0x5ed077` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 135 | `0x5ed077` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5ed077` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 137 | `0x5ed077` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5ed077` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5ed077` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x5ed082` | **INT_ADD** | `(unique, 0x100001ae, 4)` | `(register, 0x0, 4), (unique, 0x100001aa, 4)` | Integer addition |
| 141 | `0x5ed082` | **CAST** | `(unique, 0x100001aa, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 142 | `0x5ed082` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100001ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x5ed084` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 144 | `0x5ed084` | **INT_ADD** | `(unique, 0x100001b6, 4)` | `(unique, 0x100001b2, 4), (unique, 0x6a00, 4)` | Integer addition |
| 145 | `0x5ed084` | **CAST** | `(unique, 0x100001b2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 146 | `0x5ed084` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x5ed087` | **INT_ADD** | `(unique, 0x100001ba, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 148 | `0x5ed087` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 149 | `0x5ed087` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x5ed08a` | **INT_ADD** | `(unique, 0x100001be, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 151 | `0x5ed08a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| 152 | `0x5ed08a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x5ed08d` | **INT_ADD** | `(unique, 0x100001c2, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 154 | `0x5ed08d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 155 | `0x5ed08d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x5ed093` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x5ed0a0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 158 | `0x5ed0a0` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x5ed0b8` | **INT_ADD** | `(unique, 0x1000017e, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 160 | `0x5ed0b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x5ed0b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x5ed0c0` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 163 | `0x5ed0c2` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 164 | `0x5ed0c5` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000182, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| 165 | `0x5ed0c5` | **CAST** | `(unique, 0x10000182, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x5ed0c7` | **CBRANCH** | `` | `(ram, 0x5ed12a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x5ed0c9` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 168 | `0x5ed0e8` | **CALL** | `` | `(ram, 0x5eb930, 8)` | Direct function call |
| 169 | `0x5ed0e8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000162, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5ed0e8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5ed0e8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5ed0e8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5ed0e8` | **COPY** | `(unique, 0x10000162, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x5ed104` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x5ed10b` | **CALL** | `` | `(ram, 0x5ec070, 8)` | Direct function call |
| 176 | `0x5ed10b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5ed10b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5ed10b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5ed10b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 180 | `0x5ed110` | **INT_ADD** | `(unique, 0x1000018a, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 181 | `0x5ed110` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x5ed110` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x5ed116` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (unique, 0x6d00, 4)` | Integer addition |
| | | | | | |
| 184 | `0x5ed11b` | **INT_ADD** | `(unique, 0x1000018e, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 185 | `0x5ed11b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 186 | `0x5ed11b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5ed11b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x5ed128` | **BRANCH** | `` | `(ram, 0x5ed187, 1)` | Unconditional jump to target address |
| | | | | | |
| 189 | `0x5ed14a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5eb930, 8)` | Direct function call |
| 190 | `0x5ed14a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000015e, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5ed14a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5ed14a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5ed14a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5ed14a` | **COPY** | `(unique, 0x1000015e, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x5ed150` | **INT_ADD** | `(unique, 0x10000186, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 196 | `0x5ed150` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 197 | `0x5ed150` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5ed150` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000186, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x5ed171` | **CALL** | `` | `(ram, 0x5eb140, 8)` | Direct function call |
| 200 | `0x5ed171` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5ed171` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5ed171` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5ed171` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 204 | `0x5ed187` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x5ed187` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x5ed187` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x5ed187` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 208 | `0x5ed192` | **CALL** | `` | `(ram, 0x5eaaa0, 8)` | Direct function call |
| 209 | `0x5ed192` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5ed192` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5ed192` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5ed192` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 213 | `0x5ed19a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 214 | `0x5ed19f` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x5ed1aa` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 216 | `0x5ed1aa` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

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