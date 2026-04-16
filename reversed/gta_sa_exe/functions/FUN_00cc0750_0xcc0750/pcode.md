# P-code Listing: `FUN_00cc0750`

> **Function:** `FUN_00cc0750` | **Entry:** `0xcc0750` | **Total ops:** 141

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01244c20` | `0x1244c20` | — | [method.md](../FUN_01244c20_0x1244c20/method.md) | No |
| `FUN_00cc09f0` | `0xcc09f0` | — | [method.md](../FUN_00cc09f0_0xcc09f0/method.md) | No |
| `FUN_01244700` | `0x1244700` | — | [method.md](../FUN_01244700_0x1244700/method.md) | No |
| `FUN_0113f1c0` | `0x113f1c0` | — | [method.md](../FUN_0113f1c0_0x113f1c0/method.md) | No |
| `FUN_00cc1340` | `0xcc1340` | — | [method.md](../FUN_00cc1340_0xcc1340/method.md) | No |
| `FUN_0113f660` | `0x113f660` | — | [method.md](../FUN_0113f660_0x113f660/method.md) | No |
| `FUN_01243940` | `0x1243940` | — | [method.md](../FUN_01243940_0x1243940/method.md) | No |
| `FUN_01242b50` | `0x1242b50` | — | [method.md](../FUN_01242b50_0x1242b50/method.md) | No |
| `const_iterator::operator==` | `0x1243920` | const_iterator | [method.md](../const_iterator_operator==_0x1243920/method.md) | No |
| `FUN_00cc0b10` | `0xcc0b10` | — | [method.md](../FUN_00cc0b10_0xcc0b10/method.md) | No |
| `FUN_012438f0` | `0x12438f0` | — | [method.md](../FUN_012438f0_0x12438f0/method.md) | No |
| `FUN_00cc1360` | `0xcc1360` | — | [method.md](../FUN_00cc1360_0xcc1360/method.md) | No |
| `FUN_00e3d3a0` | `0xe3d3a0` | — | [method.md](../FUN_00e3d3a0_0xe3d3a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc075c` | **CALL** | `(unique, 0x10000178, 4)` | `(ram, 0x1244c20, 8)` | Direct function call |
| 1 | `0xcc075c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0xcc0761` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0xcc0769` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 4 | `0xcc0769` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0xcc0769` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0xcc076f` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0xcc0773` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0xcc0773` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0xcc0773` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0xcc0777` | **CALL** | `(unique, 0x10000180, 4)` | `(ram, 0xcc09f0, 8), (stack, 0xfffffffffffffff0, 4)` | Direct function call |
| 11 | `0xcc0777` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0xcc0777` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0xcc0777` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0xcc0777` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0xcc077f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 16 | `0xcc0782` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0xcc0784` | **CBRANCH** | `` | `(ram, 0xcc07e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0xcc0789` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0xcc0790` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1244700, 8), (stack, 0xfffffffffffffff0, 4)` | Direct function call |
| 20 | `0xcc0790` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0xcc0790` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0xcc0790` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0xcc079d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x113f1c0, 8), (stack, 0x8, 4), (register, 0x0, 4)` | Direct function call |
| 24 | `0xcc079d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0xcc079d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0xcc079d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0xcc079d` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0xcc07a9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0xcc1340, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 29 | `0xcc07a9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0xcc07a9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0xcc07a9` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0xcc07b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0xcc07b7` | **CBRANCH** | `` | `(ram, 0xcc07cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0xcc07bd` | **CALL** | `(unique, 0x10000188, 4)` | `(ram, 0x113f1c0, 8), (stack, 0xfffffffffffffff0, 4)` | Direct function call |
| 35 | `0xcc07bd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0xcc07bd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0xcc07bd` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(register, 0x0, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0xcc07bd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0xcc07c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 40 | `0xcc07ca` | **BRANCH** | `` | `(ram, 0xcc07dd, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0xcc07d0` | **CALL** | `(unique, 0x10000184, 4)` | `(ram, 0x113f660, 8), (stack, 0xfffffffffffffff0, 4)` | Direct function call |
| 42 | `0xcc07d0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0xcc07d0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0xcc07d0` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(register, 0x0, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0xcc07d0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0xcc07d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 47 | `0xcc07dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0xcc07dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0xcc07dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0xcc07e0` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0xcc07e3` | **BRANCH** | `` | `(ram, 0xcc0773, 1)` | Unconditional jump to target address |
| | | | | | |
| 52 | `0xcc0821` | **CALL** | `` | `(ram, 0x1243940, 8), (stack, 0xfffffffffffffff4, 4)` | Direct function call |
| 53 | `0xcc0821` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0xcc0821` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0xcc0821` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0xcc082a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 57 | `0xcc082c` | **CBRANCH** | `` | `(ram, 0xcc0830, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0xcc0830` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0xcc0837` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1242b50, 8), (unique, 0x6600, 4)` | Direct function call |
| 60 | `0xcc0837` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0xcc0837` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0xcc0837` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0xcc0840` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x1243920, 8), (register, 0x0, 4)` | Direct function call |
| 64 | `0xcc0840` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0xcc0840` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0xcc0840` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0xcc0848` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0xcc084a` | **CBRANCH** | `` | `(ram, 0xcc0878, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0xcc084c` | **COPY** | `(stack, 0xffffffffffffffdf, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0xcc0850` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdf, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 71 | `0xcc085e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 72 | `0xcc0865` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc0b10, 8), (unique, 0x6600, 4), (const, 0x1, 4),...` | Direct function call |
| 73 | `0xcc0865` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x6600, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0xcc0865` | **INDIRECT** | `(stack, 0xffffffffffffffdf, 1)` | `(stack, 0xffffffffffffffdf, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0xcc0865` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0xcc0865` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0xcc0865` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0xcc086e` | **CALL** | `` | `(ram, 0x12438f0, 8), (register, 0x0, 4), (stack, 0xffffff...` | Direct function call |
| 79 | `0xcc086e` | **INDIRECT** | `(stack, 0xffffffffffffffdf, 1)` | `(stack, 0xffffffffffffffdf, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0xcc086e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0xcc086e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0xcc086e` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0xcc087b` | **CALL** | `` | `(ram, 0xcc1360, 8)` | Direct function call |
| 84 | `0xcc087b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0xcc087b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0xcc087b` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0xcc0880` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0xcc0880` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0xcc0880` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0xcc0884` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x113f1c0, 8), (stack, 0x8, 4)` | Direct function call |
| 91 | `0xcc0884` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0xcc0884` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0xcc0884` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0xcc0890` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xe3d3a0, 8), (register, 0x0, 4)` | Direct function call |
| 95 | `0xcc0890` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0xcc0890` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0xcc0890` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0xcc0890` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0xcc0896` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1244700, 8), (register, 0x0, 4)` | Direct function call |
| 100 | `0xcc0896` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0xcc0896` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0xcc0896` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0xcc0896` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0xcc08a2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0xcc1340, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 105 | `0xcc08a2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0xcc08a2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0xcc08a2` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0xcc08aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 109 | `0xcc08ac` | **CBRANCH** | `` | `(ram, 0xcc08dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0xcc08ae` | **COPY** | `(stack, 0xffffffffffffffd7, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0xcc08b2` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd7, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 112 | `0xcc08be` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000174, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 113 | `0xcc08be` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (stack, 0xfffffffffffffffb, 1)` | Concatenate two values into a larger one |
| 114 | `0xcc08be` | **INT_RIGHT** | `(unique, 0x10000174, 4)` | `(unique, 0x1000018c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 115 | `0xcc08be` | **CAST** | `(unique, 0x1000018c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0xcc08c2` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 117 | `0xcc08c9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc0b10, 8), (unique, 0x6600, 4), (register, 0x0, ...` | Direct function call |
| 118 | `0xcc08c9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x6600, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0xcc08c9` | **INDIRECT** | `(stack, 0xffffffffffffffd7, 1)` | `(stack, 0xffffffffffffffd7, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0xcc08c9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0xcc08c9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0xcc08c9` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0xcc08d2` | **CALL** | `` | `(ram, 0x12438f0, 8), (register, 0x0, 4), (stack, 0xffffff...` | Direct function call |
| 124 | `0xcc08d2` | **INDIRECT** | `(stack, 0xffffffffffffffd7, 1)` | `(stack, 0xffffffffffffffd7, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0xcc08d2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0xcc08d2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0xcc08d2` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 128 | `0xcc08da` | **BRANCH** | `` | `(ram, 0xcc08f3, 1)` | Unconditional jump to target address |
| | | | | | |
| 129 | `0xcc08dc` | **COPY** | `(stack, 0xffffffffffffffcf, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0xcc08e0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffcf, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 131 | `0xcc08e4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 132 | `0xcc08eb` | **CALL** | `` | `(ram, 0x12438f0, 8), (unique, 0x6600, 4), (unique, 0x6600...` | Direct function call |
| 133 | `0xcc08eb` | **INDIRECT** | `(stack, 0xffffffffffffffcf, 1)` | `(stack, 0xffffffffffffffcf, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0xcc08eb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0xcc08eb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0xcc08eb` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 137 | `0xcc08f3` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 138 | `0xcc08f3` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0xcc08f6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 140 | `0xcc08f6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |