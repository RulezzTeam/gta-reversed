# P-code Listing: `FUN_004ff320`

> **Function:** `FUN_004ff320` | **Entry:** `0x4ff320` | **Total ops:** 390

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |
| `FUN_004f5080` | `0x4f5080` | — | [method.md](../FUN_004f5080_0x4f5080/method.md) | No |
| `FUN_0059bbc0` | `0x59bbc0` | — | [method.md](../FUN_0059bbc0_0x59bbc0/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_004d9e50` | `0x4d9e50` | — | [method.md](../FUN_004d9e50_0x4d9e50/method.md) | No |
| `FUN_004f93c0` | `0x4f93c0` | — | [method.md](../FUN_004f93c0_0x4f93c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined1 * | undefined1 | — |
| void * | void | — |
| int | int | — |
| float10 | float10 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ff322` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83c488, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x4ff32d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x4ff32d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x4ff353` | **INT_ADD** | `(unique, 0x100004ba, 4)` | `(register, 0x4, 4), (const, 0xde, 4)` | Integer addition |
| 4 | `0x4ff353` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x4ff353` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4ff361` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4ff375` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (unique, 0x17100, 2), (const, 0x28, 4)` | Direct function call |
| 8 | `0x4ff375` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4ff375` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100004b2, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4ff375` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4ff375` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4ff375` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4ff375` | **COPY** | `(unique, 0x100004b2, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x4ff37a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x4ff37c` | **CBRANCH** | `` | `(ram, 0x4ff393, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x4ff38a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x8a, 4), (const, 0x13, 4)` | Direct function call |
| 17 | `0x4ff38a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4ff38a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4ff38a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4ff38a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4ff38a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4ff38a` | **COPY** | `(unique, 0x100004ae, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x4ff38f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x4ff391` | **CBRANCH** | `` | `(ram, 0x4ff3ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x4ff393` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x4ff393` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x4ff393` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x4ff393` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x4ff397` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x4ff3a2` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 31 | `0x4ff3a2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4ff3a2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4ff3a2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4ff3a2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4ff3a2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x4ff3b4` | **INT_ADD** | `(unique, 0x100004be, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10, 4)` | Integer addition |
| 37 | `0x4ff3b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x4ff3b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x4ff3b7` | **INT_ADD** | `(unique, 0x100004c2, 4)` | `(unique, 0x17200, 4), (const, 0x5a4, 4)` | Integer addition |
| 40 | `0x4ff3b7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x4ff3b7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x4ff3be` | **FLOAT_MULT** | `(unique, 0x1000008d, 4)` | `(unique, 0xa900, 4), (const, 0x4091745d, 4)` | Floating-point multiplication |
| | | | | | |
| 43 | `0x4ff3ca` | **CALL** | `` | `(ram, 0x4f5080, 8), (stack, 0xfffffffffffffffc, 4)` | Direct function call |
| 44 | `0x4ff3ca` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4ff3ca` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4ff3ca` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x1000008d, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4ff3ca` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4ff3ca` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4ff3ca` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x4ff3d8` | **CALL** | `` | `(ram, 0x59bbc0, 8), (unique, 0x10000463, 4)` | Direct function call |
| 51 | `0x4ff3d8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4ff3d8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4ff3d8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4ff3d8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4ff3d8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4ff3d8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4ff3d8` | **PTRSUB** | `(unique, 0x10000463, 4)` | `(const, 0x0, 4), (const, 0xb6f99c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x4ff3e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x4ff3e4` | **INT_ADD** | `(unique, 0x100004c6, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 60 | `0x4ff3e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x4ff3e7` | **CBRANCH** | `` | `(ram, 0x4ff3ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x4ff3e9` | **PTRSUB** | `(unique, 0x100004ca, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 63 | `0x4ff3e9` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100004ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x4ff3ee` | **INT_ADD** | `(unique, 0x100004ce, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 65 | `0x4ff3ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x4ff3ee` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x4ff3ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x4ff3f1` | **INT_ADD** | `(unique, 0x100004d2, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 69 | `0x4ff3f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x4ff3f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x4ff3f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 72 | `0x4ff3f6` | **CBRANCH** | `` | `(ram, 0x4ff3fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x4ff3f8` | **INT_ADD** | `(unique, 0x100004da, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 74 | `0x4ff3f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x4ff3fb` | **BRANCH** | `` | `(ram, 0x4ff400, 1)` | Unconditional jump to target address |
| | | | | | |
| 76 | `0x4ff3fd` | **INT_ADD** | `(unique, 0x100004d6, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 77 | `0x4ff3fd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x4ff400` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x4ff400` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x4ff400` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x4ff403` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x4ff403` | **FLOAT_SUB** | `(unique, 0x100000a9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 83 | `0x4ff403` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x4ff406` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x4ff406` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x4ff409` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x4ff409` | **FLOAT_SUB** | `(unique, 0x100000c5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 88 | `0x4ff409` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x4ff40c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 90 | `0x4ff40e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 91 | `0x4ff40e` | **FLOAT_SUB** | `(unique, 0x100000d9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 92 | `0x4ff438` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 93 | `0x4ff438` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4ff438` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4ff438` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4ff438` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4ff438` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4ff438` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x4ff441` | **INT_ADD** | `(unique, 0x100004de, 4)` | `(unique, 0x100004ae, 4), (const, 0x10, 4)` | Integer addition |
| 100 | `0x4ff441` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x4ff441` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x4ff444` | **INT_ADD** | `(unique, 0x100004e2, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 103 | `0x4ff444` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x4ff444` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x4ff447` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x4ff447` | **FLOAT_MULT** | `(unique, 0x100000e9, 4)` | `(unique, 0x100000c5, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 107 | `0x4ff447` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x4ff44e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x4ff44e` | **FLOAT_MULT** | `(unique, 0x1000013d, 4)` | `(unique, 0x100000a9, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 110 | `0x4ff44e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x4ff451` | **FLOAT_ADD** | `(unique, 0x100000f1, 4)` | `(unique, 0x1000013d, 4), (unique, 0x100000e9, 4)` | Floating-point addition |
| | | | | | |
| 112 | `0x4ff457` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x4ff457` | **FLOAT_MULT** | `(unique, 0x10000131, 4)` | `(unique, 0x100000d9, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 114 | `0x4ff457` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x4ff45a` | **FLOAT_ADD** | `(unique, 0x100000fd, 4)` | `(unique, 0x10000131, 4), (unique, 0x100000f1, 4)` | Floating-point addition |
| | | | | | |
| 116 | `0x4ff45c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x4ff45c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x4ff45f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x4ff45f` | **FLOAT_ADD** | `(unique, 0x10000151, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 120 | `0x4ff45f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x4ff462` | **FLOAT_MULT** | `(unique, 0x10000155, 4)` | `(unique, 0x10000151, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 122 | `0x4ff468` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x4ff468` | **FLOAT_ADD** | `(unique, 0x10000159, 4)` | `(unique, 0x10000155, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 124 | `0x4ff468` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x4ff46b` | **FLOAT_MULT** | `(unique, 0x1000015d, 4)` | `(unique, 0x10000159, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 126 | `0x4ff475` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x4ff475` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x4ff478` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 129 | `0x4ff478` | **FLOAT_ADD** | `(unique, 0x10000175, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 130 | `0x4ff47a` | **FLOAT_MULT** | `(unique, 0x10000179, 4)` | `(unique, 0x10000175, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 131 | `0x4ff480` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x4ff480` | **FLOAT_ADD** | `(unique, 0x1000017d, 4)` | `(unique, 0x10000179, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 133 | `0x4ff480` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x4ff487` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000017d, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 135 | `0x4ff492` | **CBRANCH** | `` | `(ram, 0x4ff4a2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x4ff498` | **FLOAT_MULT** | `(unique, 0x10000195, 4)` | `(unique, 0x1000017d, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 137 | `0x4ff4a2` | **FLOAT_ADD** | `(unique, 0x10000121, 4)` | `(unique, 0x100000fd, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 138 | `0x4ff4a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x1000017d, 4), (unique, 0x10000195, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 139 | `0x4ff4a8` | **FLOAT_MULT** | `(unique, 0x10000125, 4)` | `(unique, 0x10000121, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 140 | `0x4ff4be` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 141 | `0x4ff4c1` | **CBRANCH** | `` | `(ram, 0x4ff4f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x4ff4c3` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x4ff4cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 144 | `0x4ff4cf` | **FLOAT_SUB** | `(unique, 0x100001ad, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3e4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 145 | `0x4ff4d5` | **FLOAT_MULT** | `(unique, 0x100001b1, 4)` | `(unique, 0x100001ad, 4), (const, 0x3fa00000, 4)` | Floating-point multiplication |
| | | | | | |
| 146 | `0x4ff4db` | **MULTIEQUAL** | `(unique, 0x100001b5, 4)` | `(unique, 0x100001b1, 4), (unique, 0x100001dd, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x4ff4db` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 148 | `0x4ff4e7` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 149 | `0x4ff4ea` | **CBRANCH** | `` | `(ram, 0x4ff50b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x4ff4f6` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3e4ccccd, 4), (stack, 0xffffffffffffff6c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 151 | `0x4ff501` | **CBRANCH** | `` | `(ram, 0x4ff4cb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x4ff503` | **COPY** | `(unique, 0x100001dd, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x4ff509` | **BRANCH** | `` | `(ram, 0x4ff4db, 1)` | Unconditional jump to target address |
| | | | | | |
| 154 | `0x4ff50b` | **COPY** | `(unique, 0x100001fd, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x4ff511` | **MULTIEQUAL** | `(unique, 0x100001f9, 4)` | `(unique, 0x100001fd, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 156 | `0x4ff51d` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001b5, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 157 | `0x4ff520` | **CBRANCH** | `` | `(ram, 0x4ff52a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x4ff524` | **COPY** | `(unique, 0x100001d5, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x4ff52a` | **INT_ADD** | `(unique, 0x100004e6, 4)` | `(unique, 0x100004ae, 4), (const, 0x20, 4)` | Integer addition |
| 160 | `0x4ff52a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x4ff52a` | **MULTIEQUAL** | `(unique, 0x100001d1, 4)` | `(unique, 0x100001b5, 4), (unique, 0x100001d5, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x4ff52a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x4ff533` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 164 | `0x4ff533` | **CBRANCH** | `` | `(ram, 0x4ff53d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x4ff535` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x4ff53d` | **INT_ADD** | `(unique, 0x100004ea, 4)` | `(unique, 0x100004ae, 4), (const, 0x22, 4)` | Integer addition |
| 167 | `0x4ff53d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x4ff53d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x4ff53d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x4ff542` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 171 | `0x4ff542` | **CBRANCH** | `` | `(ram, 0x4ff552, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x4ff548` | **FLOAT_SUB** | `(unique, 0x10000215, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3d4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 173 | `0x4ff552` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x10000215, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 174 | `0x4ff558` | **FLOAT_SUB** | `(unique, 0x10000221, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000125, 4)` | Floating-point subtraction |
| | | | | | |
| 175 | `0x4ff55c` | **FLOAT_MULT** | `(unique, 0x10000225, 4)` | `(unique, 0x10000221, 4), (unique, 0x100001d1, 4)` | Floating-point multiplication |
| | | | | | |
| 176 | `0x4ff569` | **CALL** | `(unique, 0x100004ee, 10)` | `(ram, 0x4d9e50, 8), (unique, 0x10000225, 4)` | Direct function call |
| 177 | `0x4ff569` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x4ff569` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x4ff569` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x100001f9, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x4ff569` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x4ff569` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x4ff569` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4ff569` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004ee, 10)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x4ff56e` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 185 | `0x4ff56e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 186 | `0x4ff574` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x41000000, 4)` | P-code operation |
| 187 | `0x4ff574` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 188 | `0x4ff57a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 189 | `0x4ff582` | **FLOAT_MULT** | `(unique, 0x1000023d, 4)` | `(unique, 0x10000125, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 190 | `0x4ff588` | **FLOAT_ADD** | `(unique, 0x10000241, 4)` | `(unique, 0x1000023d, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 191 | `0x4ff58e` | **FLOAT_MULT** | `(unique, 0x10000245, 4)` | `(unique, 0x10000241, 4), (unique, 0x100001d1, 4)` | Floating-point multiplication |
| | | | | | |
| 192 | `0x4ff59b` | **CALL** | `(unique, 0x100004f8, 10)` | `(ram, 0x4d9e50, 8), (unique, 0x10000245, 4)` | Direct function call |
| 193 | `0x4ff59b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x4ff59b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x4ff59b` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x4ff59b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4ff59b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4ff59b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4ff59b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004f8, 10)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x4ff5a0` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 201 | `0x4ff5a0` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 202 | `0x4ff5ab` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x41000000, 4)` | P-code operation |
| 203 | `0x4ff5ab` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 204 | `0x4ff5b1` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 205 | `0x4ff5b5` | **CALL** | `(unique, 0x10000502, 10)` | `(ram, 0x4d9e50, 8), (unique, 0x100001d1, 4)` | Direct function call |
| 206 | `0x4ff5b5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x4ff5b5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x4ff5b5` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x4ff5b5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4ff5b5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x4ff5b5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4ff5b5` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000502, 10)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x4ff5ba` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 214 | `0x4ff5ba` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 215 | `0x4ff5c3` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x41000000, 4)` | P-code operation |
| 216 | `0x4ff5c3` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 217 | `0x4ff5c9` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 218 | `0x4ff5d1` | **FLOAT_MULT** | `(unique, 0x10000269, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 219 | `0x4ff5db` | **FLOAT_MULT** | `(unique, 0x10000289, 4)` | `(unique, 0x1000015d, 4), (const, 0x3e19999a, 4)` | Floating-point multiplication |
| | | | | | |
| 220 | `0x4ff5e1` | **FLOAT_ADD** | `(unique, 0x10000271, 4)` | `(unique, 0x10000289, 4), (unique, 0x10000269, 4)` | Floating-point addition |
| | | | | | |
| 221 | `0x4ff5e3` | **FLOAT_ADD** | `(unique, 0x10000279, 4)` | `(unique, 0x10000271, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point addition |
| | | | | | |
| 222 | `0x4ff5e7` | **FLOAT_ADD** | `(unique, 0x1000027d, 4)` | `(unique, 0x10000279, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 223 | `0x4ff5f1` | **INT_ADD** | `(unique, 0x1000050c, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 224 | `0x4ff5f1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 225 | `0x4ff5f1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000050c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x4ff5f7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 227 | `0x4ff602` | **CBRANCH** | `` | `(ram, 0x4ff60e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x4ff608` | **INT_ADD** | `(unique, 0x10000510, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 229 | `0x4ff608` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 230 | `0x4ff608` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x4ff608` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x4ff608` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000510, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x4ff60e` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x4ff60e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 235 | `0x4ff612` | **INT_ADD** | `(unique, 0x10000514, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 236 | `0x4ff612` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 237 | `0x4ff612` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000027d, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 238 | `0x4ff612` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000514, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x4ff618` | **INT_ADD** | `(unique, 0x10000518, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 240 | `0x4ff618` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 241 | `0x4ff618` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000518, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x4ff623` | **CBRANCH** | `` | `(ram, 0x4ff63e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x4ff625` | **FLOAT_ADD** | `(unique, 0x100002b1, 4)` | `(unique, 0xa900, 4), (const, 0x3baec33c, 4)` | Floating-point addition |
| | | | | | |
| 244 | `0x4ff62f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000027d, 4), (unique, 0x100002b1, 4)` | Floating-point less-than |
| | | | | | |
| 245 | `0x4ff636` | **CBRANCH** | `` | `(ram, 0x4ff657, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x4ff63e` | **FLOAT_SUB** | `(unique, 0x100002ad, 4)` | `(unique, 0xa900, 4), (const, 0x3baec33c, 4)` | Floating-point subtraction |
| | | | | | |
| 247 | `0x4ff64c` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100002ad, 4), (unique, 0x1000027d, 4)` | Floating-point less-than |
| | | | | | |
| 248 | `0x4ff64f` | **CBRANCH** | `` | `(ram, 0x4ff657, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 249 | `0x4ff657` | **COPY** | `(unique, 0x100004b6, 4)` | `(unique, 0x1000027d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 250 | `0x4ff659` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x100004b6, 4), (unique, 0x100002ad, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 251 | `0x4ff65d` | **INT_ADD** | `(unique, 0x1000051c, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 252 | `0x4ff65d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 253 | `0x4ff65d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x4ff65d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x4ff65d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000051c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x4ff668` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 257 | `0x4ff66a` | **INT_ADD** | `(unique, 0x10000520, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 258 | `0x4ff66a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000520, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x4ff66d` | **CBRANCH** | `` | `(ram, 0x4ff674, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x4ff66f` | **PTRSUB** | `(unique, 0x10000524, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 261 | `0x4ff66f` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000524, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x4ff674` | **INT_ADD** | `(unique, 0x10000528, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 263 | `0x4ff674` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 264 | `0x4ff674` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x4ff674` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000528, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x4ff677` | **INT_ADD** | `(unique, 0x1000052c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 267 | `0x4ff677` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 268 | `0x4ff677` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x4ff67a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 270 | `0x4ff67c` | **CBRANCH** | `` | `(ram, 0x4ff683, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 271 | `0x4ff67e` | **INT_ADD** | `(unique, 0x10000534, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 272 | `0x4ff67e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000534, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x4ff681` | **BRANCH** | `` | `(ram, 0x4ff686, 1)` | Unconditional jump to target address |
| | | | | | |
| 274 | `0x4ff683` | **INT_ADD** | `(unique, 0x10000530, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 275 | `0x4ff683` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000530, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x4ff686` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 277 | `0x4ff686` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x4ff686` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 279 | `0x4ff689` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 280 | `0x4ff689` | **FLOAT_SUB** | `(unique, 0x100002e5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 281 | `0x4ff689` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 282 | `0x4ff68c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 283 | `0x4ff68c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 284 | `0x4ff68f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 285 | `0x4ff68f` | **FLOAT_SUB** | `(unique, 0x10000369, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 286 | `0x4ff68f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 287 | `0x4ff692` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 288 | `0x4ff694` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 289 | `0x4ff694` | **FLOAT_SUB** | `(unique, 0x10000341, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 290 | `0x4ff698` | **FLOAT_MULT** | `(unique, 0x10000339, 4)` | `(unique, 0x10000341, 4), (unique, 0x10000341, 4)` | Floating-point multiplication |
| | | | | | |
| 291 | `0x4ff69c` | **FLOAT_MULT** | `(unique, 0x10000355, 4)` | `(unique, 0x10000369, 4), (unique, 0x10000369, 4)` | Floating-point multiplication |
| | | | | | |
| 292 | `0x4ff69e` | **FLOAT_ADD** | `(unique, 0x10000331, 4)` | `(unique, 0x10000355, 4), (unique, 0x10000339, 4)` | Floating-point addition |
| | | | | | |
| 293 | `0x4ff6a2` | **FLOAT_MULT** | `(unique, 0x10000305, 4)` | `(unique, 0x100002e5, 4), (unique, 0x100002e5, 4)` | Floating-point multiplication |
| | | | | | |
| 294 | `0x4ff6a4` | **FLOAT_ADD** | `(unique, 0x10000309, 4)` | `(unique, 0x10000305, 4), (unique, 0x10000331, 4)` | Floating-point addition |
| | | | | | |
| 295 | `0x4ff6ac` | **FLOAT_SQRT** | `(unique, 0x10000321, 4)` | `(unique, 0x10000309, 4)` | Floating-point square root |
| | | | | | |
| 296 | `0x4ff6b2` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x43000000, 4), (unique, 0x10000321, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 297 | `0x4ff6bd` | **CBRANCH** | `` | `(ram, 0x4ff71b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x4ff6c3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000321, 4), (const, 0x42400000, 4)` | Floating-point less-than |
| | | | | | |
| 299 | `0x4ff6ce` | **CBRANCH** | `` | `(ram, 0x4ff6da, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 300 | `0x4ff6d0` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 301 | `0x4ff6d8` | **BRANCH** | `` | `(ram, 0x4ff738, 1)` | Unconditional jump to target address |
| | | | | | |
| 302 | `0x4ff6de` | **FLOAT_SUB** | `(unique, 0x1000038d, 4)` | `(unique, 0x10000321, 4), (const, 0x42400000, 4)` | Floating-point subtraction |
| | | | | | |
| 303 | `0x4ff6e4` | **FLOAT_MULT** | `(unique, 0x10000391, 4)` | `(unique, 0x1000038d, 4), (const, 0x3c4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 304 | `0x4ff6f3` | **CALL** | `(unique, 0x10000542, 10)` | `(ram, 0x4d9e50, 8), (unique, 0x10000391, 4)` | Direct function call |
| 305 | `0x4ff6f3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x4ff6f3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x4ff6f3` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x4ff6f3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x4ff6f3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x4ff6f3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x4ff6f3` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000542, 10)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x4ff6f8` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 313 | `0x4ff6f8` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 314 | `0x4ff703` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 315 | `0x4ff707` | **CALL** | `(unique, 0x1000054c, 10)` | `(ram, 0x4d9e50, 8), (stack, 0xffffffffffffff6c, 4)` | Direct function call |
| 316 | `0x4ff707` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x4ff707` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x4ff707` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x4ff707` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x4ff707` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x4ff707` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000054c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x4ff70c` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 323 | `0x4ff70c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 324 | `0x4ff715` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 325 | `0x4ff715` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 326 | `0x4ff719` | **BRANCH** | `` | `(ram, 0x4ff72e, 1)` | Unconditional jump to target address |
| | | | | | |
| 327 | `0x4ff720` | **CALL** | `(unique, 0x10000538, 10)` | `(ram, 0x4d9e50, 8), (stack, 0xffffffffffffff6c, 4)` | Direct function call |
| 328 | `0x4ff720` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x4ff720` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x4ff720` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x4ff720` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x4ff720` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x4ff720` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000538, 10)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x4ff725` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 335 | `0x4ff725` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 336 | `0x4ff72e` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x41000000, 4)` | P-code operation |
| 337 | `0x4ff72e` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 338 | `0x4ff72e` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x4ff72e` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x4ff72e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x4ff72e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x4ff72e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x4ff72e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 344 | `0x4ff734` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 345 | `0x4ff738` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x4ff738` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x4ff738` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x4ff738` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x4ff738` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x4ff738` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 351 | `0x4ff74a` | **CALL** | `` | `(ram, 0x4f93c0, 8), (const, 0x2, 4), (const, 0x28, 4), (c...` | Direct function call |
| 352 | `0x4ff74a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x4ff74a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x4ff74a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x4ff74a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x4ff74a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 357 | `0x4ff75d` | **CALL** | `` | `(ram, 0x4f93c0, 8), (const, 0x4, 4), (const, 0x28, 4), (c...` | Direct function call |
| 358 | `0x4ff75d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x4ff75d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x4ff75d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x4ff75d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x4ff75d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 363 | `0x4ff774` | **CALL** | `` | `(ram, 0x4f93c0, 8), (const, 0x3, 4), (const, 0x13, 4), (c...` | Direct function call |
| 364 | `0x4ff774` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x4ff774` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x4ff774` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x4ff774` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x4ff774` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 369 | `0x4ff78b` | **CALL** | `` | `(ram, 0x4f93c0, 8), (const, 0x1, 4), (const, 0x13, 4), (c...` | Direct function call |
| 370 | `0x4ff78b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x4ff78b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x4ff78b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x4ff78b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x4ff78b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 375 | `0x4ff794` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 376 | `0x4ff79f` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 377 | `0x4ff79f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x4ff79f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x4ff79f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x4ff79f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x4ff79f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 382 | `0x4ff7a5` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 383 | `0x4ff7ad` | **COPY** | `(ram, 0xffdff000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 384 | `0x4ff7ba` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 385 | `0x4ff7ba` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 386 | `0x4ff7ba` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 387 | `0x4ff7ba` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 388 | `0x4ff7ba` | **COPY** | `(ram, 0xffdff000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 389 | `0x4ff7ba` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT2FLOAT** | P-code operation |
| **STORE** | Store value to memory address |
| **FLOAT_SQRT** | Floating-point square root |
| **RETURN** | Return from current function |