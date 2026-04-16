_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006b5fb0`

> **Function:** `FUN_006b5fb0` | **Entry:** `0x6b5fb0` | **Total ops:** 719

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006c3ef0` | `0x6c3ef0` | — | [method.md](../FUN_006c3ef0_0x6c3ef0/method.md) | No |
| `FUN_005429f0` | `0x5429f0` | — | [method.md](../FUN_005429f0_0x5429f0/method.md) | No |
| `FUN_00542a50` | `0x542a50` | — | [method.md](../FUN_00542a50_0x542a50/method.md) | No |
| `FUN_00822130` | `0x822130` | — | [method.md](../FUN_00822130_0x822130/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_0060a8d0` | `0x60a8d0` | — | [method.md](../FUN_0060a8d0_0x60a8d0/method.md) | No |
| `FUN_004afcf0` | `0x4afcf0` | — | [method.md](../FUN_004afcf0_0x4afcf0/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_004afe70` | `0x4afe70` | — | [method.md](../FUN_004afe70_0x4afe70/method.md) | No |
| `FUN_004ad3f0` | `0x4ad3f0` | — | [method.md](../FUN_004ad3f0_0x4ad3f0/method.md) | No |
| `FUN_004ad830` | `0x4ad830` | — | [method.md](../FUN_004ad830_0x4ad830/method.md) | No |
| `FUN_004b35a0` | `0x4b35a0` | — | [method.md](../FUN_004b35a0_0x4b35a0/method.md) | No |
| `FUN_004b5ac0` | `0x4b5ac0` | — | [method.md](../FUN_004b5ac0_0x4b5ac0/method.md) | No |
| `FUN_004ad960` | `0x4ad960` | — | [method.md](../FUN_004ad960_0x4ad960/method.md) | No |
| `FUN_004ad420` | `0x4ad420` | — | [method.md](../FUN_004ad420_0x4ad420/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| float | float | — |
| uint * | uint | — |
| float10 | float10 | — |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b5fb0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6b5fb8` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x84821f, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6b5fbd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x6b5fbd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x6b5fd1` | **INT_ADD** | `(unique, 0x1000041d, 4)` | `(register, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 5 | `0x6b5fd1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x6b5fd1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000041d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x6b5fd7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x6b5fdc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x6b5fe8` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6c3ef0, 8), (register, 0x4, 4), (unique, 0x17200,...` | Direct function call |
| 10 | `0x6b5fe8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6b5fe8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6b5fe8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000411, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6b5fe8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6b5fe8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6b5fe8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6b5fe8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6b5fe8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6b5fe8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6b5fe8` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6b5fe8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6b5fe8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6b5fe8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6b5fe8` | **COPY** | `(unique, 0x10000411, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x6b5fed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x6b5fef` | **CBRANCH** | `` | `(ram, 0x6b65e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x6b5ffd` | **INT_ADD** | `(unique, 0x10000431, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 27 | `0x6b5ffd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x6b5ffd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000431, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x6b6016` | **INT_OR** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x8000000, 4)` | Bitwise OR |
| | | | | | |
| 30 | `0x6b601a` | **INT_ADD** | `(unique, 0x10000435, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 31 | `0x6b601a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 32 | `0x6b601a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6b601a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6b601a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6b601a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000435, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x6b601d` | **CALL** | `` | `(ram, 0x5429f0, 8), (stack, 0xffffffffffffff48, 4), (stac...` | Direct function call |
| 37 | `0x6b601d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6b601d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6b601d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6b601d` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6b601d` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6b601d` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6b601d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6b601d` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6b601d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6b601d` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6b601d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6b601d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6b601d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x6b6056` | **CALL** | `` | `(ram, 0x542a50, 8), (stack, 0xffffffffffffff48, 4), (stac...` | Direct function call |
| 51 | `0x6b6056` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6b6056` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6b6056` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6b6056` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6b6056` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6b6056` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6b6056` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6b6056` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x6b6069` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0xb7cb5c, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| | | | | | |
| 60 | `0x6b606c` | **CBRANCH** | `` | `(ram, 0x6b6076, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 61 | `0x6b606c` | **COPY** | `(unique, 0x10000419, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x6b606e` | **COPY** | `(unique, 0x100003b0, 4)` | `(const, 0x3c23d70a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x6b6074` | **BRANCH** | `` | `(ram, 0x6b607c, 1)` | Unconditional jump to target address |
| 64 | `0x6b6074` | **COPY** | `(unique, 0x10000415, 4)` | `(unique, 0x100003b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x6b607c` | **INT_ADD** | `(unique, 0x10000439, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 66 | `0x6b607c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 67 | `0x6b607c` | **MULTIEQUAL** | `(unique, 0x100003b4, 4)` | `(unique, 0x10000415, 4), (unique, 0x10000419, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x6b607c` | **FLOAT_MULT** | `(unique, 0x100003b8, 4)` | `(unique, 0x100003b4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 69 | `0x6b607c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000439, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x6b6082` | **FLOAT_MULT** | `(unique, 0x100003bc, 4)` | `(unique, 0x100003b8, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 71 | `0x6b6088` | **FLOAT_DIV** | `(unique, 0x100003c0, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x100003bc, 4)` | Floating-point division |
| | | | | | |
| 72 | `0x6b6090` | **INT_ADD** | `(unique, 0x1000043d, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 73 | `0x6b6090` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 74 | `0x6b6090` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000043d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x6b6096` | **FLOAT_MULT** | `(unique, 0x100000f0, 4)` | `(unique, 0xa900, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 76 | `0x6b609c` | **INT_ADD** | `(unique, 0x10000441, 4)` | `(register, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 77 | `0x6b609c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 78 | `0x6b609c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000441, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x6b60a4` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x100000f0, 4)` | Floating-point less-than |
| | | | | | |
| 80 | `0x6b60a7` | **CBRANCH** | `` | `(ram, 0x6b60bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x6b60a9` | **INT_ADD** | `(unique, 0x10000445, 4)` | `(register, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 82 | `0x6b60a9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 83 | `0x6b60a9` | **FLOAT_DIV** | `(unique, 0x100000f4, 4)` | `(unique, 0x100000f0, 4), (unique, 0xa900, 4)` | Floating-point division |
| 84 | `0x6b60a9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000445, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x6b60af` | **FLOAT_MULT** | `(unique, 0x100000f8, 4)` | `(unique, 0x100000f4, 4), (unique, 0x100003c0, 4)` | Floating-point multiplication |
| | | | | | |
| 86 | `0x6b60b3` | **FLOAT_MULT** | `(unique, 0x100000fc, 4)` | `(unique, 0x100000f8, 4), (const, 0x3f866666, 4)` | Floating-point multiplication |
| | | | | | |
| 87 | `0x6b60bd` | **BRANCH** | `` | `(ram, 0x6b60c1, 1)` | Unconditional jump to target address |
| | | | | | |
| 88 | `0x6b60c1` | **INT_ADD** | `(unique, 0x10000449, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 89 | `0x6b60c1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x6b60c1` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 91 | `0x6b60c1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 92 | `0x6b60c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x100000fc, 4), (unique, 0x100003c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x6b60c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000449, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x6b60c5` | **CBRANCH** | `` | `(ram, 0x6b60d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x6b60cb` | **FLOAT_MULT** | `(unique, 0x1000011c, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 96 | `0x6b60d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (unique, 0x1000011c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x6b610e` | **CALL** | `(unique, 0x1000044d, 10)` | `(ram, 0x822130, 8)` | Direct function call |
| 98 | `0x6b610e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6b610e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6b610e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6b610e` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6b610e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6b610e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6b610e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6b610e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000044d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x6b6115` | **INT_ADD** | `(unique, 0x10000457, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 107 | `0x6b6115` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x6b6115` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 109 | `0x6b6115` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 110 | `0x6b6115` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000457, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x6b6118` | **INT_ADD** | `(unique, 0x1000045b, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 112 | `0x6b6118` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x6b611b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 114 | `0x6b611b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 115 | `0x6b611b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6b611b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6b611b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x6b611f` | **INT_ADD** | `(unique, 0x1000045f, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 119 | `0x6b611f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x6b611f` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 121 | `0x6b611f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 122 | `0x6b611f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x6b6122` | **INT_ADD** | `(unique, 0x10000463, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 124 | `0x6b6122` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 125 | `0x6b6122` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 126 | `0x6b6122` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6b6122` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6b6122` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x6b6122` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000463, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x6b6127` | **INT_ADD** | `(unique, 0x10000467, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 131 | `0x6b6127` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x6b6127` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 133 | `0x6b6127` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 134 | `0x6b6127` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000467, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x6b612a` | **INT_ADD** | `(unique, 0x1000046b, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 136 | `0x6b612a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 137 | `0x6b612a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 138 | `0x6b612a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6b612a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6b612a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6b612a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x6b612f` | **INT_ADD** | `(unique, 0x1000046f, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 143 | `0x6b612f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x6b612f` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 145 | `0x6b612f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 146 | `0x6b612f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x6b6132` | **INT_ADD** | `(unique, 0x10000473, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 148 | `0x6b6132` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 149 | `0x6b6132` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 150 | `0x6b6132` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6b6132` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6b6132` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6b6132` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000473, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x6b6137` | **INT_ADD** | `(unique, 0x10000477, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 155 | `0x6b6137` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x6b6137` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 157 | `0x6b6137` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 158 | `0x6b6137` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000477, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x6b613a` | **INT_ADD** | `(unique, 0x1000047b, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 160 | `0x6b613a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 161 | `0x6b613a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 162 | `0x6b613a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6b613a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6b613a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6b613a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x6b613d` | **INT_ADD** | `(unique, 0x1000047f, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 167 | `0x6b613d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x6b613d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 169 | `0x6b613d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 170 | `0x6b613d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x6b6140` | **INT_ADD** | `(unique, 0x10000483, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 172 | `0x6b6140` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 173 | `0x6b6140` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 174 | `0x6b6140` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6b6140` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x6b6140` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6b6140` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000483, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x6b614f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f4ccccd, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point less-than |
| | | | | | |
| 179 | `0x6b6152` | **CBRANCH** | `` | `(ram, 0x6b61d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x6b6160` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3ecccccd, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point less-than |
| | | | | | |
| 181 | `0x6b6163` | **CBRANCH** | `` | `(ram, 0x6b61b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x6b6165` | **INT_ADD** | `(unique, 0x10000487, 4)` | `(register, 0x4, 4), (const, 0x710, 4)` | Integer addition |
| 183 | `0x6b6165` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 184 | `0x6b6165` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000487, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x6b616b` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| | | | | | |
| 186 | `0x6b6176` | **CBRANCH** | `` | `(ram, 0x6b61d0, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x6b6178` | **INT_ADD** | `(unique, 0x1000048b, 4)` | `(register, 0x4, 4), (const, 0x714, 4)` | Integer addition |
| 188 | `0x6b6178` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 189 | `0x6b6178` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000048b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x6b617e` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| | | | | | |
| 191 | `0x6b6189` | **CBRANCH** | `` | `(ram, 0x6b61d0, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x6b618b` | **INT_ADD** | `(unique, 0x1000048f, 4)` | `(register, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 193 | `0x6b618b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 194 | `0x6b618b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000048f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x6b6191` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| | | | | | |
| 196 | `0x6b619c` | **CBRANCH** | `` | `(ram, 0x6b61d0, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x6b619e` | **INT_ADD** | `(unique, 0x10000493, 4)` | `(register, 0x4, 4), (const, 0x71c, 4)` | Integer addition |
| 198 | `0x6b619e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 199 | `0x6b619e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000493, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x6b61a4` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| | | | | | |
| 201 | `0x6b61af` | **CBRANCH** | `` | `(ram, 0x6b61d0, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x6b61b1` | **INT_ADD** | `(unique, 0x10000507, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 203 | `0x6b61b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x6b61b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000507, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x6b61b4` | **INT_ADD** | `(unique, 0x1000050b, 4)` | `(register, 0x4, 4), (const, 0x42b, 4)` | Integer addition |
| 206 | `0x6b61b4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 207 | `0x6b61b4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000050b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x6b61ba` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffffeff, 4)` | Bitwise AND |
| | | | | | |
| 209 | `0x6b61c0` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xbf, 1)` | Bitwise AND |
| | | | | | |
| 210 | `0x6b61c2` | **INT_ADD** | `(unique, 0x1000050f, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 211 | `0x6b61c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 212 | `0x6b61c2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x6b61c2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x6b61c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000050f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x6b61c5` | **INT_ADD** | `(unique, 0x10000513, 4)` | `(register, 0x4, 4), (const, 0x42b, 4)` | Integer addition |
| 216 | `0x6b61c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 217 | `0x6b61c5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x6b61c5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x6b61c5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000513, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x6b61cb` | **BRANCH** | `` | `(ram, 0x6b65fa, 1)` | Unconditional jump to target address |
| | | | | | |
| 221 | `0x6b61d0` | **INT_ADD** | `(unique, 0x10000497, 4)` | `(register, 0x4, 4), (const, 0x42b, 4)` | Integer addition |
| 222 | `0x6b61d0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 223 | `0x6b61d0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000497, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x6b61d6` | **INT_ADD** | `(unique, 0x1000049b, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 225 | `0x6b61d6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 226 | `0x6b61d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000049b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x6b61d9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0xbdcccccd, 4)` | Floating-point less-than |
| | | | | | |
| 228 | `0x6b61df` | **INT_ADD** | `(unique, 0x1000049f, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 229 | `0x6b61df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 230 | `0x6b61df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000049f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x6b61e2` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise OR |
| | | | | | |
| 232 | `0x6b61e4` | **INT_ADD** | `(unique, 0x100004a3, 4)` | `(register, 0x4, 4), (const, 0x42b, 4)` | Integer addition |
| 233 | `0x6b61e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 234 | `0x6b61e4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6b61e4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6b61e4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x6b61e4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x6b61ea` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise OR |
| | | | | | |
| 239 | `0x6b61f2` | **INT_ADD** | `(unique, 0x100004a7, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 240 | `0x6b61f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 241 | `0x6b61f2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x6b61f2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x6b61f2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x6b61f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x6b61f8` | **CBRANCH** | `` | `(ram, 0x6b6201, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x6b61fa` | **INT_ADD** | `(unique, 0x100004ab, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 247 | `0x6b61fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xbdccccc...` | Store value to memory address |
| 248 | `0x6b61fa` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x6b61fa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x6b61fa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x6b61fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x6b6201` | **INT_ADD** | `(unique, 0x100004af, 4)` | `(register, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 253 | `0x6b6201` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 254 | `0x6b6201` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x6b6201` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x6b6201` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x6b6201` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x6b6207` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 259 | `0x6b6209` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 260 | `0x6b620b` | **CBRANCH** | `` | `(ram, 0x6b63e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x6b6211` | **INT_ADD** | `(unique, 0x100004b7, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 262 | `0x6b6211` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 263 | `0x6b6211` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x8000000, 4)` | Bitwise OR |
| 264 | `0x6b6211` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 265 | `0x6b6211` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x6b6211` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x6b6211` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x6b6211` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x6b621a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 270 | `0x6b621a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x6b621a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x6b621a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x6b621a` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x6b621a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x6b621a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x6b621a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 277 | `0x6b621f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 278 | `0x6b6221` | **CBRANCH** | `` | `(ram, 0x6b6230, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 279 | `0x6b6223` | **INT_ADD** | `(unique, 0x100004bb, 4)` | `(register, 0x4, 4), (const, 0x614, 4)` | Integer addition |
| 280 | `0x6b6223` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 281 | `0x6b6223` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 282 | `0x6b6223` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 283 | `0x6b6223` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x6b622a` | **CBRANCH** | `` | `(ram, 0x6b63ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 285 | `0x6b6236` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 286 | `0x6b6236` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x6b6236` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x6b6236` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x6b6236` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6b6236` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x6b6236` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x6b6236` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 293 | `0x6b623b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 294 | `0x6b623d` | **CBRANCH** | `` | `(ram, 0x6b6251, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 295 | `0x6b624c` | **CALL** | `` | `(ram, 0x60a8d0, 8), (const, 0x1, 4), (const, 0x3f800000, 4)` | Direct function call |
| 296 | `0x6b624c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x6b624c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x6b624c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x6b624c` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x6b624c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x6b624c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x6b624c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 303 | `0x6b6251` | **INT_ADD** | `(unique, 0x100004bf, 4)` | `(register, 0x4, 4), (const, 0x710, 4)` | Integer addition |
| 304 | `0x6b6251` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 305 | `0x6b6251` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x6b6251` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x6b6251` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x6b6251` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x6b6251` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x6b6251` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x6b6251` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x6b6251` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x6b6257` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 314 | `0x6b6262` | **CBRANCH** | `` | `(ram, 0x6b631d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 315 | `0x6b6268` | **INT_ADD** | `(unique, 0x100004c3, 4)` | `(register, 0x4, 4), (const, 0x714, 4)` | Integer addition |
| 316 | `0x6b6268` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 317 | `0x6b6268` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x6b626e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 319 | `0x6b6279` | **CBRANCH** | `` | `(ram, 0x6b631d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 320 | `0x6b627f` | **INT_ADD** | `(unique, 0x100004c7, 4)` | `(register, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 321 | `0x6b627f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 322 | `0x6b627f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x6b6285` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 324 | `0x6b6290` | **CBRANCH** | `` | `(ram, 0x6b631d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 325 | `0x6b6296` | **INT_ADD** | `(unique, 0x100004cb, 4)` | `(register, 0x4, 4), (const, 0x71c, 4)` | Integer addition |
| 326 | `0x6b6296` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 327 | `0x6b6296` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x6b629c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 329 | `0x6b62a7` | **CBRANCH** | `` | `(ram, 0x6b631d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 330 | `0x6b62cc` | **CALL** | `` | `(ram, 0x4afcf0, 8)` | Direct function call |
| 331 | `0x6b62cc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x6b62cc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x6b62cc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x6b62cc` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x6b62cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x6b62cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x6b62cc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 338 | `0x6b62de` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 339 | `0x6b62e6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 340 | `0x6b62f1` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 341 | `0x6b62f1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x6b62f1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x6b62f1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x6b62f1` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x6b62f1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x6b62f1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x6b62f1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 348 | `0x6b62f6` | **INT_ADD** | `(unique, 0x100004d7, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 349 | `0x6b62f6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 350 | `0x6b62f6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x6b62fc` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xef, 1)` | Bitwise AND |
| | | | | | |
| 352 | `0x6b6302` | **INT_ADD** | `(unique, 0x100004db, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 353 | `0x6b6302` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 354 | `0x6b6302` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6b6302` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x6b6302` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x6b6302` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x6b6308` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 359 | `0x6b6313` | **CALL** | `` | `(ram, 0x4afe70, 8)` | Direct function call |
| 360 | `0x6b6313` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x6b6313` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x6b6313` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x6b6313` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x6b6313` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x6b6313` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x6b6313` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 367 | `0x6b6318` | **BRANCH** | `` | `(ram, 0x6b63ed, 1)` | Unconditional jump to target address |
| | | | | | |
| 368 | `0x6b6323` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 369 | `0x6b6323` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x6b6323` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x6b6323` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x6b6323` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x6b6323` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x6b6323` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x6b6323` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 376 | `0x6b6328` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 377 | `0x6b632a` | **CBRANCH** | `` | `(ram, 0x6b63ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 378 | `0x6b6341` | **CALL** | `` | `(ram, 0x4ad3f0, 8), (register, 0x4, 4), (ram, 0xb7cb5c, 4...` | Direct function call |
| 379 | `0x6b6341` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x6b6341` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x6b6341` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x6b6341` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x6b6341` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x6b6341` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x6b6341` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 386 | `0x6b6359` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 387 | `0x6b6360` | **CALL** | `` | `(ram, 0x4ad830, 8)` | Direct function call |
| 388 | `0x6b6360` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x6b6360` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x6b6360` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x6b6360` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x851, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x6b6360` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x6b6360` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x6b6360` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 395 | `0x6b6365` | **INT_ADD** | `(unique, 0x100004cf, 4)` | `(register, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 396 | `0x6b6365` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 397 | `0x6b6365` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 398 | `0x6b6370` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 399 | `0x6b6370` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 400 | `0x6b6378` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4b35a0, 8), (unique, 0x17200, 4)` | Direct function call |
| 401 | `0x6b6378` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x6b6378` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x6b6378` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x6b6378` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x6b6378` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x6b6378` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x6b6378` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 408 | `0x6b637d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 409 | `0x6b637f` | **CBRANCH** | `` | `(ram, 0x6b639d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 410 | `0x6b6381` | **INT_ADD** | `(unique, 0x100004d3, 4)` | `(register, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 411 | `0x6b6381` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 412 | `0x6b6381` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 413 | `0x6b6389` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 414 | `0x6b6396` | **CALL** | `` | `(ram, 0x4b5ac0, 8), (unique, 0x17200, 4), (unique, 0x7f00...` | Direct function call |
| 415 | `0x6b6396` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x6b6396` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x6b6396` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x6b6396` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x6b6396` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x6b6396` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x6b6396` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 422 | `0x6b639b` | **BRANCH** | `` | `(ram, 0x6b63a5, 1)` | Unconditional jump to target address |
| | | | | | |
| 423 | `0x6b639d` | **COPY** | `(stack, 0xffffffffffffffb6, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 424 | `0x6b63a5` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x6b63a5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x6b63a5` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x6b63a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x6b63a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x6b63a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x6b63a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 431 | `0x6b63b2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 432 | `0x6b63ba` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 433 | `0x6b63ba` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x6b63ba` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x6b63ba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x6b63ba` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x890, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x6b63ba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x6b63ba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x6b63ba` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 440 | `0x6b63c3` | **INT_AND** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 441 | `0x6b63cb` | **CALL** | `` | `(ram, 0x4ad960, 8)` | Direct function call |
| 442 | `0x6b63cb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x6b63cb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x6b63cb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x6b63cb` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x6b63cb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x6b63cb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x6b63cb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 449 | `0x6b63d4` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 450 | `0x6b63df` | **CALL** | `` | `(ram, 0x4ad420, 8)` | Direct function call |
| 451 | `0x6b63df` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x6b63df` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x6b63df` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x6b63df` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x6b63df` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x6b63df` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x6b63df` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 458 | `0x6b63e4` | **BRANCH** | `` | `(ram, 0x6b63ed, 1)` | Unconditional jump to target address |
| | | | | | |
| 459 | `0x6b63e6` | **INT_ADD** | `(unique, 0x100004b3, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 460 | `0x6b63e6` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 461 | `0x6b63e6` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xef, 1)` | Bitwise AND |
| 462 | `0x6b63e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 463 | `0x6b63e6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x6b63e6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x6b63e6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x6b63e6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 467 | `0x6b63ed` | **INT_ADD** | `(unique, 0x100004df, 4)` | `(register, 0x4, 4), (const, 0x488, 4)` | Integer addition |
| 468 | `0x6b63ed` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 469 | `0x6b63ed` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x6b63ed` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x6b63ed` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x6b63ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x6b63ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x6b63ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x6b63ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x6b63ed` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 477 | `0x6b63f3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 478 | `0x6b63f5` | **CBRANCH** | `` | `(ram, 0x6b65fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 479 | `0x6b63fb` | **INT_ADD** | `(unique, 0x100004e3, 4)` | `(register, 0x4, 4), (const, 0x464, 4)` | Integer addition |
| 480 | `0x6b63fb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 481 | `0x6b6401` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 482 | `0x6b6401` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x6b6401` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6800, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x6b6401` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x6b6401` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x6b6401` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x6b6401` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x6b6401` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x6b6401` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x6b6401` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 491 | `0x6b6403` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 492 | `0x6b6405` | **CBRANCH** | `` | `(ram, 0x6b65cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 493 | `0x6b640b` | **INT_ADD** | `(unique, 0x100004e7, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 494 | `0x6b640b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 495 | `0x6b640b` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x8000000, 4)` | Bitwise OR |
| 496 | `0x6b640b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 497 | `0x6b640b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x6b640b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x6b640b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x6b640b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 501 | `0x6b6414` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 502 | `0x6b6414` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x6b6414` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x6b6414` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x6b6414` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x6b6414` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x6b6414` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x6b6414` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 509 | `0x6b6419` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 510 | `0x6b641b` | **CBRANCH** | `` | `(ram, 0x6b642b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 511 | `0x6b6426` | **CALL** | `` | `(ram, 0x60a8d0, 8), (const, 0x1, 4), (const, 0x3f800000, 4)` | Direct function call |
| 512 | `0x6b6426` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x6b6426` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x6b6426` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x6b6426` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x6b6426` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x6b6426` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x6b6426` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 519 | `0x6b642b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x6b642b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x6b642b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x6b642b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x6b642b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x6b642b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x6b642b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 526 | `0x6b642d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 527 | `0x6b642d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x6b642d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x6b642d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x6b642d` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x6b642d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x6b642d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x6b642d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 534 | `0x6b6432` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 535 | `0x6b6434` | **CBRANCH** | `` | `(ram, 0x6b6443, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 536 | `0x6b6436` | **INT_ADD** | `(unique, 0x100004eb, 4)` | `(register, 0x4, 4), (const, 0x614, 4)` | Integer addition |
| 537 | `0x6b6436` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 538 | `0x6b6436` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 539 | `0x6b6436` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 540 | `0x6b6436` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 541 | `0x6b643d` | **CBRANCH** | `` | `(ram, 0x6b65cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 542 | `0x6b6443` | **INT_ADD** | `(unique, 0x100004ef, 4)` | `(register, 0x4, 4), (const, 0x710, 4)` | Integer addition |
| 543 | `0x6b6443` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 544 | `0x6b6443` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 545 | `0x6b6449` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 546 | `0x6b6454` | **CBRANCH** | `` | `(ram, 0x6b650c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 547 | `0x6b645a` | **INT_ADD** | `(unique, 0x100004f3, 4)` | `(register, 0x4, 4), (const, 0x714, 4)` | Integer addition |
| 548 | `0x6b645a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 549 | `0x6b645a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 550 | `0x6b6460` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 551 | `0x6b646b` | **CBRANCH** | `` | `(ram, 0x6b650c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 552 | `0x6b6471` | **INT_ADD** | `(unique, 0x100004f7, 4)` | `(register, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 553 | `0x6b6471` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 554 | `0x6b6471` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 555 | `0x6b6477` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 556 | `0x6b6482` | **CBRANCH** | `` | `(ram, 0x6b650c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 557 | `0x6b6488` | **INT_ADD** | `(unique, 0x100004fb, 4)` | `(register, 0x4, 4), (const, 0x71c, 4)` | Integer addition |
| 558 | `0x6b6488` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 559 | `0x6b6488` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 560 | `0x6b648e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 561 | `0x6b6499` | **CBRANCH** | `` | `(ram, 0x6b650c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 562 | `0x6b64c6` | **CALL** | `` | `(ram, 0x4afcf0, 8)` | Direct function call |
| 563 | `0x6b64c6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x6b64c6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x6b64c6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x6b64c6` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x73c, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x6b64c6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x6b64c6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x6b64c6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 570 | `0x6b64d5` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 571 | `0x6b64e0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 572 | `0x6b64eb` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7f00, 4), (const, 0x0, 4)` | Direct function call |
| 573 | `0x6b64eb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x6b64eb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x6b64eb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x6b64eb` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x6b64eb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x6b64eb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x6b64eb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 580 | `0x6b64f7` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 581 | `0x6b6502` | **CALL** | `` | `(ram, 0x4afe70, 8)` | Direct function call |
| 582 | `0x6b6502` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x6b6502` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x6b6502` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x6b6502` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x6b6502` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x6b6502` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x6b6502` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 589 | `0x6b6507` | **BRANCH** | `` | `(ram, 0x6b65cb, 1)` | Unconditional jump to target address |
| | | | | | |
| 590 | `0x6b650e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 591 | `0x6b650e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x6b650e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x6b650e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x6b650e` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x6b650e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x6b650e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x6b650e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 598 | `0x6b6513` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 599 | `0x6b6515` | **CBRANCH** | `` | `(ram, 0x6b65cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 600 | `0x6b652d` | **CALL** | `` | `(ram, 0x4ad3f0, 8), (register, 0x4, 4), (ram, 0xb7cb5c, 4...` | Direct function call |
| 601 | `0x6b652d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x6b652d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x6b652d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x6b652d` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x6b652d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x6b652d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x6b652d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 608 | `0x6b6547` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 609 | `0x6b6552` | **CALL** | `` | `(ram, 0x4ad830, 8)` | Direct function call |
| 610 | `0x6b6552` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x6b6552` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x6b6552` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x6b6552` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x6b6552` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x6b6552` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x6b6552` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 617 | `0x6b6557` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 618 | `0x6b655e` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 619 | `0x6b655e` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x4, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 620 | `0x6b6566` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4b35a0, 8), (unique, 0x17200, 4)` | Direct function call |
| 621 | `0x6b6566` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x6b6566` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x6b6566` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x6b6566` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x6b6566` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x6b6566` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x6b6566` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 628 | `0x6b656b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 629 | `0x6b656d` | **CBRANCH** | `` | `(ram, 0x6b6587, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 630 | `0x6b656f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 631 | `0x6b6573` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 632 | `0x6b6580` | **CALL** | `` | `(ram, 0x4b5ac0, 8), (unique, 0x17200, 4), (unique, 0x7f00...` | Direct function call |
| 633 | `0x6b6580` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7e7, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x6b6580` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7e7, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x6b6580` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7e7, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x6b6580` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x7e7, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x6b6580` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7e7, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x6b6580` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7e7, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x6b6580` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 640 | `0x6b6585` | **BRANCH** | `` | `(ram, 0x6b658f, 1)` | Unconditional jump to target address |
| | | | | | |
| 641 | `0x6b6587` | **COPY** | `(stack, 0xffffffffffffffb6, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 642 | `0x6b658f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x6b658f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x6b658f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x6b658f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x6b658f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x6b658f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x6b658f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 649 | `0x6b6599` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 650 | `0x6b65a1` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 651 | `0x6b65a1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x6b65a1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x6b65a1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x6b65a1` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x6b65a1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x6b65a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x6b65a1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 658 | `0x6b65aa` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 659 | `0x6b65aa` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x3, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 660 | `0x6b65b2` | **CALL** | `` | `(ram, 0x4ad960, 8)` | Direct function call |
| 661 | `0x6b65b2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x6b65b2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x6b65b2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x6b65b2` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x6b65b2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x6b65b2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x6b65b2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 668 | `0x6b65bb` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 669 | `0x6b65c6` | **CALL** | `` | `(ram, 0x4ad420, 8)` | Direct function call |
| 670 | `0x6b65c6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x6b65c6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x6b65c6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x6b65c6` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x80a, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x6b65c6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x6b65c6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x6b65c6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 677 | `0x6b65cb` | **INT_ADD** | `(unique, 0x100004ff, 4)` | `(register, 0x4, 4), (const, 0x488, 4)` | Integer addition |
| 678 | `0x6b65cb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 679 | `0x6b65cb` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 680 | `0x6b65cb` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x6b65cb` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x6b65cb` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x6b65cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x6b65cb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x6b65cb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x6b65cb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x6b65cb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 688 | `0x6b65d2` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 689 | `0x6b65d3` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 690 | `0x6b65d8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (unique, 0x10000503, 4)` | Signed integer less-than (<) |
| 691 | `0x6b65d8` | **CBRANCH** | `` | `(ram, 0x6b6401, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 692 | `0x6b65d8` | **CAST** | `(unique, 0x10000503, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 693 | `0x6b65e0` | **INT_ADD** | `(unique, 0x10000421, 4)` | `(register, 0x4, 4), (const, 0x42b, 4)` | Integer addition |
| 694 | `0x6b65e0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 695 | `0x6b65e0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000421, 4)` | Type cast without changing bit representation |
| | | | | | |
| 696 | `0x6b65e6` | **INT_ADD** | `(unique, 0x10000425, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 697 | `0x6b65e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 698 | `0x6b65e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000425, 4)` | Type cast without changing bit representation |
| | | | | | |
| 699 | `0x6b65e9` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xbf, 1)` | Bitwise AND |
| | | | | | |
| 700 | `0x6b65ec` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xf7fffeff, 4)` | Bitwise AND |
| | | | | | |
| 701 | `0x6b65f1` | **INT_ADD** | `(unique, 0x10000429, 4)` | `(register, 0x4, 4), (const, 0x42b, 4)` | Integer addition |
| 702 | `0x6b65f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 703 | `0x6b65f1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8ed, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x6b65f1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8ed, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x6b65f1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000429, 4)` | Type cast without changing bit representation |
| | | | | | |
| 706 | `0x6b65f7` | **INT_ADD** | `(unique, 0x1000042d, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 707 | `0x6b65f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 708 | `0x6b65f7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x6b65f7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x6b65f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 711 | `0x6b65fa` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x6b65fa` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x6b65fa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 714 | `0x6b6604` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 715 | `0x6b6612` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 716 | `0x6b6612` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 717 | `0x6b6612` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 718 | `0x6b6612` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **FLOAT_LESS** | Floating-point less-than |

---

[Next part →](pcode_2.md)