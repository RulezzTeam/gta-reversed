# P-code Listing: `FUN_00559230`

> **Function:** `FUN_00559230` | **Entry:** `0x559230` | **Total ops:** 164

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_0069f7e0` | `0x69f7e0` | — | [method.md](../FUN_0069f7e0_0x69f7e0/method.md) | No |
| `FUN_00821bb5` | `0x821bb5` | — | [method.md](../FUN_00821bb5_0x821bb5/method.md) | No |
| `FUN_0056d220` | `0x56d220` | — | [method.md](../FUN_0056d220_0x56d220/method.md) | No |
| `FUN_00401711` | `0x401711` | — | [method.md](../FUN_00401711_0x401711/method.md) | No |
| `FUN_00718660` | `0x718660` | — | [method.md](../FUN_00718660_0x718660/method.md) | No |
| `FUN_00719240` | `0x719240` | — | [method.md](../FUN_00719240_0x719240/method.md) | No |
| `FUN_00718600` | `0x718600` | — | [method.md](../FUN_00718600_0x718600/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| undefined4 | undefined4 | — |
| char | char | — |
| double | double | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55923e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x559240` | **CBRANCH** | `` | `(ram, 0x559509, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x559249` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x55924d` | **COPY** | `(ram, 0xb71510, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x559254` | **CBRANCH** | `` | `(ram, 0x5594b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x55925a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x55925c` | **CBRANCH** | `` | `(ram, 0x55934f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x559265` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x559268` | **CBRANCH** | `` | `(ram, 0x559314, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x55926e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x55926f` | **CBRANCH** | `` | `(ram, 0x5592c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x559271` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x559274` | **CBRANCH** | `` | `(ram, 0x5594d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x55927a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x55927f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x559284` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 16 | `0x559287` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x559297` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 18 | `0x559297` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x559297` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x863f50, 4)` | Direct copy/assignment of a value |
| 20 | `0x559297` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x559297` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x559297` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(unique, 0xaa00, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x55929d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x69f7e0, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 24 | `0x55929d` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x5592ad` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 26 | `0x5592ba` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x10000313, 4), (unique, 0x1...` | Direct function call |
| 27 | `0x5592ba` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5592ba` | **COPY** | `(unique, 0x1000030b, 4)` | `(const, 0x863f40, 4)` | Direct copy/assignment of a value |
| 29 | `0x5592ba` | **PTRSUB** | `(unique, 0x10000313, 4)` | `(const, 0x0, 4), (const, 0xb71510, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x5592c2` | **BRANCH** | `` | `(ram, 0x5594d7, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x5592c7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 32 | `0x5592cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 33 | `0x5592d1` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 34 | `0x5592d4` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x5592e4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 36 | `0x5592e4` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5592e4` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x863f50, 4)` | Direct copy/assignment of a value |
| 38 | `0x5592e4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5592e4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5592e4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(unique, 0xaa00, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x5592ea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x69f7e0, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 42 | `0x5592ea` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x5592fa` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 44 | `0x559307` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x10000317, 4), (unique, 0x1...` | Direct function call |
| 45 | `0x559307` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x559307` | **COPY** | `(unique, 0x10000307, 4)` | `(const, 0x863f30, 4)` | Direct copy/assignment of a value |
| 47 | `0x559307` | **PTRSUB** | `(unique, 0x10000317, 4)` | `(const, 0x0, 4), (const, 0xb71510, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 48 | `0x55930f` | **BRANCH** | `` | `(ram, 0x5594d7, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0x559314` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 50 | `0x559319` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 51 | `0x559328` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x1000030f, 4), (const, 0x0,...` | Direct function call |
| 52 | `0x559328` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x559328` | **COPY** | `(unique, 0x1000030f, 4)` | `(const, 0x863f50, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x55932e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x69f7e0, 8)` | Direct function call |
| 55 | `0x55932e` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x559342` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x1000031b, 4), (unique, 0x1...` | Direct function call |
| 57 | `0x559342` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x559342` | **COPY** | `(unique, 0x10000303, 4)` | `(const, 0x863f24, 4)` | Direct copy/assignment of a value |
| 59 | `0x559342` | **PTRSUB** | `(unique, 0x1000031b, 4)` | `(const, 0x0, 4), (const, 0xb71510, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x55934a` | **BRANCH** | `` | `(ram, 0x5594d7, 1)` | Unconditional jump to target address |
| | | | | | |
| 61 | `0x559352` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x559354` | **CBRANCH** | `` | `(ram, 0x5594d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x559366` | **BRANCHIND** | `` | `(stack, 0xc, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 64 | `0x55936d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 65 | `0x55937a` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x1000031f, 4), (unique, 0x1...` | Direct function call |
| 66 | `0x55937a` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x55937a` | **PTRSUB** | `(unique, 0x100002e7, 4)` | `(const, 0x0, 4), (const, 0x859508, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x55937a` | **PTRSUB** | `(unique, 0x1000031f, 4)` | `(const, 0x0, 4), (const, 0xb71510, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x559382` | **BRANCH** | `` | `(ram, 0x5594d7, 1)` | Unconditional jump to target address |
| | | | | | |
| 70 | `0x559387` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 71 | `0x55938c` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 72 | `0x559394` | **BRANCH** | `` | `(ram, 0x5594ca, 1)` | Unconditional jump to target address |
| | | | | | |
| 73 | `0x559399` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 74 | `0x55939e` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 75 | `0x5593a6` | **BRANCH** | `` | `(ram, 0x5594ca, 1)` | Unconditional jump to target address |
| | | | | | |
| 76 | `0x5593ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 77 | `0x5593b8` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x10000323, 4), (unique, 0x1...` | Direct function call |
| 78 | `0x5593b8` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5593b8` | **PTRSUB** | `(unique, 0x100002ff, 4)` | `(const, 0x0, 4), (const, 0x863f10, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x5593b8` | **PTRSUB** | `(unique, 0x10000323, 4)` | `(const, 0x0, 4), (const, 0xb71510, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 81 | `0x5593c0` | **BRANCH** | `` | `(ram, 0x5594d7, 1)` | Unconditional jump to target address |
| | | | | | |
| 82 | `0x5593c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 83 | `0x5593cb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56d220, 8)` | Direct function call |
| 84 | `0x5593cb` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x5593d0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 86 | `0x5593d2` | **CBRANCH** | `` | `(ram, 0x5593ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x5593d4` | **INT2FLOAT** | `(unique, 0x10000178, 4)` | `(unique, 0x1000035c, 4)` | P-code operation |
| 88 | `0x5593d4` | **CAST** | `(unique, 0x1000035c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x5593db` | **FLOAT_MULT** | `(unique, 0x10000174, 4)` | `(unique, 0x10000178, 4), (const, 0x3ee83e42, 4)` | Floating-point multiplication |
| | | | | | |
| 90 | `0x5593e1` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000174, 4)` | P-code operation |
| | | | | | |
| 91 | `0x5593e9` | **BRANCH** | `` | `(ram, 0x5594ca, 1)` | Unconditional jump to target address |
| | | | | | |
| 92 | `0x5593f9` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x10000327, 4), (unique, 0x1...` | Direct function call |
| 93 | `0x5593f9` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5593f9` | **COPY** | `(unique, 0x100002fb, 4)` | `(const, 0x863efc, 4)` | Direct copy/assignment of a value |
| 95 | `0x5593f9` | **PTRSUB** | `(unique, 0x10000327, 4)` | `(const, 0x0, 4), (const, 0xb71510, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 96 | `0x559401` | **BRANCH** | `` | `(ram, 0x5594d7, 1)` | Unconditional jump to target address |
| | | | | | |
| 97 | `0x559406` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 98 | `0x55940b` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 99 | `0x559413` | **BRANCH** | `` | `(ram, 0x5594ca, 1)` | Unconditional jump to target address |
| | | | | | |
| 100 | `0x559418` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 101 | `0x55941d` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 102 | `0x559425` | **BRANCH** | `` | `(ram, 0x5594ca, 1)` | Unconditional jump to target address |
| | | | | | |
| 103 | `0x55942a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 104 | `0x55942f` | **FLOAT_MULT** | `(unique, 0x100001ac, 4)` | `(unique, 0xa900, 4), (const, 0x40555555, 4)` | Floating-point multiplication |
| | | | | | |
| 105 | `0x559435` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100001ac, 4)` | P-code operation |
| | | | | | |
| 106 | `0x55943d` | **BRANCH** | `` | `(ram, 0x5594ca, 1)` | Unconditional jump to target address |
| | | | | | |
| 107 | `0x559442` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 108 | `0x559454` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x100002f7, 4), (const, 0x0, 4)` | Direct function call |
| 109 | `0x559454` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x559454` | **COPY** | `(unique, 0x100002f7, 4)` | `(const, 0x863edc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x55945a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x69f7e0, 8), (register, 0x0, 4)` | Direct function call |
| 112 | `0x55945a` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x55946a` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 114 | `0x559477` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x1000032b, 4), (unique, 0x1...` | Direct function call |
| 115 | `0x559477` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x559477` | **COPY** | `(unique, 0x100002f3, 4)` | `(const, 0x863ed4, 4)` | Direct copy/assignment of a value |
| 117 | `0x559477` | **PTRSUB** | `(unique, 0x1000032b, 4)` | `(const, 0x0, 4), (const, 0xb71510, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 118 | `0x55947f` | **BRANCH** | `` | `(ram, 0x5594d7, 1)` | Unconditional jump to target address |
| | | | | | |
| 119 | `0x559481` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 120 | `0x55948f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x100002ef, 4), (const, 0x0, 4)` | Direct function call |
| 121 | `0x55948f` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x55948f` | **COPY** | `(unique, 0x100002ef, 4)` | `(const, 0x863ecc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x559495` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x69f7e0, 8), (register, 0x0, 4)` | Direct function call |
| 124 | `0x559495` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x5594a6` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x1000032f, 4), (unique, 0x1...` | Direct function call |
| 126 | `0x5594a6` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5594a6` | **COPY** | `(unique, 0x100002eb, 4)` | `(const, 0x863ec4, 4)` | Direct copy/assignment of a value |
| 128 | `0x5594a6` | **PTRSUB** | `(unique, 0x1000032f, 4)` | `(const, 0x0, 4), (const, 0xb71510, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 129 | `0x5594ae` | **BRANCH** | `` | `(ram, 0x5594d7, 1)` | Unconditional jump to target address |
| | | | | | |
| 130 | `0x5594b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 131 | `0x5594b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 132 | `0x5594b8` | **PIECE** | `(unique, 0x100002d7, 8)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 133 | `0x5594bb` | **PIECE** | `(unique, 0x10000348, 8)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Concatenate two values into a larger one |
| 134 | `0x5594bb` | **CAST** | `(unique, 0x100002df, 8)` | `(unique, 0x10000348, 8)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x5594bc` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000350, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 136 | `0x5594bc` | **CBRANCH** | `` | `(ram, 0x5594c5, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 137 | `0x5594bc` | **CAST** | `(unique, 0x10000350, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x5594c3` | **BRANCH** | `` | `(ram, 0x5594ca, 1)` | Unconditional jump to target address |
| 139 | `0x5594c3` | **COPY** | `(unique, 0x10000340, 8)` | `(unique, 0x10000354, 8)` | Direct copy/assignment of a value |
| 140 | `0x5594c3` | **CAST** | `(unique, 0x10000354, 8)` | `(unique, 0x100002d7, 8)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x5594ca` | **CALL** | `` | `(ram, 0x401711, 8), (unique, 0x100002cf, 8)` | Direct function call |
| 142 | `0x5594ca` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 143 | `0x5594ca` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5594ca` | **COPY** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1)` | Direct copy/assignment of a value |
| 145 | `0x5594ca` | **MULTIEQUAL** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (ram, 0xb71510, 1), (ram, 0xb71510, 1...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x5594ca` | **MULTIEQUAL** | `(unique, 0x100002cf, 8)` | `(unique, 0x10000340, 8), (unique, 0xaa00, 8), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 147 | `0x5594d7` | **MULTIEQUAL** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (ram, 0xb71510, 1), (ram, 0xb71510, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 148 | `0x5594dd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (stack, 0x4, 4)` | Direct function call |
| 149 | `0x5594dd` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x5594e8` | **CALL** | `` | `(ram, 0x718660, 8), (unique, 0x1000033b, 4), (register, 0...` | Direct function call |
| 151 | `0x5594e8` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5594e8` | **PTRSUB** | `(unique, 0x1000033b, 4)` | `(const, 0x0, 4), (const, 0xc1b100, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 153 | `0x5594f2` | **CALL** | `` | `(ram, 0x719240, 8)` | Direct function call |
| 154 | `0x5594f2` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x559501` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x10000333, 4), (unique, 0x1...` | Direct function call |
| 156 | `0x559501` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x559501` | **PTRSUB** | `(unique, 0x10000333, 4)` | `(const, 0x0, 4), (const, 0xb71510, 4)` | Pointer subtraction or struct field offset access |
| 158 | `0x559501` | **PTRSUB** | `(unique, 0x10000337, 4)` | `(const, 0x0, 4), (const, 0xc1aed8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 159 | `0x559509` | **COPY** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x55950e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 161 | `0x55950e` | **COPY** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1)` | Direct copy/assignment of a value |
| 162 | `0x55950e` | **COPY** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1)` | Direct copy/assignment of a value |
| 163 | `0x55950e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **FLOAT2FLOAT** | P-code operation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT2FLOAT** | P-code operation |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_MULT** | Floating-point multiplication |
| **PIECE** | Concatenate two values into a larger one |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |