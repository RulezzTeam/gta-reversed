# P-code Listing: `FUN_005e3630`

> **Function:** `FUN_005e3630` | **Entry:** `0x5e3630` | **Total ops:** 138

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00534540` | `0x534540` | — | [method.md](../FUN_00534540_0x534540/method.md) | No |
| `FUN_004ab290` | `0x4ab290` | — | [method.md](../FUN_004ab290_0x4ab290/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_004aa440` | `0x4aa440` | — | [method.md](../FUN_004aa440_0x4aa440/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e3638` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x534540, 8)` | Direct function call |
| 1 | `0x5e3638` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5e3638` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5e3638` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5e3638` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5e3638` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5e3638` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5e3638` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x5e363d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x5e363f` | **CBRANCH** | `` | `(ram, 0x5e37bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x5e364a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x5e364c` | **CBRANCH** | `` | `(ram, 0x5e3653, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x5e364e` | **INT_ADD** | `(unique, 0x100001b2, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 13 | `0x5e364e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5e3651` | **BRANCH** | `` | `(ram, 0x5e3658, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x5e3653` | **PTRSUB** | `(unique, 0x100001ae, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x5e3653` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x5e3658` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 18 | `0x5e3658` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x5e365a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 20 | `0x5e365a` | **FLOAT_SUB** | `(unique, 0x1000002e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 21 | `0x5e365c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x5e365c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x5e365f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x5e365f` | **FLOAT_SUB** | `(unique, 0x1000005e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 25 | `0x5e365f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x5e3664` | **FLOAT_MULT** | `(unique, 0x10000056, 4)` | `(unique, 0x1000005e, 4), (unique, 0x1000005e, 4)` | Floating-point multiplication |
| | | | | | |
| 27 | `0x5e3668` | **FLOAT_MULT** | `(unique, 0x10000042, 4)` | `(unique, 0x1000002e, 4), (unique, 0x1000002e, 4)` | Floating-point multiplication |
| | | | | | |
| 28 | `0x5e366a` | **FLOAT_ADD** | `(unique, 0x10000046, 4)` | `(unique, 0x10000042, 4), (unique, 0x10000056, 4)` | Floating-point addition |
| | | | | | |
| 29 | `0x5e3676` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000046, 4), (const, 0x42c80000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 30 | `0x5e367b` | **CBRANCH** | `` | `(ram, 0x5e37bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x5e36a5` | **CALL** | `` | `(ram, 0x4ab290, 8), (const, 0x3f800000, 4), (const, 0x3f8...` | Direct function call |
| 32 | `0x5e36a5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5e36a5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5e36a5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5e36a5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5e36a5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5e36a5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5e36a5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x5e36ac` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 40 | `0x5e36ac` | **CBRANCH** | `` | `(ram, 0x5e37bb, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x5e36b2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x5e36b2` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x5e36b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x5e36b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x5e36b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x5e36b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x5e36b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x5e36b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x5e36b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 50 | `0x5e36b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x5e36b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x5e36b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x5e36b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x5e36c8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 55 | `0x5e36c8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5e36c8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x17200, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5e36c8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5e36c8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5e36c8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5e36c8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5e36c8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5e36c8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5e36c8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5e36c8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x5e36d1` | **INT2FLOAT** | `(unique, 0x100000c2, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 66 | `0x5e36d5` | **FLOAT_MULT** | `(unique, 0x100000a6, 4)` | `(unique, 0x100000c2, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 67 | `0x5e36db` | **FLOAT_MULT** | `(unique, 0x100000aa, 4)` | `(unique, 0x100000a6, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 68 | `0x5e36e1` | **FLOAT_ADD** | `(unique, 0x100000ae, 4)` | `(unique, 0x100000aa, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point addition |
| | | | | | |
| 69 | `0x5e36e5` | **FLOAT_SUB** | `(unique, 0x100000b2, 4)` | `(unique, 0x100000ae, 4), (const, 0x3dcccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 70 | `0x5e36ef` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 71 | `0x5e36ef` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5e36ef` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100000b2, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5e36ef` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5e36ef` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5e36ef` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5e36ef` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5e36ef` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5e36ef` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5e36ef` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5e36ef` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x5e36f8` | **INT2FLOAT** | `(unique, 0x100000ea, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 82 | `0x5e36fc` | **INT_ADD** | `(unique, 0x100001b6, 4)` | `(register, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 83 | `0x5e36fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x5e36fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x5e36ff` | **INT_ADD** | `(unique, 0x100001ba, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 86 | `0x5e36ff` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x5e3702` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x5e370a` | **FLOAT_MULT** | `(unique, 0x100000ce, 4)` | `(unique, 0x100000ea, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 89 | `0x5e3710` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x5e3718` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x5e3722` | **FLOAT_MULT** | `(unique, 0x100000d2, 4)` | `(unique, 0x100000ce, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 92 | `0x5e3737` | **FLOAT_ADD** | `(unique, 0x100000d6, 4)` | `(unique, 0x100000d2, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point addition |
| | | | | | |
| 93 | `0x5e373b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 94 | `0x5e3740` | **FLOAT_SUB** | `(unique, 0x100000da, 4)` | `(unique, 0x100000d6, 4), (const, 0x3dcccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 95 | `0x5e374e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 96 | `0x5e3757` | **INT_ADD** | `(unique, 0x100001be, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 97 | `0x5e3757` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x5e3757` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x5e375a` | **FLOAT_MULT** | `(unique, 0x1000010e, 4)` | `(unique, 0xa900, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 100 | `0x5e3760` | **INT_ADD** | `(unique, 0x100001c2, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 101 | `0x5e3760` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x5e3760` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x5e3763` | **FLOAT_MULT** | `(unique, 0x1000012a, 4)` | `(unique, 0xa900, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 104 | `0x5e3769` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 105 | `0x5e376b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 106 | `0x5e376f` | **FLOAT_MULT** | `(unique, 0x1000013e, 4)` | `(unique, 0xa900, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 107 | `0x5e3782` | **CALL** | `` | `(ram, 0x4aa440, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 108 | `0x5e3782` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5e3782` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5e3782` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100000da, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5e3782` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5e3782` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5e3782` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5e3782` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5e3782` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000013e, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5e3782` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000012a, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5e3782` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000010e, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x5e3798` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 119 | `0x5e37a5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 120 | `0x5e37aa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 121 | `0x5e37af` | **CALL** | `` | `(ram, 0x4aa440, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 122 | `0x5e37af` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5e37af` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5e37af` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5e37af` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5e37af` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5e37af` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5e37af` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5e37af` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5e37af` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5e37af` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x5e37b4` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 133 | `0x5e37b4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 134 | `0x5e37b5` | **CBRANCH** | `` | `(ram, 0x5e36b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x5e37bb` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 136 | `0x5e37bf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 137 | `0x5e37bf` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT2FLOAT** | P-code operation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |