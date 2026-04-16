# P-code Listing: `FUN_005970b0`

> **Function:** `FUN_005970b0` | **Entry:** `0x5970b0` | **Total ops:** 85

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00591700` | `0x591700` | — | [method.md](../FUN_00591700_0x591700/method.md) | No |
| `FUN_00591d20` | `0x591d20` | — | [method.md](../FUN_00591d20_0x591d20/method.md) | No |
| `FUN_00591220` | `0x591220` | — | [method.md](../FUN_00591220_0x591220/method.md) | No |
| `FUN_00596930` | `0x596930` | — | [method.md](../FUN_00596930_0x596930/method.md) | No |
| `FUN_005911e0` | `0x5911e0` | — | [method.md](../FUN_005911e0_0x5911e0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00592aa0` | `0x592aa0` | — | [method.md](../FUN_00592aa0_0x592aa0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5970bb` | **INT_ADD** | `(unique, 0x100001b5, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x5970bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5970bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5970be` | **INT_ADD** | `(unique, 0x100001b9, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer addition |
| 4 | `0x5970be` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x5970be` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 6 | `0x5970be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x5970c8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 8 | `0x5970ce` | **CALL** | `` | `(ram, 0x591700, 8), (register, 0x4, 4), (const, 0x0, 4), ...` | Direct function call |
| | | | | | |
| 9 | `0x5970d3` | **INT_ADD** | `(unique, 0x100001bd, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 10 | `0x5970d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x5970d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5970d6` | **INT_ADD** | `(unique, 0x100001c1, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 13 | `0x5970d6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x5970d6` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x5970d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5970da` | **INT_ADD** | `(unique, 0x100001c5, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 17 | `0x5970da` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x5970da` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x5970da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x5970de` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer subtraction |
| | | | | | |
| 21 | `0x5970e1` | **COPY** | `(register, 0x14, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x5970e6` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Integer subtraction |
| | | | | | |
| 23 | `0x5970eb` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x0, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 24 | `0x5970eb` | **CBRANCH** | `` | `(ram, 0x597118, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x5970f0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x5970fc` | **CALL** | `` | `(ram, 0x591700, 8), (register, 0x14, 4), (register, 0xc, ...` | Direct function call |
| | | | | | |
| 27 | `0x59710e` | **CALL** | `` | `(ram, 0x591700, 8), (register, 0x14, 4), (const, 0x0, 4),...` | Direct function call |
| | | | | | |
| 28 | `0x597113` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 29 | `0x597116` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x14, 4), (register, 0x1c, 4)` | Signed integer less-than-or-equal (<=) |
| 30 | `0x597116` | **CBRANCH** | `` | `(ram, 0x5970f0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x597118` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x59711a` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| | | | | | |
| 33 | `0x59711c` | **CBRANCH** | `` | `(ram, 0x597148, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x597120` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x59712d` | **CALL** | `` | `(ram, 0x591700, 8), (const, 0x1, 4), (register, 0x14, 4),...` | Direct function call |
| | | | | | |
| 36 | `0x59713e` | **CALL** | `` | `(ram, 0x591700, 8), (register, 0x1c, 4), (register, 0x14,...` | Direct function call |
| | | | | | |
| 37 | `0x597143` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 38 | `0x597146` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x14, 4), (register, 0xc, 4)` | Signed integer less-than-or-equal (<=) |
| 39 | `0x597146` | **CBRANCH** | `` | `(ram, 0x597120, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x597152` | **CALL** | `` | `(ram, 0x591d20, 8), (const, 0x1, 4), (const, 0x1, 4), (co...` | Direct function call |
| | | | | | |
| 41 | `0x597160` | **CALL** | `` | `(ram, 0x591d20, 8), (const, 0x1, 4), (register, 0xc, 4), ...` | Direct function call |
| | | | | | |
| 42 | `0x59716e` | **CALL** | `` | `(ram, 0x591d20, 8), (register, 0x1c, 4), (const, 0x1, 4),...` | Direct function call |
| | | | | | |
| 43 | `0x59717b` | **CALL** | `` | `(ram, 0x591d20, 8), (register, 0x1c, 4), (register, 0xc, ...` | Direct function call |
| | | | | | |
| 44 | `0x597180` | **INT_ADD** | `(unique, 0x100001c9, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 45 | `0x597180` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x597180` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x597185` | **INT_ADD** | `(unique, 0x100001cd, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Integer addition |
| 48 | `0x597185` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x597185` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x597192` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x591220, 8), (const, 0x4, 4), (const, 0x0, 4), (un...` | Direct function call |
| | | | | | |
| 51 | `0x597199` | **INT_ADD** | `(unique, 0x100001d1, 4)` | `(register, 0x4, 4), (const, 0x791, 4)` | Integer addition |
| 52 | `0x597199` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 53 | `0x597199` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x59719f` | **CALL** | `` | `(ram, 0x596930, 8)` | Direct function call |
| | | | | | |
| 55 | `0x5971a4` | **INT_ADD** | `(unique, 0x100001d5, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 56 | `0x5971a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x5971a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x5971a9` | **INT_ADD** | `(unique, 0x100001d9, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Integer addition |
| 59 | `0x5971a9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x5971a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x5971b8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5911e0, 8), (const, 0x8, 4), (const, 0x1, 4), (co...` | Direct function call |
| | | | | | |
| 62 | `0x5971c4` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x5971c8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 64 | `0x5971d5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 65 | `0x5971e2` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x5971e4` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x5971ec` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x5971fa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 69 | `0x5971fa` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5971fa` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5971fa` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5971fa` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x7600, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5971fa` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x7600, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5971fa` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x597226` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (register, 0x0, 4)` | Direct function call |
| 76 | `0x597226` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x0, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x597226` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x597226` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x597226` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x597226` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x597226` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x597226` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x59722f` | **CALL** | `` | `(ram, 0x592aa0, 8), (register, 0x0, 4), (register, 0x0, 4...` | Direct function call |
| | | | | | |
| 84 | `0x59723b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CALL** | Direct function call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |