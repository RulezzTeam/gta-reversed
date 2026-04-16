# P-code Listing: `FUN_00645910`

> **Function:** `FUN_00645910` | **Entry:** `0x645910` | **Total ops:** 264

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_00409aed` | `0x41b7c0` | — | [method.md](../thunk_FUN_00409aed_0x41b7c0/method.md) | No |
| `FUN_005f3ac0` | `0x5f3ac0` | — | [method.md](../FUN_005f3ac0_0x5f3ac0/method.md) | No |
| `FUN_005f3660` | `0x5f3660` | — | [method.md](../FUN_005f3660_0x5f3660/method.md) | No |
| `FUN_005f3dd0` | `0x5f3dd0` | — | [method.md](../FUN_005f3dd0_0x5f3dd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x645919` | **INT_ADD** | `(unique, 0x1000045c, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 1 | `0x645919` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x645919` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x64591c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x64591e` | **CBRANCH** | `` | `(ram, 0x64593b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x645922` | **CALL** | `(unique, 0x10000460, 4)` | `(ram, 0x41b7c0, 8), (const, 0x64, 4)` | Direct function call |
| 6 | `0x645922` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000460, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x64592a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x64592c` | **CBRANCH** | `` | `(ram, 0x645936, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x64592e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 10 | `0x645934` | **BRANCH** | `` | `(ram, 0x645938, 1)` | Unconditional jump to target address |
| | | | | | |
| 11 | `0x645936` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x645938` | **INT_ADD** | `(unique, 0x10000464, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 13 | `0x645938` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 14 | `0x645938` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x645938` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000464, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x64593b` | **INT_ADD** | `(unique, 0x10000468, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 17 | `0x64593b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x64593b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000468, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x645946` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 20 | `0x64594c` | **INT_ADD** | `(unique, 0x1000046c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 21 | `0x64594c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x64594c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x64594f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x645953` | **CBRANCH** | `` | `(ram, 0x64595a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x645955` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 26 | `0x645958` | **BRANCH** | `` | `(ram, 0x64595d, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x64595a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 28 | `0x64595d` | **INT_ADD** | `(unique, 0x10000470, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 29 | `0x64595d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x64595d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x64595d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000470, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x645962` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f3ac0, 8), (register, 0x0, 4), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 33 | `0x645967` | **INT_ADD** | `(unique, 0x10000474, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 34 | `0x645967` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x645967` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000474, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x64596b` | **INT_ADD** | `(unique, 0x10000478, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 37 | `0x64596b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000478, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x645973` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f3ac0, 8), (unique, 0x6600, 4), (unique, 0x17200...` | Direct function call |
| | | | | | |
| 39 | `0x64597a` | **INT_ADD** | `(unique, 0x1000047c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 40 | `0x64597a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x64597a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x645980` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x645982` | **CBRANCH** | `` | `(ram, 0x645989, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x645984` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 45 | `0x645987` | **BRANCH** | `` | `(ram, 0x64598c, 1)` | Unconditional jump to target address |
| | | | | | |
| 46 | `0x645989` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 47 | `0x64598c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x64598c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 49 | `0x645991` | **INT_ADD** | `(unique, 0x10000480, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 50 | `0x645991` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x645991` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000480, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x645994` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x645999` | **INT_ADD** | `(unique, 0x10000484, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 54 | `0x645999` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x645999` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000484, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x64599e` | **CALL** | `` | `(ram, 0x5f3660, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 57 | `0x6459a3` | **INT_ADD** | `(unique, 0x10000488, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 58 | `0x6459a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x6459a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000488, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x6459a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x6459ab` | **INT_ADD** | `(unique, 0x1000048c, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 62 | `0x6459ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x6459ae` | **CBRANCH** | `` | `(ram, 0x6459b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x6459b0` | **INT_ADD** | `(unique, 0x10000490, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 65 | `0x6459b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000490, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x6459b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 67 | `0x6459b3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x6459bc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 69 | `0x6459bc` | **PTRSUB** | `(unique, 0x1000036c, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x6459bc` | **INT_MULT** | `(unique, 0x100003fc, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 71 | `0x6459bc` | **INT_ADD** | `(unique, 0x10000400, 4)` | `(unique, 0x100003fc, 4), (const, 0x2, 4)` | Integer addition |
| 72 | `0x6459bc` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000036c, 4), (unique, 0x10000400, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x6459c0` | **PTRSUB** | `(unique, 0x10000248, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x6459c0` | **INT_MULT** | `(unique, 0x10000374, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 75 | `0x6459c0` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000248, 4), (unique, 0x10000374, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x6459c4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x6459c4` | **FLOAT_MULT** | `(unique, 0x10000065, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 78 | `0x6459c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x6459c7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x6459c7` | **PTRSUB** | `(unique, 0x10000384, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| 81 | `0x6459c7` | **INT_MULT** | `(unique, 0x10000408, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 82 | `0x6459c7` | **INT_ADD** | `(unique, 0x1000040c, 4)` | `(unique, 0x10000408, 4), (const, 0x1, 4)` | Integer addition |
| 83 | `0x6459c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000384, 4), (unique, 0x1000040c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x6459ca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x6459ca` | **FLOAT_MULT** | `(unique, 0x100000e9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 86 | `0x6459ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x6459cd` | **FLOAT_ADD** | `(unique, 0x1000006d, 4)` | `(unique, 0x100000e9, 4), (unique, 0x10000065, 4)` | Floating-point addition |
| | | | | | |
| 88 | `0x6459cf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 89 | `0x6459d1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 90 | `0x6459d1` | **FLOAT_MULT** | `(unique, 0x100000dd, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 91 | `0x6459d7` | **FLOAT_ADD** | `(unique, 0x10000079, 4)` | `(unique, 0x100000dd, 4), (unique, 0x1000006d, 4)` | Floating-point addition |
| | | | | | |
| 92 | `0x6459d9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 93 | `0x6459d9` | **FLOAT_ADD** | `(unique, 0x10000081, 4)` | `(unique, 0x10000079, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 94 | `0x6459d9` | **PTRSUB** | `(unique, 0x10000264, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| 95 | `0x6459d9` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000264, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x6459dd` | **FLOAT_NEG** | `(unique, 0x10000085, 4)` | `(unique, 0x10000081, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 97 | `0x6459e1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 98 | `0x6459e1` | **FLOAT_MULT** | `(unique, 0x100000d1, 4)` | `(unique, 0x10000085, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 99 | `0x6459e9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x6459e9` | **FLOAT_MULT** | `(unique, 0x100000c5, 4)` | `(unique, 0x10000085, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 101 | `0x6459e9` | **PTRSUB** | `(unique, 0x10000398, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| 102 | `0x6459e9` | **INT_MULT** | `(unique, 0x10000414, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 103 | `0x6459e9` | **INT_ADD** | `(unique, 0x10000418, 4)` | `(unique, 0x10000414, 4), (const, 0x1, 4)` | Integer addition |
| 104 | `0x6459e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000398, 4), (unique, 0x10000418, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x6459f0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x6459f0` | **FLOAT_MULT** | `(unique, 0x100000a1, 4)` | `(unique, 0x10000085, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 107 | `0x6459f0` | **PTRSUB** | `(unique, 0x100003a8, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| 108 | `0x6459f0` | **INT_MULT** | `(unique, 0x10000420, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 109 | `0x6459f0` | **INT_ADD** | `(unique, 0x10000424, 4)` | `(unique, 0x10000420, 4), (const, 0x2, 4)` | Integer addition |
| 110 | `0x6459f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003a8, 4), (unique, 0x10000424, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x6459f3` | **INT_ADD** | `(unique, 0x10000494, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 112 | `0x6459f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000494, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x6459f6` | **CBRANCH** | `` | `(ram, 0x6459fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x6459f8` | **INT_ADD** | `(unique, 0x10000498, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 115 | `0x6459f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000498, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x6459fb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 117 | `0x6459ff` | **INT_ADD** | `(unique, 0x1000049c, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 118 | `0x6459ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x6459ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000049c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x645a02` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 121 | `0x645a02` | **FLOAT_ADD** | `(unique, 0x100000fd, 4)` | `(unique, 0x100000d1, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 122 | `0x645a06` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 123 | `0x645a0f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 124 | `0x645a17` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x645a17` | **FLOAT_ADD** | `(unique, 0x10000111, 4)` | `(unique, 0x100000c5, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 126 | `0x645a17` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x645a1e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x645a1e` | **FLOAT_ADD** | `(unique, 0x100000b5, 4)` | `(unique, 0x100000a1, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 129 | `0x645a1e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x645a25` | **PTRSUB** | `(unique, 0x1000028c, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| 131 | `0x645a25` | **INT_MULT** | `(unique, 0x100003b0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 132 | `0x645a25` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000028c, 4), (unique, 0x100003b0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x645a29` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x645a38` | **INT_ADD** | `(unique, 0x100004a0, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 135 | `0x645a38` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x645a38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x645a3b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x645a3b` | **FLOAT_MULT** | `(unique, 0x1000011d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 139 | `0x645a3b` | **PTRSUB** | `(unique, 0x100003c0, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| 140 | `0x645a3b` | **INT_MULT** | `(unique, 0x1000042c, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 141 | `0x645a3b` | **INT_ADD** | `(unique, 0x10000430, 4)` | `(unique, 0x1000042c, 4), (const, 0x2, 4)` | Integer addition |
| 142 | `0x645a3b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003c0, 4), (unique, 0x10000430, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x645a3e` | **INT_ADD** | `(unique, 0x100004a4, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 144 | `0x645a3e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x645a3e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x645a41` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x645a41` | **FLOAT_MULT** | `(unique, 0x100001a5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 148 | `0x645a41` | **PTRSUB** | `(unique, 0x100003d0, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| 149 | `0x645a41` | **INT_MULT** | `(unique, 0x10000438, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 150 | `0x645a41` | **INT_ADD** | `(unique, 0x1000043c, 4)` | `(unique, 0x10000438, 4), (const, 0x1, 4)` | Integer addition |
| 151 | `0x645a41` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003d0, 4), (unique, 0x1000043c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x645a44` | **FLOAT_ADD** | `(unique, 0x10000125, 4)` | `(unique, 0x100001a5, 4), (unique, 0x1000011d, 4)` | Floating-point addition |
| | | | | | |
| 153 | `0x645a46` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 154 | `0x645a48` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 155 | `0x645a48` | **FLOAT_MULT** | `(unique, 0x10000199, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 156 | `0x645a4a` | **FLOAT_ADD** | `(unique, 0x10000131, 4)` | `(unique, 0x10000199, 4), (unique, 0x10000125, 4)` | Floating-point addition |
| | | | | | |
| 157 | `0x645a4c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 158 | `0x645a4c` | **FLOAT_ADD** | `(unique, 0x10000139, 4)` | `(unique, 0x10000131, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 159 | `0x645a4c` | **PTRSUB** | `(unique, 0x100002a4, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| 160 | `0x645a4c` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002a4, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x645a50` | **FLOAT_NEG** | `(unique, 0x1000013d, 4)` | `(unique, 0x10000139, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 162 | `0x645a54` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 163 | `0x645a54` | **FLOAT_MULT** | `(unique, 0x10000171, 4)` | `(unique, 0x1000013d, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 164 | `0x645a58` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x645a58` | **FLOAT_MULT** | `(unique, 0x10000165, 4)` | `(unique, 0x1000013d, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 166 | `0x645a58` | **PTRSUB** | `(unique, 0x100003e4, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| 167 | `0x645a58` | **INT_MULT** | `(unique, 0x10000444, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 168 | `0x645a58` | **INT_ADD** | `(unique, 0x10000448, 4)` | `(unique, 0x10000444, 4), (const, 0x1, 4)` | Integer addition |
| 169 | `0x645a58` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003e4, 4), (unique, 0x10000448, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 170 | `0x645a61` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x645a61` | **FLOAT_MULT** | `(unique, 0x10000159, 4)` | `(unique, 0x1000013d, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 172 | `0x645a61` | **PTRSUB** | `(unique, 0x100003f4, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| 173 | `0x645a61` | **INT_MULT** | `(unique, 0x10000450, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 174 | `0x645a61` | **INT_ADD** | `(unique, 0x10000454, 4)` | `(unique, 0x10000450, 4), (const, 0x2, 4)` | Integer addition |
| 175 | `0x645a61` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003f4, 4), (unique, 0x10000454, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x645a64` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 177 | `0x645a6f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x645a6f` | **FLOAT_ADD** | `(unique, 0x10000189, 4)` | `(unique, 0x10000171, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 179 | `0x645a7a` | **INT_ADD** | `(unique, 0x100004a8, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 180 | `0x645a7a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x645a7a` | **FLOAT_ADD** | `(unique, 0x100001c9, 4)` | `(unique, 0x10000165, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 182 | `0x645a7a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x645a85` | **INT_ADD** | `(unique, 0x100004ac, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 184 | `0x645a85` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x645a85` | **FLOAT_ADD** | `(unique, 0x100001d5, 4)` | `(unique, 0x10000159, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 186 | `0x645a85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x645a8c` | **CALL** | `` | `(ram, 0x5f3dd0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 188 | `0x645a8c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000189, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x645a8c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x100001c9, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x645a8c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x100001d5, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x645a8c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x100000fd, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x645a8c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000111, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x645a8c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100000b5, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x645a8c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 195 | `0x645a91` | **INT_ADD** | `(unique, 0x100004b0, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 196 | `0x645a91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x645a91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x645a94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 199 | `0x645a9c` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 200 | `0x645a9c` | **CBRANCH** | `` | `(ram, 0x645abb, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x645aa1` | **INT_MULT** | `(unique, 0x100002bc, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer multiplication |
| 202 | `0x645aa1` | **INT_ADD** | `(unique, 0x100002c0, 4)` | `(unique, 0x100002bc, 4), (const, 0x1, 4)` | Integer addition |
| 203 | `0x645aa1` | **PTRADD** | `(unique, 0x100004b4, 4)` | `(unique, 0x17200, 4), (unique, 0x100002c0, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 204 | `0x645aa1` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x645aa9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 206 | `0x645aaf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 207 | `0x645aaf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 208 | `0x645ab6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 209 | `0x645ab6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 210 | `0x645ab9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 211 | `0x645ab9` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 212 | `0x645ab9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 213 | `0x645abf` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x645ac3` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff9c, 4)` | Signed integer less-than (<) |
| 215 | `0x645ac3` | **CBRANCH** | `` | `(ram, 0x645b01, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x645ac5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 217 | `0x645ad0` | **INT_ADD** | `(unique, 0x100004b8, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 218 | `0x645ad0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 219 | `0x645ad0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x7600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x645ad0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x645ad0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x645ad3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 223 | `0x645ad8` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 224 | `0x645ad8` | **CBRANCH** | `` | `(ram, 0x645af5, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x645add` | **INT_MULT** | `(unique, 0x100002d8, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer multiplication |
| 226 | `0x645add` | **INT_ADD** | `(unique, 0x100002dc, 4)` | `(unique, 0x100002d8, 4), (const, 0x1, 4)` | Integer addition |
| 227 | `0x645add` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x17200, 4), (unique, 0x100002dc, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 228 | `0x645ae3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 229 | `0x645ae5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 230 | `0x645ae7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 231 | `0x645ae7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 232 | `0x645aea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 233 | `0x645aea` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 234 | `0x645aed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x645aed` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 236 | `0x645af0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 237 | `0x645af0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 238 | `0x645af3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 239 | `0x645af3` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 240 | `0x645af3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 241 | `0x645af9` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 242 | `0x645afa` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 243 | `0x645aff` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (stack, 0xffffffffffffff9c, 4)` | Signed integer less-than (<) |
| 244 | `0x645aff` | **CBRANCH** | `` | `(ram, 0x645ad0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x645b01` | **INT_ADD** | `(unique, 0x100004bc, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 246 | `0x645b01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 247 | `0x645b01` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x645b04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 249 | `0x645b0c` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 250 | `0x645b0c` | **CBRANCH** | `` | `(ram, 0x645b2b, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x645b15` | **INT_MULT** | `(unique, 0x100002fc, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer multiplication |
| 252 | `0x645b15` | **INT_ADD** | `(unique, 0x10000300, 4)` | `(unique, 0x100002fc, 4), (const, 0x1, 4)` | Integer addition |
| 253 | `0x645b15` | **PTRADD** | `(unique, 0x100004c0, 4)` | `(unique, 0x17200, 4), (unique, 0x10000300, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 254 | `0x645b15` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x645b19` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 256 | `0x645b1f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 257 | `0x645b1f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 258 | `0x645b26` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 259 | `0x645b26` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 260 | `0x645b29` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 261 | `0x645b29` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 262 | `0x645b29` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 263 | `0x645b32` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |