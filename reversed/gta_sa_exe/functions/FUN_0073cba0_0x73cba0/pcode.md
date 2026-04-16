# P-code Listing: `FUN_0073cba0`

> **Function:** `FUN_0073cba0` | **Entry:** `0x73cba0` | **Total ops:** 272

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_00532010` | `0x532010` | — | [method.md](../FUN_00532010_0x532010/method.md) | No |
| `FUN_004ac610` | `0x4ac610` | — | [method.md](../FUN_004ac610_0x4ac610/method.md) | No |
| `FUN_004aba50` | `0x4aba50` | — | [method.md](../FUN_004aba50_0x4aba50/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_00602590` | `0x602590` | — | [method.md](../FUN_00602590_0x602590/method.md) | No |
| `FUN_007000e0` | `0x7000e0` | — | [method.md](../FUN_007000e0_0x7000e0/method.md) | No |
| `FUN_00712e40` | `0x712e40` | — | [method.md](../FUN_00712e40_0x712e40/method.md) | No |
| `FUN_00707550` | `0x707550` | — | [method.md](../FUN_00707550_0x707550/method.md) | No |
| `FUN_0056ba00` | `0x56ba00` | — | [method.md](../FUN_0056ba00_0x56ba00/method.md) | No |
| `FUN_005631c0` | `0x5631c0` | — | [method.md](../FUN_005631c0_0x5631c0/method.md) | No |
| `FUN_0073b550` | `0x73b550` | — | [method.md](../FUN_0073b550_0x73b550/method.md) | No |
| `FUN_004ac720` | `0x4ac720` | — | [method.md](../FUN_004ac720_0x4ac720/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| int | int | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73cba0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x73cba2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x848e68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x73cbad` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x73cbad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x73cbbd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x73cbc2` | **CALL** | `` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 6 | `0x73cbc2` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x73cbc2` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x73cbc2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001b0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x73cbc2` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x73cbc2` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x73cbc2` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x73cbc2` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x73cbc2` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x73cbc2` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x73cbc2` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x73cbc2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x73cbc2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x73cbc2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x73cbc2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x73cbc2` | **COPY** | `(unique, 0x100001b0, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x73cbd1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 22 | `0x73cbd1` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x73cbd1` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x73cbd1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x73cbd1` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x73cbd1` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x73cbd1` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x73cbd1` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x73cbd1` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x73cbd1` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x73cbd1` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x73cbd1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x73cbd1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x73cbd1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x73cbd1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x73cbdc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4), (register, 0x...` | Direct function call |
| 37 | `0x73cbdc` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x73cbdc` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x73cbdc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x73cbdc` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x73cbdc` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x73cbdc` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x73cbdc` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x73cbdc` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x73cbdc` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x73cbdc` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x73cbdc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x73cbdc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x73cbdc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x73cbdc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x73cbe7` | **CALL** | `` | `(ram, 0x532010, 8), (const, 0x1, 4), (register, 0x0, 4)` | Direct function call |
| 52 | `0x73cbe7` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x73cbe7` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x73cbe7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x73cbe7` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x73cbe7` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x73cbe7` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x73cbe7` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x73cbe7` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x73cbe7` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x73cbe7` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x73cbe7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x73cbe7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x73cbe7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x73cbe7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x73cbe7` | **COPY** | `(unique, 0x100001a0, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| 67 | `0x73cbe7` | **COPY** | `(unique, 0x100001a4, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x73cbec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 69 | `0x73cbf1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x17, 4)` | Integer equality comparison (==) |
| | | | | | |
| 70 | `0x73cbf4` | **CBRANCH** | `` | `(ram, 0x73cbff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x73cbf6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x11, 4)` | Integer equality comparison (==) |
| | | | | | |
| 72 | `0x73cbf9` | **CBRANCH** | `` | `(ram, 0x73cbff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x73cbfb` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x73cbfd` | **BRANCH** | `` | `(ram, 0x73cc01, 1)` | Unconditional jump to target address |
| | | | | | |
| 75 | `0x73cbff` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x73cc01` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x73cc08` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x73cc13` | **CBRANCH** | `` | `(ram, 0x73cc17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 79 | `0x73cc13` | **COPY** | `(unique, 0x100001ac, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x73cc15` | **COPY** | `(unique, 0x100001a8, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x73cc17` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100001ac, 4), (unique, 0x100001a8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 82 | `0x73cc61` | **CALL** | `` | `(ram, 0x4ac610, 8), (register, 0x0, 4), (stack, 0x4, 4), ...` | Direct function call |
| 83 | `0x73cc61` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x73cc61` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x73cc61` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x73cc61` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x73cc61` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x73cc61` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x73cc61` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x73cc61` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x73cc61` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x73cc61` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x73cc61` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x73cc61` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x73cc61` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x73cc61` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x73cc66` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 98 | `0x73cc6a` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x73cc6d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x73cc78` | **CALL** | `` | `(ram, 0x4aba50, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 101 | `0x73cc78` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x73cc78` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x73cc78` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x73cc78` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x73cc78` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x73cc78` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x73cc78` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x73cc78` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x73cc78` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x73cc78` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x73cc78` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x7600, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x73cc78` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x73cc78` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x73cc78` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x73cc78` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x73cc78` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x73cc7f` | **CALL** | `` | `(ram, 0x4ab420, 8), (stack, 0xffffffffffffff70, 4), (stac...` | Direct function call |
| 118 | `0x73cc7f` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x73cc7f` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x73cc7f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x73cc7f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x73cc7f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x73cc7f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x73cc7f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x73cc7f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x73cc7f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x73cc7f` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x73cc7f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x73cc7f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x73cc7f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x73cc7f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x73cc8c` | **CALL** | `` | `(ram, 0x602590, 8), (const, 0x16, 4), (unique, 0x100001a4...` | Direct function call |
| 133 | `0x73cc8c` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x73cc8c` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x73cc8c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x73cc8c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x73cc8c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x73cc8c` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x73cc8c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x73cc8c` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x73cc8c` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x73cc8c` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x73cc8c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x73cc8c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x73cc8c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x73cc8c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 147 | `0x73ccfd` | **CALL** | `` | `(ram, 0x7000e0, 8), (const, 0x0, 4), (stack, 0xffffffffff...` | Direct function call |
| 148 | `0x73ccfd` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x73ccfd` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x73ccfd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x73ccfd` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x73ccfd` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x73ccfd` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x73ccfd` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x73ccfd` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x73ccfd` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x73ccfd` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x73ccfd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x73ccfd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x73ccfd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x73ccfd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 162 | `0x73cd02` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 163 | `0x73cd0a` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 164 | `0x73cd12` | **COPY** | `(ram, 0xb7cd6f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x73cd19` | **COPY** | `(ram, 0xb7cd68, 4)` | `(unique, 0x100001a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x73cd1f` | **CALL** | `` | `(ram, 0x712e40, 8), (unique, 0x7f00, 4), (unique, 0x7f00, 4)` | Direct function call |
| 167 | `0x73cd1f` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x73cd1f` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x73cd1f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x73cd1f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x73cd1f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x73cd1f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x73cd1f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x73cd1f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x73cd1f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x73cd1f` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x73cd1f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x73cd1f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x73cd1f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x73cd1f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x73cd27` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 182 | `0x73cd2f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 183 | `0x73cd37` | **CALL** | `` | `(ram, 0x707550, 8), (unique, 0x7f00, 4), (unique, 0x7f00, 4)` | Direct function call |
| 184 | `0x73cd37` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x73cd37` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x73cd37` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x73cd37` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x73cd37` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x73cd37` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x73cd37` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x73cd37` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x73cd37` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x73cd37` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x73cd37` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x73cd37` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x73cd37` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x73cd37` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 198 | `0x73cd4c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 199 | `0x73cd51` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 200 | `0x73cd56` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 201 | `0x73cd5e` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 202 | `0x73cd66` | **CALL** | `` | `(ram, 0x56ba00, 8), (unique, 0x7f00, 4), (unique, 0x7f00,...` | Direct function call |
| 203 | `0x73cd66` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x73cd66` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x73cd66` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x73cd66` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x73cd66` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x73cd66` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x73cd66` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x73cd66` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x73cd66` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x73cd66` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x73cd66` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x73cd66` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x73cd66` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x73cd66` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x73cd6e` | **CALL** | `` | `(ram, 0x5631c0, 8)` | Direct function call |
| 218 | `0x73cd6e` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x73cd6e` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x73cd6e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x73cd6e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x73cd6e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x73cd6e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x73cd6e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x73cd6e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x73cd6e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x73cd6e` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x73cd6e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x73cd6e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x73cd6e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x73cd6e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 232 | `0x73cd75` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 233 | `0x73cd7e` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 234 | `0x73cd86` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 235 | `0x73cd92` | **CALL** | `` | `(ram, 0x73b550, 8), (unique, 0x100001a4, 4), (register, 0...` | Direct function call |
| 236 | `0x73cd92` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x73cd92` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x73cd92` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x73cd92` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x73cd92` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x73cd92` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x73cd92` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x73cd92` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x73cd92` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x73cd92` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x73cd92` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x73cd92` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x73cd92` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x73cd92` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 250 | `0x73cd9b` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 251 | `0x73cda6` | **CALL** | `` | `(ram, 0x4ac720, 8)` | Direct function call |
| 252 | `0x73cda6` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x73cda6` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x73cda6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x73cda6` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x73cda6` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x73cda6` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x73cda6` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x73cda6` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x73cda6` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x73cda6` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x73cda6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x73cda6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x73cda6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x73cda6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x73cda6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 267 | `0x73cdb1` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 268 | `0x73cdbc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 269 | `0x73cdbc` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 270 | `0x73cdbc` | **COPY** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1)` | Direct copy/assignment of a value |
| 271 | `0x73cdbc` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |