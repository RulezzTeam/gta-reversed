# P-code Listing: `FUN_006ffa10`

> **Function:** `FUN_006ffa10` | **Entry:** `0x6ffa10` | **Total ops:** 136

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007316a0` | `0x7316a0` | — | [method.md](../FUN_007316a0_0x7316a0/method.md) | No |
| `FUN_007319c0` | `0x7319c0` | — | [method.md](../FUN_007319c0_0x7319c0/method.md) | No |
| `FUN_007f3ac0` | `0x7f3ac0` | — | [method.md](../FUN_007f3ac0_0x7f3ac0/method.md) | No |
| `FUN_007316b0` | `0x7316b0` | — | [method.md](../FUN_007316b0_0x7316b0/method.md) | No |
| `FUN_00821bb5` | `0x821bb5` | — | [method.md](../FUN_00821bb5_0x821bb5/method.md) | No |
| `FUN_007cdf60` | `0x7cdf60` | — | [method.md](../FUN_007cdf60_0x7cdf60/method.md) | No |
| `FUN_008042c0` | `0x8042c0` | — | [method.md](../FUN_008042c0_0x8042c0/method.md) | No |
| `FUN_007fb230` | `0x7fb230` | — | [method.md](../FUN_007fb230_0x7fb230/method.md) | No |
| `FUN_00804290` | `0x804290` | — | [method.md](../FUN_00804290_0x804290/method.md) | No |
| `FUN_007f37c0` | `0x7f37c0` | — | [method.md](../FUN_007f37c0_0x7f37c0/method.md) | No |
| `FUN_007f38a0` | `0x7f38a0` | — | [method.md](../FUN_007f38a0_0x7f38a0/method.md) | No |
| `FUN_007f3980` | `0x7f3980` | — | [method.md](../FUN_007f3980_0x7f3980/method.md) | No |
| `FUN_00802740` | `0x802740` | — | [method.md](../FUN_00802740_0x802740/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |
| bool | bool | — |
| undefined4 * | undefined4 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc8800c` | `DAT_00c8800c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c8800c/code.c) | [references.md](../../data/globals/DAT_00c8800c/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ffa17` | **CALL** | `` | `(ram, 0x7316a0, 8)` | Direct function call |
| 1 | `0x6ffa17` | **INDIRECT** | `(ram, 0xc3f03c, 4)` | `(ram, 0xc3f03c, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x6ffa17` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x6ffa17` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x6ffa17` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x6ffa17` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6ffa17` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x6ffa22` | **CALL** | `` | `(ram, 0x7319c0, 8), (ram, 0xc3f03c, 4)` | Direct function call |
| 8 | `0x6ffa22` | **INDIRECT** | `(ram, 0xc3f03c, 4)` | `(ram, 0xc3f03c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6ffa22` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6ffa22` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6ffa22` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6ffa22` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6ffa22` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x6ffa2e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f3ac0, 8), (stack, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 15 | `0x6ffa2e` | **INDIRECT** | `(ram, 0xc3f03c, 4)` | `(ram, 0xc3f03c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6ffa2e` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6ffa2e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6ffa2e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6ffa2e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6ffa2e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x6ffa38` | **CALL** | `` | `(ram, 0x7316b0, 8)` | Direct function call |
| 22 | `0x6ffa38` | **INDIRECT** | `(ram, 0xc3f03c, 4)` | `(ram, 0xc3f03c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6ffa38` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6ffa38` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6ffa38` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6ffa38` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6ffa38` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x6ffa3d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x6ffa3f` | **CBRANCH** | `` | `(ram, 0x6ffb1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x6ffa45` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8725f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x6ffa4c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x6ffa51` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 33 | `0x6ffa51` | **COPY** | `(unique, 0x10000125, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 34 | `0x6ffa51` | **COPY** | `(unique, 0x1000012d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x6ffa53` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 36 | `0x6ffa53` | **CBRANCH** | `` | `(ram, 0x6ffa55, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 37 | `0x6ffa53` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 38 | `0x6ffa53` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x6ffa53` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x6ffa53` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 41 | `0x6ffa53` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 42 | `0x6ffa53` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 43 | `0x6ffa53` | **CBRANCH** | `` | `(ram, 0x6ffa53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6ffa53` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x6ffa53` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000125, 4), (unique, 0x10000129, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x6ffa53` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000012d, 4), (unique, 0x10000131, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x6ffa53` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x6ffa53` | **COPY** | `(unique, 0x10000129, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 49 | `0x6ffa53` | **COPY** | `(unique, 0x10000131, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x6ffa55` | **CBRANCH** | `` | `(ram, 0x6ffa64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 51 | `0x6ffa55` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x6ffa57` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 53 | `0x6ffa57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x6ffa5a` | **CBRANCH** | `` | `(ram, 0x6ffa64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x6ffa5d` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x8725e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x6ffa62` | **BRANCH** | `` | `(ram, 0x6ffa6a, 1)` | Unconditional jump to target address |
| | | | | | |
| 57 | `0x6ffa65` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x8725c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x6ffa6a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x6ffa6f` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x10000109, 4), (stack, 0xff...` | Direct function call |
| 60 | `0x6ffa6f` | **INDIRECT** | `(ram, 0xc3f03c, 4)` | `(ram, 0xc3f03c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6ffa6f` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6ffa6f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6ffa6f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6ffa6f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6ffa6f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6ffa6f` | **PTRSUB** | `(unique, 0x10000109, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 67 | `0x6ffa7c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7cdf60, 8), (unique, 0x1000010d, 4)` | Direct function call |
| 68 | `0x6ffa7c` | **INDIRECT** | `(ram, 0xc3f03c, 4)` | `(ram, 0xc3f03c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6ffa7c` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6ffa7c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6ffa7c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6ffa7c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6ffa7c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6ffa7c` | **PTRSUB** | `(unique, 0x1000010d, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 75 | `0x6ffa86` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 76 | `0x6ffa88` | **CBRANCH** | `` | `(ram, 0x6ffb1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x6ffa8e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x6ffa93` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 79 | `0x6ffa98` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 80 | `0x6ffa9d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 81 | `0x6ffaa5` | **CALL** | `` | `(ram, 0x8042c0, 8), (register, 0x0, 4), (const, 0x4, 4), ...` | Direct function call |
| 82 | `0x6ffaa5` | **INDIRECT** | `(ram, 0xc3f03c, 4)` | `(ram, 0xc3f03c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6ffaa5` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6ffaa5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6ffaa5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6ffaa5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6ffaa5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x6ffabe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7fb230, 8), (stack, 0xfffffffffffffffc, 4), (stac...` | Direct function call |
| 89 | `0x6ffabe` | **INDIRECT** | `(ram, 0xc3f03c, 4)` | `(ram, 0xc3f03c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6ffabe` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x6ffac7` | **CALL** | `` | `(ram, 0x804290, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 92 | `0x6ffac7` | **INDIRECT** | `(ram, 0xc3f03c, 4)` | `(ram, 0xc3f03c, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6ffac7` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x6ffacd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f37c0, 8), (register, 0x0, 4)` | Direct function call |
| 95 | `0x6ffacd` | **INDIRECT** | `(ram, 0xc3f03c, 4)` | `(ram, 0xc3f03c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6ffacd` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x6ffad6` | **CALL** | `` | `(ram, 0x7f38a0, 8), (register, 0x0, 4), (stack, 0x4, 4)` | Direct function call |
| 98 | `0x6ffad6` | **INDIRECT** | `(ram, 0xc3f03c, 4)` | `(ram, 0xc3f03c, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6ffad6` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x6ffadb` | **INT_ADD** | `(unique, 0x10000135, 4)` | `(register, 0x0, 4), (const, 0x50, 4)` | Integer addition |
| 101 | `0x6ffadb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 1)` | Store value to memory address |
| 102 | `0x6ffadb` | **INDIRECT** | `(ram, 0xc3f03c, 4)` | `(ram, 0xc3f03c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6ffadb` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6ffadb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x6ffae5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x6ffae5` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc8800c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x6ffaed` | **INT_ADD** | `(unique, 0x10000139, 4)` | `(ram, 0xc3f03c, 4), (unique, 0x17200, 4)` | Integer addition |
| 108 | `0x6ffaed` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 109 | `0x6ffaed` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000139, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x6ffaf3` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 111 | `0x6ffaf5` | **CBRANCH** | `` | `(ram, 0x6ffafb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x6ffaf7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x6ffaf9` | **BRANCH** | `` | `(ram, 0x6ffb03, 1)` | Unconditional jump to target address |
| | | | | | |
| 114 | `0x6ffafb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc8800c, 4)` | Load value from memory address |
| | | | | | |
| 115 | `0x6ffb00` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(ram, 0xc3f03c, 4), (const, 0xc, 4)` | Integer multiplication |
| 116 | `0x6ffb00` | **INT_ADD** | `(unique, 0x1000013d, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 117 | `0x6ffb00` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000013d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x6ffb03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 119 | `0x6ffb03` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 120 | `0x6ffb07` | **CALL** | `` | `(ram, 0x7f3980, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 121 | `0x6ffb07` | **INDIRECT** | `(ram, 0xc3f03c, 4)` | `(ram, 0xc3f03c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6ffb07` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x6ffb0d` | **CALL** | `` | `(ram, 0x802740, 8), (register, 0x0, 4)` | Direct function call |
| 124 | `0x6ffb0d` | **INDIRECT** | `(ram, 0xc3f03c, 4)` | `(ram, 0xc3f03c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6ffb0d` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x6ffb16` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x6ffb1e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 128 | `0x6ffb1e` | **COPY** | `(ram, 0xc3f03c, 4)` | `(ram, 0xc3f03c, 4)` | Direct copy/assignment of a value |
| 129 | `0x6ffb1e` | **COPY** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x6ffb1f` | **MULTIEQUAL** | `(ram, 0xc3f03c, 4)` | `(ram, 0xc3f03c, 4), (ram, 0xc3f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x6ffb1f` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x6ffb21` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x6ffb28` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 134 | `0x6ffb28` | **COPY** | `(ram, 0xc3f03c, 4)` | `(ram, 0xc3f03c, 4)` | Direct copy/assignment of a value |
| 135 | `0x6ffb28` | **COPY** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |