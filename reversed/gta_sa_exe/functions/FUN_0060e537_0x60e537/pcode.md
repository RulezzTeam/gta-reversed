_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0060e537`

> **Function:** `FUN_0060e537` | **Entry:** `0x60e537` | **Total ops:** 1050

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
| `FUN_0053cc70` | `0x53cc70` | — | [method.md](../FUN_0053cc70_0x53cc70/method.md) | No |
| `FUN_005f7f40` | `0x5f7f40` | — | [method.md](../FUN_005f7f40_0x5f7f40/method.md) | No |
| `FUN_0060b550` | `0x60b550` | — | [method.md](../FUN_0060b550_0x60b550/method.md) | No |
| `FUN_00609f80` | `0x609f80` | — | [method.md](../FUN_00609f80_0x609f80/method.md) | No |
| `FUN_0073b380` | `0x73b380` | — | [method.md](../FUN_0073b380_0x73b380/method.md) | No |
| `FUN_0060d1c0` | `0x60d1c0` | — | [method.md](../FUN_0060d1c0_0x60d1c0/method.md) | No |
| `FUN_0059f320` | `0x59f320` | — | [method.md](../FUN_0059f320_0x59f320/method.md) | No |
| `thunk_FUN_0156cf30` | `0x441390` | — | [method.md](../thunk_FUN_0156cf30_0x441390/method.md) | No |
| `FUN_005f7e80` | `0x5f7e80` | — | [method.md](../FUN_005f7e80_0x5f7e80/method.md) | No |
| `FUN_004b5620` | `0x4b5620` | — | [method.md](../FUN_004b5620_0x4b5620/method.md) | No |
| `FUN_004b0700` | `0x4b0700` | — | [method.md](../FUN_004b0700_0x4b0700/method.md) | No |
| `FUN_004adfd0` | `0x4adfd0` | — | [method.md](../FUN_004adfd0_0x4adfd0/method.md) | No |
| `FUN_005f7470` | `0x5f7470` | — | [method.md](../FUN_005f7470_0x5f7470/method.md) | No |
| `FUN_004ae070` | `0x4ae070` | — | [method.md](../FUN_004ae070_0x4ae070/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_004b07b0` | `0x4b07b0` | — | [method.md](../FUN_004b07b0_0x4b07b0/method.md) | No |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| char | char | — |
| void * | void | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60e53d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1 | `0x60e53d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x60e54d` | **INT_ADD** | `(unique, 0x1000038e, 4)` | `(register, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 3 | `0x60e54d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x60e54d` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 5 | `0x60e54d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000038e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x60e554` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 7 | `0x60e557` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a0, 4)` | Integer addition |
| 8 | `0x60e557` | **INT_ADD** | `(unique, 0x10000392, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 9 | `0x60e557` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000392, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x60e55f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x60e561` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5e6580, 8)` | Direct function call |
| 12 | `0x60e561` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x60e561` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x60e561` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x60e561` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x60e561` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x60e561` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x60e561` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x60e561` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000362, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x60e561` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x60e561` | **COPY** | `(unique, 0x10000362, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x60e568` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 23 | `0x60e568` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x60e568` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x60e568` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x60e568` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x60e568` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x60e568` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x60e568` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x60e568` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x60e568` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x60e56d` | **INT_ADD** | `(unique, 0x10000396, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 33 | `0x60e56d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x60e56d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000396, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x60e570` | **INT_ADD** | `(unique, 0x1000039a, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 36 | `0x60e570` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x60e570` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x60e573` | **INT_ADD** | `(unique, 0x1000039e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 39 | `0x60e573` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x60e573` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x60e576` | **INT_ADD** | `(unique, 0x100003a2, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 42 | `0x60e576` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x60e576` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x60e57f` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x60e587` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0xc61c4000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x60e58f` | **CALL** | `` | `(ram, 0x53cc70, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 47 | `0x60e58f` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x60e58f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x60e58f` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x60e58f` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x60e58f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x60e58f` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x60e58f` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x60e58f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x60e58f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x60e58f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x60e58f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x60e58f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x60e59d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x60e59f` | **CBRANCH** | `` | `(ram, 0x60e5f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 61 | `0x60e59f` | **COPY** | `(unique, 0x10000376, 4)` | `(ram, 0xb6f9ac, 4)` | Direct copy/assignment of a value |
| 62 | `0x60e59f` | **COPY** | `(unique, 0x1000038a, 4)` | `(ram, 0xb6f9b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x60e5a1` | **INT_ADD** | `(unique, 0x100003a6, 4)` | `(stack, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 64 | `0x60e5a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x60e5a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x60e5a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x60e5a6` | **CBRANCH** | `` | `(ram, 0x60e5ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x60e5a8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 69 | `0x60e5ab` | **BRANCH** | `` | `(ram, 0x60e5b0, 1)` | Unconditional jump to target address |
| | | | | | |
| 70 | `0x60e5ad` | **INT_ADD** | `(register, 0x14, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 71 | `0x60e5b0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x60e5b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x60e5b8` | **INT_ADD** | `(unique, 0x100003aa, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 74 | `0x60e5b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x60e5bb` | **CBRANCH** | `` | `(ram, 0x60e5c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x60e5bd` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 77 | `0x60e5c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 78 | `0x60e5c2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x60e5c4` | **CBRANCH** | `` | `(ram, 0x60e5cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x60e5c6` | **INT_ADD** | `(unique, 0x100003b2, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 81 | `0x60e5c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x60e5c9` | **BRANCH** | `` | `(ram, 0x60e5d2, 1)` | Unconditional jump to target address |
| | | | | | |
| 83 | `0x60e5cf` | **INT_ADD** | `(unique, 0x100003ae, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 84 | `0x60e5cf` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100003ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x60e5d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 86 | `0x60e5d2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x60e5d4` | **INT_ADD** | `(unique, 0x100003b6, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 88 | `0x60e5d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x60e5d7` | **CBRANCH** | `` | `(ram, 0x60e5de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x60e5d9` | **PTRSUB** | `(unique, 0x100003ba, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 91 | `0x60e5d9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x60e5de` | **INT_ADD** | `(unique, 0x100003be, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer addition |
| 93 | `0x60e5de` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x60e5de` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x60e5de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x60e5e4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x60e5e4` | **FLOAT_SUB** | `(unique, 0x100000d6, 4)` | `(unique, 0xa900, 4), (unique, 0x100003c2, 4)` | Floating-point subtraction |
| 98 | `0x60e5e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 99 | `0x60e5e4` | **CAST** | `(unique, 0x100003c2, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x60e5eb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 101 | `0x60e5ed` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 102 | `0x60e5ed` | **FLOAT_SUB** | `(unique, 0x100000e6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 103 | `0x60e5f2` | **BRANCH** | `` | `(ram, 0x60e602, 1)` | Unconditional jump to target address |
| 104 | `0x60e5f2` | **COPY** | `(unique, 0x10000372, 4)` | `(unique, 0x100000e6, 4)` | Direct copy/assignment of a value |
| 105 | `0x60e5f2` | **COPY** | `(unique, 0x10000386, 4)` | `(unique, 0x100000d6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x60e602` | **CALL** | `(unique, 0x100003c6, 10)` | `(ram, 0x53cc70, 8), (stack, 0xffffffffffffffa4, 4), (stac...` | Direct function call |
| 107 | `0x60e602` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x60e602` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x60e602` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x60e602` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x60e602` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x60e602` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x60e602` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x60e602` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x60e602` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000372, 4), (unique, 0x10000376, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x60e602` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000386, 4), (unique, 0x1000038a, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x60e602` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x60e602` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x60e602` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x60e602` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x60e602` | **COPY** | `(unique, 0x1000031a, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 122 | `0x60e602` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003c6, 10)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x60e607` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 124 | `0x60e611` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x60e611` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74490, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x60e617` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 127 | `0x60e619` | **CBRANCH** | `` | `(ram, 0x60e76d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 128 | `0x60e619` | **COPY** | `(unique, 0x1000035e, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x60e621` | **INT_MULT** | `(unique, 0x100003d0, 4)` | `(unique, 0x17200, 4), (const, 0x7c4, 4)` | Integer multiplication |
| 130 | `0x60e621` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100003d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x60e627` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x60e627` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x60e627` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x60e627` | **MULTIEQUAL** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (ram, 0x96a8b2, 1)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x60e627` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x60e627` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x60e627` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x60e627` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x60e627` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x60e627` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x60e627` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x60e627` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x60e627` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x60e627` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x60e627` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x60e627` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x60e627` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000031a, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 148 | `0x60e62a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 149 | `0x60e62a` | **INT_ADD** | `(unique, 0x100003d4, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 150 | `0x60e62a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 151 | `0x60e62a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x60e62e` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 153 | `0x60e62f` | **INT_ADD** | `(unique, 0x100003dc, 4)` | `(unique, 0x100003d8, 4), (const, 0xfffff83c, 4)` | Integer addition |
| 154 | `0x60e62f` | **CAST** | `(unique, 0x100003d8, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 155 | `0x60e62f` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100003dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x60e635` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 157 | `0x60e63b` | **CBRANCH** | `` | `(ram, 0x60e644, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x60e63d` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x60e63f` | **BRANCH** | `` | `(ram, 0x60e763, 1)` | Unconditional jump to target address |
| | | | | | |
| 160 | `0x60e644` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000031a, 4)` | Load value from memory address |
| | | | | | |
| 161 | `0x60e646` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (unique, 0x100003e0, 4)` | Integer addition |
| 162 | `0x60e646` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 163 | `0x60e646` | **CAST** | `(unique, 0x100003e0, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x60e648` | **CBRANCH** | `` | `(ram, 0x60e763, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x60e64e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 166 | `0x60e650` | **CBRANCH** | `` | `(ram, 0x60e763, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x60e656` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (stack, 0xc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 168 | `0x60e65a` | **CBRANCH** | `` | `(ram, 0x60e763, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x60e660` | **INT_ADD** | `(unique, 0x100003e4, 4)` | `(register, 0x14, 4), (const, 0x530, 4)` | Integer addition |
| 170 | `0x60e660` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 171 | `0x60e660` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x60e666` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 173 | `0x60e669` | **CBRANCH** | `` | `(ram, 0x60e763, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x60e66f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x37, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 175 | `0x60e672` | **CBRANCH** | `` | `(ram, 0x60e763, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x60e678` | **INT_ADD** | `(unique, 0x100003e8, 4)` | `(register, 0x14, 4), (const, 0x46c, 4)` | Integer addition |
| 177 | `0x60e678` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 178 | `0x60e678` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x60e67e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000011a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 180 | `0x60e67e` | **INT_AND** | `(unique, 0x1000011a, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 181 | `0x60e681` | **CBRANCH** | `` | `(ram, 0x60e6a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x60e683` | **INT_ADD** | `(unique, 0x100003ec, 4)` | `(register, 0x14, 4), (const, 0x58c, 4)` | Integer addition |
| 183 | `0x60e683` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 184 | `0x60e683` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x60e689` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 186 | `0x60e68b` | **CBRANCH** | `` | `(ram, 0x60e763, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x60e691` | **INT_ADD** | `(unique, 0x100003f0, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 188 | `0x60e691` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 189 | `0x60e691` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 190 | `0x60e691` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x60e698` | **CBRANCH** | `` | `(ram, 0x60e6a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x60e69a` | **INT_ADD** | `(unique, 0x100003f4, 4)` | `(unique, 0x17200, 4), (const, 0x42d, 4)` | Integer addition |
| 193 | `0x60e69a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 194 | `0x60e69a` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 195 | `0x60e69a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 196 | `0x60e69a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x60e6a1` | **CBRANCH** | `` | `(ram, 0x60e763, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x60e6a7` | **INT_ADD** | `(unique, 0x100003f8, 4)` | `(register, 0x14, 4), (const, 0x470, 4)` | Integer addition |
| 199 | `0x60e6a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 200 | `0x60e6a7` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x10000000, 4)` | Bitwise AND |
| 201 | `0x60e6a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 202 | `0x60e6a7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x60e6b1` | **CBRANCH** | `` | `(ram, 0x60e763, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x60e6b9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f7f40, 8), (register, 0x14, 4)` | Direct function call |
| 205 | `0x60e6b9` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x60e6b9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x60e6b9` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x60e6b9` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x60e6b9` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x60e6b9` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x60e6b9` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x60e6b9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x60e6b9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x60e6b9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x60e6b9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x60e6b9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x60e6b9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x4, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x60e6b9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 219 | `0x60e6c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 220 | `0x60e6c3` | **CBRANCH** | `` | `(ram, 0x60e75f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x60e6c9` | **INT_ADD** | `(unique, 0x100003fc, 4)` | `(register, 0x14, 4), (const, 0x598, 4)` | Integer addition |
| 222 | `0x60e6c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 223 | `0x60e6c9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x60e6cf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 225 | `0x60e6d1` | **CBRANCH** | `` | `(ram, 0x60e6d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x60e6d3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 227 | `0x60e6d6` | **CBRANCH** | `` | `(ram, 0x60e6e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x60e6dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a8b2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 229 | `0x60e6df` | **CBRANCH** | `` | `(ram, 0x60e75f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x60e6e3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x60b550, 8)` | Direct function call |
| 231 | `0x60e6e3` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x60e6e3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x60e6e3` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x60e6e3` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x60e6e3` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x60e6e3` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x60e6e3` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x60e6e3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x60e6e3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x60e6e3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x60e6e3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x60e6e3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x60e6e3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x60e6e3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 245 | `0x60e6eb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 246 | `0x60e6ed` | **CBRANCH** | `` | `(ram, 0x60e75f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x60e6ef` | **INT_ADD** | `(unique, 0x10000400, 4)` | `(register, 0x14, 4), (const, 0x14, 4)` | Integer addition |
| 248 | `0x60e6ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 249 | `0x60e6ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x60e6f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 251 | `0x60e6f4` | **CBRANCH** | `` | `(ram, 0x60e6fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x60e6f6` | **INT_ADD** | `(unique, 0x10000408, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 253 | `0x60e6f6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000408, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x60e6f9` | **BRANCH** | `` | `(ram, 0x60e6fe, 1)` | Unconditional jump to target address |
| | | | | | |
| 255 | `0x60e6fb` | **INT_ADD** | `(unique, 0x10000404, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer addition |
| 256 | `0x60e6fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000404, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x60e6fe` | **INT_ADD** | `(unique, 0x1000040c, 4)` | `(register, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 258 | `0x60e6fe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 259 | `0x60e6fe` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 260 | `0x60e6fe` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x60e6fe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000040c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x60e705` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 263 | `0x60e708` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x5a0, 4)` | Integer addition |
| 264 | `0x60e708` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 265 | `0x60e712` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 266 | `0x60e71b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 267 | `0x60e71b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 268 | `0x60e71e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 269 | `0x60e71e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 270 | `0x60e729` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x609f80, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 271 | `0x60e729` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x619, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x60e729` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x60e729` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x60e729` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x60e729` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x60e729` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x60e729` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x60e729` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x60e729` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x60e729` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x60e729` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x60e729` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x60e729` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x60e729` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 285 | `0x60e72e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 286 | `0x60e730` | **CBRANCH** | `` | `(ram, 0x60e75f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x60e73e` | **CALL** | `(unique, 0x10000410, 10)` | `(ram, 0x73b380, 8), (register, 0x14, 4)` | Direct function call |
| 288 | `0x60e73e` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x60e73e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x60e73e` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x60e73e` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x60e73e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x60e73e` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x60e73e` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x60e73e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x60e73e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000366, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x60e73e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x1000037a, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x60e73e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x60e73e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x60e73e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x60e73e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x60e73e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x60e73e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x60e73e` | **COPY** | `(unique, 0x10000366, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| 305 | `0x60e73e` | **COPY** | `(unique, 0x1000037a, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 306 | `0x60e73e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000410, 10)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x60e743` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xffffffffffffffc4, 4)` | P-code operation |
| 308 | `0x60e743` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 309 | `0x60e74a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 310 | `0x60e74e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 311 | `0x60e752` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 312 | `0x60e75a` | **CALL** | `` | `(ram, 0x60d1c0, 8), (register, 0x14, 4), (unique, 0x7600,...` | Direct function call |
| 313 | `0x60e75a` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x661, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x60e75a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x60e75a` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x60e75a` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x60e75a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x60e75a` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x60e75a` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x60e75a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x60e75a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x60e75a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x60e75a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x60e75a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x60e75a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x60e75a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 327 | `0x60e763` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 328 | `0x60e763` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x60e763` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x60e763` | **MULTIEQUAL** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (ram, 0x96a8b2, 1), (ram, 0x96a8b2, 1...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x60e763` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x60e763` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x60e763` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x60e763` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x60e763` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x60e763` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x60e763` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x60e763` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x60e763` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x60e763` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x60e763` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x60e763` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 343 | `0x60e765` | **CBRANCH** | `` | `(ram, 0x60e627, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 344 | `0x60e771` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x1000035e, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x60e771` | **MULTIEQUAL** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (ram, 0x96a8b2, 1)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x60e771` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x60e771` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x60e771` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x60e771` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x60e771` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x60e771` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x60e771` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x60e771` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x60e771` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x60e771` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x60e771` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x60e771` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 358 | `0x60e777` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 359 | `0x60e777` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb7449c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 360 | `0x60e77a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 361 | `0x60e77c` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 362 | `0x60e780` | **CBRANCH** | `` | `(ram, 0x60e850, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 363 | `0x60e788` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x19c, 4)` | Integer multiplication |
| | | | | | |
| 364 | `0x60e78e` | **COPY** | `(unique, 0x1000035a, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 365 | `0x60e790` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 366 | `0x60e790` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x60e790` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000035a, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x60e790` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x60e790` | **MULTIEQUAL** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (ram, 0x96a8b2, 1)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x60e790` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x60e790` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x60e790` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x60e790` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x60e790` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x60e790` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x60e790` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x60e790` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x60e790` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x60e790` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x60e790` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x60e790` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x60e790` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x60e790` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 384 | `0x60e793` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 385 | `0x60e794` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffe64, 4)` | Integer addition |
| | | | | | |
| 386 | `0x60e799` | **INT_ADD** | `(unique, 0x1000041a, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer addition |
| 387 | `0x60e799` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 388 | `0x60e799` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 389 | `0x60e799` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 390 | `0x60e799` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000041a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x60e7a1` | **CBRANCH** | `` | `(ram, 0x60e848, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 392 | `0x60e7a1` | **COPY** | `(unique, 0x1000033e, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 393 | `0x60e7a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 394 | `0x60e7a9` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 395 | `0x60e7a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 396 | `0x60e7ab` | **CBRANCH** | `` | `(ram, 0x60e848, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 397 | `0x60e7ab` | **COPY** | `(unique, 0x10000342, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 398 | `0x60e7b3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x59f320, 8)` | Direct function call |
| 399 | `0x60e7b3` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x60e7b3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x60e7b3` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x60e7b3` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x60e7b3` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x60e7b3` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x60e7b3` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x60e7b3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x60e7b3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x60e7b3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x60e7b3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x60e7b3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x60e7b3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x60e7b3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 413 | `0x60e7b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 414 | `0x60e7ba` | **CBRANCH** | `` | `(ram, 0x60e840, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 415 | `0x60e7ba` | **COPY** | `(unique, 0x10000346, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 416 | `0x60e7c0` | **INT_ADD** | `(unique, 0x1000041e, 4)` | `(register, 0x1c, 4), (const, 0x140, 4)` | Integer addition |
| 417 | `0x60e7c0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 418 | `0x60e7c0` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 419 | `0x60e7c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 420 | `0x60e7c0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000041e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 421 | `0x60e7c7` | **CBRANCH** | `` | `(ram, 0x60e840, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 422 | `0x60e7c9` | **INT_ADD** | `(unique, 0x10000422, 4)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Integer addition |
| 423 | `0x60e7c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 424 | `0x60e7c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000422, 4)` | Type cast without changing bit representation |
| | | | | | |
| 425 | `0x60e7cc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 426 | `0x60e7ce` | **CBRANCH** | `` | `(ram, 0x60e840, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 427 | `0x60e7d0` | **INT_ADD** | `(unique, 0x10000426, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 428 | `0x60e7d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 429 | `0x60e7d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000426, 4)` | Type cast without changing bit representation |
| | | | | | |
| 430 | `0x60e7d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 431 | `0x60e7d5` | **CBRANCH** | `` | `(ram, 0x60e7dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 432 | `0x60e7d7` | **INT_ADD** | `(unique, 0x1000042e, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 433 | `0x60e7d7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000042e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 434 | `0x60e7da` | **BRANCH** | `` | `(ram, 0x60e7df, 1)` | Unconditional jump to target address |
| | | | | | |
| 435 | `0x60e7dc` | **INT_ADD** | `(unique, 0x1000042a, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 436 | `0x60e7dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 437 | `0x60e7df` | **INT_ADD** | `(unique, 0x10000432, 4)` | `(register, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 438 | `0x60e7df` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 439 | `0x60e7df` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 440 | `0x60e7df` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x60e7df` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000432, 4)` | Type cast without changing bit representation |
| | | | | | |
| 442 | `0x60e7e6` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 443 | `0x60e7e9` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x5a0, 4)` | Integer addition |
| 444 | `0x60e7e9` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 445 | `0x60e7f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 446 | `0x60e7fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 447 | `0x60e7fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 448 | `0x60e7ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 449 | `0x60e7ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 450 | `0x60e80a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x609f80, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 451 | `0x60e80a` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x60e80a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x60e80a` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x60e80a` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x60e80a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x60e80a` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x60e80a` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x60e80a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x60e80a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x60e80a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x60e80a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x60e80a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x60e80a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x60e80a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 465 | `0x60e80f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 466 | `0x60e811` | **CBRANCH** | `` | `(ram, 0x60e840, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 467 | `0x60e811` | **COPY** | `(unique, 0x10000352, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 468 | `0x60e81f` | **CALL** | `(unique, 0x10000436, 10)` | `(ram, 0x73b380, 8), (register, 0x14, 4)` | Direct function call |
| 469 | `0x60e81f` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x60e81f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x60e81f` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x60e81f` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x60e81f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x60e81f` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x60e81f` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x60e81f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x60e81f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x1000036a, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x60e81f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x1000037e, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x60e81f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x60e81f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x60e81f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x60e81f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x60e81f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x60e81f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x60e81f` | **COPY** | `(unique, 0x1000036a, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| 486 | `0x60e81f` | **COPY** | `(unique, 0x1000037e, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 487 | `0x60e81f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000436, 10)` | Type cast without changing bit representation |
| | | | | | |
| 488 | `0x60e824` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xffffffffffffffc4, 4)` | P-code operation |
| 489 | `0x60e824` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 490 | `0x60e82b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 491 | `0x60e82f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 492 | `0x60e833` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 493 | `0x60e83b` | **CALL** | `` | `(ram, 0x60d1c0, 8), (register, 0x1c, 4), (unique, 0x7600,...` | Direct function call |
| 494 | `0x60e83b` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x60e83b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x60e83b` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x60e83b` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x60e83b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x60e83b` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x60e83b` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x60e83b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x60e83b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x60e83b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x60e83b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x60e83b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x60e83b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x60e83b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x60e83b` | **COPY** | `(unique, 0x10000356, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 509 | `0x60e848` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 510 | `0x60e848` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000033e, 4), (unique, 0x10000342, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x60e848` | **MULTIEQUAL** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (ram, 0x96a8b2, 1), (ram, 0x96a8b2, 1...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x60e848` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x60e848` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x60e848` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x60e848` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x60e848` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x60e848` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x60e848` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x60e848` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x60e848` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x60e848` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x60e848` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x60e848` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x60e848` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 525 | `0x60e84a` | **CBRANCH** | `` | `(ram, 0x60e790, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 526 | `0x60e850` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x441390, 8)` | Direct function call |
| 527 | `0x60e850` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x60e850` | **MULTIEQUAL** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (ram, 0x96a8b2, 1)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x60e850` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x60e850` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x60e850` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x60e850` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x60e850` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x60e850` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x60e850` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x60e850` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x60e850` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x60e850` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x60e850` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x60e850` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x60e850` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x60e850` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x60e850` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x60e850` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x60e850` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x60e850` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x60e850` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x60e850` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x60e850` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x60e850` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x60e850` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x60e850` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x60e850` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x60e850` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 555 | `0x60e855` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 556 | `0x60e855` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 557 | `0x60e857` | **CBRANCH** | `` | `(ram, 0x60e937, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 558 | `0x60e863` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 559 | `0x60e863` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 560 | `0x60e866` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 561 | `0x60e868` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 562 | `0x60e86c` | **CBRANCH** | `` | `(ram, 0x60e937, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 563 | `0x60e874` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xa18, 4)` | Integer multiplication |
| | | | | | |
| 564 | `0x60e87a` | **COPY** | `(unique, 0x1000033a, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 565 | `0x60e880` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 566 | `0x60e880` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x60e880` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000033a, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x60e880` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x60e880` | **MULTIEQUAL** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (ram, 0x96a8b2, 1)` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x60e880` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x60e880` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x60e880` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x60e880` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x60e880` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x60e880` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x60e880` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x60e880` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x60e880` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x60e880` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x60e880` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x60e880` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x60e880` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x60e880` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 584 | `0x60e883` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 585 | `0x60e884` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xa18, 4)` | Integer subtraction |
| | | | | | |
| 586 | `0x60e889` | **INT_ADD** | `(unique, 0x10000440, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer addition |
| 587 | `0x60e889` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 588 | `0x60e889` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 589 | `0x60e889` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 590 | `0x60e889` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000440, 4)` | Type cast without changing bit representation |
| | | | | | |
| 591 | `0x60e891` | **CBRANCH** | `` | `(ram, 0x60e92f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 592 | `0x60e891` | **COPY** | `(unique, 0x10000322, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 593 | `0x60e897` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 594 | `0x60e899` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 595 | `0x60e899` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 596 | `0x60e89b` | **CBRANCH** | `` | `(ram, 0x60e92f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 597 | `0x60e89b` | **COPY** | `(unique, 0x10000326, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 598 | `0x60e8a1` | **INT_ADD** | `(unique, 0x10000444, 4)` | `(register, 0x1c, 4), (const, 0x40, 4)` | Integer addition |
| 599 | `0x60e8a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 600 | `0x60e8a1` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x20000000, 4)` | Bitwise AND |
| 601 | `0x60e8a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 602 | `0x60e8a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000444, 4)` | Type cast without changing bit representation |
| | | | | | |
| 603 | `0x60e8a8` | **CBRANCH** | `` | `(ram, 0x60e92f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 604 | `0x60e8a8` | **COPY** | `(unique, 0x1000032a, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 605 | `0x60e8ae` | **INT_ADD** | `(unique, 0x10000448, 4)` | `(register, 0x1c, 4), (const, 0x594, 4)` | Integer addition |
| 606 | `0x60e8ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 607 | `0x60e8ae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 608 | `0x60e8ae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000448, 4)` | Type cast without changing bit representation |
| | | | | | |
| 609 | `0x60e8b5` | **CBRANCH** | `` | `(ram, 0x60e92f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 610 | `0x60e8b5` | **COPY** | `(unique, 0x1000032e, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 611 | `0x60e8b7` | **INT_ADD** | `(unique, 0x1000044c, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 612 | `0x60e8b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 613 | `0x60e8b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 614 | `0x60e8ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 615 | `0x60e8bc` | **CBRANCH** | `` | `(ram, 0x60e8c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 616 | `0x60e8be` | **INT_ADD** | `(unique, 0x10000454, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 617 | `0x60e8be` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000454, 4)` | Type cast without changing bit representation |
| | | | | | |
| 618 | `0x60e8c1` | **BRANCH** | `` | `(ram, 0x60e8c6, 1)` | Unconditional jump to target address |
| | | | | | |
| 619 | `0x60e8c3` | **INT_ADD** | `(unique, 0x10000450, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 620 | `0x60e8c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000450, 4)` | Type cast without changing bit representation |
| | | | | | |
| 621 | `0x60e8c6` | **INT_ADD** | `(unique, 0x10000458, 4)` | `(register, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 622 | `0x60e8c6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 623 | `0x60e8c6` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 624 | `0x60e8c6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x60e8c6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000458, 4)` | Type cast without changing bit representation |
| | | | | | |
| 626 | `0x60e8cd` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 627 | `0x60e8d0` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x5a0, 4)` | Integer addition |
| 628 | `0x60e8d0` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 629 | `0x60e8da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 630 | `0x60e8e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 631 | `0x60e8e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 632 | `0x60e8e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 633 | `0x60e8e6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 634 | `0x60e8f1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x609f80, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 635 | `0x60e8f1` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x60e8f1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x60e8f1` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x60e8f1` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x60e8f1` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x60e8f1` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x60e8f1` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x60e8f1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x60e8f1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x60e8f1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x60e8f1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x60e8f1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x60e8f1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x60e8f1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 649 | `0x60e8f6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 650 | `0x60e8f8` | **CBRANCH** | `` | `(ram, 0x60e927, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 651 | `0x60e8f8` | **COPY** | `(unique, 0x10000332, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 652 | `0x60e906` | **CALL** | `(unique, 0x1000045c, 10)` | `(ram, 0x73b380, 8), (register, 0x14, 4)` | Direct function call |
| 653 | `0x60e906` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x60e906` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x60e906` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x60e906` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x60e906` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x60e906` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x60e906` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x60e906` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x60e906` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x1000036e, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x60e906` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000382, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x60e906` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x60e906` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x60e906` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x60e906` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x60e906` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x60e906` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x60e906` | **COPY** | `(unique, 0x1000036e, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| 670 | `0x60e906` | **COPY** | `(unique, 0x10000382, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 671 | `0x60e906` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000045c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 672 | `0x60e90b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xffffffffffffffc4, 4)` | P-code operation |
| 673 | `0x60e90b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 674 | `0x60e912` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 675 | `0x60e916` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 676 | `0x60e91a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 677 | `0x60e922` | **CALL** | `` | `(ram, 0x60d1c0, 8), (register, 0x1c, 4), (unique, 0x7600,...` | Direct function call |
| 678 | `0x60e922` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x60e922` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x60e922` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x60e922` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x60e922` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x60e922` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x60e922` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x60e922` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x60e922` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x60e922` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x60e922` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x60e922` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x60e922` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x60e922` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x60e922` | **COPY** | `(unique, 0x10000336, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 693 | `0x60e92f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 694 | `0x60e92f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000322, 4), (unique, 0x10000326, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x60e92f` | **MULTIEQUAL** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (ram, 0x96a8b2, 1), (ram, 0x96a8b2, 1...` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x60e92f` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x60e92f` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x60e92f` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x60e92f` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x60e92f` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x60e92f` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x60e92f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x60e92f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x60e92f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x60e92f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x60e92f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x60e92f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x60e92f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 709 | `0x60e931` | **CBRANCH** | `` | `(ram, 0x60e880, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 710 | `0x60e937` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x60e937` | **MULTIEQUAL** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (ram, 0x96a8b2, 1), (ram, 0x96a8b2, 1)` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x60e937` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x60e937` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x60e937` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x60e937` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x60e937` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x60e937` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x60e937` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x60e937` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x60e937` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x60e937` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x60e937` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x60e937` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x60e937` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x60e937` | **COPY** | `(unique, 0x1000031e, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 726 | `0x60e93b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 727 | `0x60e93d` | **CBRANCH** | `` | `(ram, 0x60ea6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 728 | `0x60e943` | **INT_ADD** | `(unique, 0x10000466, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x36, 4)` | Integer addition |
| 729 | `0x60e943` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 730 | `0x60e943` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000466, 4)` | Type cast without changing bit representation |
| | | | | | |
| 731 | `0x60e946` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 732 | `0x60e949` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 733 | `0x60e94c` | **CBRANCH** | `` | `(ram, 0x60ea38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |

---

[Next part →](pcode_2.md)