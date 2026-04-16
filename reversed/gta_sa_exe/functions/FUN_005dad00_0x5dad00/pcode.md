# P-code Listing: `FUN_005dad00`

> **Function:** `FUN_005dad00` | **Entry:** `0x5dad00` | **Total ops:** 704

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0049ea50` | `0x49ea50` | — | [method.md](../FUN_0049ea50_0x49ea50/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00821b11` | `0x821b11` | — | [method.md](../FUN_00821b11_0x821b11/method.md) | No |
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |
| `FUN_0074c790` | `0x74c790` | — | [method.md](../FUN_0074c790_0x74c790/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_005dab00` | `0x5dab00` | — | [method.md](../FUN_005dab00_0x5dab00/method.md) | No |
| `FUN_007f0e30` | `0x7f0e30` | — | [method.md](../FUN_007f0e30_0x7f0e30/method.md) | No |
| `FUN_007f18a0` | `0x7f18a0` | — | [method.md](../FUN_007f18a0_0x7f18a0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| byte | byte | — |
| int | int | — |
| uint | uint | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dad09` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5dad11` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 2 | `0x5dad11` | **CBRANCH** | `` | `(ram, 0x5db082, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x5dad1e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| | | | | | |
| 4 | `0x5dad21` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 5 | `0x5dad30` | **INT_ADD** | `(unique, 0x100003a0, 4)` | `(register, 0x18, 4), (const, 0x24, 4)` | Integer addition |
| 6 | `0x5dad30` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x5dad30` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x5dad30` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x5dad30` | **MULTIEQUAL** | `(ram, 0x8d132c, 4)` | `(ram, 0x8d132c, 4), (ram, 0x8d132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x5dad30` | **MULTIEQUAL** | `(ram, 0xc02db8, 4)` | `(ram, 0xc02db8, 4), (ram, 0xc02db8, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x5dad30` | **MULTIEQUAL** | `(ram, 0xc02dbc, 4)` | `(ram, 0xc02dbc, 4), (ram, 0xc02dbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x5dad30` | **MULTIEQUAL** | `(ram, 0xc02dc0, 4)` | `(ram, 0xc02dc0, 4), (ram, 0xc02dc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x5dad30` | **MULTIEQUAL** | `(ram, 0xc02ddc, 4)` | `(ram, 0xc02ddc, 4), (ram, 0xc02ddc, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x5dad30` | **MULTIEQUAL** | `(ram, 0xc02de0, 4)` | `(ram, 0xc02de0, 4), (ram, 0xc02de0, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x5dad30` | **MULTIEQUAL** | `(ram, 0xc02de4, 4)` | `(ram, 0xc02de4, 4), (ram, 0xc02de4, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x5dad30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x5dad30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x5dad30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x5dad30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x5dad30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x5dad30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x5dad30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x5dad30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x5dad30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x5dad30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x5dad30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x5dad30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x5dad38` | **FLOAT_SUB** | `(unique, 0x1000023c, 4)` | `(unique, 0xa900, 4), (ram, 0xc02ddc, 4)` | Floating-point subtraction |
| | | | | | |
| 29 | `0x5dad3e` | **INT_ADD** | `(unique, 0x100003a4, 4)` | `(register, 0x18, 4), (const, 0x28, 4)` | Integer addition |
| 30 | `0x5dad3e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x5dad3e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x5dad41` | **FLOAT_SUB** | `(unique, 0x10000264, 4)` | `(unique, 0xa900, 4), (ram, 0xc02de0, 4)` | Floating-point subtraction |
| | | | | | |
| 33 | `0x5dad47` | **INT_ADD** | `(unique, 0x100003a8, 4)` | `(register, 0x18, 4), (const, 0x2c, 4)` | Integer addition |
| 34 | `0x5dad47` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x5dad47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x5dad4a` | **FLOAT_SUB** | `(unique, 0x10000254, 4)` | `(unique, 0xa900, 4), (ram, 0xc02de4, 4)` | Floating-point subtraction |
| | | | | | |
| 37 | `0x5dad52` | **FLOAT_MULT** | `(unique, 0x10000250, 4)` | `(unique, 0x10000254, 4), (unique, 0x10000254, 4)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x5dad56` | **FLOAT_MULT** | `(unique, 0x10000260, 4)` | `(unique, 0x10000264, 4), (unique, 0x10000264, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x5dad58` | **FLOAT_ADD** | `(unique, 0x1000024c, 4)` | `(unique, 0x10000260, 4), (unique, 0x10000250, 4)` | Floating-point addition |
| | | | | | |
| 40 | `0x5dad5c` | **FLOAT_MULT** | `(unique, 0x10000240, 4)` | `(unique, 0x1000023c, 4), (unique, 0x1000023c, 4)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x5dad5e` | **FLOAT_ADD** | `(unique, 0x10000244, 4)` | `(unique, 0x10000240, 4), (unique, 0x1000024c, 4)` | Floating-point addition |
| | | | | | |
| 42 | `0x5dad60` | **FLOAT_SQRT** | `(unique, 0x10000248, 4)` | `(unique, 0x10000244, 4)` | Floating-point square root |
| | | | | | |
| 43 | `0x5dad6c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x49ea50, 8)` | Direct function call |
| 44 | `0x5dad6c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5dad6c` | **INDIRECT** | `(ram, 0x8d132c, 4)` | `(ram, 0x8d132c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5dad6c` | **INDIRECT** | `(ram, 0xc02db8, 4)` | `(ram, 0xc02db8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5dad6c` | **INDIRECT** | `(ram, 0xc02dbc, 4)` | `(ram, 0xc02dbc, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5dad6c` | **INDIRECT** | `(ram, 0xc02dc0, 4)` | `(ram, 0xc02dc0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5dad6c` | **INDIRECT** | `(ram, 0xc02ddc, 4)` | `(ram, 0xc02ddc, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5dad6c` | **INDIRECT** | `(ram, 0xc02de0, 4)` | `(ram, 0xc02de0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5dad6c` | **INDIRECT** | `(ram, 0xc02de4, 4)` | `(ram, 0xc02de4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5dad6c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5dad6c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5dad6c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5dad6c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5dad6c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5dad6c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5dad6c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5dad6c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x5dad74` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 61 | `0x5dad74` | **CBRANCH** | `` | `(ram, 0x5dad82, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x5dad7c` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(ram, 0x8d132c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x5dad80` | **BRANCH** | `` | `(ram, 0x5dad92, 1)` | Unconditional jump to target address |
| | | | | | |
| 64 | `0x5dad88` | **FLOAT_MULT** | `(unique, 0x10000278, 4)` | `(ram, 0x8d132c, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 65 | `0x5dad92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x10000278, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x5dad96` | **FLOAT_ADD** | `(unique, 0x10000089, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x41a00000, 4)` | Floating-point addition |
| | | | | | |
| 67 | `0x5dadaa` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000248, 4), (unique, 0x10000089, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 68 | `0x5dadad` | **CBRANCH** | `` | `(ram, 0x5db04c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 69 | `0x5dadad` | **COPY** | `(unique, 0x10000384, 4)` | `(unique, 0x10000089, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x5dadb3` | **INT_ADD** | `(unique, 0x100003ac, 4)` | `(register, 0x18, 4), (const, 0x30, 4)` | Integer addition |
| 71 | `0x5dadb3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x5dadb3` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 73 | `0x5dadb3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x5dadbe` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 75 | `0x5dadbe` | **INT_ADD** | `(unique, 0x100003b0, 4)` | `(stack, 0xc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 76 | `0x5dadbe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 77 | `0x5dadbe` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x5dadc1` | **INT_ADD** | `(unique, 0x100003b4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 79 | `0x5dadc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x5dadc1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x5dadc4` | **INT_ADD** | `(unique, 0x100003b8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 82 | `0x5dadc4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x5dadc7` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 84 | `0x5dadc7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5dadc7` | **INDIRECT** | `(ram, 0x8d132c, 4)` | `(ram, 0x8d132c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5dadc7` | **INDIRECT** | `(ram, 0xc02db8, 4)` | `(ram, 0xc02db8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5dadc7` | **INDIRECT** | `(ram, 0xc02dbc, 4)` | `(ram, 0xc02dbc, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5dadc7` | **INDIRECT** | `(ram, 0xc02dc0, 4)` | `(ram, 0xc02dc0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5dadc7` | **INDIRECT** | `(ram, 0xc02ddc, 4)` | `(ram, 0xc02ddc, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5dadc7` | **INDIRECT** | `(ram, 0xc02de0, 4)` | `(ram, 0xc02de0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5dadc7` | **INDIRECT** | `(ram, 0xc02de4, 4)` | `(ram, 0xc02de4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5dadc7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000089, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5dadc7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5dadc7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5dadc7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5dadc7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5dadc7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5dadc7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5dadc7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x5dadcd` | **CALL** | `` | `(ram, 0x821b11, 8)` | Direct function call |
| 101 | `0x5dadcd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5dadcd` | **INDIRECT** | `(ram, 0x8d132c, 4)` | `(ram, 0x8d132c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5dadcd` | **INDIRECT** | `(ram, 0xc02db8, 4)` | `(ram, 0xc02db8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5dadcd` | **INDIRECT** | `(ram, 0xc02dbc, 4)` | `(ram, 0xc02dbc, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5dadcd` | **INDIRECT** | `(ram, 0xc02dc0, 4)` | `(ram, 0xc02dc0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5dadcd` | **INDIRECT** | `(ram, 0xc02ddc, 4)` | `(ram, 0xc02ddc, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5dadcd` | **INDIRECT** | `(ram, 0xc02de0, 4)` | `(ram, 0xc02de0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5dadcd` | **INDIRECT** | `(ram, 0xc02de4, 4)` | `(ram, 0xc02de4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5dadcd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5dadcd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5dadcd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5dadcd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5dadcd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5dadcd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5dadcd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5dadcd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x5dadd6` | **INT_ADD** | `(unique, 0x100003bc, 4)` | `(register, 0x18, 4), (const, 0x43, 4)` | Integer addition |
| 118 | `0x5dadd6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x5dadd6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x5dadd9` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x10000248, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 121 | `0x5dade5` | **CBRANCH** | `` | `(ram, 0x5daded, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x5dadf1` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 123 | `0x5dadf4` | **FLOAT_SUB** | `(unique, 0x100000b5, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x10000248, 4)` | Floating-point subtraction |
| | | | | | |
| 124 | `0x5dadff` | **FLOAT_MULT** | `(unique, 0x100000b9, 4)` | `(unique, 0x100000b5, 4), (unique, 0x100000c5, 4)` | Floating-point multiplication |
| 125 | `0x5dadff` | **INT2FLOAT** | `(unique, 0x100000c5, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 126 | `0x5dae03` | **FLOAT_MULT** | `(unique, 0x100000bd, 4)` | `(unique, 0x100000b9, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 127 | `0x5dae09` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000bd, 4)` | P-code operation |
| | | | | | |
| 128 | `0x5dae0c` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 129 | `0x5dae0c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5dae0c` | **INDIRECT** | `(ram, 0x8d132c, 4)` | `(ram, 0x8d132c, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5dae0c` | **INDIRECT** | `(ram, 0xc02db8, 4)` | `(ram, 0xc02db8, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5dae0c` | **INDIRECT** | `(ram, 0xc02dbc, 4)` | `(ram, 0xc02dbc, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5dae0c` | **INDIRECT** | `(ram, 0xc02dc0, 4)` | `(ram, 0xc02dc0, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x5dae0c` | **INDIRECT** | `(ram, 0xc02ddc, 4)` | `(ram, 0xc02ddc, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x5dae0c` | **INDIRECT** | `(ram, 0xc02de0, 4)` | `(ram, 0xc02de0, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5dae0c` | **INDIRECT** | `(ram, 0xc02de4, 4)` | `(ram, 0xc02de4, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5dae0c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000380, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5dae0c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5dae0c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5dae0c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5dae0c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5dae0c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5dae0c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5dae0c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5dae0c` | **COPY** | `(unique, 0x10000380, 4)` | `(unique, 0x100003c0, 4)` | Direct copy/assignment of a value |
| 146 | `0x5dae0c` | **CAST** | `(unique, 0x100003c0, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x5dae14` | **CALL** | `(unique, 0x100003c4, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 148 | `0x5dae14` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5dae14` | **INDIRECT** | `(ram, 0x8d132c, 4)` | `(ram, 0x8d132c, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5dae14` | **INDIRECT** | `(ram, 0xc02db8, 4)` | `(ram, 0xc02db8, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5dae14` | **INDIRECT** | `(ram, 0xc02dbc, 4)` | `(ram, 0xc02dbc, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5dae14` | **INDIRECT** | `(ram, 0xc02dc0, 4)` | `(ram, 0xc02dc0, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5dae14` | **INDIRECT** | `(ram, 0xc02ddc, 4)` | `(ram, 0xc02ddc, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5dae14` | **INDIRECT** | `(ram, 0xc02de0, 4)` | `(ram, 0xc02de0, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5dae14` | **INDIRECT** | `(ram, 0xc02de4, 4)` | `(ram, 0xc02de4, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5dae14` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5dae14` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5dae14` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5dae14` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5dae14` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5dae14` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5dae14` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5dae14` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5dae14` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x5dae36` | **CALL** | `(unique, 0x100003c8, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 166 | `0x5dae36` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5dae36` | **INDIRECT** | `(ram, 0x8d132c, 4)` | `(ram, 0x8d132c, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5dae36` | **INDIRECT** | `(ram, 0xc02db8, 4)` | `(ram, 0xc02db8, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5dae36` | **INDIRECT** | `(ram, 0xc02dbc, 4)` | `(ram, 0xc02dbc, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5dae36` | **INDIRECT** | `(ram, 0xc02dc0, 4)` | `(ram, 0xc02dc0, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5dae36` | **INDIRECT** | `(ram, 0xc02ddc, 4)` | `(ram, 0xc02ddc, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5dae36` | **INDIRECT** | `(ram, 0xc02de0, 4)` | `(ram, 0xc02de0, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5dae36` | **INDIRECT** | `(ram, 0xc02de4, 4)` | `(ram, 0xc02de4, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5dae36` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5dae36` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5dae36` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5dae36` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5dae36` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5dae36` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5dae36` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5dae36` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5dae36` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x5dae58` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 184 | `0x5dae58` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5dae58` | **INDIRECT** | `(ram, 0x8d132c, 4)` | `(ram, 0x8d132c, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5dae58` | **INDIRECT** | `(ram, 0xc02db8, 4)` | `(ram, 0xc02db8, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5dae58` | **INDIRECT** | `(ram, 0xc02dbc, 4)` | `(ram, 0xc02dbc, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5dae58` | **INDIRECT** | `(ram, 0xc02dc0, 4)` | `(ram, 0xc02dc0, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5dae58` | **INDIRECT** | `(ram, 0xc02ddc, 4)` | `(ram, 0xc02ddc, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5dae58` | **INDIRECT** | `(ram, 0xc02de0, 4)` | `(ram, 0xc02de0, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5dae58` | **INDIRECT** | `(ram, 0xc02de4, 4)` | `(ram, 0xc02de4, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5dae58` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5dae58` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5dae58` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5dae58` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5dae58` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5dae58` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5dae58` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5dae58` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 200 | `0x5dae61` | **INT_ADD** | `(unique, 0x100003cc, 4)` | `(register, 0x18, 4), (const, 0x44, 4)` | Integer addition |
| 201 | `0x5dae61` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 202 | `0x5dae61` | **INT_ZEXT** | `(unique, 0x100003d0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 203 | `0x5dae61` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x5dae61` | **MULTIEQUAL** | `(ram, 0x8d132c, 4)` | `(ram, 0x8d132c, 4), (ram, 0x8d132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x5dae61` | **MULTIEQUAL** | `(ram, 0xc02db8, 4)` | `(ram, 0xc02db8, 4), (ram, 0xc02db8, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x5dae61` | **MULTIEQUAL** | `(ram, 0xc02dbc, 4)` | `(ram, 0xc02dbc, 4), (ram, 0xc02dbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x5dae61` | **MULTIEQUAL** | `(ram, 0xc02dc0, 4)` | `(ram, 0xc02dc0, 4), (ram, 0xc02dc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x5dae61` | **MULTIEQUAL** | `(ram, 0xc02ddc, 4)` | `(ram, 0xc02ddc, 4), (ram, 0xc02ddc, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x5dae61` | **MULTIEQUAL** | `(ram, 0xc02de0, 4)` | `(ram, 0xc02de0, 4), (ram, 0xc02de0, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x5dae61` | **MULTIEQUAL** | `(ram, 0xc02de4, 4)` | `(ram, 0xc02de4, 4), (ram, 0xc02de4, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x5dae61` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x5dae61` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x5dae61` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x5dae61` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x5dae61` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x5dae61` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x5dae61` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x5dae61` | **MULTIEQUAL** | `(unique, 0x1000028b, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x5dae61` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cc, 4)` | Type cast without changing bit representation |
| 220 | `0x5dae61` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x5dae82` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 222 | `0x5dae82` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5dae82` | **INDIRECT** | `(ram, 0x8d132c, 4)` | `(ram, 0x8d132c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5dae82` | **INDIRECT** | `(ram, 0xc02db8, 4)` | `(ram, 0xc02db8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5dae82` | **INDIRECT** | `(ram, 0xc02dbc, 4)` | `(ram, 0xc02dbc, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5dae82` | **INDIRECT** | `(ram, 0xc02dc0, 4)` | `(ram, 0xc02dc0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x5dae82` | **INDIRECT** | `(ram, 0xc02ddc, 4)` | `(ram, 0xc02ddc, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5dae82` | **INDIRECT** | `(ram, 0xc02de0, 4)` | `(ram, 0xc02de0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5dae82` | **INDIRECT** | `(ram, 0xc02de4, 4)` | `(ram, 0xc02de4, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x5dae82` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5dae82` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x5dae82` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x5dae82` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x5dae82` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x5dae82` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x5dae82` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x5dae82` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 238 | `0x5dae87` | **INT_ADD** | `(unique, 0x100003d4, 4)` | `(register, 0x18, 4), (const, 0x40, 4)` | Integer addition |
| 239 | `0x5dae87` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 240 | `0x5dae87` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 241 | `0x5dae87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x5dae8b` | **INT_ADD** | `(unique, 0x100003d8, 4)` | `(register, 0x18, 4), (const, 0x41, 4)` | Integer addition |
| 243 | `0x5dae8b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 244 | `0x5dae8b` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 245 | `0x5dae8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x5dae8f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 247 | `0x5dae92` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 248 | `0x5dae95` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 249 | `0x5dae9b` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000374, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 250 | `0x5dae9b` | **INT_RIGHT** | `(unique, 0x10000374, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 251 | `0x5dae9f` | **INT_ADD** | `(unique, 0x100003dc, 4)` | `(register, 0x18, 4), (const, 0x42, 4)` | Integer addition |
| 252 | `0x5dae9f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 253 | `0x5dae9f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 254 | `0x5dae9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x5daea3` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 256 | `0x5daea6` | **INT_ADD** | `(unique, 0x100003e0, 4)` | `(register, 0x18, 4), (const, 0x3c, 4)` | Integer addition |
| 257 | `0x5daea6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 258 | `0x5daea6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x5daeaf` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000378, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 260 | `0x5daeaf` | **PIECE** | `(unique, 0x1000031d, 2)` | `(unique, 0x1000028b, 1), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 261 | `0x5daeaf` | **INT_RIGHT** | `(unique, 0x10000378, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 262 | `0x5daeb3` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x1000037c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 263 | `0x5daeb3` | **PIECE** | `(stack, 0xffffffffffffffc8, 2)` | `(register, 0x8, 1), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 264 | `0x5daeb3` | **PIECE** | `(unique, 0x100003e4, 4)` | `(unique, 0x1000031d, 2), (stack, 0xffffffffffffffc8, 2)` | Concatenate two values into a larger one |
| 265 | `0x5daeb3` | **INT_RIGHT** | `(unique, 0x1000037c, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 266 | `0x5daeb3` | **CAST** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100003e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x5daebb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 268 | `0x5daec0` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 269 | `0x5daec4` | **INT_ADD** | `(unique, 0x100003e8, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 270 | `0x5daec4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 271 | `0x5daec4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x5daed2` | **CALL** | `` | `(ram, 0x74c790, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 273 | `0x5daed2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5daed2` | **INDIRECT** | `(ram, 0x8d132c, 4)` | `(ram, 0x8d132c, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5daed2` | **INDIRECT** | `(ram, 0xc02db8, 4)` | `(ram, 0xc02db8, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x5daed2` | **INDIRECT** | `(ram, 0xc02dbc, 4)` | `(ram, 0xc02dbc, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x5daed2` | **INDIRECT** | `(ram, 0xc02dc0, 4)` | `(unique, 0x17200, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x5daed2` | **INDIRECT** | `(ram, 0xc02ddc, 4)` | `(ram, 0xc02ddc, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x5daed2` | **INDIRECT** | `(ram, 0xc02de0, 4)` | `(ram, 0xc02de0, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5daed2` | **INDIRECT** | `(ram, 0xc02de4, 4)` | `(ram, 0xc02de4, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5daed2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5daed2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x5daed2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x5daed2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x5daed2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x5daed2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x5daed2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x5daed2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x5daed2` | **PTRSUB** | `(unique, 0x1000031f, 4)` | `(const, 0x0, 4), (const, 0x5dac10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 290 | `0x5daed7` | **INT_ADD** | `(unique, 0x100003ec, 4)` | `(register, 0x18, 4), (const, 0x32, 4)` | Integer addition |
| 291 | `0x5daed7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 292 | `0x5daed7` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 293 | `0x5daed7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x5daede` | **INT_NOTEQUAL** | `(unique, 0x10000333, 1)` | `(unique, 0x1000032f, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 295 | `0x5daee0` | **CBRANCH** | `` | `(ram, 0x5db04c, 1), (unique, 0x10000333, 1)` | Conditional branch based on boolean condition |
| 296 | `0x5daee0` | **MULTIEQUAL** | `(unique, 0x10000398, 4)` | `(unique, 0x10000390, 4), (unique, 0x10000394, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x5daee0` | **MULTIEQUAL** | `(unique, 0x10000334, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x5daee0` | **MULTIEQUAL** | `(unique, 0x10000338, 4)` | `(ram, 0x8d132c, 4), (ram, 0x8d132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x5daee0` | **MULTIEQUAL** | `(unique, 0x1000033c, 4)` | `(ram, 0xc02db8, 4), (ram, 0xc02db8, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x5daee0` | **MULTIEQUAL** | `(unique, 0x10000340, 4)` | `(ram, 0xc02dbc, 4), (ram, 0xc02dbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x5daee0` | **MULTIEQUAL** | `(unique, 0x10000344, 4)` | `(ram, 0xc02dc0, 4), (ram, 0xc02dc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x5daee0` | **MULTIEQUAL** | `(unique, 0x10000348, 4)` | `(ram, 0xc02ddc, 4), (ram, 0xc02ddc, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x5daee0` | **MULTIEQUAL** | `(unique, 0x1000034c, 4)` | `(ram, 0xc02de0, 4), (ram, 0xc02de0, 4)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x5daee0` | **MULTIEQUAL** | `(unique, 0x10000350, 4)` | `(ram, 0xc02de4, 4), (ram, 0xc02de4, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x5daee0` | **MULTIEQUAL** | `(unique, 0x10000354, 4)` | `(unique, 0x1000039c, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x5daee0` | **MULTIEQUAL** | `(unique, 0x10000358, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x5daee0` | **MULTIEQUAL** | `(unique, 0x1000035c, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x5daee0` | **MULTIEQUAL** | `(unique, 0x10000360, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x5daee0` | **MULTIEQUAL** | `(unique, 0x10000364, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x5daee0` | **MULTIEQUAL** | `(unique, 0x10000368, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x5daee0` | **MULTIEQUAL** | `(unique, 0x1000036c, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x5daee0` | **MULTIEQUAL** | `(unique, 0x10000370, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x5daee0` | **COPY** | `(unique, 0x10000388, 4)` | `(unique, 0x10000354, 4)` | Direct copy/assignment of a value |
| 314 | `0x5daee0` | **COPY** | `(unique, 0x10000390, 4)` | `(unique, 0x100003f0, 4)` | Direct copy/assignment of a value |
| 315 | `0x5daee0` | **COPY** | `(unique, 0x1000032f, 4)` | `(unique, 0x10000398, 4)` | Direct copy/assignment of a value |
| 316 | `0x5daee0` | **COPY** | `(unique, 0x1000039c, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| 317 | `0x5daee0` | **CAST** | `(unique, 0x100003f0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x5daef0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 319 | `0x5daef0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(unique, 0x10000334, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5daef0` | **INDIRECT** | `(ram, 0x8d132c, 4)` | `(unique, 0x10000338, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x5daef0` | **INDIRECT** | `(ram, 0xc02db8, 4)` | `(unique, 0x1000033c, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5daef0` | **INDIRECT** | `(ram, 0xc02dbc, 4)` | `(unique, 0x10000340, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5daef0` | **INDIRECT** | `(ram, 0xc02dc0, 4)` | `(unique, 0x10000344, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5daef0` | **INDIRECT** | `(ram, 0xc02ddc, 4)` | `(unique, 0x10000348, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x5daef0` | **INDIRECT** | `(ram, 0xc02de0, 4)` | `(unique, 0x1000034c, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x5daef0` | **INDIRECT** | `(ram, 0xc02de4, 4)` | `(unique, 0x10000350, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5daef0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000032f, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5daef0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000358, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x5daef0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000035c, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x5daef0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000360, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x5daef0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000364, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x5daef0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000368, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x5daef0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000036c, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x5daef0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000370, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 335 | `0x5daef9` | **INT2FLOAT** | `(unique, 0x10000135, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 336 | `0x5daefd` | **FLOAT_MULT** | `(unique, 0x10000131, 4)` | `(unique, 0x10000135, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 337 | `0x5daf07` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 338 | `0x5daf07` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x5daf07` | **INDIRECT** | `(ram, 0x8d132c, 4)` | `(ram, 0x8d132c, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x5daf07` | **INDIRECT** | `(ram, 0xc02db8, 4)` | `(ram, 0xc02db8, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x5daf07` | **INDIRECT** | `(ram, 0xc02dbc, 4)` | `(ram, 0xc02dbc, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x5daf07` | **INDIRECT** | `(ram, 0xc02dc0, 4)` | `(ram, 0xc02dc0, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x5daf07` | **INDIRECT** | `(ram, 0xc02ddc, 4)` | `(ram, 0xc02ddc, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x5daf07` | **INDIRECT** | `(ram, 0xc02de0, 4)` | `(ram, 0xc02de0, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x5daf07` | **INDIRECT** | `(ram, 0xc02de4, 4)` | `(ram, 0xc02de4, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x5daf07` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x5daf07` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000131, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x5daf07` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x5daf07` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5daf07` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x5daf07` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5daf07` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x5daf07` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 354 | `0x5daf32` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 355 | `0x5daf38` | **CALL** | `` | `(ram, 0x5dab00, 8), (unique, 0x7600, 4), (register, 0x18,...` | Direct function call |
| 356 | `0x5daf38` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x5daf38` | **INDIRECT** | `(ram, 0x8d132c, 4)` | `(ram, 0x8d132c, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x5daf38` | **INDIRECT** | `(ram, 0xc02db8, 4)` | `(ram, 0xc02db8, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x5daf38` | **INDIRECT** | `(ram, 0xc02dbc, 4)` | `(ram, 0xc02dbc, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x5daf38` | **INDIRECT** | `(ram, 0xc02dc0, 4)` | `(ram, 0xc02dc0, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x5daf38` | **INDIRECT** | `(ram, 0xc02ddc, 4)` | `(ram, 0xc02ddc, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5daf38` | **INDIRECT** | `(ram, 0xc02de0, 4)` | `(ram, 0xc02de0, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5daf38` | **INDIRECT** | `(ram, 0xc02de4, 4)` | `(ram, 0xc02de4, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5daf38` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5daf38` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5daf38` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5daf38` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5daf38` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5daf38` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5daf38` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5daf38` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 372 | `0x5daf41` | **FLOAT_SUB** | `(unique, 0x100002a2, 4)` | `(stack, 0xfffffffffffffff4, 4), (ram, 0xc02ddc, 4)` | Floating-point subtraction |
| | | | | | |
| 373 | `0x5daf4e` | **FLOAT_SUB** | `(unique, 0x100002d6, 4)` | `(stack, 0xfffffffffffffff8, 4), (ram, 0xc02de0, 4)` | Floating-point subtraction |
| | | | | | |
| 374 | `0x5daf58` | **FLOAT_SUB** | `(unique, 0x100002c6, 4)` | `(stack, 0xfffffffffffffffc, 4), (ram, 0xc02de4, 4)` | Floating-point subtraction |
| | | | | | |
| 375 | `0x5daf60` | **FLOAT_MULT** | `(unique, 0x100002c2, 4)` | `(unique, 0x100002c6, 4), (unique, 0x100002c6, 4)` | Floating-point multiplication |
| | | | | | |
| 376 | `0x5daf64` | **FLOAT_MULT** | `(unique, 0x100002d2, 4)` | `(unique, 0x100002d6, 4), (unique, 0x100002d6, 4)` | Floating-point multiplication |
| | | | | | |
| 377 | `0x5daf66` | **FLOAT_ADD** | `(unique, 0x100002be, 4)` | `(unique, 0x100002d2, 4), (unique, 0x100002c2, 4)` | Floating-point addition |
| | | | | | |
| 378 | `0x5daf6a` | **FLOAT_MULT** | `(unique, 0x100002a6, 4)` | `(unique, 0x100002a2, 4), (unique, 0x100002a2, 4)` | Floating-point multiplication |
| | | | | | |
| 379 | `0x5daf6c` | **FLOAT_ADD** | `(unique, 0x100002aa, 4)` | `(unique, 0x100002a6, 4), (unique, 0x100002be, 4)` | Floating-point addition |
| | | | | | |
| 380 | `0x5daf6e` | **FLOAT_SQRT** | `(unique, 0x100002ae, 4)` | `(unique, 0x100002aa, 4)` | Floating-point square root |
| | | | | | |
| 381 | `0x5daf7c` | **FLOAT_SUB** | `(unique, 0x100002b2, 4)` | `(ram, 0xc02dbc, 4), (ram, 0x858ca0, 4)` | Floating-point subtraction |
| | | | | | |
| 382 | `0x5daf86` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002b2, 4), (unique, 0x100002ae, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 383 | `0x5daf89` | **CBRANCH** | `` | `(ram, 0x5daf9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 384 | `0x5daf8b` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 385 | `0x5daf8b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x5daf8b` | **INDIRECT** | `(ram, 0x8d132c, 4)` | `(ram, 0x8d132c, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x5daf8b` | **INDIRECT** | `(ram, 0xc02db8, 4)` | `(ram, 0xc02db8, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x5daf8b` | **INDIRECT** | `(ram, 0xc02dbc, 4)` | `(ram, 0xc02dbc, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x5daf8b` | **INDIRECT** | `(ram, 0xc02dc0, 4)` | `(ram, 0xc02dc0, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x5daf8b` | **INDIRECT** | `(ram, 0xc02ddc, 4)` | `(ram, 0xc02ddc, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x5daf8b` | **INDIRECT** | `(ram, 0xc02de0, 4)` | `(ram, 0xc02de0, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x5daf8b` | **INDIRECT** | `(ram, 0xc02de4, 4)` | `(ram, 0xc02de4, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x5daf8b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x5daf8b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x5daf8b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x5daf8b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x5daf8b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x5daf8b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x5daf8b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x5daf8b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 401 | `0x5daf90` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 402 | `0x5daf90` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5daf90` | **INDIRECT** | `(ram, 0x8d132c, 4)` | `(ram, 0x8d132c, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x5daf90` | **INDIRECT** | `(ram, 0xc02db8, 4)` | `(ram, 0xc02db8, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x5daf90` | **INDIRECT** | `(ram, 0xc02dbc, 4)` | `(ram, 0xc02dbc, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x5daf90` | **INDIRECT** | `(ram, 0xc02dc0, 4)` | `(ram, 0xc02dc0, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x5daf90` | **INDIRECT** | `(ram, 0xc02ddc, 4)` | `(ram, 0xc02ddc, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x5daf90` | **INDIRECT** | `(ram, 0xc02de0, 4)` | `(ram, 0xc02de0, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x5daf90` | **INDIRECT** | `(ram, 0xc02de4, 4)` | `(ram, 0xc02de4, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x5daf90` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x5daf90` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x5daf90` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x5daf90` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x5daf90` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x5daf90` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x5daf90` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x5daf90` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 418 | `0x5daf95` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 419 | `0x5daf95` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x5daf95` | **INDIRECT** | `(ram, 0x8d132c, 4)` | `(ram, 0x8d132c, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x5daf95` | **INDIRECT** | `(ram, 0xc02db8, 4)` | `(ram, 0xc02db8, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x5daf95` | **INDIRECT** | `(ram, 0xc02dbc, 4)` | `(ram, 0xc02dbc, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x5daf95` | **INDIRECT** | `(ram, 0xc02dc0, 4)` | `(ram, 0xc02dc0, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x5daf95` | **INDIRECT** | `(ram, 0xc02ddc, 4)` | `(ram, 0xc02ddc, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x5daf95` | **INDIRECT** | `(ram, 0xc02de0, 4)` | `(ram, 0xc02de0, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x5daf95` | **INDIRECT** | `(ram, 0xc02de4, 4)` | `(ram, 0xc02de4, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x5daf95` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x5daf95` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x5daf95` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x5daf95` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x5daf95` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x5daf95` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x5daf95` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x5daf95` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 435 | `0x5daf9a` | **BRANCH** | `` | `(ram, 0x5db042, 1)` | Unconditional jump to target address |
| | | | | | |
| 436 | `0x5dafa1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 437 | `0x5dafa7` | **CALL** | `` | `(ram, 0x7f0e30, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 438 | `0x5dafa7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x5dafa7` | **INDIRECT** | `(ram, 0x8d132c, 4)` | `(ram, 0x8d132c, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x5dafa7` | **INDIRECT** | `(ram, 0xc02db8, 4)` | `(ram, 0xc02db8, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5dafa7` | **INDIRECT** | `(ram, 0xc02dbc, 4)` | `(ram, 0xc02dbc, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5dafa7` | **INDIRECT** | `(ram, 0xc02dc0, 4)` | `(ram, 0xc02dc0, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5dafa7` | **INDIRECT** | `(ram, 0xc02ddc, 4)` | `(ram, 0xc02ddc, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x5dafa7` | **INDIRECT** | `(ram, 0xc02de0, 4)` | `(ram, 0xc02de0, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5dafa7` | **INDIRECT** | `(ram, 0xc02de4, 4)` | `(ram, 0xc02de4, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5dafa7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5dafa7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x5dafa7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x5dafa7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x5dafa7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x5dafa7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x5dafa7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x5dafa7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 454 | `0x5dafac` | **INT_ADD** | `(unique, 0x100003f4, 4)` | `(register, 0x18, 4), (const, 0x4c, 4)` | Integer addition |
| 455 | `0x5dafac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 456 | `0x5dafac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 457 | `0x5dafb3` | **CALL** | `(unique, 0x100003f8, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 458 | `0x5dafb3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x5dafb3` | **INDIRECT** | `(ram, 0x8d132c, 4)` | `(ram, 0x8d132c, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x5dafb3` | **INDIRECT** | `(ram, 0xc02db8, 4)` | `(ram, 0xc02db8, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5dafb3` | **INDIRECT** | `(ram, 0xc02dbc, 4)` | `(ram, 0xc02dbc, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5dafb3` | **INDIRECT** | `(ram, 0xc02dc0, 4)` | `(ram, 0xc02dc0, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x5dafb3` | **INDIRECT** | `(ram, 0xc02ddc, 4)` | `(ram, 0xc02ddc, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5dafb3` | **INDIRECT** | `(ram, 0xc02de0, 4)` | `(ram, 0xc02de0, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x5dafb3` | **INDIRECT** | `(ram, 0xc02de4, 4)` | `(ram, 0xc02de4, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x5dafb3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x5dafb3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x5dafb3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x5dafb3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5dafb3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x5dafb3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x5dafb3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x5dafb3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x5dafb3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 475 | `0x5dafbc` | **INT2FLOAT** | `(unique, 0x100001c1, 4)` | `(unique, 0x100003fc, 4)` | P-code operation |
| 476 | `0x5dafbc` | **CAST** | `(unique, 0x100003fc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 477 | `0x5dafc0` | **FLOAT_MULT** | `(unique, 0x1000018d, 4)` | `(unique, 0x100001c1, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 478 | `0x5dafc6` | **FLOAT_MULT** | `(unique, 0x10000191, 4)` | `(unique, 0x1000018d, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point multiplication |
| | | | | | |
| 479 | `0x5dafca` | **INT_ADD** | `(unique, 0x10000400, 4)` | `(register, 0x18, 4), (const, 0x34, 4)` | Integer addition |
| 480 | `0x5dafca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 481 | `0x5dafca` | **FLOAT_ADD** | `(unique, 0x10000195, 4)` | `(unique, 0x10000191, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 482 | `0x5dafca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 483 | `0x5dafcf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 484 | `0x5dafcf` | **FLOAT_MULT** | `(unique, 0x100001b1, 4)` | `(unique, 0x10000195, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 485 | `0x5dafd1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 486 | `0x5dafd1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x5dafd1` | **INDIRECT** | `(ram, 0x8d132c, 4)` | `(ram, 0x8d132c, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x5dafd1` | **INDIRECT** | `(ram, 0xc02db8, 4)` | `(ram, 0xc02db8, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x5dafd1` | **INDIRECT** | `(ram, 0xc02dbc, 4)` | `(ram, 0xc02dbc, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x5dafd1` | **INDIRECT** | `(ram, 0xc02dc0, 4)` | `(ram, 0xc02dc0, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x5dafd1` | **INDIRECT** | `(ram, 0xc02ddc, 4)` | `(ram, 0xc02ddc, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x5dafd1` | **INDIRECT** | `(ram, 0xc02de0, 4)` | `(ram, 0xc02de0, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x5dafd1` | **INDIRECT** | `(ram, 0xc02de4, 4)` | `(ram, 0xc02de4, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 494 | `0x5dafd3` | **INT_ADD** | `(unique, 0x10000404, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 495 | `0x5dafd3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 496 | `0x5dafd3` | **FLOAT_MULT** | `(unique, 0x100001a5, 4)` | `(unique, 0x10000195, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 497 | `0x5dafd3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000404, 4)` | Type cast without changing bit representation |
| | | | | | |
| 498 | `0x5dafd6` | **INT_ADD** | `(unique, 0x10000408, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 499 | `0x5dafd6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 500 | `0x5dafd6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x5dafd6` | **INDIRECT** | `(ram, 0x8d132c, 4)` | `(ram, 0x8d132c, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x5dafd6` | **INDIRECT** | `(ram, 0xc02db8, 4)` | `(ram, 0xc02db8, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x5dafd6` | **INDIRECT** | `(ram, 0xc02dbc, 4)` | `(ram, 0xc02dbc, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x5dafd6` | **INDIRECT** | `(ram, 0xc02dc0, 4)` | `(ram, 0xc02dc0, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x5dafd6` | **INDIRECT** | `(ram, 0xc02ddc, 4)` | `(ram, 0xc02ddc, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x5dafd6` | **INDIRECT** | `(ram, 0xc02de0, 4)` | `(ram, 0xc02de0, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x5dafd6` | **INDIRECT** | `(ram, 0xc02de4, 4)` | `(ram, 0xc02de4, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x5dafd6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000408, 4)` | Type cast without changing bit representation |
| | | | | | |
| 509 | `0x5dafd9` | **INT_ADD** | `(unique, 0x1000040c, 4)` | `(register, 0x18, 4), (const, 0x50, 4)` | Integer addition |
| 510 | `0x5dafd9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 511 | `0x5dafd9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 512 | `0x5dafe0` | **CALL** | `(unique, 0x10000410, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 513 | `0x5dafe0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x5dafe0` | **INDIRECT** | `(ram, 0x8d132c, 4)` | `(ram, 0x8d132c, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x5dafe0` | **INDIRECT** | `(ram, 0xc02db8, 4)` | `(ram, 0xc02db8, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x5dafe0` | **INDIRECT** | `(ram, 0xc02dbc, 4)` | `(ram, 0xc02dbc, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x5dafe0` | **INDIRECT** | `(ram, 0xc02dc0, 4)` | `(ram, 0xc02dc0, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x5dafe0` | **INDIRECT** | `(ram, 0xc02ddc, 4)` | `(ram, 0xc02ddc, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x5dafe0` | **INDIRECT** | `(ram, 0xc02de0, 4)` | `(ram, 0xc02de0, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x5dafe0` | **INDIRECT** | `(ram, 0xc02de4, 4)` | `(ram, 0xc02de4, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x5dafe0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x5dafe0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x5dafe0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x5dafe0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x5dafe0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x5dafe0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x5dafe0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x5dafe0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x5dafe0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000410, 4)` | Type cast without changing bit representation |
| | | | | | |
| 530 | `0x5dafe9` | **INT2FLOAT** | `(unique, 0x100001e9, 4)` | `(unique, 0x10000414, 4)` | P-code operation |
| 531 | `0x5dafe9` | **CAST** | `(unique, 0x10000414, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 532 | `0x5dafed` | **FLOAT_MULT** | `(unique, 0x100001cd, 4)` | `(unique, 0x100001e9, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 533 | `0x5daff3` | **FLOAT_MULT** | `(unique, 0x100001d1, 4)` | `(unique, 0x100001cd, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point multiplication |
| | | | | | |
| 534 | `0x5daff7` | **INT_ADD** | `(unique, 0x10000418, 4)` | `(register, 0x18, 4), (const, 0x38, 4)` | Integer addition |
| 535 | `0x5daff7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 536 | `0x5daff7` | **FLOAT_ADD** | `(unique, 0x100001d5, 4)` | `(unique, 0x100001d1, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 537 | `0x5daff7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000418, 4)` | Type cast without changing bit representation |
| | | | | | |
| 538 | `0x5daffa` | **INT_ADD** | `(unique, 0x1000041c, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 539 | `0x5daffa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 540 | `0x5daffa` | **FLOAT_MULT** | `(unique, 0x100001d9, 4)` | `(unique, 0x100001d5, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 541 | `0x5daffa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 542 | `0x5daffd` | **INT_ADD** | `(unique, 0x10000420, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 543 | `0x5daffd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 544 | `0x5daffd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x5daffd` | **INDIRECT** | `(ram, 0x8d132c, 4)` | `(ram, 0x8d132c, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x5daffd` | **INDIRECT** | `(ram, 0xc02db8, 4)` | `(ram, 0xc02db8, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x5daffd` | **INDIRECT** | `(ram, 0xc02dbc, 4)` | `(ram, 0xc02dbc, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x5daffd` | **INDIRECT** | `(ram, 0xc02dc0, 4)` | `(ram, 0xc02dc0, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x5daffd` | **INDIRECT** | `(ram, 0xc02ddc, 4)` | `(ram, 0xc02ddc, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x5daffd` | **INDIRECT** | `(ram, 0xc02de0, 4)` | `(ram, 0xc02de0, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x5daffd` | **INDIRECT** | `(ram, 0xc02de4, 4)` | `(ram, 0xc02de4, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x5daffd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000420, 4)` | Type cast without changing bit representation |
| | | | | | |
| 553 | `0x5db000` | **INT_ADD** | `(unique, 0x10000424, 4)` | `(register, 0x18, 4), (const, 0x58, 4)` | Integer addition |
| 554 | `0x5db000` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 555 | `0x5db000` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000424, 4)` | Type cast without changing bit representation |
| | | | | | |
| 556 | `0x5db007` | **CALL** | `(unique, 0x10000428, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 557 | `0x5db007` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x5db007` | **INDIRECT** | `(ram, 0x8d132c, 4)` | `(ram, 0x8d132c, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x5db007` | **INDIRECT** | `(ram, 0xc02db8, 4)` | `(ram, 0xc02db8, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x5db007` | **INDIRECT** | `(ram, 0xc02dbc, 4)` | `(ram, 0xc02dbc, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x5db007` | **INDIRECT** | `(ram, 0xc02dc0, 4)` | `(ram, 0xc02dc0, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x5db007` | **INDIRECT** | `(ram, 0xc02ddc, 4)` | `(ram, 0xc02ddc, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x5db007` | **INDIRECT** | `(ram, 0xc02de0, 4)` | `(ram, 0xc02de0, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x5db007` | **INDIRECT** | `(ram, 0xc02de4, 4)` | `(ram, 0xc02de4, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x5db007` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x5db007` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x5db007` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x5db007` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x5db007` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x5db007` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x5db007` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x5db007` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x5db007` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000428, 4)` | Type cast without changing bit representation |
| | | | | | |
| 574 | `0x5db010` | **INT2FLOAT** | `(unique, 0x10000316, 4)` | `(unique, 0x1000042c, 4)` | P-code operation |
| 575 | `0x5db010` | **CAST** | `(unique, 0x1000042c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 576 | `0x5db015` | **FLOAT_MULT** | `(unique, 0x100002f2, 4)` | `(unique, 0x10000316, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 577 | `0x5db01b` | **FLOAT_MULT** | `(unique, 0x100002f6, 4)` | `(unique, 0x100002f2, 4), (stack, 0xfffffffffffffff0, 4)` | Floating-point multiplication |
| | | | | | |
| 578 | `0x5db01f` | **FLOAT_ADD** | `(unique, 0x100002fa, 4)` | `(unique, 0x100002f6, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 579 | `0x5db02b` | **INT_ADD** | `(unique, 0x10000430, 4)` | `(register, 0x18, 4), (const, 0x54, 4)` | Integer addition |
| 580 | `0x5db02b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 581 | `0x5db02b` | **FLOAT_MULT** | `(unique, 0x10000302, 4)` | `(ram, 0xc02db8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 582 | `0x5db02b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000430, 4)` | Type cast without changing bit representation |
| | | | | | |
| 583 | `0x5db02e` | **FLOAT_MULT** | `(unique, 0x100002fe, 4)` | `(unique, 0x10000302, 4), (unique, 0x100002fa, 4)` | Floating-point multiplication |
| | | | | | |
| 584 | `0x5db030` | **INT_ADD** | `(unique, 0x10000434, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 585 | `0x5db030` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 586 | `0x5db030` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x5db030` | **INDIRECT** | `(ram, 0x8d132c, 4)` | `(ram, 0x8d132c, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x5db030` | **INDIRECT** | `(ram, 0xc02db8, 4)` | `(ram, 0xc02db8, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x5db030` | **INDIRECT** | `(ram, 0xc02dbc, 4)` | `(ram, 0xc02dbc, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x5db030` | **INDIRECT** | `(ram, 0xc02dc0, 4)` | `(ram, 0xc02dc0, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x5db030` | **INDIRECT** | `(ram, 0xc02ddc, 4)` | `(ram, 0xc02ddc, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x5db030` | **INDIRECT** | `(ram, 0xc02de0, 4)` | `(ram, 0xc02de0, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x5db030` | **INDIRECT** | `(ram, 0xc02de4, 4)` | `(ram, 0xc02de4, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x5db030` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000434, 4)` | Type cast without changing bit representation |
| | | | | | |
| 595 | `0x5db033` | **INT_ADD** | `(unique, 0x10000438, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 596 | `0x5db033` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 597 | `0x5db033` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x5db033` | **INDIRECT** | `(ram, 0x8d132c, 4)` | `(ram, 0x8d132c, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x5db033` | **INDIRECT** | `(ram, 0xc02db8, 4)` | `(ram, 0xc02db8, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x5db033` | **INDIRECT** | `(ram, 0xc02dbc, 4)` | `(ram, 0xc02dbc, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x5db033` | **INDIRECT** | `(ram, 0xc02dc0, 4)` | `(ram, 0xc02dc0, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x5db033` | **INDIRECT** | `(ram, 0xc02ddc, 4)` | `(ram, 0xc02ddc, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x5db033` | **INDIRECT** | `(ram, 0xc02de0, 4)` | `(ram, 0xc02de0, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x5db033` | **INDIRECT** | `(ram, 0xc02de4, 4)` | `(ram, 0xc02de4, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x5db033` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000438, 4)` | Type cast without changing bit representation |
| | | | | | |
| 606 | `0x5db036` | **CALL** | `` | `(ram, 0x7f18a0, 8), (unique, 0x6600, 4)` | Direct function call |
| 607 | `0x5db036` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x5db036` | **INDIRECT** | `(ram, 0x8d132c, 4)` | `(ram, 0x8d132c, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x5db036` | **INDIRECT** | `(ram, 0xc02db8, 4)` | `(ram, 0xc02db8, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x5db036` | **INDIRECT** | `(ram, 0xc02dbc, 4)` | `(ram, 0xc02dbc, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x5db036` | **INDIRECT** | `(ram, 0xc02dc0, 4)` | `(ram, 0xc02dc0, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x5db036` | **INDIRECT** | `(ram, 0xc02ddc, 4)` | `(ram, 0xc02ddc, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x5db036` | **INDIRECT** | `(ram, 0xc02de0, 4)` | `(ram, 0xc02de0, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x5db036` | **INDIRECT** | `(ram, 0xc02de4, 4)` | `(ram, 0xc02de4, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x5db036` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x5db036` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x5db036` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x5db036` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x5db036` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x5db036` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x5db036` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x5db036` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 623 | `0x5db03c` | **INT_ADD** | `(unique, 0x1000043c, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 624 | `0x5db03c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 625 | `0x5db03c` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 626 | `0x5db03c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x5db03c` | **INDIRECT** | `(ram, 0x8d132c, 4)` | `(ram, 0x8d132c, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x5db03c` | **INDIRECT** | `(ram, 0xc02db8, 4)` | `(ram, 0xc02db8, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x5db03c` | **INDIRECT** | `(ram, 0xc02dbc, 4)` | `(ram, 0xc02dbc, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x5db03c` | **INDIRECT** | `(ram, 0xc02dc0, 4)` | `(ram, 0xc02dc0, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x5db03c` | **INDIRECT** | `(ram, 0xc02ddc, 4)` | `(ram, 0xc02ddc, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x5db03c` | **INDIRECT** | `(ram, 0xc02de0, 4)` | `(ram, 0xc02de0, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x5db03c` | **INDIRECT** | `(ram, 0xc02de4, 4)` | `(ram, 0xc02de4, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x5db03c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x5db03c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x5db03c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x5db03c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x5db03c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x5db03c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x5db03c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x5db03c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x5db03c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 643 | `0x5db042` | **INT_ADD** | `(unique, 0x10000444, 4)` | `(unique, 0x10000440, 4), (const, 0xffffffff, 4)` | Integer addition |
| 644 | `0x5db042` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x5db042` | **MULTIEQUAL** | `(ram, 0x8d132c, 4)` | `(ram, 0x8d132c, 4), (ram, 0x8d132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x5db042` | **MULTIEQUAL** | `(ram, 0xc02db8, 4)` | `(ram, 0xc02db8, 4), (ram, 0xc02db8, 4)` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x5db042` | **MULTIEQUAL** | `(ram, 0xc02dbc, 4)` | `(ram, 0xc02dbc, 4), (ram, 0xc02dbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x5db042` | **MULTIEQUAL** | `(ram, 0xc02dc0, 4)` | `(ram, 0xc02dc0, 4), (ram, 0xc02dc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x5db042` | **MULTIEQUAL** | `(ram, 0xc02ddc, 4)` | `(ram, 0xc02ddc, 4), (ram, 0xc02ddc, 4)` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x5db042` | **MULTIEQUAL** | `(ram, 0xc02de0, 4)` | `(ram, 0xc02de0, 4), (ram, 0xc02de0, 4)` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x5db042` | **MULTIEQUAL** | `(ram, 0xc02de4, 4)` | `(ram, 0xc02de4, 4), (ram, 0xc02de4, 4)` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x5db042` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x5db042` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x5db042` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x5db042` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x5db042` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x5db042` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x5db042` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x5db042` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x5db042` | **CAST** | `(unique, 0x10000440, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| 661 | `0x5db042` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000444, 4)` | Type cast without changing bit representation |
| | | | | | |
| 662 | `0x5db046` | **COPY** | `(unique, 0x10000394, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 663 | `0x5db04c` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (unique, 0x10000334, 4)` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x5db04c` | **MULTIEQUAL** | `(ram, 0x8d132c, 4)` | `(ram, 0x8d132c, 4), (unique, 0x10000338, 4)` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x5db04c` | **MULTIEQUAL** | `(ram, 0xc02db8, 4)` | `(ram, 0xc02db8, 4), (unique, 0x1000033c, 4)` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x5db04c` | **MULTIEQUAL** | `(ram, 0xc02dbc, 4)` | `(ram, 0xc02dbc, 4), (unique, 0x10000340, 4)` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x5db04c` | **MULTIEQUAL** | `(ram, 0xc02dc0, 4)` | `(ram, 0xc02dc0, 4), (unique, 0x10000344, 4)` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x5db04c` | **MULTIEQUAL** | `(ram, 0xc02ddc, 4)` | `(ram, 0xc02ddc, 4), (unique, 0x10000348, 4)` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x5db04c` | **MULTIEQUAL** | `(ram, 0xc02de0, 4)` | `(ram, 0xc02de0, 4), (unique, 0x1000034c, 4)` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x5db04c` | **MULTIEQUAL** | `(ram, 0xc02de4, 4)` | `(ram, 0xc02de4, 4), (unique, 0x10000350, 4)` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x5db04c` | **MULTIEQUAL** | `(unique, 0x1000038c, 4)` | `(unique, 0x10000384, 4), (unique, 0x10000388, 4)` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x5db04c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x10000358, 4)` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x5db04c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x1000035c, 4)` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x5db04c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x10000360, 4)` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x5db04c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x10000364, 4)` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x5db04c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x10000368, 4)` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x5db04c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x1000036c, 4)` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x5db04c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x10000370, 4)` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x5db04c` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000038c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 680 | `0x5db05d` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5c, 4)` | Integer addition |
| | | | | | |
| 681 | `0x5db05f` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5c, 4)` | Integer addition |
| | | | | | |
| 682 | `0x5db061` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x5c, 4)` | Integer addition |
| | | | | | |
| 683 | `0x5db063` | **INT_ADD** | `(register, 0xc, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 684 | `0x5db078` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 685 | `0x5db078` | **CBRANCH** | `` | `(ram, 0x5dad30, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 686 | `0x5db082` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 687 | `0x5db082` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x5db082` | **MULTIEQUAL** | `(ram, 0x8d132c, 4)` | `(ram, 0x8d132c, 4), (ram, 0x8d132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x5db082` | **MULTIEQUAL** | `(ram, 0xc02db8, 4)` | `(ram, 0xc02db8, 4), (ram, 0xc02db8, 4)` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x5db082` | **MULTIEQUAL** | `(ram, 0xc02dbc, 4)` | `(ram, 0xc02dbc, 4), (ram, 0xc02dbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x5db082` | **MULTIEQUAL** | `(ram, 0xc02dc0, 4)` | `(ram, 0xc02dc0, 4), (ram, 0xc02dc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x5db082` | **MULTIEQUAL** | `(ram, 0xc02ddc, 4)` | `(ram, 0xc02ddc, 4), (ram, 0xc02ddc, 4)` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x5db082` | **MULTIEQUAL** | `(ram, 0xc02de0, 4)` | `(ram, 0xc02de0, 4), (ram, 0xc02de0, 4)` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x5db082` | **MULTIEQUAL** | `(ram, 0xc02de4, 4)` | `(ram, 0xc02de4, 4), (ram, 0xc02de4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 695 | `0x5db08a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 696 | `0x5db08a` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 697 | `0x5db08a` | **COPY** | `(ram, 0x8d132c, 4)` | `(ram, 0x8d132c, 4)` | Direct copy/assignment of a value |
| 698 | `0x5db08a` | **COPY** | `(ram, 0xc02db8, 4)` | `(ram, 0xc02db8, 4)` | Direct copy/assignment of a value |
| 699 | `0x5db08a` | **COPY** | `(ram, 0xc02dbc, 4)` | `(ram, 0xc02dbc, 4)` | Direct copy/assignment of a value |
| 700 | `0x5db08a` | **COPY** | `(ram, 0xc02dc0, 4)` | `(ram, 0xc02dc0, 4)` | Direct copy/assignment of a value |
| 701 | `0x5db08a` | **COPY** | `(ram, 0xc02ddc, 4)` | `(ram, 0xc02ddc, 4)` | Direct copy/assignment of a value |
| 702 | `0x5db08a` | **COPY** | `(ram, 0xc02de0, 4)` | `(ram, 0xc02de0, 4)` | Direct copy/assignment of a value |
| 703 | `0x5db08a` | **COPY** | `(ram, 0xc02de4, 4)` | `(ram, 0xc02de4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT2FLOAT** | P-code operation |
| **FLOAT2FLOAT** | P-code operation |
| **INT_AND** | Bitwise AND |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PIECE** | Concatenate two values into a larger one |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |