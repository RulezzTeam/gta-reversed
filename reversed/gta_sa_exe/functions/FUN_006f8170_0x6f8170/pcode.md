# P-code Listing: `FUN_006f8170`

> **Function:** `FUN_006f8170` | **Entry:** `0x6f8170` | **Total ops:** 672

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00600ee0` | `0x600ee0` | — | [method.md](../FUN_00600ee0_0x600ee0/method.md) | No |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |
| `FUN_00610f20` | `0x610f20` | — | [method.md](../FUN_00610f20_0x610f20/method.md) | No |
| `FUN_005f7e80` | `0x5f7e80` | — | [method.md](../FUN_005f7e80_0x5f7e80/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_00406da0` | `0x406da0` | — | [method.md](../FUN_00406da0_0x406da0/method.md) | No |
| `FUN_0040fdb0` | `0x40fdb0` | — | [method.md](../FUN_0040fdb0_0x40fdb0/method.md) | No |
| `FUN_006528f0` | `0x6528f0` | — | [method.md](../FUN_006528f0_0x6528f0/method.md) | No |
| `FUN_0059b920` | `0x59b920` | — | [method.md](../FUN_0059b920_0x59b920/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_00406d70` | `0x406d70` | — | [method.md](../FUN_00406d70_0x406d70/method.md) | No |
| `FUN_00411a00` | `0x411a00` | — | [method.md](../FUN_00411a00_0x411a00/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_00661dc0` | `0x661dc0` | — | [method.md](../FUN_00661dc0_0x661dc0/method.md) | No |
| `FUN_00632bd0` | `0x632bd0` | — | [method.md](../FUN_00632bd0_0x632bd0/method.md) | No |
| `FUN_00632d10` | `0x632d10` | — | [method.md](../FUN_00632d10_0x632d10/method.md) | No |
| `FUN_006402f0` | `0x6402f0` | — | [method.md](../FUN_006402f0_0x6402f0/method.md) | No |
| `FUN_00640340` | `0x640340` | — | [method.md](../FUN_00640340_0x640340/method.md) | No |
| `FUN_00681af0` | `0x681af0` | — | [method.md](../FUN_00681af0_0x681af0/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |
| byte | byte | — |
| uint | uint | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f8176` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6f8178` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x848b98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6f817d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x6f817d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x6f8190` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 5 | `0x6f8190` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6f8190` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002ff, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6f8190` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6f8190` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6f8190` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6f8190` | **COPY** | `(unique, 0x100002ff, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x6f8195` | **INT_ADD** | `(unique, 0x10000383, 4)` | `(register, 0x0, 4), (const, 0x58c, 4)` | Integer addition |
| 12 | `0x6f8195` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x6f8195` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000383, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x6f819e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x6f81a0` | **CBRANCH** | `` | `(ram, 0x6f867c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x6f81a6` | **INT_ADD** | `(unique, 0x10000387, 4)` | `(register, 0x0, 4), (const, 0x47c, 4)` | Integer addition |
| 17 | `0x6f81a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 18 | `0x6f81a6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000387, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x6f81ae` | **INT_ADD** | `(unique, 0x1000038b, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 20 | `0x6f81ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x6f81ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x6f81b1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x6f81b4` | **CBRANCH** | `` | `(ram, 0x6f81db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x6f81b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x6f81ba` | **INT_ADD** | `(unique, 0x1000038f, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 26 | `0x6f81ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x6f81ba` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 28 | `0x6f81ba` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6f81ba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6f81ba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6f81ba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6f81ba` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6f81ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x6f81bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2bd, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x6f81c2` | **CBRANCH** | `` | `(ram, 0x6f81d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x6f81c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 37 | `0x6f81c8` | **INT_ADD** | `(unique, 0x10000393, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 38 | `0x6f81c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x6f81c8` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 40 | `0x6f81c8` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6f81c8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6f81c8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6f81c8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6f81c8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6f81c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000393, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x6f81cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2bc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x6f81d0` | **CBRANCH** | `` | `(ram, 0x6f81db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x6f81d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x6f81d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| 50 | `0x6f81d2` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x6f81d2` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x6f81d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x6f81d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x6f81d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x6f81d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x6f81d5` | **CBRANCH** | `` | `(ram, 0x6f8679, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x6f81db` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x6f81db` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x6f81db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x6f81db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x6f81db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x6f81dd` | **INT_ADD** | `(unique, 0x10000397, 4)` | `(register, 0x4, 4), (const, 0x5b8, 4)` | Integer addition |
| 63 | `0x6f81dd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 64 | `0x6f81dd` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 65 | `0x6f81dd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000397, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x6f81e6` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x100000d5, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 67 | `0x6f81e6` | **INT_AND** | `(unique, 0x100000d5, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 68 | `0x6f81ed` | **INT_ADD** | `(unique, 0x1000039b, 4)` | `(register, 0x4, 4), (const, 0x5cb, 4)` | Integer addition |
| 69 | `0x6f81ed` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 70 | `0x6f81ed` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000039b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x6f81f5` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 72 | `0x6f81f8` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 73 | `0x6f81fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (register, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 74 | `0x6f81fd` | **CBRANCH** | `` | `(ram, 0x6f8679, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x6f8203` | **INT_ADD** | `(unique, 0x1000039f, 4)` | `(register, 0x4, 4), (const, 0x5cc, 4)` | Integer addition |
| 76 | `0x6f8203` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 77 | `0x6f8203` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000039f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x6f8209` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 79 | `0x6f820b` | **INT_ADD** | `(unique, 0x100003a3, 4)` | `(register, 0x4, 4), (const, 0x5cc, 4)` | Integer addition |
| 80 | `0x6f820b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x6f8215` | **CBRANCH** | `` | `(ram, 0x6f829d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x6f821b` | **INT_ADD** | `(unique, 0x100003a7, 4)` | `(unique, 0x17200, 4), (const, 0x478, 4)` | Integer addition |
| 83 | `0x6f821b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 84 | `0x6f821b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x6f8221` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 86 | `0x6f8224` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| 87 | `0x6f8224` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 88 | `0x6f822c` | **CBRANCH** | `` | `(ram, 0x6f823a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x6f822e` | **INT_ADD** | `(unique, 0x100003ab, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 90 | `0x6f822e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 91 | `0x6f822e` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 92 | `0x6f822e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 93 | `0x6f822e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x6f8234` | **CBRANCH** | `` | `(ram, 0x6f8679, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x6f823a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 96 | `0x6f823c` | **CBRANCH** | `` | `(ram, 0x6f824a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x6f823e` | **INT_ADD** | `(unique, 0x100003af, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 98 | `0x6f823e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 99 | `0x6f823e` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 100 | `0x6f823e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 101 | `0x6f823e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x6f8244` | **CBRANCH** | `` | `(ram, 0x6f8679, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x6f8257` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600ee0, 8), (const, 0x2c3, 4)` | Direct function call |
| 104 | `0x6f8257` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6f8257` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6f8257` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6f8257` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6f8257` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x6f825c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 110 | `0x6f825e` | **CBRANCH** | `` | `(ram, 0x6f8679, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x6f8264` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 112 | `0x6f8266` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 113 | `0x6f8268` | **CBRANCH** | `` | `(ram, 0x6f8270, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x6f826b` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6800, 4)` | Direct function call |
| 115 | `0x6f826b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6f826b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6f826b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6f826b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6f826b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x6f8270` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 121 | `0x6f8270` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x6f8270` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x6f8270` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x6f8270` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x6f8270` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x6f8272` | **INT_ADD** | `(unique, 0x100003b3, 4)` | `(unique, 0x17200, 4), (const, 0x478, 4)` | Integer addition |
| 127 | `0x6f8272` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 128 | `0x6f8272` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x40000, 4)` | Bitwise AND |
| 129 | `0x6f8272` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 130 | `0x6f8272` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x6f827c` | **CBRANCH** | `` | `(ram, 0x6f8297, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x6f827e` | **INT_ADD** | `(unique, 0x100003b7, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 133 | `0x6f827e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 134 | `0x6f827e` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 135 | `0x6f827e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 136 | `0x6f827e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x6f8284` | **CBRANCH** | `` | `(ram, 0x6f8297, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x6f8286` | **INT_ADD** | `(unique, 0x100003bb, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 139 | `0x6f8286` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 140 | `0x6f8286` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| 141 | `0x6f8286` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x6f828c` | **CBRANCH** | `` | `(ram, 0x6f8297, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x6f828f` | **CALL** | `` | `(ram, 0x610f20, 8), (unique, 0x17200, 4)` | Direct function call |
| 144 | `0x6f828f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6f828f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6f828f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6f828f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x6f828f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 149 | `0x6f8297` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 150 | `0x6f8297` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6f8297` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x6f8297` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6f8297` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x6f8297` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x6f8297` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x6f8297` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 157 | `0x6f829d` | **INT_ADD** | `(unique, 0x100003bf, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 158 | `0x6f829d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x6f829d` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x6f829d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x6f829d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x6f829d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x6f829d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x6f829d` | **COPY** | `(unique, 0x100002fb, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 165 | `0x6f829d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x6f82a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 167 | `0x6f82a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 168 | `0x6f82a5` | **CBRANCH** | `` | `(ram, 0x6f82aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x6f82a7` | **INT_ADD** | `(unique, 0x100003c3, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 170 | `0x6f82a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x6f82aa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x6f82aa` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x6f82aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 174 | `0x6f82b3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x6f82b3` | **FLOAT_MULT** | `(unique, 0x100000fa, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 176 | `0x6f82b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 177 | `0x6f82b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x6f82b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74490, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 179 | `0x6f82b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 180 | `0x6f82bb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x6f82bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x6f82be` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 183 | `0x6f82be` | **FLOAT_MULT** | `(unique, 0x10000126, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 184 | `0x6f82be` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 185 | `0x6f82c1` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x6f82c9` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x497423f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x6f82d5` | **FLOAT_ADD** | `(unique, 0x10000102, 4)` | `(unique, 0x10000126, 4), (unique, 0x100000fa, 4)` | Floating-point addition |
| | | | | | |
| 188 | `0x6f82d7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 189 | `0x6f82d9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 190 | `0x6f82d9` | **FLOAT_MULT** | `(unique, 0x1000011a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 191 | `0x6f82db` | **FLOAT_ADD** | `(unique, 0x1000010e, 4)` | `(unique, 0x1000011a, 4), (unique, 0x10000102, 4)` | Floating-point addition |
| | | | | | |
| 192 | `0x6f82dd` | **FLOAT_NEG** | `(unique, 0x10000116, 4)` | `(unique, 0x1000010e, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 193 | `0x6f82e3` | **CBRANCH** | `` | `(ram, 0x6f8679, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x6f82eb` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x7c4, 4)` | Integer multiplication |
| | | | | | |
| 195 | `0x6f82f1` | **BRANCH** | `` | `(ram, 0x6f82f7, 1)` | Unconditional jump to target address |
| | | | | | |
| 196 | `0x6f82f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x6f82f7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x6f82f7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x6f82f7` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x6f82f7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x6f82f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x6f82f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x6f82f7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x6f82f7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x6f82f7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x6f82f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002fb, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 207 | `0x6f82fa` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 208 | `0x6f82fa` | **INT_ADD** | `(unique, 0x100003c7, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 209 | `0x6f82fa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 210 | `0x6f82fa` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x6f82fe` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 212 | `0x6f82ff` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffff83c, 4)` | Integer addition |
| | | | | | |
| 213 | `0x6f8304` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 214 | `0x6f830e` | **CBRANCH** | `` | `(ram, 0x6f8476, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 215 | `0x6f830e` | **COPY** | `(unique, 0x10000303, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 216 | `0x6f830e` | **COPY** | `(unique, 0x10000343, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x6f8314` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002fb, 4)` | Load value from memory address |
| | | | | | |
| 218 | `0x6f8316` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 219 | `0x6f8316` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 220 | `0x6f8318` | **CBRANCH** | `` | `(ram, 0x6f8476, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 221 | `0x6f8318` | **COPY** | `(unique, 0x10000307, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 222 | `0x6f8318` | **COPY** | `(unique, 0x10000347, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 223 | `0x6f831e` | **INT_ADD** | `(unique, 0x100003cb, 4)` | `(register, 0x18, 4), (const, 0x484, 4)` | Integer addition |
| 224 | `0x6f831e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 225 | `0x6f831e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 226 | `0x6f831e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x6f8325` | **CBRANCH** | `` | `(ram, 0x6f8476, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 228 | `0x6f8325` | **COPY** | `(unique, 0x1000030b, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 229 | `0x6f8325` | **COPY** | `(unique, 0x1000034b, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x6f832c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f7e80, 8), (register, 0x18, 4)` | Direct function call |
| 231 | `0x6f832c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x6f832c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x6f832c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x6f832c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6f832c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 236 | `0x6f8334` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 237 | `0x6f8336` | **CBRANCH** | `` | `(ram, 0x6f8476, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 238 | `0x6f8336` | **COPY** | `(unique, 0x1000030f, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 239 | `0x6f8336` | **COPY** | `(unique, 0x1000034f, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 240 | `0x6f833c` | **INT_ADD** | `(unique, 0x100003cf, 4)` | `(register, 0x18, 4), (const, 0x480, 4)` | Integer addition |
| 241 | `0x6f833c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 242 | `0x6f833c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x6f8342` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 244 | `0x6f8344` | **CBRANCH** | `` | `(ram, 0x6f8476, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 245 | `0x6f8344` | **COPY** | `(unique, 0x10000313, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 246 | `0x6f8344` | **COPY** | `(unique, 0x10000353, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x6f834a` | **INT_ADD** | `(unique, 0x100003d3, 4)` | `(register, 0x18, 4), (const, 0x598, 4)` | Integer addition |
| 248 | `0x6f834a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 249 | `0x6f834a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 250 | `0x6f834a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x6f8351` | **CBRANCH** | `` | `(ram, 0x6f8476, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 252 | `0x6f8351` | **COPY** | `(unique, 0x10000317, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 253 | `0x6f8351` | **COPY** | `(unique, 0x10000357, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 254 | `0x6f8357` | **INT_ADD** | `(unique, 0x100003d7, 4)` | `(register, 0x18, 4), (const, 0x46c, 4)` | Integer addition |
| 255 | `0x6f8357` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 256 | `0x6f8357` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x6f835d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000153, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 258 | `0x6f835d` | **INT_AND** | `(unique, 0x10000153, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 259 | `0x6f8360` | **CBRANCH** | `` | `(ram, 0x6f8476, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 260 | `0x6f8360` | **COPY** | `(unique, 0x1000031b, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 261 | `0x6f8360` | **COPY** | `(unique, 0x1000035b, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 262 | `0x6f8366` | **INT_ADD** | `(unique, 0x100003db, 4)` | `(register, 0x18, 4), (const, 0x478, 4)` | Integer addition |
| 263 | `0x6f8366` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 264 | `0x6f8366` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x40000, 4)` | Bitwise AND |
| 265 | `0x6f8366` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 266 | `0x6f8366` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x6f8370` | **CBRANCH** | `` | `(ram, 0x6f8476, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 268 | `0x6f8370` | **COPY** | `(unique, 0x1000031f, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 269 | `0x6f8370` | **COPY** | `(unique, 0x1000035f, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 270 | `0x6f8376` | **INT_ADD** | `(unique, 0x100003df, 4)` | `(register, 0x18, 4), (const, 0x530, 4)` | Integer addition |
| 271 | `0x6f8376` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 272 | `0x6f8376` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x6f837c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 274 | `0x6f837f` | **CBRANCH** | `` | `(ram, 0x6f8476, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 275 | `0x6f837f` | **COPY** | `(unique, 0x10000323, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 276 | `0x6f837f` | **COPY** | `(unique, 0x10000363, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 277 | `0x6f8385` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x37, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 278 | `0x6f8388` | **CBRANCH** | `` | `(ram, 0x6f8476, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 279 | `0x6f8388` | **COPY** | `(unique, 0x10000327, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 280 | `0x6f8388` | **COPY** | `(unique, 0x10000367, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 281 | `0x6f838e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 282 | `0x6f8391` | **CBRANCH** | `` | `(ram, 0x6f8476, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 283 | `0x6f8391` | **COPY** | `(unique, 0x1000032b, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 284 | `0x6f8391` | **COPY** | `(unique, 0x1000036b, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 285 | `0x6f83a2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600ee0, 8), (const, 0x2bc, 4)` | Direct function call |
| 286 | `0x6f83a2` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x6f83a2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x6f83a2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x6f83a2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6f83a2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 291 | `0x6f83a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 292 | `0x6f83a9` | **CBRANCH** | `` | `(ram, 0x6f8476, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 293 | `0x6f83a9` | **COPY** | `(unique, 0x1000032f, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 294 | `0x6f83a9` | **COPY** | `(unique, 0x1000036f, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 295 | `0x6f83af` | **INT_ADD** | `(unique, 0x100003e3, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 296 | `0x6f83af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 297 | `0x6f83af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x6f83b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 299 | `0x6f83b4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 300 | `0x6f83b7` | **CBRANCH** | `` | `(ram, 0x6f83bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 301 | `0x6f83b9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 302 | `0x6f83bc` | **INT_ADD** | `(unique, 0x100003e7, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 303 | `0x6f83bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 304 | `0x6f83bc` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x6f83bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x6f83bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 307 | `0x6f83c1` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 308 | `0x6f83c4` | **CBRANCH** | `` | `(ram, 0x6f83c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 309 | `0x6f83c6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 310 | `0x6f83c9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 311 | `0x6f83cb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 312 | `0x6f83d0` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 313 | `0x6f83d0` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x6f83d0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x6f83d0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x6f83d0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x6f83d0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 318 | `0x6f83f8` | **CALL** | `(unique, 0x100003eb, 10)` | `(ram, 0x406da0, 8)` | Direct function call |
| 319 | `0x6f83f8` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x6f83f8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x6f83f8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x6f83f8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x6f83f8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x6f83f8` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003eb, 10)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x6f83fd` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 326 | `0x6f8401` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x441c4000, 4)` | P-code operation |
| | | | | | |
| 327 | `0x6f8409` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 328 | `0x6f840c` | **CBRANCH** | `` | `(ram, 0x6f846e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 329 | `0x6f840c` | **COPY** | `(unique, 0x10000333, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 330 | `0x6f840c` | **COPY** | `(unique, 0x10000373, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 331 | `0x6f840e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 332 | `0x6f8410` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 333 | `0x6f8413` | **CBRANCH** | `` | `(ram, 0x6f8418, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 334 | `0x6f8415` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 335 | `0x6f8418` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 336 | `0x6f841a` | **CALL** | `(unique, 0x100003f5, 10)` | `(ram, 0x40fdb0, 8), (register, 0x0, 4), (unique, 0x17200, 4)` | Direct function call |
| 337 | `0x6f841a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x6f841a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x6f841a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x6f841a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x6f841a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x6f841a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003f5, 10)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x6f841f` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x10000116, 4)` | P-code operation |
| 344 | `0x6f841f` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 345 | `0x6f842a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 346 | `0x6f842c` | **CBRANCH** | `` | `(ram, 0x6f843d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 347 | `0x6f842e` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 348 | `0x6f8436` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 349 | `0x6f8439` | **CBRANCH** | `` | `(ram, 0x6f846e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 350 | `0x6f8439` | **COPY** | `(unique, 0x10000337, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 351 | `0x6f8439` | **COPY** | `(unique, 0x10000377, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 352 | `0x6f843d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 353 | `0x6f8440` | **CBRANCH** | `` | `(ram, 0x6f8451, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 354 | `0x6f8442` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 355 | `0x6f8442` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 356 | `0x6f844d` | **CBRANCH** | `` | `(ram, 0x6f846e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 357 | `0x6f8457` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff7c, 4)` | Floating-point less-than |
| | | | | | |
| 358 | `0x6f8460` | **CBRANCH** | `` | `(ram, 0x6f846e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 359 | `0x6f8460` | **COPY** | `(unique, 0x1000033b, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 360 | `0x6f8460` | **COPY** | `(unique, 0x1000037b, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 361 | `0x6f846a` | **COPY** | `(unique, 0x1000033f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 362 | `0x6f846a` | **COPY** | `(unique, 0x1000037f, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 363 | `0x6f8476` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 364 | `0x6f8476` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x6f8476` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x6f8476` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x10000303, 4), (unique, 0x10000307, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x6f8476` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000343, 4), (unique, 0x10000347, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x6f8476` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x6f8476` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x6f8476` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 371 | `0x6f8478` | **CBRANCH** | `` | `(ram, 0x6f82f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 372 | `0x6f8482` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff68, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 373 | `0x6f8484` | **CBRANCH** | `` | `(ram, 0x6f8679, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 374 | `0x6f849a` | **CALL** | `` | `(ram, 0x6528f0, 8), (stack, 0xffffffffffffff68, 4)` | Direct function call |
| 375 | `0x6f849a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x6f849a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x6f849a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x6f849a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x6f849a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 380 | `0x6f849f` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 381 | `0x6f84a1` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 382 | `0x6f84a8` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 383 | `0x6f84af` | **INT_ADD** | `(unique, 0x100003ff, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 384 | `0x6f84af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 385 | `0x6f84af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x6f84b2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 387 | `0x6f84b8` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 388 | `0x6f84bf` | **CALL** | `` | `(ram, 0x59b920, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 389 | `0x6f84bf` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x6f84bf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x6f84bf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x6f84bf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x6f84bf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x6f84bf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x6f84bf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 396 | `0x6f84c4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 397 | `0x6f84c9` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 398 | `0x6f84d1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 399 | `0x6f84d6` | **CALL** | `(unique, 0x10000403, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x7f00,...` | Direct function call |
| 400 | `0x6f84d6` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x6f84d6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x6f84d6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x6f84d6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x6f84d6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x6f84d6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x6f84d6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x6f84d6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000403, 4)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x6f84db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 409 | `0x6f84dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 410 | `0x6f84dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 411 | `0x6f84e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 412 | `0x6f84e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 413 | `0x6f84ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 414 | `0x6f84f0` | **INT_ADD** | `(unique, 0x10000407, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 415 | `0x6f84f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 416 | `0x6f84f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000407, 4)` | Type cast without changing bit representation |
| | | | | | |
| 417 | `0x6f8500` | **CBRANCH** | `` | `(ram, 0x6f8509, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 418 | `0x6f8502` | **CALL** | `` | `(ram, 0x406d70, 8), (unique, 0x17200, 4)` | Direct function call |
| 419 | `0x6f8502` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x6f8502` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x6f8502` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x6f8502` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x6f8502` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x6f8502` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x6f8502` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 426 | `0x6f8507` | **BRANCH** | `` | `(ram, 0x6f850e, 1)` | Unconditional jump to target address |
| | | | | | |
| 427 | `0x6f8509` | **CALL** | `` | `(ram, 0x411a00, 8), (unique, 0x17200, 4)` | Direct function call |
| 428 | `0x6f8509` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x6f8509` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x6f8509` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x6f8509` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x6f8509` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x6f8509` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x6f8509` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 435 | `0x6f850e` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x6f850e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x6f850e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x6f850e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x6f850e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x6f850e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x6f850e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 442 | `0x6f8510` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x58, 4)` | Direct function call |
| 443 | `0x6f8510` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x6f8510` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x6f8510` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x6f8510` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x6f8510` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x6f8510` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x6f8510` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 450 | `0x6f851c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 451 | `0x6f851e` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 452 | `0x6f851e` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 453 | `0x6f8526` | **CBRANCH** | `` | `(ram, 0x6f8555, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 454 | `0x6f854e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x661dc0, 8), (register, 0x4, 4), (const, 0xc350, 4...` | Direct function call |
| 455 | `0x6f854e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x6f854e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x6f854e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x6f854e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x6f854e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x6f854e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x6f854e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x6f854e` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 463 | `0x6f8555` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x6f8555` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x6f8555` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x6f8555` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x6f8555` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x6f8555` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x6f8555` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x6f8555` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 471 | `0x6f8575` | **INT_ADD** | `(unique, 0x1000040b, 4)` | `(register, 0x18, 4), (const, 0x44, 4)` | Integer addition |
| 472 | `0x6f8575` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 473 | `0x6f8578` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 474 | `0x6f8578` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x6f8578` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 476 | `0x6f857a` | **INT_ADD** | `(unique, 0x1000040f, 4)` | `(register, 0x18, 4), (const, 0x48, 4)` | Integer addition |
| 477 | `0x6f857a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 478 | `0x6f857a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x6f857a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x6f857a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 481 | `0x6f857f` | **INT_ADD** | `(unique, 0x10000413, 4)` | `(register, 0x18, 4), (const, 0x4c, 4)` | Integer addition |
| 482 | `0x6f857f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 483 | `0x6f857f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x6f857f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x6f857f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000413, 4)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x6f8584` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 487 | `0x6f858b` | **INT_ADD** | `(unique, 0x10000417, 4)` | `(register, 0x18, 4), (const, 0x50, 4)` | Integer addition |
| 488 | `0x6f858b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x7, 4)` | Store value to memory address |
| 489 | `0x6f858b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x6f858b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x6f858b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000417, 4)` | Type cast without changing bit representation |
| | | | | | |
| 492 | `0x6f8592` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x40, 4)` | Direct function call |
| 493 | `0x6f8592` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x6f8592` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x6f8592` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x6f8592` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x6f8592` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x6f8592` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x6f8592` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x6f8592` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 501 | `0x6f859e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 502 | `0x6f85a0` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 503 | `0x6f85a8` | **CBRANCH** | `` | `(ram, 0x6f85b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 504 | `0x6f85ac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x632bd0, 8)` | Direct function call |
| 505 | `0x6f85ac` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x6f85ac` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x6f85ac` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x6f85ac` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x6f85ac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x6f85ac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x6f85ac` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x6f85ac` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 513 | `0x6f85b3` | **BRANCH** | `` | `(ram, 0x6f85b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 514 | `0x6f85b5` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 515 | `0x6f85b7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x6f85b7` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x6f85b7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x6f85b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x6f85b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x6f85b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x6f85b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x6f85b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 523 | `0x6f85ba` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 524 | `0x6f85c1` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x18, 4)` | Direct function call |
| 525 | `0x6f85c1` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x6f85c1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x6f85c1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x6f85c1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x6f85c1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x6f85c1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x6f85c1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x6f85c1` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 533 | `0x6f85ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 534 | `0x6f85ce` | **CBRANCH** | `` | `(ram, 0x6f85f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 535 | `0x6f85d0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x50, 4)` | Direct function call |
| 536 | `0x6f85d0` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x6f85d0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x6f85d0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x6f85d0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x6f85d0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x6f85d0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x6f85d0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x6f85d0` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 544 | `0x6f85dc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 545 | `0x6f85de` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x4, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 546 | `0x6f85e6` | **CBRANCH** | `` | `(ram, 0x6f8618, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 547 | `0x6f85eb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6402f0, 8), (register, 0x4, 4)` | Direct function call |
| 548 | `0x6f85eb` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x6f85eb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x6f85eb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x6f85eb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x6f85eb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x6f85eb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x6f85eb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 555 | `0x6f85f0` | **BRANCH** | `` | `(ram, 0x6f861a, 1)` | Unconditional jump to target address |
| | | | | | |
| 556 | `0x6f85f2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x50, 4)` | Direct function call |
| 557 | `0x6f85f2` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x6f85f2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x6f85f2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x6f85f2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x6f85f2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x6f85f2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x6f85f2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x6f85f2` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 565 | `0x6f85fe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 566 | `0x6f8600` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x5, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 567 | `0x6f8608` | **CBRANCH** | `` | `(ram, 0x6f8618, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 568 | `0x6f8611` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x640340, 8), (register, 0x4, 4), (const, 0x0, 4), ...` | Direct function call |
| 569 | `0x6f8611` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x6f8611` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x6f8611` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x6f8611` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x6f8611` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x6f8611` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x6f8611` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 576 | `0x6f8616` | **BRANCH** | `` | `(ram, 0x6f861a, 1)` | Unconditional jump to target address |
| | | | | | |
| 577 | `0x6f8618` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 578 | `0x6f8618` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x6f8618` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x6f8618` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x6f8618` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x6f8618` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x6f8618` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x6f8618` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 585 | `0x6f861a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x6f861a` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x6f861a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x6f861a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x6f861a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x6f861a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x6f861a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x6f861a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 593 | `0x6f861d` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 594 | `0x6f861d` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x2, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 595 | `0x6f8624` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 596 | `0x6f8624` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x6f8624` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x6f8624` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x6f8624` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x6f8624` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x6f8624` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x6f8624` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 603 | `0x6f863b` | **CALL** | `` | `(ram, 0x681af0, 8), (register, 0x1c, 4), (const, 0x3, 4),...` | Direct function call |
| 604 | `0x6f863b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x6f863b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x6f863b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x6f863b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x6f863b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x6f863b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x6f863b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 611 | `0x6f8640` | **INT_ADD** | `(unique, 0x1000041b, 4)` | `(register, 0x4, 4), (const, 0x5cb, 4)` | Integer addition |
| 612 | `0x6f8640` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 613 | `0x6f8640` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000041b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 614 | `0x6f8648` | **INT_ADD** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 615 | `0x6f864a` | **INT_XOR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 616 | `0x6f864c` | **INT_AND** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 617 | `0x6f864f` | **INT_XOR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 618 | `0x6f8658` | **INT_ADD** | `(unique, 0x1000041f, 4)` | `(register, 0x4, 4), (const, 0x5cb, 4)` | Integer addition |
| 619 | `0x6f8658` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 620 | `0x6f8658` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x6f8658` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x6f8658` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000041f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 623 | `0x6f865e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 624 | `0x6f865e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x6f865e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 626 | `0x6f8660` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6800, 4)` | Direct function call |
| 627 | `0x6f8660` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x6f8660` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x6f8660` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x6f8660` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x6f8660` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x6f8660` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x6f8660` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 634 | `0x6f8669` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 635 | `0x6f8674` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 636 | `0x6f8674` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x6f8674` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x6f8674` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x6f8674` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x6f8674` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x6f8674` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x6f8674` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 643 | `0x6f867c` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 644 | `0x6f8684` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 645 | `0x6f8691` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 646 | `0x6f8691` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 647 | `0x6f8691` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 648 | `0x6f8691` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 649 | `0x6f8691` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 650 | `0x6f8691` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 651 | `0x6f8691` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 652 | `0x6f8691` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 653 | `0x6f8691` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 654 | `0x6f8691` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 655 | `0x6f8691` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 656 | `0x6f8691` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 657 | `0x6f8691` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 658 | `0x6f8691` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 659 | `0x6f8691` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 660 | `0x6f8691` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 661 | `0x6f8691` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 662 | `0x6f8691` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 663 | `0x6f8691` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 664 | `0x6f8691` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 665 | `0x6f8691` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 666 | `0x6f8691` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 667 | `0x6f8691` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 668 | `0x6f8691` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 669 | `0x6f8691` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 670 | `0x6f8691` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 671 | `0x6f8691` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_LESS** | Floating-point less-than |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_XOR** | Bitwise exclusive OR |
| **RETURN** | Return from current function |