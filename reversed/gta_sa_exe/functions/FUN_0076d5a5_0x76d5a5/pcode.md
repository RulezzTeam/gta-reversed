# P-code Listing: `FUN_0076d5a5`

> **Function:** `FUN_0076d5a5` | **Entry:** `0x76d5a5` | **Total ops:** 419

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0076c8f1` | `0x76c8f1` | — | [method.md](../FUN_0076c8f1_0x76c8f1/method.md) | No |
| `FUN_0076cb5f` | `0x76cb5f` | — | [method.md](../FUN_0076cb5f_0x76cb5f/method.md) | No |
| `FUN_0076be60` | `0x76be60` | — | [method.md](../FUN_0076be60_0x76be60/method.md) | No |
| `FUN_0076be89` | `0x76be89` | — | [method.md](../FUN_0076be89_0x76be89/method.md) | No |
| `FUN_0076c051` | `0x76c051` | — | [method.md](../FUN_0076c051_0x76c051/method.md) | No |
| `FUN_0076c7e8` | `0x76c7e8` | — | [method.md](../FUN_0076c7e8_0x76c7e8/method.md) | No |
| `FUN_0076c127` | `0x76c127` | — | [method.md](../FUN_0076c127_0x76c127/method.md) | No |
| `FUN_0076c17f` | `0x76c17f` | — | [method.md](../FUN_0076c17f_0x76c17f/method.md) | No |
| `FUN_0076c1f2` | `0x76c1f2` | — | [method.md](../FUN_0076c1f2_0x76c1f2/method.md) | No |
| `FUN_0076c254` | `0x76c254` | — | [method.md](../FUN_0076c254_0x76c254/method.md) | No |
| `FUN_0076e6ef` | `0x76e6ef` | — | [method.md](../FUN_0076e6ef_0x76e6ef/method.md) | No |
| `FUN_0076cbcd` | `0x76cbcd` | — | [method.md](../FUN_0076cbcd_0x76cbcd/method.md) | No |
| `FUN_0076cc47` | `0x76cc47` | — | [method.md](../FUN_0076cc47_0x76cc47/method.md) | No |
| `FUN_0076eb84` | `0x76eb84` | — | [method.md](../FUN_0076eb84_0x76eb84/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_0078219e` | `0x78219e` | — | [method.md](../FUN_0078219e_0x78219e/method.md) | No |
| `FUN_0076c8be` | `0x76c8be` | — | [method.md](../FUN_0076c8be_0x76c8be/method.md) | No |
| `FUN_00781fab` | `0x781fab` | — | [method.md](../FUN_00781fab_0x781fab/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 * | undefined4 | — |
| int | int | — |
| bool | bool | — |
| char * | char | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76d5b2` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x76d5b4` | **INT_ADD** | `(unique, 0x10000399, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 2 | `0x76d5b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x76d5b4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x76d5b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000399, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x76d5b7` | **CBRANCH** | `` | `(ram, 0x76d92d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x76d5c2` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x76d5c5` | **INT_NOTEQUAL** | `(unique, 0x1000023f, 1)` | `(unique, 0x10000258, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x76d5c5` | **CBRANCH** | `` | `(ram, 0x76d5f2, 1), (unique, 0x1000023f, 1)` | Conditional branch based on boolean condition |
| 9 | `0x76d5c5` | **MULTIEQUAL** | `(unique, 0x10000244, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x76d5c5` | **MULTIEQUAL** | `(unique, 0x10000248, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x76d5c5` | **MULTIEQUAL** | `(unique, 0x1000024c, 4)` | `(unique, 0x10000385, 4), (unique, 0x10000389, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x76d5c5` | **MULTIEQUAL** | `(unique, 0x10000258, 4)` | `(unique, 0x1000038d, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x76d5c5` | **COPY** | `(unique, 0x10000385, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| 14 | `0x76d5c5` | **COPY** | `(unique, 0x1000038d, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 15 | `0x76d5c5` | **COPY** | `(unique, 0x10000395, 4)` | `(unique, 0x1000024c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x76d5c7` | **INT_ADD** | `(unique, 0x1000039d, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 17 | `0x76d5c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x76d5c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x76d5ca` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0x10000258, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 20 | `0x76d5cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x76d5cf` | **CBRANCH** | `` | `(ram, 0x76d605, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x76d5d1` | **LOAD** | `(unique, 0x100003a1, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x76d5d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x76d5d1` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x76d5d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 26 | `0x76d5d7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000395, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x76d5d7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000248, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x76d5d7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000244, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x76d5d7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x76d5d7` | **PTRSUB** | `(unique, 0x10000270, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x76d5d7` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000270, 4), (unique, 0xa300, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x76d5db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x76d5db` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x76d5de` | **INT_ADD** | `(unique, 0x100003a5, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 35 | `0x76d5de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 36 | `0x76d5de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x76d5e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 38 | `0x76d5e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x76d5e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 40 | `0x76d5e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x76d5e7` | **LOAD** | `(unique, 0x100003a9, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 42 | `0x76d5e7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x76d5eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 44 | `0x76d5eb` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 45 | `0x76d5eb` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x76d5eb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x76d5eb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x76d5eb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x76d5f0` | **COPY** | `(unique, 0x10000389, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x76d5fe` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| 51 | `0x76d5fe` | **COPY** | `(unique, 0x10000315, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x76d605` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x877adc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x76d60a` | **BRANCH** | `` | `(ram, 0x76d910, 1)` | Unconditional jump to target address |
| | | | | | |
| 54 | `0x76d614` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x76d614` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000024c, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x76d619` | **CALL** | `` | `(ram, 0x76c8f1, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 57 | `0x76d619` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000395, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x76d619` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000258, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x76d61e` | **BRANCH** | `` | `(ram, 0x76d8b0, 1)` | Unconditional jump to target address |
| | | | | | |
| 60 | `0x76d626` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x76d626` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000024c, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x76d62b` | **CALL** | `` | `(ram, 0x76cb5f, 8), (unique, 0x17200, 4)` | Direct function call |
| 63 | `0x76d62b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000395, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x76d62b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000258, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x76d630` | **BRANCH** | `` | `(ram, 0x76d8b0, 1)` | Unconditional jump to target address |
| | | | | | |
| 66 | `0x76d635` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x76d636` | **BRANCH** | `` | `(ram, 0x76d63e, 1)` | Unconditional jump to target address |
| | | | | | |
| 68 | `0x76d63b` | **INT_ADD** | `(unique, 0x100003f9, 4)` | `(unique, 0x10000248, 4), (const, 0x18, 4)` | Integer addition |
| 69 | `0x76d63b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x76d63b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x76d63e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x76d641` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x76d641` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000024c, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x76d646` | **CALL** | `` | `(ram, 0x76be60, 8), (unique, 0x17200, 4), (stack, 0xfffff...` | Direct function call |
| 75 | `0x76d646` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000395, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x76d646` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000258, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x76d64b` | **BRANCH** | `` | `(ram, 0x76d8b0, 1)` | Unconditional jump to target address |
| | | | | | |
| 78 | `0x76d652` | **CALL** | `` | `(ram, 0x76be89, 8)` | Direct function call |
| 79 | `0x76d652` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000395, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x76d652` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000258, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x76d657` | **BRANCH** | `` | `(ram, 0x76d8b0, 1)` | Unconditional jump to target address |
| | | | | | |
| 82 | `0x76d65e` | **CALL** | `` | `(ram, 0x76c051, 8)` | Direct function call |
| 83 | `0x76d65e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000395, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x76d65e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000258, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x76d663` | **BRANCH** | `` | `(ram, 0x76d8b0, 1)` | Unconditional jump to target address |
| | | | | | |
| 86 | `0x76d66b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x76d66b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000024c, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x76d66e` | **BRANCH** | `` | `(ram, 0x76d696, 1)` | Unconditional jump to target address |
| | | | | | |
| 89 | `0x76d675` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x76d675` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000024c, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x76d67a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76c7e8, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 92 | `0x76d67a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000395, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x76d67a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000258, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x76d67f` | **BRANCH** | `` | `(ram, 0x76d695, 1)` | Unconditional jump to target address |
| | | | | | |
| 95 | `0x76d686` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x76d686` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000024c, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x76d68b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76c7e8, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 98 | `0x76d68b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000395, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x76d68b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000258, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x76d690` | **INT_EQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x76d692` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 102 | `0x76d696` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x17200, 4), (unique, 0x48c00, 4), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x76d696` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000395, 4), (stack, 0xffffffffffffffb8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x76d696` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000258, 4), (stack, 0xfffffffffffffff8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x76d698` | **CALL** | `` | `(ram, 0x76c127, 8), (stack, 0xffffffffffffffa8, 4)` | Direct function call |
| 106 | `0x76d698` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x76d698` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x76d69d` | **BRANCH** | `` | `(ram, 0x76d8b0, 1)` | Unconditional jump to target address |
| | | | | | |
| 109 | `0x76d6a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x76d6a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000024c, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x76d6aa` | **CALL** | `` | `(ram, 0x76c17f, 8), (unique, 0x17200, 4)` | Direct function call |
| 112 | `0x76d6aa` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000395, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x76d6aa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000258, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x76d6af` | **BRANCH** | `` | `(ram, 0x76d8b0, 1)` | Unconditional jump to target address |
| | | | | | |
| 115 | `0x76d6b6` | **CALL** | `` | `(ram, 0x76c1f2, 8)` | Direct function call |
| 116 | `0x76d6b6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000395, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x76d6b6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000258, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x76d6bb` | **BRANCH** | `` | `(ram, 0x76d8b0, 1)` | Unconditional jump to target address |
| | | | | | |
| 119 | `0x76d6c2` | **CALL** | `` | `(ram, 0x76c254, 8)` | Direct function call |
| 120 | `0x76d6c2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000395, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x76d6c2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000258, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x76d6c7` | **BRANCH** | `` | `(ram, 0x76d8b0, 1)` | Unconditional jump to target address |
| | | | | | |
| 123 | `0x76d6d0` | **CALL** | `` | `(ram, 0x76c127, 8), (const, 0x1, 4)` | Direct function call |
| 124 | `0x76d6d0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000395, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x76d6d0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000258, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x76d6d5` | **BRANCH** | `` | `(ram, 0x76d6e0, 1)` | Unconditional jump to target address |
| | | | | | |
| 127 | `0x76d6db` | **CALL** | `` | `(ram, 0x76c17f, 8), (const, 0x1, 4)` | Direct function call |
| 128 | `0x76d6db` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000395, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x76d6db` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000258, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0x76d6e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x76d6e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x76d6e3` | **CALL** | `` | `(ram, 0x76e6ef, 8)` | Direct function call |
| 133 | `0x76d6e3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x76d6e3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x76d6e8` | **BRANCH** | `` | `(ram, 0x76d8b0, 1)` | Unconditional jump to target address |
| | | | | | |
| 136 | `0x76d6ef` | **CALL** | `` | `(ram, 0x76cbcd, 8)` | Direct function call |
| 137 | `0x76d6ef` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000395, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x76d6ef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000258, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x76d6f4` | **BRANCH** | `` | `(ram, 0x76d8b0, 1)` | Unconditional jump to target address |
| | | | | | |
| 140 | `0x76d6fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x76d6fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000024c, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 142 | `0x76d701` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x76d704` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 144 | `0x76d704` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000024c, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x76d70b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76cc47, 8), (unique, 0x17200, 4)` | Direct function call |
| 146 | `0x76d70b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x76d70b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000258, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 148 | `0x76d710` | **BRANCH** | `` | `(ram, 0x76d774, 1)` | Unconditional jump to target address |
| | | | | | |
| 149 | `0x76d717` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x76d717` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000024c, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x76d71c` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x76d71f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 153 | `0x76d71f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000024c, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x76d726` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76c7e8, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 155 | `0x76d726` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x76d726` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000258, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 157 | `0x76d72b` | **BRANCH** | `` | `(ram, 0x76d774, 1)` | Unconditional jump to target address |
| | | | | | |
| 158 | `0x76d732` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x76d732` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 160 | `0x76d732` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000024c, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x76d735` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x76d738` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 163 | `0x76d73b` | **BRANCH** | `` | `(ram, 0x76d774, 1)` | Unconditional jump to target address |
| | | | | | |
| 164 | `0x76d740` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x76d740` | **INT_2COMP** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4)` | Two's complement negation (unary minus) |
| 166 | `0x76d740` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 167 | `0x76d740` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000024c, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 168 | `0x76d743` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x76d746` | **BRANCH** | `` | `(ram, 0x76d8b0, 1)` | Unconditional jump to target address |
| 170 | `0x76d746` | **COPY** | `(unique, 0x10000335, 4)` | `(unique, 0x1000024c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x76d751` | **INT_ADD** | `(unique, 0x100003f5, 4)` | `(unique, 0x10000248, 4), (const, 0x18, 4)` | Integer addition |
| 172 | `0x76d751` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x76d751` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x76d754` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x76d754` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 176 | `0x76d754` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000024c, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 177 | `0x76d758` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x76d75b` | **BRANCH** | `` | `(ram, 0x76d774, 1)` | Unconditional jump to target address |
| | | | | | |
| 179 | `0x76d760` | **INT_ADD** | `(unique, 0x100003e9, 4)` | `(unique, 0x10000248, 4), (const, 0x18, 4)` | Integer addition |
| 180 | `0x76d760` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x76d760` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x76d763` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 183 | `0x76d768` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x76d76b` | **CBRANCH** | `` | `(ram, 0x76d77c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x76d76d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 186 | `0x76d76d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000024c, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 187 | `0x76d772` | **INT_DIV** | `(register, 0x0, 4)` | `(unique, 0x100003ed, 4), (unique, 0x17200, 4)` | Unsigned integer division |
| 188 | `0x76d772` | **CAST** | `(unique, 0x100003ed, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x76d774` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 190 | `0x76d774` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4), (register, 0x0,...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x76d774` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x76d774` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000258, 4), (unique, 0x10000258, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x76d774` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000024c, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 194 | `0x76d777` | **BRANCH** | `` | `(ram, 0x76d8b0, 1)` | Unconditional jump to target address |
| 195 | `0x76d777` | **COPY** | `(unique, 0x10000321, 4)` | `(unique, 0x1000024c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x76d786` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| | | | | | |
| 197 | `0x76d78a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 198 | `0x76d78e` | **CALL** | `` | `(ram, 0x76eb84, 8), (unique, 0x6600, 4), (unique, 0x6600,...` | Direct function call |
| 199 | `0x76d78e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x76d78e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000258, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x76d78e` | **COPY** | `(unique, 0x10000260, 4)` | `(const, 0x877ab0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x76d796` | **INT_ADD** | `(unique, 0x100003f1, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 203 | `0x76d796` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 204 | `0x76d796` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x76d79d` | **BRANCH** | `` | `(ram, 0x76d8b0, 1)` | Unconditional jump to target address |
| 206 | `0x76d79d` | **COPY** | `(unique, 0x10000331, 4)` | `(unique, 0x1000024c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 207 | `0x76d7a8` | **INT_ADD** | `(unique, 0x100003e5, 4)` | `(unique, 0x10000248, 4), (const, 0x18, 4)` | Integer addition |
| 208 | `0x76d7a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x76d7a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x76d7ab` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 211 | `0x76d7ab` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Integer addition |
| 212 | `0x76d7ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 213 | `0x76d7ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000024c, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 214 | `0x76d7ae` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x76d7b1` | **BRANCH** | `` | `(ram, 0x76d8b0, 1)` | Unconditional jump to target address |
| 216 | `0x76d7b1` | **COPY** | `(unique, 0x1000032d, 4)` | `(unique, 0x1000024c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x76d7bc` | **INT_ADD** | `(unique, 0x100003e1, 4)` | `(unique, 0x10000248, 4), (const, 0x18, 4)` | Integer addition |
| 218 | `0x76d7bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 219 | `0x76d7bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x76d7bf` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x76d7bf` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 222 | `0x76d7bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 223 | `0x76d7bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000024c, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 224 | `0x76d7c2` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 225 | `0x76d7c5` | **BRANCH** | `` | `(ram, 0x76d8b0, 1)` | Unconditional jump to target address |
| 226 | `0x76d7c5` | **COPY** | `(unique, 0x10000329, 4)` | `(unique, 0x1000024c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 227 | `0x76d7cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x76d7cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000024c, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 229 | `0x76d7d3` | **INT_ADD** | `(unique, 0x100003d9, 4)` | `(unique, 0x10000248, 4), (const, 0x18, 4)` | Integer addition |
| 230 | `0x76d7d3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 231 | `0x76d7d3` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x100003dd, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 232 | `0x76d7d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d9, 4)` | Type cast without changing bit representation |
| 233 | `0x76d7d3` | **CAST** | `(unique, 0x100003dd, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x76d7d6` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 235 | `0x76d7d6` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 236 | `0x76d7d8` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 237 | `0x76d7dd` | **BRANCH** | `` | `(ram, 0x76d774, 1)` | Unconditional jump to target address |
| | | | | | |
| 238 | `0x76d7e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 239 | `0x76d7e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000024c, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 240 | `0x76d7e8` | **INT_ADD** | `(unique, 0x100003d1, 4)` | `(unique, 0x10000248, 4), (const, 0x18, 4)` | Integer addition |
| 241 | `0x76d7e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 242 | `0x76d7e8` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x100003d5, 4)` | Unsigned integer less-than (<) |
| 243 | `0x76d7e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d1, 4)` | Type cast without changing bit representation |
| 244 | `0x76d7e8` | **CAST** | `(unique, 0x100003d5, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x76d7eb` | **BRANCH** | `` | `(ram, 0x76d7d6, 1)` | Unconditional jump to target address |
| | | | | | |
| 246 | `0x76d7f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 247 | `0x76d7f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000024c, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 248 | `0x76d7f6` | **INT_ADD** | `(unique, 0x100003c9, 4)` | `(unique, 0x10000248, 4), (const, 0x18, 4)` | Integer addition |
| 249 | `0x76d7f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 250 | `0x76d7f6` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x100003cd, 4)` | Unsigned integer less-than (<) |
| 251 | `0x76d7f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c9, 4)` | Type cast without changing bit representation |
| 252 | `0x76d7f6` | **CAST** | `(unique, 0x100003cd, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x76d7f9` | **BRANCH** | `` | `(ram, 0x76d807, 1)` | Unconditional jump to target address |
| | | | | | |
| 254 | `0x76d7fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 255 | `0x76d7fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000024c, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 256 | `0x76d804` | **INT_ADD** | `(unique, 0x100003c1, 4)` | `(unique, 0x10000248, 4), (const, 0x18, 4)` | Integer addition |
| 257 | `0x76d804` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 258 | `0x76d804` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x100003c5, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 259 | `0x76d804` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c1, 4)` | Type cast without changing bit representation |
| 260 | `0x76d804` | **CAST** | `(unique, 0x100003c5, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x76d809` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 262 | `0x76d809` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 263 | `0x76d80c` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0x1, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| | | | | | |
| 264 | `0x76d80d` | **BRANCH** | `` | `(ram, 0x76d774, 1)` | Unconditional jump to target address |
| | | | | | |
| 265 | `0x76d815` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 266 | `0x76d815` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000024c, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 267 | `0x76d81b` | **INT_ADD** | `(unique, 0x100003bd, 4)` | `(unique, 0x10000248, 4), (const, 0x18, 4)` | Integer addition |
| 268 | `0x76d81b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 269 | `0x76d81b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x76d81e` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 271 | `0x76d820` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 272 | `0x76d822` | **BRANCH** | `` | `(ram, 0x76d809, 1)` | Unconditional jump to target address |
| | | | | | |
| 273 | `0x76d827` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x76d827` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000024c, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 275 | `0x76d82f` | **INT_ADD** | `(unique, 0x100003b9, 4)` | `(unique, 0x10000248, 4), (const, 0x18, 4)` | Integer addition |
| 276 | `0x76d82f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 277 | `0x76d82f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 278 | `0x76d82f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x76d832` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 280 | `0x76d835` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 281 | `0x76d838` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 282 | `0x76d838` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000024c, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 283 | `0x76d83b` | **BRANCH** | `` | `(ram, 0x76d8b0, 1)` | Unconditional jump to target address |
| 284 | `0x76d83b` | **COPY** | `(unique, 0x10000325, 4)` | `(unique, 0x1000024c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 285 | `0x76d840` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 286 | `0x76d840` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 287 | `0x76d840` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000024c, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 288 | `0x76d843` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x76d846` | **CBRANCH** | `` | `(ram, 0x76d850, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 290 | `0x76d84b` | **INT_ADD** | `(unique, 0x100003b5, 4)` | `(unique, 0x10000248, 4), (const, 0x18, 4)` | Integer addition |
| 291 | `0x76d84b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 292 | `0x76d84b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 293 | `0x76d84b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x76d84e` | **CBRANCH** | `` | `(ram, 0x76d862, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 295 | `0x76d850` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 296 | `0x76d850` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 297 | `0x76d852` | **BRANCH** | `` | `(ram, 0x76d774, 1)` | Unconditional jump to target address |
| | | | | | |
| 298 | `0x76d85a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 299 | `0x76d85a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 300 | `0x76d85a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000024c, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 301 | `0x76d85d` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 302 | `0x76d860` | **CBRANCH** | `` | `(ram, 0x76d848, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 303 | `0x76d862` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 304 | `0x76d864` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 305 | `0x76d865` | **BRANCH** | `` | `(ram, 0x76d774, 1)` | Unconditional jump to target address |
| | | | | | |
| 306 | `0x76d86d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 307 | `0x76d86d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 308 | `0x76d86d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000024c, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 309 | `0x76d873` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 310 | `0x76d876` | **CBRANCH** | `` | `(ram, 0x76d87b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 311 | `0x76d876` | **COPY** | `(unique, 0x1000030d, 4)` | `(unique, 0x10000248, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 312 | `0x76d878` | **COPY** | `(unique, 0x10000311, 4)` | `(unique, 0x10000244, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 313 | `0x76d87b` | **INT_ADD** | `(unique, 0x100003b1, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 314 | `0x76d87b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 315 | `0x76d87b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000030d, 4), (unique, 0x10000311, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x76d87b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x76d87e` | **BRANCH** | `` | `(ram, 0x76d774, 1)` | Unconditional jump to target address |
| | | | | | |
| 318 | `0x76d886` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 319 | `0x76d889` | **BRANCH** | `` | `(ram, 0x76d8b0, 1)` | Unconditional jump to target address |
| 320 | `0x76d889` | **COPY** | `(unique, 0x1000031d, 4)` | `(unique, 0x1000024c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 321 | `0x76d88d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x30, 4)` | Direct function call |
| 322 | `0x76d88d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000395, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x76d88d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000258, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 324 | `0x76d892` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 325 | `0x76d895` | **CBRANCH** | `` | `(ram, 0x76d8a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x76d897` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| | | | | | |
| 327 | `0x76d89d` | **CALL** | `(unique, 0x100003ad, 4)` | `(ram, 0x78219e, 8), (unique, 0x6600, 4)` | Direct function call |
| 328 | `0x76d89d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x76d89d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x76d89d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x76d8a4` | **BRANCH** | `` | `(ram, 0x76d8a8, 1)` | Unconditional jump to target address |
| | | | | | |
| 332 | `0x76d8a6` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 333 | `0x76d8a8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x76d8a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x76d8a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 336 | `0x76d8ab` | **CALL** | `` | `(ram, 0x76c8be, 8), (register, 0x18, 4)` | Direct function call |
| 337 | `0x76d8ab` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x76d8ab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x76d8ab` | **COPY** | `(unique, 0x10000319, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 340 | `0x76d8b0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000315, 4), (unique, 0x10000319, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x76d8b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000395, 4), (stack, 0xffffffffffffffb8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x76d8b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000258, 4), (stack, 0xfffffffffffffff8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 343 | `0x76d8b5` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 344 | `0x76d8b8` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 345 | `0x76d8b8` | **CBRANCH** | `` | `(ram, 0x76d8d4, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 346 | `0x76d8ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 347 | `0x76d8ba` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x76d8ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x76d8ba` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x76d8ba` | **PTRSUB** | `(unique, 0x100002fc, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| 351 | `0x76d8ba` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002fc, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 352 | `0x76d8be` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 353 | `0x76d8c0` | **CBRANCH** | `` | `(ram, 0x76d8c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 354 | `0x76d8c2` | **LOAD** | `(unique, 0x100003fd, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 355 | `0x76d8c2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x76d8c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 357 | `0x76d8c6` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 358 | `0x76d8c6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x76d8c6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 360 | `0x76d8c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x76d8c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 362 | `0x76d8cb` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 363 | `0x76d8cc` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 364 | `0x76d8d2` | **CBRANCH** | `` | `(ram, 0x76d8ba, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 365 | `0x76d8d4` | **INT_ADD** | `(unique, 0x10000401, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 366 | `0x76d8d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 367 | `0x76d8d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 368 | `0x76d8d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x76d8d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x76d8d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000401, 4)` | Type cast without changing bit representation |
| | | | | | |
| 371 | `0x76d8d7` | **CBRANCH** | `` | `(ram, 0x76d8e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 372 | `0x76d8d9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 373 | `0x76d8db` | **CBRANCH** | `` | `(ram, 0x76d92d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 374 | `0x76d8dd` | **LOAD** | `(unique, 0x10000411, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 375 | `0x76d8dd` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000411, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x76d8e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 377 | `0x76d8e3` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 378 | `0x76d8e3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x76d8e3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 380 | `0x76d8e5` | **BRANCH** | `` | `(ram, 0x76d92d, 1)` | Unconditional jump to target address |
| | | | | | |
| 381 | `0x76d8e9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x14, 4)` | Direct function call |
| 382 | `0x76d8e9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x76d8e9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 384 | `0x76d8ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 385 | `0x76d8f1` | **CBRANCH** | `` | `(ram, 0x76d905, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 386 | `0x76d8f8` | **INT_ADD** | `(unique, 0x10000405, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 387 | `0x76d8f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 388 | `0x76d8f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000405, 4)` | Type cast without changing bit representation |
| | | | | | |
| 389 | `0x76d8fe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x781fab, 8), (register, 0x18, 4), (unique, 0x17200...` | Direct function call |
| 390 | `0x76d8fe` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x76d8fe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x76d8fe` | **COPY** | `(unique, 0x1000025c, 4)` | `(const, 0x877aa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 393 | `0x76d903` | **BRANCH** | `` | `(ram, 0x76d907, 1)` | Unconditional jump to target address |
| | | | | | |
| 394 | `0x76d905` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 395 | `0x76d907` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 396 | `0x76d907` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x76d907` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x76d907` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 399 | `0x76d909` | **CBRANCH** | `` | `(ram, 0x76d92a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 400 | `0x76d90b` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x877a88, 4)` | Direct copy/assignment of a value |
| 401 | `0x76d90b` | **COPY** | `(unique, 0x10000375, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 402 | `0x76d910` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x76d910` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000375, 4), (unique, 0x10000395, 4)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x76d910` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 405 | `0x76d911` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| | | | | | |
| 406 | `0x76d915` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 407 | `0x76d919` | **CALL** | `` | `(ram, 0x76eb84, 8), (unique, 0x6600, 4), (unique, 0x6600,...` | Direct function call |
| 408 | `0x76d919` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x76d919` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 410 | `0x76d921` | **INT_ADD** | `(unique, 0x1000040d, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 411 | `0x76d921` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 412 | `0x76d921` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 413 | `0x76d928` | **BRANCH** | `` | `(ram, 0x76d92d, 1)` | Unconditional jump to target address |
| | | | | | |
| 414 | `0x76d92a` | **INT_ADD** | `(unique, 0x10000409, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 415 | `0x76d92a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 416 | `0x76d92a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000409, 4)` | Type cast without changing bit representation |
| | | | | | |
| 417 | `0x76d931` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 418 | `0x76d931` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_MULT** | Integer multiplication |
| **INT_DIV** | Unsigned integer division |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |