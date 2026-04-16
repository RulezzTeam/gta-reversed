# P-code Listing: `FUN_00576320`

> **Function:** `FUN_00576320` | **Entry:** `0x576320` | **Total ops:** 379

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_00719430` | `0x719430` | — | [method.md](../FUN_00719430_0x719430/method.md) | No |
| `FUN_00719510` | `0x719510` | — | [method.md](../FUN_00719510_0x719510/method.md) | No |
| `FUN_00719610` | `0x719610` | — | [method.md](../FUN_00719610_0x719610/method.md) | No |
| `FUN_00719490` | `0x719490` | — | [method.md](../FUN_00719490_0x719490/method.md) | No |
| `FUN_007193a0` | `0x7193a0` | — | [method.md](../FUN_007193a0_0x7193a0/method.md) | No |
| `FUN_007194d0` | `0x7194d0` | — | [method.md](../FUN_007194d0_0x7194d0/method.md) | No |
| `FUN_00719570` | `0x719570` | — | [method.md](../FUN_00719570_0x719570/method.md) | No |
| `FUN_00719600` | `0x719600` | — | [method.md](../FUN_00719600_0x719600/method.md) | No |
| `FUN_0069de90` | `0x69de90` | — | [method.md](../FUN_0069de90_0x69de90/method.md) | No |
| `FUN_0069e040` | `0x69e040` | — | [method.md](../FUN_0069e040_0x69e040/method.md) | No |
| `FUN_0069e160` | `0x69e160` | — | [method.md](../FUN_0069e160_0x69e160/method.md) | No |
| `FUN_0071a700` | `0x71a700` | — | [method.md](../FUN_0071a700_0x71a700/method.md) | No |
| `FUN_007285b0` | `0x7285b0` | — | [method.md](../FUN_007285b0_0x7285b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| uint | uint | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57633f` | **CALL** | `(unique, 0x10000374, 4)` | `(ram, 0x7170c0, 8), (const, 0xe1, 4), (const, 0xe1, 4), (...` | Direct function call |
| 1 | `0x57633f` | **INDIRECT** | `(ram, 0x8cdff9, 1)` | `(ram, 0x8cdff9, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x57633f` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x57633f` | **INDIRECT** | `(ram, 0xba8278, 4)` | `(ram, 0xba8278, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x57633f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x57633f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x57633f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000374, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x576344` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x576347` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 9 | `0x576347` | **INDIRECT** | `(ram, 0x8cdff9, 1)` | `(ram, 0x8cdff9, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x576347` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x576347` | **INDIRECT** | `(ram, 0xba8278, 4)` | `(ram, 0xba8278, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x576347` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x576347` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x57635e` | **CALL** | `(unique, 0x10000378, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 15 | `0x57635e` | **INDIRECT** | `(ram, 0x8cdff9, 1)` | `(ram, 0x8cdff9, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x57635e` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x57635e` | **INDIRECT** | `(ram, 0xba8278, 4)` | `(ram, 0xba8278, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x57635e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x57635e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x57635e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000378, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x576363` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x576366` | **CALL** | `` | `(ram, 0x719510, 8), (unique, 0x17200, 4)` | Direct function call |
| 23 | `0x576366` | **INDIRECT** | `(ram, 0x8cdff9, 1)` | `(ram, 0x8cdff9, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x576366` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x576366` | **INDIRECT** | `(ram, 0xba8278, 4)` | `(ram, 0xba8278, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x576366` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x576366` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x57636d` | **CALL** | `` | `(ram, 0x719610, 8), (const, 0x1, 4)` | Direct function call |
| 29 | `0x57636d` | **INDIRECT** | `(ram, 0x8cdff9, 1)` | `(ram, 0x8cdff9, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x57636d` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x57636d` | **INDIRECT** | `(ram, 0xba8278, 4)` | `(ram, 0xba8278, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x57636d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x57636d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x576374` | **CALL** | `` | `(ram, 0x719490, 8), (const, 0x1, 4)` | Direct function call |
| 35 | `0x576374` | **INDIRECT** | `(ram, 0x8cdff9, 1)` | `(ram, 0x8cdff9, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x576374` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x576374` | **INDIRECT** | `(ram, 0xba8278, 4)` | `(ram, 0xba8278, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x576374` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x576374` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x576381` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x576386` | **CBRANCH** | `` | `(ram, 0x576392, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x576388` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x3f333333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x576390` | **BRANCH** | `` | `(ram, 0x5763a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x576392` | **INT2FLOAT** | `(unique, 0x10000228, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 45 | `0x576398` | **FLOAT_MULT** | `(unique, 0x10000224, 4)` | `(unique, 0x10000228, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 46 | `0x5763a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x10000224, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x5763ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x5763ae` | **CBRANCH** | `` | `(ram, 0x5763ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x5763b0` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x3efae147, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x5763b8` | **BRANCH** | `` | `(ram, 0x5763ca, 1)` | Unconditional jump to target address |
| | | | | | |
| 51 | `0x5763ba` | **INT2FLOAT** | `(unique, 0x10000234, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 52 | `0x5763c0` | **FLOAT_MULT** | `(unique, 0x10000230, 4)` | `(unique, 0x10000234, 4), (const, 0x3a48b439, 4)` | Floating-point multiplication |
| | | | | | |
| 53 | `0x5763ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x10000230, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x5763d4` | **CALL** | `` | `(ram, 0x7193a0, 8), (stack, 0xffffffffffffffe0, 4), (stac...` | Direct function call |
| 55 | `0x5763d4` | **INDIRECT** | `(ram, 0x8cdff9, 1)` | `(ram, 0x8cdff9, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5763d4` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5763d4` | **INDIRECT** | `(ram, 0xba8278, 4)` | `(ram, 0xba8278, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5763d4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5763d4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x5763e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x5763e3` | **CBRANCH** | `` | `(ram, 0x5763ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x5763e5` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x440c0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x5763ed` | **BRANCH** | `` | `(ram, 0x5763ff, 1)` | Unconditional jump to target address |
| | | | | | |
| 64 | `0x5763ef` | **INT2FLOAT** | `(unique, 0x10000240, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 65 | `0x5763f5` | **FLOAT_MULT** | `(unique, 0x1000023c, 4)` | `(unique, 0x10000240, 4), (const, 0x3f600000, 4)` | Floating-point multiplication |
| | | | | | |
| 66 | `0x5763ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x1000023c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x576405` | **CALL** | `` | `(ram, 0x7194d0, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 68 | `0x576405` | **INDIRECT** | `(ram, 0x8cdff9, 1)` | `(ram, 0x8cdff9, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x576405` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x576405` | **INDIRECT** | `(ram, 0xba8278, 4)` | `(ram, 0xba8278, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x576405` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x576405` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x57640c` | **CALL** | `` | `(ram, 0x719570, 8), (const, 0x1, 4)` | Direct function call |
| 74 | `0x57640c` | **INDIRECT** | `(ram, 0x8cdff9, 1)` | `(ram, 0x8cdff9, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x57640c` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x57640c` | **INDIRECT** | `(ram, 0xba8278, 4)` | `(ram, 0xba8278, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x57640c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x57640c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x576413` | **CALL** | `` | `(ram, 0x719600, 8), (const, 0x0, 4)` | Direct function call |
| 80 | `0x576413` | **INDIRECT** | `(ram, 0x8cdff9, 1)` | `(ram, 0x8cdff9, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x576413` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x576413` | **INDIRECT** | `(ram, 0xba8278, 4)` | `(ram, 0xba8278, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x576413` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x576413` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x576418` | **INT_ADD** | `(unique, 0x1000037c, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 86 | `0x576418` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x576418` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 88 | `0x576418` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x57641c` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer subtraction |
| | | | | | |
| 90 | `0x576424` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x42c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x57642c` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x10000380, 4), (unique, 0x10000384, 4)` | Signed integer less-than-or-equal (<=) |
| 92 | `0x57642c` | **CBRANCH** | `` | `(ram, 0x576510, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 93 | `0x57642c` | **CAST** | `(unique, 0x10000380, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 94 | `0x57642c` | **CAST** | `(unique, 0x10000384, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x576437` | **PTRSUB** | `(unique, 0x1000032c, 4)` | `(const, 0x0, 4), (const, 0xc1a584, 4)` | Pointer subtraction or struct field offset access |
| 96 | `0x576437` | **INT_MULT** | `(unique, 0x10000344, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 97 | `0x576437` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x1000032c, 4), (unique, 0x10000344, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x576440` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x576440` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x576440` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x576440` | **MULTIEQUAL** | `(ram, 0x8cdff9, 1)` | `(ram, 0x8cdff9, 1), (ram, 0x8cdff9, 1)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x576440` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x576440` | **MULTIEQUAL** | `(ram, 0xba8278, 4)` | `(ram, 0xba8278, 4), (ram, 0xba8278, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x576440` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x576440` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x576440` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x576440` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x576443` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 109 | `0x576445` | **CBRANCH** | `` | `(ram, 0x5764fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x57644b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x57644b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x57644e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 113 | `0x576456` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x576456` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x57645a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x57645a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x57645e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x57645e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x576462` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x576462` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x576468` | **CALL** | `` | `(ram, 0x69de90, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 122 | `0x576468` | **INDIRECT** | `(ram, 0x8cdff9, 1)` | `(ram, 0x8cdff9, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x576468` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x576468` | **INDIRECT** | `(ram, 0xba8278, 4)` | `(ram, 0xba8278, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x576468` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x576468` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x576468` | **PTRSUB** | `(unique, 0x10000340, 4)` | `(const, 0x0, 4), (const, 0xc1b100, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 128 | `0x57646d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x57646d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x576476` | **CALL** | `` | `(ram, 0x69e040, 8), (unique, 0x10000334, 4), (unique, 0x1...` | Direct function call |
| 131 | `0x576476` | **INDIRECT** | `(ram, 0x8cdff9, 1)` | `(ram, 0x8cdff9, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x576476` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x576476` | **INDIRECT** | `(ram, 0xba8278, 4)` | `(ram, 0xba8278, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x576476` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x576476` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x576476` | **PTRSUB** | `(unique, 0x10000334, 4)` | `(const, 0x0, 4), (const, 0xc1b100, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 137 | `0x576480` | **CALL** | `` | `(ram, 0x69e160, 8), (unique, 0x10000338, 4)` | Direct function call |
| 138 | `0x576480` | **INDIRECT** | `(ram, 0x8cdff9, 1)` | `(ram, 0x8cdff9, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x576480` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x576480` | **INDIRECT** | `(ram, 0xba8278, 4)` | `(ram, 0xba8278, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x576480` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x576480` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x576480` | **PTRSUB** | `(unique, 0x10000338, 4)` | `(const, 0x0, 4), (const, 0xc1b100, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 144 | `0x57648d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 145 | `0x576492` | **CBRANCH** | `` | `(ram, 0x57649e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x576498` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x57649c` | **BRANCH** | `` | `(ram, 0x5764b2, 1)` | Unconditional jump to target address |
| | | | | | |
| 148 | `0x57649e` | **INT2FLOAT** | `(unique, 0x10000256, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 149 | `0x5764a4` | **FLOAT_MULT** | `(unique, 0x1000024a, 4)` | `(unique, 0x10000256, 4), (stack, 0xffffffffffffffdc, 4)` | Floating-point multiplication |
| | | | | | |
| 150 | `0x5764a8` | **FLOAT_MULT** | `(unique, 0x1000024e, 4)` | `(unique, 0x1000024a, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 151 | `0x5764b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| 152 | `0x5764b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x1000024e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 153 | `0x5764bc` | **CBRANCH** | `` | `(ram, 0x5764c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x5764be` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x428c0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x5764c6` | **BRANCH** | `` | `(ram, 0x5764d8, 1)` | Unconditional jump to target address |
| | | | | | |
| 156 | `0x5764c8` | **INT2FLOAT** | `(unique, 0x10000262, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 157 | `0x5764ce` | **FLOAT_MULT** | `(unique, 0x1000025e, 4)` | `(unique, 0x10000262, 4), (const, 0x3de00000, 4)` | Floating-point multiplication |
| | | | | | |
| 158 | `0x5764d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x1000025e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 159 | `0x5764e7` | **CALL** | `` | `(ram, 0x71a700, 8), (stack, 0xffffffffffffffe4, 4), (stac...` | Direct function call |
| 160 | `0x5764e7` | **INDIRECT** | `(ram, 0x8cdff9, 1)` | `(ram, 0x8cdff9, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5764e7` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5764e7` | **INDIRECT** | `(ram, 0xba8278, 4)` | `(ram, 0xba8278, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5764e7` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5764e7` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5764e7` | **PTRSUB** | `(unique, 0x1000033c, 4)` | `(const, 0x0, 4), (const, 0xc1b100, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 166 | `0x5764f0` | **FLOAT_ADD** | `(unique, 0x1000013f, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x428c0000, 4)` | Floating-point addition |
| | | | | | |
| 167 | `0x5764fd` | **INT_ADD** | `(unique, 0x10000388, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 168 | `0x5764fd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x5764fd` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 170 | `0x5764fd` | **MULTIEQUAL** | `(ram, 0x8cdff9, 1)` | `(ram, 0x8cdff9, 1), (ram, 0x8cdff9, 1)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x5764fd` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x5764fd` | **MULTIEQUAL** | `(ram, 0xba8278, 4)` | `(ram, 0xba8278, 4), (ram, 0xba8278, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x5764fd` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x5764fd` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x5764fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x1000013f, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x5764fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000388, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x576501` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 178 | `0x576502` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer subtraction |
| | | | | | |
| 179 | `0x576505` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xfffffff8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x57650a` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x1000038c, 4), (unique, 0x10000390, 4)` | Signed integer less-than-or-equal (<=) |
| 181 | `0x57650a` | **CBRANCH** | `` | `(ram, 0x576440, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 182 | `0x57650a` | **CAST** | `(unique, 0x1000038c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 183 | `0x57650a` | **CAST** | `(unique, 0x10000390, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x576510` | **MULTIEQUAL** | `(ram, 0x8cdff9, 1)` | `(ram, 0x8cdff9, 1), (ram, 0x8cdff9, 1)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x576510` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x576510` | **MULTIEQUAL** | `(ram, 0xba8278, 4)` | `(ram, 0xba8278, 4), (ram, 0xba8278, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x576510` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x576510` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 189 | `0x576512` | **CALL** | `` | `(ram, 0x719600, 8), (const, 0x0, 4)` | Direct function call |
| 190 | `0x576512` | **INDIRECT** | `(ram, 0x8cdff9, 1)` | `(ram, 0x8cdff9, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x576512` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x576512` | **INDIRECT** | `(ram, 0xba8278, 4)` | `(ram, 0xba8278, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x576512` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x576512` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 195 | `0x576517` | **INT_ADD** | `(unique, 0x10000394, 4)` | `(register, 0x4, 4), (const, 0x78, 4)` | Integer addition |
| 196 | `0x576517` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x576517` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000394, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x57651d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 199 | `0x576520` | **CBRANCH** | `` | `(ram, 0x576850, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x576533` | **INT_SUB** | `(register, 0x8, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xba8278, 4)` | Integer subtraction |
| | | | | | |
| 201 | `0x57653b` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x2bc, 4), (unique, 0x10000398, 4)` | Unsigned integer less-than (<) |
| 202 | `0x57653b` | **CBRANCH** | `` | `(ram, 0x576550, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 203 | `0x57653b` | **CAST** | `(unique, 0x10000398, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x57653d` | **COPY** | `(ram, 0xba8278, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 205 | `0x576547` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8cdff9, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 206 | `0x576550` | **MULTIEQUAL** | `(ram, 0x8cdff9, 1)` | `(ram, 0x8cdff9, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x576550` | **MULTIEQUAL** | `(ram, 0xba8278, 4)` | `(ram, 0xba8278, 4), (ram, 0xba8278, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 208 | `0x576555` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8cdff9, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 209 | `0x576557` | **CBRANCH** | `` | `(ram, 0x576850, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x57655d` | **INT_ADD** | `(unique, 0x1000039c, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 211 | `0x57655d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 212 | `0x57655d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x576560` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x13, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 214 | `0x576562` | **CBRANCH** | `` | `(ram, 0x5766e1, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x576568` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 216 | `0x57656e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 217 | `0x57656e` | **PTRSUB** | `(unique, 0x10000330, 4)` | `(const, 0x0, 4), (const, 0xc1a590, 4)` | Pointer subtraction or struct field offset access |
| 218 | `0x57656e` | **INT_MULT** | `(unique, 0x1000036c, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 219 | `0x57656e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000330, 4), (unique, 0x1000036c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 220 | `0x576574` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 221 | `0x576576` | **CBRANCH** | `` | `(ram, 0x5766e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x576582` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 223 | `0x576588` | **CBRANCH** | `` | `(ram, 0x576594, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x57658a` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x42c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 225 | `0x576592` | **BRANCH** | `` | `(ram, 0x5765a4, 1)` | Unconditional jump to target address |
| | | | | | |
| 226 | `0x576594` | **INT2FLOAT** | `(unique, 0x10000273, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 227 | `0x57659a` | **FLOAT_MULT** | `(unique, 0x1000026f, 4)` | `(unique, 0x10000273, 4), (const, 0x3e649249, 4)` | Floating-point multiplication |
| | | | | | |
| 228 | `0x5765a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x1000026f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 229 | `0x5765a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| | | | | | |
| 230 | `0x5765ae` | **CBRANCH** | `` | `(ram, 0x5765ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x5765b0` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x42480000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 232 | `0x5765b8` | **BRANCH** | `` | `(ram, 0x5765ca, 1)` | Unconditional jump to target address |
| | | | | | |
| 233 | `0x5765ba` | **INT2FLOAT** | `(unique, 0x1000027f, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 234 | `0x5765c0` | **FLOAT_MULT** | `(unique, 0x1000027b, 4)` | `(unique, 0x1000027f, 4), (const, 0x3da00000, 4)` | Floating-point multiplication |
| | | | | | |
| 235 | `0x5765ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| 236 | `0x5765ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x1000027b, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 237 | `0x5765d0` | **CBRANCH** | `` | `(ram, 0x5765dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x5765d2` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x42dc0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 239 | `0x5765da` | **BRANCH** | `` | `(ram, 0x5765ec, 1)` | Unconditional jump to target address |
| | | | | | |
| 240 | `0x5765dc` | **INT2FLOAT** | `(unique, 0x1000028b, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 241 | `0x5765e2` | **FLOAT_MULT** | `(unique, 0x10000287, 4)` | `(unique, 0x1000028b, 4), (const, 0x3e7b6db7, 4)` | Floating-point multiplication |
| | | | | | |
| 242 | `0x5765ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| 243 | `0x5765ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x10000287, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 244 | `0x5765f1` | **CBRANCH** | `` | `(ram, 0x5765fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x5765f3` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x42340000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 246 | `0x5765fb` | **BRANCH** | `` | `(ram, 0x57660d, 1)` | Unconditional jump to target address |
| | | | | | |
| 247 | `0x5765fd` | **INT2FLOAT** | `(unique, 0x10000297, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 248 | `0x576603` | **FLOAT_MULT** | `(unique, 0x10000293, 4)` | `(unique, 0x10000297, 4), (const, 0x3d900000, 4)` | Floating-point multiplication |
| | | | | | |
| 249 | `0x57660d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| 250 | `0x57660d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x10000293, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 251 | `0x576613` | **CBRANCH** | `` | `(ram, 0x57661f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x576615` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x42dc0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 253 | `0x57661d` | **BRANCH** | `` | `(ram, 0x57662f, 1)` | Unconditional jump to target address |
| | | | | | |
| 254 | `0x57661f` | **INT2FLOAT** | `(unique, 0x100002a3, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 255 | `0x576625` | **FLOAT_MULT** | `(unique, 0x1000029f, 4)` | `(unique, 0x100002a3, 4), (const, 0x3e7b6db7, 4)` | Floating-point multiplication |
| | | | | | |
| 256 | `0x57662f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| 257 | `0x57662f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x1000029f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 258 | `0x576634` | **CBRANCH** | `` | `(ram, 0x576640, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x576636` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x425c0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 260 | `0x57663e` | **BRANCH** | `` | `(ram, 0x576650, 1)` | Unconditional jump to target address |
| | | | | | |
| 261 | `0x576640` | **INT2FLOAT** | `(unique, 0x100002af, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 262 | `0x576646` | **FLOAT_MULT** | `(unique, 0x100002ab, 4)` | `(unique, 0x100002af, 4), (const, 0x3db00000, 4)` | Floating-point multiplication |
| | | | | | |
| 263 | `0x576650` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| 264 | `0x576650` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x100002ab, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 265 | `0x576656` | **CBRANCH** | `` | `(ram, 0x576662, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 266 | `0x576658` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x42c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 267 | `0x576660` | **BRANCH** | `` | `(ram, 0x576672, 1)` | Unconditional jump to target address |
| | | | | | |
| 268 | `0x576662` | **INT2FLOAT** | `(unique, 0x100002bb, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 269 | `0x576668` | **FLOAT_MULT** | `(unique, 0x100002b7, 4)` | `(unique, 0x100002bb, 4), (const, 0x3e649249, 4)` | Floating-point multiplication |
| | | | | | |
| 270 | `0x576672` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| 271 | `0x576672` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x100002b7, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 272 | `0x576677` | **CBRANCH** | `` | `(ram, 0x576683, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 273 | `0x576679` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x42480000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 274 | `0x576681` | **BRANCH** | `` | `(ram, 0x576693, 1)` | Unconditional jump to target address |
| | | | | | |
| 275 | `0x576683` | **INT2FLOAT** | `(unique, 0x100002c7, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 276 | `0x576689` | **FLOAT_MULT** | `(unique, 0x100002c3, 4)` | `(unique, 0x100002c7, 4), (const, 0x3da00000, 4)` | Floating-point multiplication |
| | | | | | |
| 277 | `0x576693` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x100002c3, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 278 | `0x5766ab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0xe1, 4), (const, 0xe1, 4), (...` | Direct function call |
| 279 | `0x5766ab` | **INDIRECT** | `(ram, 0x8cdff9, 1)` | `(ram, 0x8cdff9, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5766ab` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5766ab` | **INDIRECT** | `(ram, 0xba8278, 4)` | `(ram, 0xba8278, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5766ab` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x5766ab` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 284 | `0x5766d9` | **CALL** | `` | `(ram, 0x7285b0, 8), (stack, 0xfffffffffffffff8, 4), (stac...` | Direct function call |
| 285 | `0x5766d9` | **INDIRECT** | `(ram, 0x8cdff9, 1)` | `(ram, 0x8cdff9, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x5766d9` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x5766d9` | **INDIRECT** | `(ram, 0xba8278, 4)` | `(ram, 0xba8278, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x5766d9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x5766d9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 290 | `0x5766e1` | **INT_ADD** | `(unique, 0x100003a0, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 291 | `0x5766e1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 292 | `0x5766e1` | **MULTIEQUAL** | `(ram, 0x8cdff9, 1)` | `(ram, 0x8cdff9, 1), (ram, 0x8cdff9, 1), (ram, 0x8cdff9, 1)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x5766e1` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x5766e1` | **MULTIEQUAL** | `(ram, 0xba8278, 4)` | `(ram, 0xba8278, 4), (ram, 0xba8278, 4), (ram, 0xba8278, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x5766e1` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x5766e1` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x5766e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x5766e5` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 299 | `0x5766e5` | **CBRANCH** | `` | `(ram, 0x576850, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 300 | `0x5766f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 301 | `0x5766f7` | **CBRANCH** | `` | `(ram, 0x576703, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 302 | `0x5766f9` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x43ae0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 303 | `0x576701` | **BRANCH** | `` | `(ram, 0x576713, 1)` | Unconditional jump to target address |
| | | | | | |
| 304 | `0x576703` | **INT2FLOAT** | `(unique, 0x100002d4, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 305 | `0x576709` | **FLOAT_MULT** | `(unique, 0x100002d0, 4)` | `(unique, 0x100002d4, 4), (const, 0x3f46db6e, 4)` | Floating-point multiplication |
| | | | | | |
| 306 | `0x576713` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x100002d0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 307 | `0x576718` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| | | | | | |
| 308 | `0x57671d` | **CBRANCH** | `` | `(ram, 0x576729, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 309 | `0x57671f` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x42480000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 310 | `0x576727` | **BRANCH** | `` | `(ram, 0x576739, 1)` | Unconditional jump to target address |
| | | | | | |
| 311 | `0x576729` | **INT2FLOAT** | `(unique, 0x100002e0, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 312 | `0x57672f` | **FLOAT_MULT** | `(unique, 0x100002dc, 4)` | `(unique, 0x100002e0, 4), (const, 0x3da00000, 4)` | Floating-point multiplication |
| | | | | | |
| 313 | `0x576739` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| 314 | `0x576739` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x100002dc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 315 | `0x57673f` | **CBRANCH** | `` | `(ram, 0x57674b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 316 | `0x576741` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x43a90000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 317 | `0x576749` | **BRANCH** | `` | `(ram, 0x57675b, 1)` | Unconditional jump to target address |
| | | | | | |
| 318 | `0x57674b` | **INT2FLOAT** | `(unique, 0x100002ec, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 319 | `0x576751` | **FLOAT_MULT** | `(unique, 0x100002e8, 4)` | `(unique, 0x100002ec, 4), (const, 0x3f412492, 4)` | Floating-point multiplication |
| | | | | | |
| 320 | `0x57675b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| 321 | `0x57675b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x100002e8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 322 | `0x576760` | **CBRANCH** | `` | `(ram, 0x57676c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 323 | `0x576762` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x42340000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 324 | `0x57676a` | **BRANCH** | `` | `(ram, 0x57677c, 1)` | Unconditional jump to target address |
| | | | | | |
| 325 | `0x57676c` | **INT2FLOAT** | `(unique, 0x100002f8, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 326 | `0x576772` | **FLOAT_MULT** | `(unique, 0x100002f4, 4)` | `(unique, 0x100002f8, 4), (const, 0x3d900000, 4)` | Floating-point multiplication |
| | | | | | |
| 327 | `0x57677c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| 328 | `0x57677c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x100002f4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 329 | `0x576782` | **CBRANCH** | `` | `(ram, 0x57678e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 330 | `0x576784` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x43a90000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 331 | `0x57678c` | **BRANCH** | `` | `(ram, 0x57679e, 1)` | Unconditional jump to target address |
| | | | | | |
| 332 | `0x57678e` | **INT2FLOAT** | `(unique, 0x10000304, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 333 | `0x576794` | **FLOAT_MULT** | `(unique, 0x10000300, 4)` | `(unique, 0x10000304, 4), (const, 0x3f412492, 4)` | Floating-point multiplication |
| | | | | | |
| 334 | `0x57679e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| 335 | `0x57679e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x10000300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 336 | `0x5767a3` | **CBRANCH** | `` | `(ram, 0x5767af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 337 | `0x5767a5` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x425c0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x5767ad` | **BRANCH** | `` | `(ram, 0x5767bf, 1)` | Unconditional jump to target address |
| | | | | | |
| 339 | `0x5767af` | **INT2FLOAT** | `(unique, 0x10000310, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 340 | `0x5767b5` | **FLOAT_MULT** | `(unique, 0x1000030c, 4)` | `(unique, 0x10000310, 4), (const, 0x3db00000, 4)` | Floating-point multiplication |
| | | | | | |
| 341 | `0x5767bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| 342 | `0x5767bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x1000030c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 343 | `0x5767c5` | **CBRANCH** | `` | `(ram, 0x5767d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 344 | `0x5767c7` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x43ae0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 345 | `0x5767cf` | **BRANCH** | `` | `(ram, 0x5767e1, 1)` | Unconditional jump to target address |
| | | | | | |
| 346 | `0x5767d1` | **INT2FLOAT** | `(unique, 0x1000031c, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 347 | `0x5767d7` | **FLOAT_MULT** | `(unique, 0x10000318, 4)` | `(unique, 0x1000031c, 4), (const, 0x3f46db6e, 4)` | Floating-point multiplication |
| | | | | | |
| 348 | `0x5767e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| 349 | `0x5767e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x10000318, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 350 | `0x5767e6` | **CBRANCH** | `` | `(ram, 0x5767f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 351 | `0x5767e8` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x42480000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 352 | `0x5767f0` | **BRANCH** | `` | `(ram, 0x576802, 1)` | Unconditional jump to target address |
| | | | | | |
| 353 | `0x5767f2` | **INT2FLOAT** | `(unique, 0x10000328, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 354 | `0x5767f8` | **FLOAT_MULT** | `(unique, 0x10000324, 4)` | `(unique, 0x10000328, 4), (const, 0x3da00000, 4)` | Floating-point multiplication |
| | | | | | |
| 355 | `0x576802` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x10000324, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 356 | `0x57681a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0xe1, 4), (const, 0xe1, 4), (...` | Direct function call |
| 357 | `0x57681a` | **INDIRECT** | `(ram, 0x8cdff9, 1)` | `(ram, 0x8cdff9, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x57681a` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x57681a` | **INDIRECT** | `(ram, 0xba8278, 4)` | `(ram, 0xba8278, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x57681a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x57681a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 362 | `0x576848` | **CALL** | `` | `(ram, 0x7285b0, 8), (stack, 0xffffffffffffffdc, 4), (stac...` | Direct function call |
| 363 | `0x576848` | **INDIRECT** | `(ram, 0x8cdff9, 1)` | `(ram, 0x8cdff9, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x576848` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x576848` | **INDIRECT** | `(ram, 0xba8278, 4)` | `(ram, 0xba8278, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x576848` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x576848` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 368 | `0x576850` | **MULTIEQUAL** | `(ram, 0x8cdff9, 1)` | `(ram, 0x8cdff9, 1), (ram, 0x8cdff9, 1), (ram, 0x8cdff9, 1...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x576850` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x576850` | **MULTIEQUAL** | `(ram, 0xba8278, 4)` | `(ram, 0xba8278, 4), (ram, 0xba8278, 4), (ram, 0xba8278, 4...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x576850` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x576850` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 373 | `0x576855` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 374 | `0x576855` | **COPY** | `(ram, 0x8cdff9, 1)` | `(ram, 0x8cdff9, 1)` | Direct copy/assignment of a value |
| 375 | `0x576855` | **COPY** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| 376 | `0x576855` | **COPY** | `(ram, 0xba8278, 4)` | `(ram, 0xba8278, 4)` | Direct copy/assignment of a value |
| 377 | `0x576855` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 378 | `0x576855` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_ADD** | Floating-point addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |