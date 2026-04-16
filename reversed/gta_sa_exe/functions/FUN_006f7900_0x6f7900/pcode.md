_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006f7900`

> **Function:** `FUN_006f7900` | **Entry:** `0x6f7900` | **Total ops:** 1572

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_00563280` | `0x563280` | — | [method.md](../FUN_00563280_0x563280/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `FUN_006f7550` | `0x6f7550` | — | [method.md](../FUN_006f7550_0x6f7550/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_006f5ba0` | `0x6f5ba0` | — | [method.md](../FUN_006f5ba0_0x6f5ba0/method.md) | No |
| `FUN_006f5e20` | `0x6f5e20` | — | [method.md](../FUN_006f5e20_0x6f5e20/method.md) | No |
| `FUN_00409c10` | `0x409c10` | — | [method.md](../FUN_00409c10_0x409c10/method.md) | No |
| `FUN_00409c70` | `0x409c70` | — | [method.md](../FUN_00409c70_0x409c70/method.md) | No |
| `FUN_0072d9f0` | `0x72d9f0` | — | [method.md](../FUN_0072d9f0_0x72d9f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 * | undefined4 | — |
| float | float | — |
| uint | uint | — |
| bool | bool | — |
| short * | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f791d` | **INT_DIV** | `(register, 0x4, 4)` | `(ram, 0xb7cb78, 4), (const, 0xbb8, 4)` | Unsigned integer division |
| | | | | | |
| 1 | `0x6f7920` | **INT_DIV** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbb8, 4)` | Unsigned integer division |
| | | | | | |
| 2 | `0x6f7923` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x6f7927` | **CBRANCH** | `` | `(ram, 0x6f797d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x6f7929` | **COPY** | `(ram, 0xc38068, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x6f7930` | **PTRSUB** | `(unique, 0x10000798, 4)` | `(const, 0x0, 4), (const, 0x8d48f8, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f7930` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000798, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x6f7935` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x6f7935` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x6f7935` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x6f7935` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x6f7935` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x6f7935` | **MULTIEQUAL** | `(ram, 0xc37ffc, 4)` | `(ram, 0xc37ffc, 4), (ram, 0xc37ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x6f7935` | **MULTIEQUAL** | `(ram, 0xc38000, 4)` | `(ram, 0xc38000, 4), (ram, 0xc38000, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x6f7935` | **MULTIEQUAL** | `(ram, 0xc38004, 1)` | `(ram, 0xc38004, 1), (ram, 0xc38004, 1)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x6f7935` | **MULTIEQUAL** | `(ram, 0xc38008, 4)` | `(ram, 0xc38008, 4), (ram, 0xc38008, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x6f7935` | **MULTIEQUAL** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4), (ram, 0xc3800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x6f7935` | **MULTIEQUAL** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1), (ram, 0xc38010, 1)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x6f7935` | **MULTIEQUAL** | `(ram, 0xc38014, 4)` | `(ram, 0xc38014, 4), (ram, 0xc38014, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x6f7935` | **MULTIEQUAL** | `(ram, 0xc38018, 4)` | `(ram, 0xc38018, 4), (ram, 0xc38018, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x6f7935` | **MULTIEQUAL** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4), (ram, 0xc38024, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x6f7935` | **MULTIEQUAL** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4), (ram, 0xc38028, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x6f7935` | **MULTIEQUAL** | `(ram, 0xc38064, 4)` | `(ram, 0xc38064, 4), (ram, 0xc38064, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x6f7935` | **MULTIEQUAL** | `(ram, 0xc38068, 1)` | `(ram, 0xc38068, 1), (ram, 0xc38068, 1)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x6f7935` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x6f7935` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x6f7935` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x6f7935` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x6f793c` | **CALL** | `(unique, 0x1000079c, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 29 | `0x6f793c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6f793c` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6f793c` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6f793c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6f793c` | **INDIRECT** | `(ram, 0xc37ffc, 4)` | `(ram, 0xc37ffc, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6f793c` | **INDIRECT** | `(ram, 0xc38000, 4)` | `(ram, 0xc38000, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6f793c` | **INDIRECT** | `(ram, 0xc38004, 1)` | `(ram, 0xc38004, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6f793c` | **INDIRECT** | `(ram, 0xc38008, 4)` | `(ram, 0xc38008, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6f793c` | **INDIRECT** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6f793c` | **INDIRECT** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6f793c` | **INDIRECT** | `(ram, 0xc38014, 4)` | `(ram, 0xc38014, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6f793c` | **INDIRECT** | `(ram, 0xc38018, 4)` | `(ram, 0xc38018, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6f793c` | **INDIRECT** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6f793c` | **INDIRECT** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6f793c` | **INDIRECT** | `(ram, 0xc38064, 4)` | `(ram, 0xc38064, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6f793c` | **INDIRECT** | `(ram, 0xc38068, 1)` | `(ram, 0xc38068, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6f793c` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6f793c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6f793c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6f793c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000079c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x6f7941` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 50 | `0x6f7943` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 51 | `0x6f7943` | **FLOAT_SUB** | `(unique, 0x10000091, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 52 | `0x6f7948` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x6f7948` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x6f794b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x6f794b` | **FLOAT_SUB** | `(unique, 0x100000dd, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 56 | `0x6f794b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x6f7950` | **FLOAT_MULT** | `(unique, 0x100000a1, 4)` | `(unique, 0x10000091, 4), (unique, 0x10000091, 4)` | Floating-point multiplication |
| | | | | | |
| 58 | `0x6f7954` | **FLOAT_MULT** | `(unique, 0x100000c9, 4)` | `(unique, 0x100000dd, 4), (unique, 0x100000dd, 4)` | Floating-point multiplication |
| | | | | | |
| 59 | `0x6f7956` | **FLOAT_ADD** | `(unique, 0x100000ad, 4)` | `(unique, 0x100000c9, 4), (unique, 0x100000a1, 4)` | Floating-point addition |
| | | | | | |
| 60 | `0x6f795a` | **FLOAT_SQRT** | `(unique, 0x100000b9, 4)` | `(unique, 0x100000ad, 4)` | Floating-point square root |
| | | | | | |
| 61 | `0x6f795e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000b9, 4), (const, 0x42700000, 4)` | Floating-point less-than |
| | | | | | |
| 62 | `0x6f7969` | **CBRANCH** | `` | `(ram, 0x6f7972, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x6f796b` | **COPY** | `(ram, 0xc38068, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x6f7972` | **MULTIEQUAL** | `(ram, 0xc38068, 1)` | `(ram, 0xc38068, 1), (ram, 0xc38068, 1)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x6f7972` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x6f797b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100007a0, 4), (const, 0x8d4940, 4)` | Signed integer less-than (<) |
| 67 | `0x6f797b` | **CBRANCH** | `` | `(ram, 0x6f7935, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 68 | `0x6f797b` | **CAST** | `(unique, 0x100007a0, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x6f797d` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x6f797d` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x6f797d` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x6f797d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x6f797d` | **MULTIEQUAL** | `(ram, 0xc37ffc, 4)` | `(ram, 0xc37ffc, 4), (ram, 0xc37ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x6f797d` | **MULTIEQUAL** | `(ram, 0xc38000, 4)` | `(ram, 0xc38000, 4), (ram, 0xc38000, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x6f797d` | **MULTIEQUAL** | `(ram, 0xc38004, 1)` | `(ram, 0xc38004, 1), (ram, 0xc38004, 1)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x6f797d` | **MULTIEQUAL** | `(ram, 0xc38008, 4)` | `(ram, 0xc38008, 4), (ram, 0xc38008, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x6f797d` | **MULTIEQUAL** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4), (ram, 0xc3800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x6f797d` | **MULTIEQUAL** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1), (ram, 0xc38010, 1)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x6f797d` | **MULTIEQUAL** | `(ram, 0xc38014, 4)` | `(ram, 0xc38014, 4), (ram, 0xc38014, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x6f797d` | **MULTIEQUAL** | `(ram, 0xc38018, 4)` | `(ram, 0xc38018, 4), (ram, 0xc38018, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x6f797d` | **MULTIEQUAL** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4), (ram, 0xc38024, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x6f797d` | **MULTIEQUAL** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4), (ram, 0xc38028, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x6f797d` | **MULTIEQUAL** | `(ram, 0xc38064, 4)` | `(ram, 0xc38064, 4), (ram, 0xc38064, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x6f797d` | **MULTIEQUAL** | `(ram, 0xc38068, 1)` | `(ram, 0xc38068, 1), (ram, 0xc38068, 1)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x6f797d` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x6f797d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x6f797d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x6f7982` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc38068, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x6f7984` | **CBRANCH** | `` | `(ram, 0x6f7995, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x6f7986` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x6f798b` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x42c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x6f7993` | **BRANCH** | `` | `(ram, 0x6f79a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 93 | `0x6f7995` | **COPY** | `(register, 0x4, 4)` | `(const, 0x3b6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x6f799a` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x428c0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x6f79a2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x6f79a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x6f79a9` | **INT_DIV** | `(register, 0x0, 4)` | `(ram, 0xb7cb78, 4), (register, 0x4, 4)` | Unsigned integer division |
| | | | | | |
| 98 | `0x6f79b4` | **INT_DIV** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (register, 0x4, 4)` | Unsigned integer division |
| | | | | | |
| 99 | `0x6f79b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 100 | `0x6f79b8` | **CBRANCH** | `` | `(ram, 0x6f8160, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x6f79c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x6f79c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x6f79c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 104 | `0x6f79c8` | **COPY** | `(unique, 0x1000062f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x6f79cd` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x6f79d1` | **CBRANCH** | `` | `(ram, 0x6f7ae8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x6f79d9` | **INT_MULT** | `(unique, 0x100007a4, 4)` | `(unique, 0x17200, 4), (const, 0xa18, 4)` | Integer multiplication |
| 108 | `0x6f79d9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x6f79e3` | **BRANCH** | `` | `(ram, 0x6f79f0, 1)` | Unconditional jump to target address |
| | | | | | |
| 110 | `0x6f79f0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x6f79f0` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x6f79f0` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x6f79f0` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x6f79f0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x6f79f0` | **MULTIEQUAL** | `(ram, 0xc37ffc, 4)` | `(ram, 0xc37ffc, 4), (ram, 0xc37ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x6f79f0` | **MULTIEQUAL** | `(ram, 0xc38000, 4)` | `(ram, 0xc38000, 4), (ram, 0xc38000, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x6f79f0` | **MULTIEQUAL** | `(ram, 0xc38004, 1)` | `(ram, 0xc38004, 1), (ram, 0xc38004, 1)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x6f79f0` | **MULTIEQUAL** | `(ram, 0xc38008, 4)` | `(ram, 0xc38008, 4), (ram, 0xc38008, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x6f79f0` | **MULTIEQUAL** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4), (ram, 0xc3800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x6f79f0` | **MULTIEQUAL** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1), (ram, 0xc38010, 1)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x6f79f0` | **MULTIEQUAL** | `(ram, 0xc38014, 4)` | `(ram, 0xc38014, 4), (ram, 0xc38014, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x6f79f0` | **MULTIEQUAL** | `(ram, 0xc38018, 4)` | `(ram, 0xc38018, 4), (ram, 0xc38018, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x6f79f0` | **MULTIEQUAL** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4), (ram, 0xc38024, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x6f79f0` | **MULTIEQUAL** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4), (ram, 0xc38028, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x6f79f0` | **MULTIEQUAL** | `(ram, 0xc38064, 4)` | `(ram, 0xc38064, 4), (ram, 0xc38064, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x6f79f0` | **MULTIEQUAL** | `(ram, 0xc38068, 1)` | `(ram, 0xc38068, 1), (ram, 0xc38068, 1)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x6f79f0` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x6f79f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x6f79f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x6f79f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x6f79f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x6f79f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x6f79f0` | **MULTIEQUAL** | `(unique, 0x1000062e, 1)` | `(unique, 0x1000062f, 1), (unique, 0x1000062c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 134 | `0x6f79f8` | **INT_ADD** | `(unique, 0x100007ac, 4)` | `(unique, 0x100007a8, 4), (const, 0xfffff5e8, 4)` | Integer addition |
| 135 | `0x6f79f8` | **CAST** | `(unique, 0x100007a8, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Type cast without changing bit representation |
| 136 | `0x6f79f8` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100007ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x6f79fe` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 138 | `0x6f7a03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x6f7a03` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x6f7a06` | **INT_ADD** | `(unique, 0x100007b0, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| 141 | `0x6f7a06` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 142 | `0x6f7a06` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 143 | `0x6f7a06` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x6f7a0a` | **CBRANCH** | `` | `(ram, 0x6f7ae0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x6f7a14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffcc, 4)` | Load value from memory address |
| | | | | | |
| 146 | `0x6f7a16` | **INT_ADD** | `(unique, 0x100007b8, 4)` | `(unique, 0x17200, 4), (unique, 0x100007b4, 4)` | Integer addition |
| 147 | `0x6f7a16` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 148 | `0x6f7a16` | **CAST** | `(unique, 0x100007b4, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 149 | `0x6f7a16` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100007b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x6f7a1a` | **CBRANCH** | `` | `(ram, 0x6f7ae0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x6f7a20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 152 | `0x6f7a20` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 153 | `0x6f7a20` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x165, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x6f7a27` | **CBRANCH** | `` | `(ram, 0x6f7ae0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x6f7a2d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100007bc, 4)` | Load value from memory address |
| 156 | `0x6f7a2d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x16e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 157 | `0x6f7a2d` | **CAST** | `(unique, 0x100007bc, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x6f7a33` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 159 | `0x6f7a33` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 160 | `0x6f7a35` | **CBRANCH** | `` | `(ram, 0x6f7ae0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x6f7a3b` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 162 | `0x6f7a3b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 163 | `0x6f7a3d` | **CBRANCH** | `` | `(ram, 0x6f7ae0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x6f7a43` | **COPY** | `(unique, 0x1000062d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x6f7a4a` | **COPY** | `(unique, 0x10000170, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x6f7a4c` | **COPY** | `(unique, 0x1000078c, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x6f7a50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x6f7a50` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000078c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x6f7a50` | **MULTIEQUAL** | `(unique, 0x1000016f, 1)` | `(unique, 0x10000170, 1), (unique, 0x1000016d, 1)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x6f7a50` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x6f7a50` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x6f7a50` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x6f7a50` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x6f7a50` | **MULTIEQUAL** | `(ram, 0xc37ffc, 4)` | `(ram, 0xc37ffc, 4), (ram, 0xc37ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x6f7a50` | **MULTIEQUAL** | `(ram, 0xc38000, 4)` | `(ram, 0xc38000, 4), (ram, 0xc38000, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x6f7a50` | **MULTIEQUAL** | `(ram, 0xc38004, 1)` | `(ram, 0xc38004, 1), (ram, 0xc38004, 1)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x6f7a50` | **MULTIEQUAL** | `(ram, 0xc38008, 4)` | `(ram, 0xc38008, 4), (ram, 0xc38008, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x6f7a50` | **MULTIEQUAL** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4), (ram, 0xc3800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x6f7a50` | **MULTIEQUAL** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1), (ram, 0xc38010, 1)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x6f7a50` | **MULTIEQUAL** | `(ram, 0xc38014, 4)` | `(ram, 0xc38014, 4), (ram, 0xc38014, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x6f7a50` | **MULTIEQUAL** | `(ram, 0xc38018, 4)` | `(ram, 0xc38018, 4), (ram, 0xc38018, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x6f7a50` | **MULTIEQUAL** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4), (ram, 0xc38024, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x6f7a50` | **MULTIEQUAL** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4), (ram, 0xc38028, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x6f7a50` | **MULTIEQUAL** | `(ram, 0xc38064, 4)` | `(ram, 0xc38064, 4), (ram, 0xc38064, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x6f7a50` | **MULTIEQUAL** | `(ram, 0xc38068, 1)` | `(ram, 0xc38068, 1), (ram, 0xc38068, 1)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x6f7a50` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x6f7a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x6f7a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x6f7a50` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 190 | `0x6f7a53` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 191 | `0x6f7a55` | **INT_ADD** | `(unique, 0x100007c0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 192 | `0x6f7a55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x6f7a58` | **CBRANCH** | `` | `(ram, 0x6f7a5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x6f7a5a` | **PTRADD** | `(unique, 0x100007c4, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 195 | `0x6f7a5a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x6f7a5d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 197 | `0x6f7a62` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 198 | `0x6f7a64` | **CBRANCH** | `` | `(ram, 0x6f7a6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x6f7a66` | **INT_ADD** | `(unique, 0x100007cc, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 200 | `0x6f7a66` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x6f7a69` | **BRANCH** | `` | `(ram, 0x6f7a70, 1)` | Unconditional jump to target address |
| | | | | | |
| 202 | `0x6f7a6b` | **PTRSUB** | `(unique, 0x100007c8, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 203 | `0x6f7a6b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x6f7a70` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 205 | `0x6f7a70` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 206 | `0x6f7a74` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 207 | `0x6f7a74` | **FLOAT_SUB** | `(unique, 0x10000116, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 208 | `0x6f7a7c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x6f7a7c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 210 | `0x6f7a7f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 211 | `0x6f7a7f` | **FLOAT_SUB** | `(unique, 0x1000012a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 212 | `0x6f7a7f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 213 | `0x6f7a86` | **CALL** | `(unique, 0x100007d0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 214 | `0x6f7a86` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x6f7a86` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x6f7a86` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x6f7a86` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x6f7a86` | **INDIRECT** | `(ram, 0xc37ffc, 4)` | `(ram, 0xc37ffc, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x6f7a86` | **INDIRECT** | `(ram, 0xc38000, 4)` | `(ram, 0xc38000, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x6f7a86` | **INDIRECT** | `(ram, 0xc38004, 1)` | `(ram, 0xc38004, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x6f7a86` | **INDIRECT** | `(ram, 0xc38008, 4)` | `(ram, 0xc38008, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x6f7a86` | **INDIRECT** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x6f7a86` | **INDIRECT** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x6f7a86` | **INDIRECT** | `(ram, 0xc38014, 4)` | `(ram, 0xc38014, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x6f7a86` | **INDIRECT** | `(ram, 0xc38018, 4)` | `(ram, 0xc38018, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x6f7a86` | **INDIRECT** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x6f7a86` | **INDIRECT** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x6f7a86` | **INDIRECT** | `(ram, 0xc38064, 4)` | `(ram, 0xc38064, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6f7a86` | **INDIRECT** | `(ram, 0xc38068, 1)` | `(ram, 0xc38068, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x6f7a86` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x6f7a86` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x6f7a86` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x6f7a86` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000116, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x6f7a86` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000012a, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6f7a86` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x6f7a8e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 237 | `0x6f7a90` | **CBRANCH** | `` | `(ram, 0x6f7ab3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x6f7a96` | **FLOAT_MULT** | `(unique, 0x1000013e, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | Floating-point multiplication |
| | | | | | |
| 239 | `0x6f7a9e` | **FLOAT_MULT** | `(unique, 0x10000156, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | Floating-point multiplication |
| | | | | | |
| 240 | `0x6f7aa2` | **FLOAT_ADD** | `(unique, 0x10000146, 4)` | `(unique, 0x10000156, 4), (unique, 0x1000013e, 4)` | Floating-point addition |
| | | | | | |
| 241 | `0x6f7aa4` | **FLOAT_SQRT** | `(unique, 0x1000014e, 4)` | `(unique, 0x10000146, 4)` | Floating-point square root |
| | | | | | |
| 242 | `0x6f7aa6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000014e, 4), (const, 0x435c0000, 4)` | Floating-point less-than |
| | | | | | |
| 243 | `0x6f7ab1` | **CBRANCH** | `` | `(ram, 0x6f7ab5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x6f7ab3` | **COPY** | `(unique, 0x1000016e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 245 | `0x6f7ab5` | **LOAD** | `(unique, 0x100007d4, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 246 | `0x6f7ab5` | **MULTIEQUAL** | `(unique, 0x1000016d, 1)` | `(unique, 0x1000016f, 1), (unique, 0x1000016e, 1)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x6f7ab5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x1c, 4), (const, 0x175, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 248 | `0x6f7ab5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100007d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x6f7abb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 250 | `0x6f7abd` | **CBRANCH** | `` | `(ram, 0x6f7a50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x6f7ac1` | **CBRANCH** | `` | `(ram, 0x6f7ae0, 1), (unique, 0x1000016d, 1)` | Conditional branch based on boolean condition |
| 252 | `0x6f7ac1` | **COPY** | `(unique, 0x10000784, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 253 | `0x6f7ac3` | **LOAD** | `(unique, 0x100007d8, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 254 | `0x6f7ac3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000784, 4), (unique, 0x10000788, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x6f7ac3` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x6f7ac3` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x6f7ac3` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x6f7ac3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x6f7ac3` | **MULTIEQUAL** | `(ram, 0xc37ffc, 4)` | `(ram, 0xc37ffc, 4), (ram, 0xc37ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x6f7ac3` | **MULTIEQUAL** | `(ram, 0xc38000, 4)` | `(ram, 0xc38000, 4), (ram, 0xc38000, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x6f7ac3` | **MULTIEQUAL** | `(ram, 0xc38004, 1)` | `(ram, 0xc38004, 1), (ram, 0xc38004, 1)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x6f7ac3` | **MULTIEQUAL** | `(ram, 0xc38008, 4)` | `(ram, 0xc38008, 4), (ram, 0xc38008, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x6f7ac3` | **MULTIEQUAL** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4), (ram, 0xc3800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x6f7ac3` | **MULTIEQUAL** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1), (ram, 0xc38010, 1)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x6f7ac3` | **MULTIEQUAL** | `(ram, 0xc38014, 4)` | `(ram, 0xc38014, 4), (ram, 0xc38014, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x6f7ac3` | **MULTIEQUAL** | `(ram, 0xc38018, 4)` | `(ram, 0xc38018, 4), (ram, 0xc38018, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x6f7ac3` | **MULTIEQUAL** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4), (ram, 0xc38024, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x6f7ac3` | **MULTIEQUAL** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4), (ram, 0xc38028, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x6f7ac3` | **MULTIEQUAL** | `(ram, 0xc38064, 4)` | `(ram, 0xc38064, 4), (ram, 0xc38064, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x6f7ac3` | **MULTIEQUAL** | `(ram, 0xc38068, 1)` | `(ram, 0xc38068, 1), (ram, 0xc38068, 1)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x6f7ac3` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x6f7ac3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x6f7ac3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x6f7ac3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x6f7ac3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x6f7ac3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x175, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 277 | `0x6f7ac3` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100007d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x6f7aca` | **CALL** | `` | `(ram, 0x563280, 8), (register, 0x18, 4)` | Direct function call |
| 279 | `0x6f7aca` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x6f7aca` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x6f7aca` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x6f7aca` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x6f7aca` | **INDIRECT** | `(ram, 0xc37ffc, 4)` | `(ram, 0xc37ffc, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6f7aca` | **INDIRECT** | `(ram, 0xc38000, 4)` | `(ram, 0xc38000, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x6f7aca` | **INDIRECT** | `(ram, 0xc38004, 1)` | `(ram, 0xc38004, 1), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x6f7aca` | **INDIRECT** | `(ram, 0xc38008, 4)` | `(ram, 0xc38008, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x6f7aca` | **INDIRECT** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x6f7aca` | **INDIRECT** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x6f7aca` | **INDIRECT** | `(ram, 0xc38014, 4)` | `(ram, 0xc38014, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6f7aca` | **INDIRECT** | `(ram, 0xc38018, 4)` | `(ram, 0xc38018, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x6f7aca` | **INDIRECT** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x6f7aca` | **INDIRECT** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x6f7aca` | **INDIRECT** | `(ram, 0xc38064, 4)` | `(ram, 0xc38064, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x6f7aca` | **INDIRECT** | `(ram, 0xc38068, 1)` | `(ram, 0xc38068, 1), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x6f7aca` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x6f7aca` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x6f7aca` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x6f7aca` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x6f7aca` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 300 | `0x6f7acf` | **LOAD** | `(unique, 0x100007dc, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 301 | `0x6f7acf` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100007dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x6f7ad8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 303 | `0x6f7ad8` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 304 | `0x6f7ad8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x6f7ad8` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x6f7ad8` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x6f7ad8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x6f7ad8` | **INDIRECT** | `(ram, 0xc37ffc, 4)` | `(ram, 0xc37ffc, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x6f7ad8` | **INDIRECT** | `(ram, 0xc38000, 4)` | `(ram, 0xc38000, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x6f7ad8` | **INDIRECT** | `(ram, 0xc38004, 1)` | `(ram, 0xc38004, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x6f7ad8` | **INDIRECT** | `(ram, 0xc38008, 4)` | `(ram, 0xc38008, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x6f7ad8` | **INDIRECT** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x6f7ad8` | **INDIRECT** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x6f7ad8` | **INDIRECT** | `(ram, 0xc38014, 4)` | `(ram, 0xc38014, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x6f7ad8` | **INDIRECT** | `(ram, 0xc38018, 4)` | `(ram, 0xc38018, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x6f7ad8` | **INDIRECT** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x6f7ad8` | **INDIRECT** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x6f7ad8` | **INDIRECT** | `(ram, 0xc38064, 4)` | `(ram, 0xc38064, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x6f7ad8` | **INDIRECT** | `(ram, 0xc38068, 1)` | `(ram, 0xc38068, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x6f7ad8` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x6f7ad8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x6f7ad8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x6f7ad8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x6f7ad8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 325 | `0x6f7ada` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 326 | `0x6f7ade` | **CBRANCH** | `` | `(ram, 0x6f7ac3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 327 | `0x6f7ade` | **COPY** | `(unique, 0x10000788, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 328 | `0x6f7ae0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 329 | `0x6f7ae0` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x6f7ae0` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x6f7ae0` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x6f7ae0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x6f7ae0` | **MULTIEQUAL** | `(ram, 0xc37ffc, 4)` | `(ram, 0xc37ffc, 4), (ram, 0xc37ffc, 4), (ram, 0xc37ffc, 4...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x6f7ae0` | **MULTIEQUAL** | `(ram, 0xc38000, 4)` | `(ram, 0xc38000, 4), (ram, 0xc38000, 4), (ram, 0xc38000, 4...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x6f7ae0` | **MULTIEQUAL** | `(ram, 0xc38004, 1)` | `(ram, 0xc38004, 1), (ram, 0xc38004, 1), (ram, 0xc38004, 1...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x6f7ae0` | **MULTIEQUAL** | `(ram, 0xc38008, 4)` | `(ram, 0xc38008, 4), (ram, 0xc38008, 4), (ram, 0xc38008, 4...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x6f7ae0` | **MULTIEQUAL** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4), (ram, 0xc3800c, 4), (ram, 0xc3800c, 4...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x6f7ae0` | **MULTIEQUAL** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1), (ram, 0xc38010, 1), (ram, 0xc38010, 1...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x6f7ae0` | **MULTIEQUAL** | `(ram, 0xc38014, 4)` | `(ram, 0xc38014, 4), (ram, 0xc38014, 4), (ram, 0xc38014, 4...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x6f7ae0` | **MULTIEQUAL** | `(ram, 0xc38018, 4)` | `(ram, 0xc38018, 4), (ram, 0xc38018, 4), (ram, 0xc38018, 4...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x6f7ae0` | **MULTIEQUAL** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4), (ram, 0xc38024, 4), (ram, 0xc38024, 4...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x6f7ae0` | **MULTIEQUAL** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4), (ram, 0xc38028, 4), (ram, 0xc38028, 4...` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x6f7ae0` | **MULTIEQUAL** | `(ram, 0xc38064, 4)` | `(ram, 0xc38064, 4), (ram, 0xc38064, 4), (ram, 0xc38064, 4...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x6f7ae0` | **MULTIEQUAL** | `(ram, 0xc38068, 1)` | `(ram, 0xc38068, 1), (ram, 0xc38068, 1), (ram, 0xc38068, 1...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x6f7ae0` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2), (ram, 0xc81314, 2...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x6f7ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x6f7ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x6f7ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x6f7ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x6f7ae0` | **MULTIEQUAL** | `(unique, 0x1000062c, 1)` | `(unique, 0x1000062e, 1), (unique, 0x1000062e, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 351 | `0x6f7ae2` | **CBRANCH** | `` | `(ram, 0x6f79f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 352 | `0x6f7ae8` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x6f7ae8` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x6f7ae8` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x6f7ae8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x6f7ae8` | **MULTIEQUAL** | `(ram, 0xc37ffc, 4)` | `(ram, 0xc37ffc, 4), (ram, 0xc37ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x6f7ae8` | **MULTIEQUAL** | `(ram, 0xc38000, 4)` | `(ram, 0xc38000, 4), (ram, 0xc38000, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x6f7ae8` | **MULTIEQUAL** | `(ram, 0xc38004, 1)` | `(ram, 0xc38004, 1), (ram, 0xc38004, 1)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x6f7ae8` | **MULTIEQUAL** | `(ram, 0xc38008, 4)` | `(ram, 0xc38008, 4), (ram, 0xc38008, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x6f7ae8` | **MULTIEQUAL** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4), (ram, 0xc3800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x6f7ae8` | **MULTIEQUAL** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1), (ram, 0xc38010, 1)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x6f7ae8` | **MULTIEQUAL** | `(ram, 0xc38014, 4)` | `(ram, 0xc38014, 4), (ram, 0xc38014, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x6f7ae8` | **MULTIEQUAL** | `(ram, 0xc38018, 4)` | `(ram, 0xc38018, 4), (ram, 0xc38018, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x6f7ae8` | **MULTIEQUAL** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4), (ram, 0xc38024, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x6f7ae8` | **MULTIEQUAL** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4), (ram, 0xc38028, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x6f7ae8` | **MULTIEQUAL** | `(ram, 0xc38064, 4)` | `(ram, 0xc38064, 4), (ram, 0xc38064, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x6f7ae8` | **MULTIEQUAL** | `(ram, 0xc38068, 1)` | `(ram, 0xc38068, 1), (ram, 0xc38068, 1)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x6f7ae8` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x6f7ae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x6f7ae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x6f7ae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x6f7ae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x6f7ae8` | **MULTIEQUAL** | `(unique, 0x1000062b, 1)` | `(unique, 0x1000062f, 1), (unique, 0x1000062c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 374 | `0x6f7aed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc38010, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 375 | `0x6f7aef` | **CBRANCH** | `` | `(ram, 0x6f8160, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 376 | `0x6f7afa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc3800c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 377 | `0x6f7afd` | **CBRANCH** | `` | `(ram, 0x6f7d6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 378 | `0x6f7b03` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc3800c, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 379 | `0x6f7b04` | **CBRANCH** | `` | `(ram, 0x6f8160, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 380 | `0x6f7b12` | **INT_MULT** | `(register, 0x18, 4)` | `(ram, 0xc38000, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 381 | `0x6f7b15` | **PTRADD** | `(unique, 0x100007e0, 4)` | `(unique, 0x10000630, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 382 | `0x6f7b15` | **PTRSUB** | `(unique, 0x10000630, 4)` | `(const, 0x0, 4), (const, 0x8d44f8, 4)` | Pointer subtraction or struct field offset access |
| 383 | `0x6f7b15` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100007e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0x6f7b1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 385 | `0x6f7b1d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 386 | `0x6f7b1f` | **COPY** | `(unique, 0x1000061c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 387 | `0x6f7b21` | **CBRANCH** | `` | `(ram, 0x6f7b55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 388 | `0x6f7b21` | **COPY** | `(unique, 0x10000770, 4)` | `(ram, 0xc38000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 389 | `0x6f7b23` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x6f7b23` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000770, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x6f7b23` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x6f7b23` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x6f7b23` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x6f7b23` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x6f7b23` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x6f7b23` | **MULTIEQUAL** | `(ram, 0xc37ffc, 4)` | `(ram, 0xc37ffc, 4), (ram, 0xc37ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x6f7b23` | **MULTIEQUAL** | `(ram, 0xc38000, 4)` | `(ram, 0xc38000, 4), (ram, 0xc38000, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x6f7b23` | **MULTIEQUAL** | `(ram, 0xc38004, 1)` | `(ram, 0xc38004, 1), (ram, 0xc38004, 1)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x6f7b23` | **MULTIEQUAL** | `(ram, 0xc38008, 4)` | `(ram, 0xc38008, 4), (ram, 0xc38008, 4)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x6f7b23` | **MULTIEQUAL** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4), (ram, 0xc3800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x6f7b23` | **MULTIEQUAL** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1), (ram, 0xc38010, 1)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x6f7b23` | **MULTIEQUAL** | `(ram, 0xc38014, 4)` | `(ram, 0xc38014, 4), (ram, 0xc38014, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x6f7b23` | **MULTIEQUAL** | `(ram, 0xc38018, 4)` | `(ram, 0xc38018, 4), (ram, 0xc38018, 4)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x6f7b23` | **MULTIEQUAL** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4), (ram, 0xc38024, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x6f7b23` | **MULTIEQUAL** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4), (ram, 0xc38028, 4)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x6f7b23` | **MULTIEQUAL** | `(ram, 0xc38064, 4)` | `(ram, 0xc38064, 4), (ram, 0xc38064, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x6f7b23` | **MULTIEQUAL** | `(ram, 0xc38068, 1)` | `(ram, 0xc38068, 1), (ram, 0xc38068, 1)` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x6f7b23` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x6f7b23` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x6f7b23` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x6f7b23` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x6f7b23` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x6f7b23` | **MULTIEQUAL** | `(unique, 0x1000061b, 1)` | `(unique, 0x1000061c, 1), (unique, 0x10000618, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 414 | `0x6f7b26` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 415 | `0x6f7b26` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000638, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 416 | `0x6f7b26` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 417 | `0x6f7b26` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 418 | `0x6f7b26` | **PTRSUB** | `(unique, 0x10000638, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 419 | `0x6f7b2e` | **CBRANCH** | `` | `(ram, 0x6f7b43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 420 | `0x6f7b2e` | **COPY** | `(unique, 0x10000768, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 421 | `0x6f7b33` | **CALL** | `` | `(ram, 0x4087e0, 8), (register, 0x0, 4), (const, 0x8, 4)` | Direct function call |
| 422 | `0x6f7b33` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x6f7b33` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x6f7b33` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x6f7b33` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x6f7b33` | **INDIRECT** | `(ram, 0xc37ffc, 4)` | `(ram, 0xc37ffc, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x6f7b33` | **INDIRECT** | `(ram, 0xc38000, 4)` | `(ram, 0xc38000, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x6f7b33` | **INDIRECT** | `(ram, 0xc38004, 1)` | `(ram, 0xc38004, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x6f7b33` | **INDIRECT** | `(ram, 0xc38008, 4)` | `(ram, 0xc38008, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x6f7b33` | **INDIRECT** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x6f7b33` | **INDIRECT** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x6f7b33` | **INDIRECT** | `(ram, 0xc38014, 4)` | `(ram, 0xc38014, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x6f7b33` | **INDIRECT** | `(ram, 0xc38018, 4)` | `(ram, 0xc38018, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x6f7b33` | **INDIRECT** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x6f7b33` | **INDIRECT** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x6f7b33` | **INDIRECT** | `(ram, 0xc38064, 4)` | `(ram, 0xc38064, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x6f7b33` | **INDIRECT** | `(ram, 0xc38068, 1)` | `(ram, 0xc38068, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x6f7b33` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x6f7b33` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x6f7b33` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x6f7b33` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x6f7b33` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 443 | `0x6f7b41` | **COPY** | `(unique, 0x1000061a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 444 | `0x6f7b41` | **COPY** | `(unique, 0x1000076c, 4)` | `(ram, 0xc38000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 445 | `0x6f7b43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 446 | `0x6f7b43` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000768, 4), (unique, 0x1000076c, 4)` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x6f7b43` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x6f7b43` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x6f7b43` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x6f7b43` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x6f7b43` | **MULTIEQUAL** | `(ram, 0xc37ffc, 4)` | `(ram, 0xc37ffc, 4), (ram, 0xc37ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x6f7b43` | **MULTIEQUAL** | `(ram, 0xc38000, 4)` | `(ram, 0xc38000, 4), (ram, 0xc38000, 4)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x6f7b43` | **MULTIEQUAL** | `(ram, 0xc38004, 1)` | `(ram, 0xc38004, 1), (ram, 0xc38004, 1)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x6f7b43` | **MULTIEQUAL** | `(ram, 0xc38008, 4)` | `(ram, 0xc38008, 4), (ram, 0xc38008, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x6f7b43` | **MULTIEQUAL** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4), (ram, 0xc3800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x6f7b43` | **MULTIEQUAL** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1), (ram, 0xc38010, 1)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x6f7b43` | **MULTIEQUAL** | `(ram, 0xc38014, 4)` | `(ram, 0xc38014, 4), (ram, 0xc38014, 4)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x6f7b43` | **MULTIEQUAL** | `(ram, 0xc38018, 4)` | `(ram, 0xc38018, 4), (ram, 0xc38018, 4)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x6f7b43` | **MULTIEQUAL** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4), (ram, 0xc38024, 4)` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x6f7b43` | **MULTIEQUAL** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4), (ram, 0xc38028, 4)` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x6f7b43` | **MULTIEQUAL** | `(ram, 0xc38064, 4)` | `(ram, 0xc38064, 4), (ram, 0xc38064, 4)` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x6f7b43` | **MULTIEQUAL** | `(ram, 0xc38068, 1)` | `(ram, 0xc38068, 1), (ram, 0xc38068, 1)` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x6f7b43` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2)` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x6f7b43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x6f7b43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x6f7b43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x6f7b43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x6f7b43` | **MULTIEQUAL** | `(unique, 0x10000618, 1)` | `(unique, 0x1000061b, 1), (unique, 0x1000061a, 1)` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x6f7b43` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 470 | `0x6f7b46` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 471 | `0x6f7b49` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 472 | `0x6f7b4b` | **CBRANCH** | `` | `(ram, 0x6f7b23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 473 | `0x6f7b4d` | **BOOL_NEGATE** | `(unique, 0x10000619, 1)` | `(unique, 0x10000618, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 474 | `0x6f7b4f` | **CBRANCH** | `` | `(ram, 0x6f8160, 1), (unique, 0x10000619, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 475 | `0x6f7b55` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000770, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x6f7b55` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x6f7b55` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x6f7b55` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x6f7b55` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x6f7b55` | **MULTIEQUAL** | `(ram, 0xc37ffc, 4)` | `(ram, 0xc37ffc, 4), (ram, 0xc37ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x6f7b55` | **MULTIEQUAL** | `(ram, 0xc38000, 4)` | `(ram, 0xc38000, 4), (ram, 0xc38000, 4)` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x6f7b55` | **MULTIEQUAL** | `(ram, 0xc38004, 1)` | `(ram, 0xc38004, 1), (ram, 0xc38004, 1)` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x6f7b55` | **MULTIEQUAL** | `(ram, 0xc38008, 4)` | `(ram, 0xc38008, 4), (ram, 0xc38008, 4)` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x6f7b55` | **MULTIEQUAL** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4), (ram, 0xc3800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x6f7b55` | **MULTIEQUAL** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1), (ram, 0xc38010, 1)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x6f7b55` | **MULTIEQUAL** | `(ram, 0xc38014, 4)` | `(ram, 0xc38014, 4), (ram, 0xc38014, 4)` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x6f7b55` | **MULTIEQUAL** | `(ram, 0xc38018, 4)` | `(ram, 0xc38018, 4), (ram, 0xc38018, 4)` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x6f7b55` | **MULTIEQUAL** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4), (ram, 0xc38024, 4)` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x6f7b55` | **MULTIEQUAL** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4), (ram, 0xc38028, 4)` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x6f7b55` | **MULTIEQUAL** | `(ram, 0xc38064, 4)` | `(ram, 0xc38064, 4), (ram, 0xc38064, 4)` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x6f7b55` | **MULTIEQUAL** | `(ram, 0xc38068, 1)` | `(ram, 0xc38068, 1), (ram, 0xc38068, 1)` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x6f7b55` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x6f7b55` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 494 | `0x6f7b5a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 495 | `0x6f7b5c` | **CBRANCH** | `` | `(ram, 0x6f7b63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 496 | `0x6f7b5e` | **INT_ADD** | `(unique, 0x100007e8, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 497 | `0x6f7b5e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 498 | `0x6f7b61` | **BRANCH** | `` | `(ram, 0x6f7b68, 1)` | Unconditional jump to target address |
| | | | | | |
| 499 | `0x6f7b63` | **PTRSUB** | `(unique, 0x100007e4, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 500 | `0x6f7b63` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 501 | `0x6f7b68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 502 | `0x6f7b68` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 503 | `0x6f7b70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 504 | `0x6f7b70` | **PTRSUB** | `(unique, 0x1000064c, 4)` | `(const, 0x0, 4), (const, 0xc38024, 4)` | Pointer subtraction or struct field offset access |
| 505 | `0x6f7b70` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000064c, 4), (ram, 0xc37ffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 506 | `0x6f7b7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 507 | `0x6f7b7b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 508 | `0x6f7b7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 509 | `0x6f7b7e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 510 | `0x6f7b92` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100007ec, 4), (const, 0xa, 4)` | Integer multiplication |
| 511 | `0x6f7b92` | **INT_ADD** | `(unique, 0x100007f0, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 512 | `0x6f7b92` | **CAST** | `(unique, 0x100007ec, 4)` | `(ram, 0xc38008, 4)` | Type cast without changing bit representation |
| 513 | `0x6f7b92` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 514 | `0x6f7b95` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 515 | `0x6f7b95` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 516 | `0x6f7b98` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 517 | `0x6f7b98` | **INT_SEXT** | `(unique, 0x100007f4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 518 | `0x6f7b98` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 519 | `0x6f7b98` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 520 | `0x6f7ba0` | **INT2FLOAT** | `(unique, 0x100001ba, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 521 | `0x6f7ba8` | **FLOAT_MULT** | `(unique, 0x100001a6, 4)` | `(unique, 0x100001ba, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 522 | `0x6f7bae` | **INT2FLOAT** | `(unique, 0x1000020e, 4)` | `(unique, 0x100007f8, 4)` | P-code operation |
| 523 | `0x6f7bae` | **CAST** | `(unique, 0x100007f8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 524 | `0x6f7bb2` | **FLOAT_MULT** | `(unique, 0x100001c2, 4)` | `(unique, 0x1000020e, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 525 | `0x6f7bba` | **FLOAT_SUB** | `(unique, 0x100001b2, 4)` | `(unique, 0x100001a6, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 526 | `0x6f7bc2` | **FLOAT_SUB** | `(unique, 0x100001d2, 4)` | `(unique, 0x100001c2, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 527 | `0x6f7bc8` | **FLOAT_MULT** | `(unique, 0x100001de, 4)` | `(unique, 0x100001d2, 4), (unique, 0x100001d2, 4)` | Floating-point multiplication |
| | | | | | |
| 528 | `0x6f7bce` | **FLOAT_MULT** | `(unique, 0x100001fa, 4)` | `(unique, 0x100001b2, 4), (unique, 0x100001b2, 4)` | Floating-point multiplication |
| | | | | | |
| 529 | `0x6f7bd2` | **FLOAT_ADD** | `(unique, 0x100001ea, 4)` | `(unique, 0x100001fa, 4), (unique, 0x100001de, 4)` | Floating-point addition |
| | | | | | |
| 530 | `0x6f7bd4` | **FLOAT_SQRT** | `(unique, 0x100001f2, 4)` | `(unique, 0x100001ea, 4)` | Floating-point square root |
| | | | | | |
| 531 | `0x6f7bde` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x42700000, 4), (unique, 0x100001f2, 4)` | Floating-point less-than |
| | | | | | |
| 532 | `0x6f7be1` | **CBRANCH** | `` | `(ram, 0x6f7d29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 533 | `0x6f7be1` | **COPY** | `(unique, 0x10000760, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 534 | `0x6f7bf4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 535 | `0x6f7bfa` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 536 | `0x6f7c0e` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 537 | `0x6f7c1a` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 538 | `0x6f7c2c` | **CALL** | `` | `(ram, 0x6f7550, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 539 | `0x6f7c2c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x6f7c2c` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x6f7c2c` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x6f7c2c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x6f7c2c` | **INDIRECT** | `(ram, 0xc37ffc, 4)` | `(ram, 0xc37ffc, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x6f7c2c` | **INDIRECT** | `(ram, 0xc38000, 4)` | `(ram, 0xc38000, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x6f7c2c` | **INDIRECT** | `(ram, 0xc38004, 1)` | `(ram, 0xc38004, 1), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x6f7c2c` | **INDIRECT** | `(ram, 0xc38008, 4)` | `(ram, 0xc38008, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x6f7c2c` | **INDIRECT** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x6f7c2c` | **INDIRECT** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x6f7c2c` | **INDIRECT** | `(ram, 0xc38014, 4)` | `(ram, 0xc38014, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x6f7c2c` | **INDIRECT** | `(ram, 0xc38018, 4)` | `(ram, 0xc38018, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x6f7c2c` | **INDIRECT** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x6f7c2c` | **INDIRECT** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x6f7c2c` | **INDIRECT** | `(ram, 0xc38064, 4)` | `(ram, 0xc38064, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x6f7c2c` | **INDIRECT** | `(ram, 0xc38068, 1)` | `(ram, 0xc38068, 1), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x6f7c2c` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x6f7c2c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x6f7c2c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x0, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x6f7c2c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100001b2, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x6f7c2c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x6f7c2c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x6f7c2c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 562 | `0x6f7c39` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc37ffc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 563 | `0x6f7c3b` | **CBRANCH** | `` | `(ram, 0x6f7ccb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 564 | `0x6f7c41` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 565 | `0x6f7c41` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x6f7c41` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x6f7c41` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x6f7c41` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x6f7c41` | **INDIRECT** | `(ram, 0xc37ffc, 4)` | `(ram, 0xc37ffc, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x6f7c41` | **INDIRECT** | `(ram, 0xc38000, 4)` | `(ram, 0xc38000, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x6f7c41` | **INDIRECT** | `(ram, 0xc38004, 1)` | `(ram, 0xc38004, 1), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x6f7c41` | **INDIRECT** | `(ram, 0xc38008, 4)` | `(ram, 0xc38008, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x6f7c41` | **INDIRECT** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x6f7c41` | **INDIRECT** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x6f7c41` | **INDIRECT** | `(ram, 0xc38014, 4)` | `(ram, 0xc38014, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x6f7c41` | **INDIRECT** | `(ram, 0xc38018, 4)` | `(ram, 0xc38018, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x6f7c41` | **INDIRECT** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x6f7c41` | **INDIRECT** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x6f7c41` | **INDIRECT** | `(ram, 0xc38064, 4)` | `(ram, 0xc38064, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x6f7c41` | **INDIRECT** | `(ram, 0xc38068, 1)` | `(ram, 0xc38068, 1), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x6f7c41` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x6f7c41` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x6f7c41` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x6f7c41` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x6f7c41` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x6f7c41` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x6f7c41` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 588 | `0x6f7c4c` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1e, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 589 | `0x6f7c5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 590 | `0x6f7c5d` | **PTRSUB** | `(unique, 0x10000650, 4)` | `(const, 0x0, 4), (const, 0xc38024, 4)` | Pointer subtraction or struct field offset access |
| 591 | `0x6f7c5d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000650, 4), (ram, 0xc37ffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 592 | `0x6f7c64` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100007fc, 4), (const, 0xa, 4)` | Integer multiplication |
| 593 | `0x6f7c64` | **INT_ADD** | `(unique, 0x10000800, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 594 | `0x6f7c64` | **CAST** | `(unique, 0x100007fc, 4)` | `(ram, 0xc38008, 4)` | Type cast without changing bit representation |
| 595 | `0x6f7c64` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 596 | `0x6f7c67` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 597 | `0x6f7c67` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 598 | `0x6f7c6a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 599 | `0x6f7c6a` | **INT_SEXT** | `(unique, 0x10000804, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 600 | `0x6f7c6a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 601 | `0x6f7c6a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000804, 4)` | Type cast without changing bit representation |
| | | | | | |
| 602 | `0x6f7c72` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0x8, 4), (const, 0xf, 4)` | Integer addition |
| | | | | | |
| 603 | `0x6f7c75` | **INT2FLOAT** | `(unique, 0x10000266, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 604 | `0x6f7c81` | **FLOAT_MULT** | `(unique, 0x10000252, 4)` | `(unique, 0x10000266, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 605 | `0x6f7c87` | **INT2FLOAT** | `(unique, 0x100002ba, 4)` | `(unique, 0x10000808, 4)` | P-code operation |
| 606 | `0x6f7c87` | **CAST** | `(unique, 0x10000808, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 607 | `0x6f7c8b` | **FLOAT_MULT** | `(unique, 0x1000026e, 4)` | `(unique, 0x100002ba, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 608 | `0x6f7c93` | **FLOAT_SUB** | `(unique, 0x1000025e, 4)` | `(unique, 0x10000252, 4), (const, 0x450ae000, 4)` | Floating-point subtraction |
| | | | | | |
| 609 | `0x6f7c9d` | **FLOAT_SUB** | `(unique, 0x1000027e, 4)` | `(unique, 0x1000026e, 4), (const, 0xc4dac000, 4)` | Floating-point subtraction |
| | | | | | |
| 610 | `0x6f7ca5` | **FLOAT_MULT** | `(unique, 0x1000028a, 4)` | `(unique, 0x1000027e, 4), (unique, 0x1000027e, 4)` | Floating-point multiplication |
| | | | | | |
| 611 | `0x6f7cab` | **FLOAT_MULT** | `(unique, 0x100002a6, 4)` | `(unique, 0x1000025e, 4), (unique, 0x1000025e, 4)` | Floating-point multiplication |
| | | | | | |
| 612 | `0x6f7caf` | **FLOAT_ADD** | `(unique, 0x10000296, 4)` | `(unique, 0x100002a6, 4), (unique, 0x1000028a, 4)` | Floating-point addition |
| | | | | | |
| 613 | `0x6f7cb1` | **FLOAT_SQRT** | `(unique, 0x1000029e, 4)` | `(unique, 0x10000296, 4)` | Floating-point square root |
| | | | | | |
| 614 | `0x6f7cb3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000029e, 4), (const, 0x43960000, 4)` | Floating-point less-than |
| | | | | | |
| 615 | `0x6f7cbe` | **CBRANCH** | `` | `(ram, 0x6f7ce0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 616 | `0x6f7cc5` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 617 | `0x6f7cc9` | **BRANCH** | `` | `(ram, 0x6f7cdc, 1)` | Unconditional jump to target address |
| | | | | | |
| 618 | `0x6f7ccb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 619 | `0x6f7ccb` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x6f7ccb` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x6f7ccb` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x6f7ccb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x6f7ccb` | **INDIRECT** | `(ram, 0xc37ffc, 4)` | `(ram, 0xc37ffc, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x6f7ccb` | **INDIRECT** | `(ram, 0xc38000, 4)` | `(ram, 0xc38000, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x6f7ccb` | **INDIRECT** | `(ram, 0xc38004, 1)` | `(ram, 0xc38004, 1), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x6f7ccb` | **INDIRECT** | `(ram, 0xc38008, 4)` | `(ram, 0xc38008, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x6f7ccb` | **INDIRECT** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x6f7ccb` | **INDIRECT** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x6f7ccb` | **INDIRECT** | `(ram, 0xc38014, 4)` | `(ram, 0xc38014, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x6f7ccb` | **INDIRECT** | `(ram, 0xc38018, 4)` | `(ram, 0xc38018, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x6f7ccb` | **INDIRECT** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x6f7ccb` | **INDIRECT** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x6f7ccb` | **INDIRECT** | `(ram, 0xc38064, 4)` | `(ram, 0xc38064, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x6f7ccb` | **INDIRECT** | `(ram, 0xc38068, 1)` | `(ram, 0xc38068, 1), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x6f7ccb` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x6f7ccb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x6f7ccb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x6f7ccb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x6f7ccb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x6f7ccb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x6f7ccb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 642 | `0x6f7cd6` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 643 | `0x6f7cda` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0x8, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 644 | `0x6f7ce0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x6f7ce0` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x6f7ce0` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x6f7ce0` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x6f7ce0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x6f7ce0` | **MULTIEQUAL** | `(ram, 0xc37ffc, 4)` | `(ram, 0xc37ffc, 4), (ram, 0xc37ffc, 4), (ram, 0xc37ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x6f7ce0` | **MULTIEQUAL** | `(ram, 0xc38000, 4)` | `(ram, 0xc38000, 4), (ram, 0xc38000, 4), (ram, 0xc38000, 4)` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x6f7ce0` | **MULTIEQUAL** | `(ram, 0xc38004, 1)` | `(ram, 0xc38004, 1), (ram, 0xc38004, 1), (ram, 0xc38004, 1)` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x6f7ce0` | **MULTIEQUAL** | `(ram, 0xc38008, 4)` | `(ram, 0xc38008, 4), (ram, 0xc38008, 4), (ram, 0xc38008, 4)` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x6f7ce0` | **MULTIEQUAL** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4), (ram, 0xc3800c, 4), (ram, 0xc3800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x6f7ce0` | **MULTIEQUAL** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1), (ram, 0xc38010, 1), (ram, 0xc38010, 1)` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x6f7ce0` | **MULTIEQUAL** | `(ram, 0xc38014, 4)` | `(ram, 0xc38014, 4), (ram, 0xc38014, 4), (ram, 0xc38014, 4)` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x6f7ce0` | **MULTIEQUAL** | `(ram, 0xc38018, 4)` | `(ram, 0xc38018, 4), (ram, 0xc38018, 4), (ram, 0xc38018, 4)` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x6f7ce0` | **MULTIEQUAL** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4), (ram, 0xc38024, 4), (ram, 0xc38024, 4)` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x6f7ce0` | **MULTIEQUAL** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4), (ram, 0xc38028, 4), (ram, 0xc38028, 4)` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x6f7ce0` | **MULTIEQUAL** | `(ram, 0xc38064, 4)` | `(ram, 0xc38064, 4), (ram, 0xc38064, 4), (ram, 0xc38064, 4)` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x6f7ce0` | **MULTIEQUAL** | `(ram, 0xc38068, 1)` | `(ram, 0xc38068, 1), (ram, 0xc38068, 1), (ram, 0xc38068, 1)` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x6f7ce0` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2), (ram, 0xc81314, 2)` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x6f7ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x6f7ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x6f7ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x6f7ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000025e, 4), (unique, 0x1000025e, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x6f7ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x6f7ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x6f7ce0` | **COPY** | `(unique, 0x1000075c, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 669 | `0x6f7ce4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 670 | `0x6f7ceb` | **CALL** | `` | `(ram, 0x6f5ba0, 8), (unique, 0x7600, 4)` | Direct function call |
| 671 | `0x6f7ceb` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x6f7ceb` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x6f7ceb` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x6f7ceb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x6f7ceb` | **INDIRECT** | `(ram, 0xc37ffc, 4)` | `(ram, 0xc37ffc, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x6f7ceb` | **INDIRECT** | `(ram, 0xc38000, 4)` | `(ram, 0xc38000, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x6f7ceb` | **INDIRECT** | `(ram, 0xc38004, 1)` | `(ram, 0xc38004, 1), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x6f7ceb` | **INDIRECT** | `(ram, 0xc38008, 4)` | `(ram, 0xc38008, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x6f7ceb` | **INDIRECT** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x6f7ceb` | **INDIRECT** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x6f7ceb` | **INDIRECT** | `(ram, 0xc38014, 4)` | `(ram, 0xc38014, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x6f7ceb` | **INDIRECT** | `(ram, 0xc38018, 4)` | `(ram, 0xc38018, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x6f7ceb` | **INDIRECT** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x6f7ceb` | **INDIRECT** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x6f7ceb` | **INDIRECT** | `(ram, 0xc38064, 4)` | `(ram, 0xc38064, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x6f7ceb` | **INDIRECT** | `(ram, 0xc38068, 1)` | `(ram, 0xc38068, 1), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x6f7ceb` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x6f7ceb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x6f7ceb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x6f7ceb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x6f7ceb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x6f7ceb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x6f7ceb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 694 | `0x6f7cf0` | **INT2FLOAT** | `(unique, 0x1000080c, 4)` | `(register, 0xc, 4)` | P-code operation |
| 695 | `0x6f7cf0` | **CAST** | `(unique, 0x100002da, 4)` | `(unique, 0x1000080c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 696 | `0x6f7cf4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000080c, 4), (unique, 0x10000810, 4)` | Floating-point less-than |
| 697 | `0x6f7cf4` | **CAST** | `(unique, 0x10000810, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 698 | `0x6f7cfd` | **CBRANCH** | `` | `(ram, 0x6f7d05, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 699 | `0x6f7d03` | **BRANCH** | `` | `(ram, 0x6f7d0f, 1)` | Unconditional jump to target address |
| 700 | `0x6f7d03` | **COPY** | `(unique, 0x10000794, 4)` | `(unique, 0x100002da, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 701 | `0x6f7d0f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000794, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 702 | `0x6f7d15` | **CALL** | `` | `(ram, 0x6f5e20, 8), (unique, 0x1000075c, 4), (stack, 0xff...` | Direct function call |
| 703 | `0x6f7d15` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x6f7d15` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x6f7d15` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x6f7d15` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x6f7d15` | **INDIRECT** | `(ram, 0xc37ffc, 4)` | `(ram, 0xc37ffc, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x6f7d15` | **INDIRECT** | `(ram, 0xc38000, 4)` | `(ram, 0xc38000, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x6f7d15` | **INDIRECT** | `(ram, 0xc38004, 1)` | `(ram, 0xc38004, 1), (const, 0x61a, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x6f7d15` | **INDIRECT** | `(ram, 0xc38008, 4)` | `(ram, 0xc38008, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x6f7d15` | **INDIRECT** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x6f7d15` | **INDIRECT** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1), (const, 0x61a, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x6f7d15` | **INDIRECT** | `(ram, 0xc38014, 4)` | `(ram, 0xc38014, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x6f7d15` | **INDIRECT** | `(ram, 0xc38018, 4)` | `(ram, 0xc38018, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x6f7d15` | **INDIRECT** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x6f7d15` | **INDIRECT** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x6f7d15` | **INDIRECT** | `(ram, 0xc38064, 4)` | `(ram, 0xc38064, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x6f7d15` | **INDIRECT** | `(ram, 0xc38068, 1)` | `(ram, 0xc38068, 1), (const, 0x61a, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x6f7d15` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x61a, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x6f7d15` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x6f7d15` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x6f7d15` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x6f7d15` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x6f7d15` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x6f7d15` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 726 | `0x6f7d1a` | **INT_ADD** | `(unique, 0x10000818, 4)` | `(unique, 0x10000814, 4), (const, 0x3d0, 4)` | Integer addition |
| 727 | `0x6f7d1a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 1)` | Store value to memory address |
| 728 | `0x6f7d1a` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 729 | `0x6f7d1a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x6f7d1a` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x6f7d1a` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x6f7d1a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x6f7d1a` | **INDIRECT** | `(ram, 0xc37ffc, 4)` | `(ram, 0xc37ffc, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x6f7d1a` | **INDIRECT** | `(ram, 0xc38000, 4)` | `(ram, 0xc38000, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x6f7d1a` | **INDIRECT** | `(ram, 0xc38004, 1)` | `(ram, 0xc38004, 1), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x6f7d1a` | **INDIRECT** | `(ram, 0xc38008, 4)` | `(ram, 0xc38008, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x6f7d1a` | **INDIRECT** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x6f7d1a` | **INDIRECT** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x6f7d1a` | **INDIRECT** | `(ram, 0xc38014, 4)` | `(ram, 0xc38014, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x6f7d1a` | **INDIRECT** | `(ram, 0xc38018, 4)` | `(ram, 0xc38018, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x6f7d1a` | **INDIRECT** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x6f7d1a` | **INDIRECT** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x6f7d1a` | **INDIRECT** | `(ram, 0xc38064, 4)` | `(ram, 0xc38064, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x6f7d1a` | **INDIRECT** | `(ram, 0xc38068, 1)` | `(ram, 0xc38068, 1), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x6f7d1a` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x6f7d1a` | **CAST** | `(unique, 0x10000814, 4)` | `(unique, 0x1000075c, 4)` | Type cast without changing bit representation |
| 747 | `0x6f7d1a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000818, 4)` | Type cast without changing bit representation |
| | | | | | |
| 748 | `0x6f7d26` | **COPY** | `(unique, 0x10000764, 4)` | `(ram, 0xc38000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 749 | `0x6f7d29` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer multiplication |
| 750 | `0x6f7d29` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000760, 4), (unique, 0x10000764, 4)` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x6f7d29` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x6f7d29` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x6f7d29` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x6f7d29` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x6f7d29` | **MULTIEQUAL** | `(ram, 0xc37ffc, 4)` | `(ram, 0xc37ffc, 4), (ram, 0xc37ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 756 | `0x6f7d29` | **MULTIEQUAL** | `(ram, 0xc38000, 4)` | `(ram, 0xc38000, 4), (ram, 0xc38000, 4)` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x6f7d29` | **MULTIEQUAL** | `(ram, 0xc38004, 1)` | `(ram, 0xc38004, 1), (ram, 0xc38004, 1)` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x6f7d29` | **MULTIEQUAL** | `(ram, 0xc38008, 4)` | `(ram, 0xc38008, 4), (ram, 0xc38008, 4)` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x6f7d29` | **MULTIEQUAL** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4), (ram, 0xc3800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x6f7d29` | **MULTIEQUAL** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1), (ram, 0xc38010, 1)` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x6f7d29` | **MULTIEQUAL** | `(ram, 0xc38014, 4)` | `(ram, 0xc38014, 4), (ram, 0xc38014, 4)` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x6f7d29` | **MULTIEQUAL** | `(ram, 0xc38018, 4)` | `(ram, 0xc38018, 4), (ram, 0xc38018, 4)` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x6f7d29` | **MULTIEQUAL** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4), (ram, 0xc38024, 4)` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x6f7d29` | **MULTIEQUAL** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4), (ram, 0xc38028, 4)` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x6f7d29` | **MULTIEQUAL** | `(ram, 0xc38064, 4)` | `(ram, 0xc38064, 4), (ram, 0xc38064, 4)` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x6f7d29` | **MULTIEQUAL** | `(ram, 0xc38068, 1)` | `(ram, 0xc38068, 1), (ram, 0xc38068, 1)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)