_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006e0e20`

> **Function:** `FUN_006e0e20` | **Entry:** `0x6e0e20` | **Total ops:** 1896

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_0059c970` | `0x59c970` | — | [method.md](../FUN_0059c970_0x59c970/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_007ef450` | `0x7ef450` | — | [method.md](../FUN_007ef450_0x7ef450/method.md) | No |
| `FUN_007ef550` | `0x7ef550` | — | [method.md](../FUN_007ef550_0x7ef550/method.md) | No |
| `FUN_007ef520` | `0x7ef520` | — | [method.md](../FUN_007ef520_0x7ef520/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| char | char | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e0e29` | **INT_ADD** | `(unique, 0x1000097a, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 1 | `0x6e0e29` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6e0e29` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x6e0e29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000097a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x6e0e2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 5 | `0x6e0e2d` | **PTRSUB** | `(unique, 0x100008d2, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x6e0e2d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100008d2, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x6e0e34` | **INT_ADD** | `(unique, 0x1000097e, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 8 | `0x6e0e34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x6e0e34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000097e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x6e0e3e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x6e0e44` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer multiplication |
| 12 | `0x6e0e44` | **INT_ADD** | `(unique, 0x10000982, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 13 | `0x6e0e44` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000982, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x6e0e47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x6e0e4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x6e0e4d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x6e0e54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x6e0e54` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x6e0e5b` | **CBRANCH** | `` | `(ram, 0x6e0e94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x6e0e61` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 21 | `0x6e0e6c` | **CBRANCH** | `` | `(ram, 0x6e0e94, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x6e0e72` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 23 | `0x6e0e7d` | **CBRANCH** | `` | `(ram, 0x6e0e94, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x6e0e83` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 25 | `0x6e0e8e` | **CBRANCH** | `` | `(ram, 0x6e142f, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x6e0e9c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x6e0ea1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x6e0ea7` | **CALL** | `` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (stack, 0x8, 4),...` | Direct function call |
| 29 | `0x6e0ea7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6e0ea7` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6e0ea7` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6e0ea7` | **INDIRECT** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6e0ea7` | **INDIRECT** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6e0ea7` | **INDIRECT** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6e0ea7` | **INDIRECT** | `(ram, 0xc4b95e, 2)` | `(ram, 0xc4b95e, 2), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6e0ea7` | **INDIRECT** | `(ram, 0xc4b960, 2)` | `(ram, 0xc4b960, 2), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6e0ea7` | **INDIRECT** | `(ram, 0xc4b962, 2)` | `(ram, 0xc4b962, 2), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6e0ea7` | **INDIRECT** | `(ram, 0xc4b964, 2)` | `(ram, 0xc4b964, 2), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6e0ea7` | **INDIRECT** | `(ram, 0xc4b966, 2)` | `(ram, 0xc4b966, 2), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6e0ea7` | **INDIRECT** | `(ram, 0xc4b968, 2)` | `(ram, 0xc4b968, 2), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6e0ea7` | **INDIRECT** | `(ram, 0xc4b96a, 2)` | `(ram, 0xc4b96a, 2), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6e0ea7` | **INDIRECT** | `(ram, 0xc4b96c, 2)` | `(ram, 0xc4b96c, 2), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6e0ea7` | **INDIRECT** | `(ram, 0xc4b96e, 2)` | `(ram, 0xc4b96e, 2), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6e0ea7` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6e0ea7` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6e0ea7` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6e0ea7` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6e0ea7` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6e0ea7` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6e0ea7` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6e0ea7` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6e0ea7` | **INDIRECT** | `(ram, 0xc4d9a0, 4)` | `(ram, 0xc4d9a0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6e0ea7` | **INDIRECT** | `(ram, 0xc4d9a4, 4)` | `(ram, 0xc4d9a4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6e0ea7` | **INDIRECT** | `(ram, 0xc4d9a8, 4)` | `(ram, 0xc4d9a8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6e0ea7` | **INDIRECT** | `(ram, 0xc4d9b8, 4)` | `(ram, 0xc4d9b8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6e0ea7` | **INDIRECT** | `(ram, 0xc4d9c4, 4)` | `(ram, 0xc4d9c4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6e0ea7` | **INDIRECT** | `(ram, 0xc4d9c8, 4)` | `(ram, 0xc4d9c8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6e0ea7` | **INDIRECT** | `(ram, 0xc4d9cc, 4)` | `(ram, 0xc4d9cc, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6e0ea7` | **INDIRECT** | `(ram, 0xc4d9dc, 4)` | `(ram, 0xc4d9dc, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6e0ea7` | **INDIRECT** | `(ram, 0xc4d9e8, 4)` | `(ram, 0xc4d9e8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6e0ea7` | **INDIRECT** | `(ram, 0xc4d9ec, 4)` | `(ram, 0xc4d9ec, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6e0ea7` | **INDIRECT** | `(ram, 0xc4d9f0, 4)` | `(ram, 0xc4d9f0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6e0ea7` | **INDIRECT** | `(ram, 0xc4da00, 4)` | `(ram, 0xc4da00, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6e0ea7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6e0ea7` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6e0ea7` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6e0ea7` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6e0ea7` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6e0ea7` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6e0ea7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x17200, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6e0ea7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x17200, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6e0ea7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6e0ea7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6e0ea7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6e0ea7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x6e0eb6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x6e0eb8` | **CBRANCH** | `` | `(ram, 0x6e0efa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x6e0ebe` | **FLOAT_ADD** | `(unique, 0x100000be, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | Floating-point addition |
| | | | | | |
| 79 | `0x6e0ec2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 80 | `0x6e0ec2` | **FLOAT_MULT** | `(unique, 0x100000f2, 4)` | `(unique, 0x100000be, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 81 | `0x6e0ec6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x6e0ec6` | **FLOAT_MULT** | `(unique, 0x100000e6, 4)` | `(unique, 0x100000be, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 83 | `0x6e0ec6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x6e0ecf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x6e0ecf` | **FLOAT_MULT** | `(unique, 0x100000da, 4)` | `(unique, 0x100000be, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 86 | `0x6e0ecf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x6e0eda` | **FLOAT_SUB** | `(unique, 0x1000010e, 4)` | `(stack, 0xffffffffffffff6c, 4), (unique, 0x100000f2, 4)` | Floating-point subtraction |
| | | | | | |
| 88 | `0x6e0ee6` | **FLOAT_SUB** | `(unique, 0x1000011e, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x100000e6, 4)` | Floating-point subtraction |
| | | | | | |
| 89 | `0x6e0ef2` | **FLOAT_SUB** | `(unique, 0x1000012a, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x100000da, 4)` | Floating-point subtraction |
| | | | | | |
| 90 | `0x6e0efa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (unique, 0x1000010e, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x6e0efa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x1000011e, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x6e0efa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x1000012a, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x6e0efa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (unique, 0x100000e6, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x6e0efa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (unique, 0x100000da, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 95 | `0x6e0eff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 96 | `0x6e0f01` | **CBRANCH** | `` | `(ram, 0x6e0f08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x6e0f03` | **INT_ADD** | `(unique, 0x1000098a, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 98 | `0x6e0f03` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000098a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x6e0f06` | **BRANCH** | `` | `(ram, 0x6e0f0d, 1)` | Unconditional jump to target address |
| | | | | | |
| 100 | `0x6e0f08` | **PTRSUB** | `(unique, 0x10000986, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 101 | `0x6e0f08` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000986, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x6e0f0d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x6e0f0d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x6e0f0d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x6e0f11` | **FLOAT_SUB** | `(unique, 0x10000136, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point subtraction |
| | | | | | |
| 106 | `0x6e0f19` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x6e0f19` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x6e0f1c` | **FLOAT_SUB** | `(unique, 0x10000156, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point subtraction |
| | | | | | |
| 109 | `0x6e0f20` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 110 | `0x6e0f22` | **FLOAT_SUB** | `(unique, 0x1000016a, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff6c, 4)` | Floating-point subtraction |
| | | | | | |
| 111 | `0x6e0f32` | **CALL** | `` | `(ram, 0x59c970, 8)` | Direct function call |
| 112 | `0x6e0f32` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6e0f32` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6e0f32` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6e0f32` | **INDIRECT** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6e0f32` | **INDIRECT** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6e0f32` | **INDIRECT** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6e0f32` | **INDIRECT** | `(ram, 0xc4b95e, 2)` | `(ram, 0xc4b95e, 2), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6e0f32` | **INDIRECT** | `(ram, 0xc4b960, 2)` | `(ram, 0xc4b960, 2), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6e0f32` | **INDIRECT** | `(ram, 0xc4b962, 2)` | `(ram, 0xc4b962, 2), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6e0f32` | **INDIRECT** | `(ram, 0xc4b964, 2)` | `(ram, 0xc4b964, 2), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6e0f32` | **INDIRECT** | `(ram, 0xc4b966, 2)` | `(ram, 0xc4b966, 2), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6e0f32` | **INDIRECT** | `(ram, 0xc4b968, 2)` | `(ram, 0xc4b968, 2), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6e0f32` | **INDIRECT** | `(ram, 0xc4b96a, 2)` | `(ram, 0xc4b96a, 2), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6e0f32` | **INDIRECT** | `(ram, 0xc4b96c, 2)` | `(ram, 0xc4b96c, 2), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6e0f32` | **INDIRECT** | `(ram, 0xc4b96e, 2)` | `(ram, 0xc4b96e, 2), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6e0f32` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6e0f32` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x6e0f32` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x6e0f32` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x6e0f32` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x6e0f32` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6e0f32` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6e0f32` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6e0f32` | **INDIRECT** | `(ram, 0xc4d9a0, 4)` | `(ram, 0xc4d9a0, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6e0f32` | **INDIRECT** | `(ram, 0xc4d9a4, 4)` | `(ram, 0xc4d9a4, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6e0f32` | **INDIRECT** | `(ram, 0xc4d9a8, 4)` | `(ram, 0xc4d9a8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6e0f32` | **INDIRECT** | `(ram, 0xc4d9b8, 4)` | `(ram, 0xc4d9b8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6e0f32` | **INDIRECT** | `(ram, 0xc4d9c4, 4)` | `(ram, 0xc4d9c4, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6e0f32` | **INDIRECT** | `(ram, 0xc4d9c8, 4)` | `(ram, 0xc4d9c8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6e0f32` | **INDIRECT** | `(ram, 0xc4d9cc, 4)` | `(ram, 0xc4d9cc, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6e0f32` | **INDIRECT** | `(ram, 0xc4d9dc, 4)` | `(ram, 0xc4d9dc, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x6e0f32` | **INDIRECT** | `(ram, 0xc4d9e8, 4)` | `(ram, 0xc4d9e8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x6e0f32` | **INDIRECT** | `(ram, 0xc4d9ec, 4)` | `(ram, 0xc4d9ec, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6e0f32` | **INDIRECT** | `(ram, 0xc4d9f0, 4)` | `(ram, 0xc4d9f0, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6e0f32` | **INDIRECT** | `(ram, 0xc4da00, 4)` | `(ram, 0xc4da00, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6e0f32` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x6e0f32` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x6e0f32` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x6e0f32` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6e0f32` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6e0f32` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6e0f32` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x1000016a, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6e0f32` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000156, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6e0f32` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000136, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6e0f32` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6e0f32` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6e0f32` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6e0f32` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6e0f32` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x6e0f32` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 162 | `0x6e0f45` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x6e0f45` | **FLOAT_MULT** | `(unique, 0x1000017a, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 164 | `0x6e0f45` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x6e0f4e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x6e0f4e` | **FLOAT_MULT** | `(unique, 0x100001a2, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 167 | `0x6e0f4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 168 | `0x6e0f51` | **FLOAT_ADD** | `(unique, 0x10000182, 4)` | `(unique, 0x100001a2, 4), (unique, 0x1000017a, 4)` | Floating-point addition |
| | | | | | |
| 169 | `0x6e0f57` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x6e0f57` | **FLOAT_MULT** | `(unique, 0x10000196, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 171 | `0x6e0f57` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x6e0f5a` | **FLOAT_ADD** | `(unique, 0x1000018e, 4)` | `(unique, 0x10000196, 4), (unique, 0x10000182, 4)` | Floating-point addition |
| | | | | | |
| 173 | `0x6e0f60` | **INT_ADD** | `(unique, 0x1000098e, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 174 | `0x6e0f60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x6e0f60` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 176 | `0x6e0f60` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6e0f60` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x6e0f60` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6e0f60` | **INDIRECT** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6e0f60` | **INDIRECT** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6e0f60` | **INDIRECT** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x6e0f60` | **INDIRECT** | `(ram, 0xc4b95e, 2)` | `(ram, 0xc4b95e, 2), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6e0f60` | **INDIRECT** | `(ram, 0xc4b960, 2)` | `(ram, 0xc4b960, 2), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6e0f60` | **INDIRECT** | `(ram, 0xc4b962, 2)` | `(ram, 0xc4b962, 2), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6e0f60` | **INDIRECT** | `(ram, 0xc4b964, 2)` | `(ram, 0xc4b964, 2), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x6e0f60` | **INDIRECT** | `(ram, 0xc4b966, 2)` | `(ram, 0xc4b966, 2), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x6e0f60` | **INDIRECT** | `(ram, 0xc4b968, 2)` | `(ram, 0xc4b968, 2), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x6e0f60` | **INDIRECT** | `(ram, 0xc4b96a, 2)` | `(ram, 0xc4b96a, 2), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x6e0f60` | **INDIRECT** | `(ram, 0xc4b96c, 2)` | `(ram, 0xc4b96c, 2), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x6e0f60` | **INDIRECT** | `(ram, 0xc4b96e, 2)` | `(ram, 0xc4b96e, 2), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x6e0f60` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x6e0f60` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x6e0f60` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x6e0f60` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x6e0f60` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6e0f60` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x6e0f60` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x6e0f60` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x6e0f60` | **INDIRECT** | `(ram, 0xc4d9a0, 4)` | `(ram, 0xc4d9a0, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x6e0f60` | **INDIRECT** | `(ram, 0xc4d9a4, 4)` | `(ram, 0xc4d9a4, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x6e0f60` | **INDIRECT** | `(ram, 0xc4d9a8, 4)` | `(ram, 0xc4d9a8, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x6e0f60` | **INDIRECT** | `(ram, 0xc4d9b8, 4)` | `(ram, 0xc4d9b8, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x6e0f60` | **INDIRECT** | `(ram, 0xc4d9c4, 4)` | `(ram, 0xc4d9c4, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x6e0f60` | **INDIRECT** | `(ram, 0xc4d9c8, 4)` | `(ram, 0xc4d9c8, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x6e0f60` | **INDIRECT** | `(ram, 0xc4d9cc, 4)` | `(ram, 0xc4d9cc, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x6e0f60` | **INDIRECT** | `(ram, 0xc4d9dc, 4)` | `(ram, 0xc4d9dc, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x6e0f60` | **INDIRECT** | `(ram, 0xc4d9e8, 4)` | `(ram, 0xc4d9e8, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x6e0f60` | **INDIRECT** | `(ram, 0xc4d9ec, 4)` | `(ram, 0xc4d9ec, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x6e0f60` | **INDIRECT** | `(ram, 0xc4d9f0, 4)` | `(ram, 0xc4d9f0, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x6e0f60` | **INDIRECT** | `(ram, 0xc4da00, 4)` | `(ram, 0xc4da00, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x6e0f60` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x6e0f60` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x6e0f60` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x6e0f60` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x6e0f60` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x6e0f60` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x6e0f60` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x1000018e, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x6e0f60` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x6e0f60` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x6e0f60` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x6e0f60` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x6e0f60` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x6e0f60` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x6e0f60` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x6e0f60` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x6e0f60` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x6e0f60` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000098e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x6e0f6c` | **INT_ADD** | `(unique, 0x10000992, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 229 | `0x6e0f6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 230 | `0x6e0f6c` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 231 | `0x6e0f6c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x6e0f6c` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x6e0f6c` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x6e0f6c` | **INDIRECT** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6e0f6c` | **INDIRECT** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6e0f6c` | **INDIRECT** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x6e0f6c` | **INDIRECT** | `(ram, 0xc4b95e, 2)` | `(ram, 0xc4b95e, 2), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x6e0f6c` | **INDIRECT** | `(ram, 0xc4b960, 2)` | `(ram, 0xc4b960, 2), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x6e0f6c` | **INDIRECT** | `(ram, 0xc4b962, 2)` | `(ram, 0xc4b962, 2), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x6e0f6c` | **INDIRECT** | `(ram, 0xc4b964, 2)` | `(ram, 0xc4b964, 2), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x6e0f6c` | **INDIRECT** | `(ram, 0xc4b966, 2)` | `(ram, 0xc4b966, 2), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x6e0f6c` | **INDIRECT** | `(ram, 0xc4b968, 2)` | `(ram, 0xc4b968, 2), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x6e0f6c` | **INDIRECT** | `(ram, 0xc4b96a, 2)` | `(ram, 0xc4b96a, 2), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x6e0f6c` | **INDIRECT** | `(ram, 0xc4b96c, 2)` | `(ram, 0xc4b96c, 2), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x6e0f6c` | **INDIRECT** | `(ram, 0xc4b96e, 2)` | `(ram, 0xc4b96e, 2), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x6e0f6c` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x6e0f6c` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x6e0f6c` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x6e0f6c` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x6e0f6c` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x6e0f6c` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x6e0f6c` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6e0f6c` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x6e0f6c` | **INDIRECT** | `(ram, 0xc4d9a0, 4)` | `(ram, 0xc4d9a0, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x6e0f6c` | **INDIRECT** | `(ram, 0xc4d9a4, 4)` | `(ram, 0xc4d9a4, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x6e0f6c` | **INDIRECT** | `(ram, 0xc4d9a8, 4)` | `(ram, 0xc4d9a8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x6e0f6c` | **INDIRECT** | `(ram, 0xc4d9b8, 4)` | `(ram, 0xc4d9b8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x6e0f6c` | **INDIRECT** | `(ram, 0xc4d9c4, 4)` | `(ram, 0xc4d9c4, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x6e0f6c` | **INDIRECT** | `(ram, 0xc4d9c8, 4)` | `(ram, 0xc4d9c8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x6e0f6c` | **INDIRECT** | `(ram, 0xc4d9cc, 4)` | `(ram, 0xc4d9cc, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x6e0f6c` | **INDIRECT** | `(ram, 0xc4d9dc, 4)` | `(ram, 0xc4d9dc, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x6e0f6c` | **INDIRECT** | `(ram, 0xc4d9e8, 4)` | `(ram, 0xc4d9e8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x6e0f6c` | **INDIRECT** | `(ram, 0xc4d9ec, 4)` | `(ram, 0xc4d9ec, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x6e0f6c` | **INDIRECT** | `(ram, 0xc4d9f0, 4)` | `(ram, 0xc4d9f0, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x6e0f6c` | **INDIRECT** | `(ram, 0xc4da00, 4)` | `(ram, 0xc4da00, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x6e0f6c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x6e0f6c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x6e0f6c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x6e0f6c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x6e0f6c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x6e0f6c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x6e0f6c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x6e0f6c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x6e0f6c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x6e0f6c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x6e0f6c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x6e0f6c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x6e0f6c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x6e0f6c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x6e0f6c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x6e0f6c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x6e0f6c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000992, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x6e0f79` | **INT_ADD** | `(unique, 0x10000996, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 284 | `0x6e0f79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 285 | `0x6e0f79` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 286 | `0x6e0f79` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x6e0f79` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x6e0f79` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x6e0f79` | **INDIRECT** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6e0f79` | **INDIRECT** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x6e0f79` | **INDIRECT** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x6e0f79` | **INDIRECT** | `(ram, 0xc4b95e, 2)` | `(ram, 0xc4b95e, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x6e0f79` | **INDIRECT** | `(ram, 0xc4b960, 2)` | `(ram, 0xc4b960, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x6e0f79` | **INDIRECT** | `(ram, 0xc4b962, 2)` | `(ram, 0xc4b962, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x6e0f79` | **INDIRECT** | `(ram, 0xc4b964, 2)` | `(ram, 0xc4b964, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x6e0f79` | **INDIRECT** | `(ram, 0xc4b966, 2)` | `(ram, 0xc4b966, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x6e0f79` | **INDIRECT** | `(ram, 0xc4b968, 2)` | `(ram, 0xc4b968, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x6e0f79` | **INDIRECT** | `(ram, 0xc4b96a, 2)` | `(ram, 0xc4b96a, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x6e0f79` | **INDIRECT** | `(ram, 0xc4b96c, 2)` | `(ram, 0xc4b96c, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x6e0f79` | **INDIRECT** | `(ram, 0xc4b96e, 2)` | `(ram, 0xc4b96e, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x6e0f79` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x6e0f79` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x6e0f79` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x6e0f79` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x6e0f79` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x6e0f79` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x6e0f79` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x6e0f79` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x6e0f79` | **INDIRECT** | `(ram, 0xc4d9a0, 4)` | `(ram, 0xc4d9a0, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x6e0f79` | **INDIRECT** | `(ram, 0xc4d9a4, 4)` | `(ram, 0xc4d9a4, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x6e0f79` | **INDIRECT** | `(ram, 0xc4d9a8, 4)` | `(ram, 0xc4d9a8, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x6e0f79` | **INDIRECT** | `(ram, 0xc4d9b8, 4)` | `(ram, 0xc4d9b8, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x6e0f79` | **INDIRECT** | `(ram, 0xc4d9c4, 4)` | `(ram, 0xc4d9c4, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x6e0f79` | **INDIRECT** | `(ram, 0xc4d9c8, 4)` | `(ram, 0xc4d9c8, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x6e0f79` | **INDIRECT** | `(ram, 0xc4d9cc, 4)` | `(ram, 0xc4d9cc, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x6e0f79` | **INDIRECT** | `(ram, 0xc4d9dc, 4)` | `(ram, 0xc4d9dc, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x6e0f79` | **INDIRECT** | `(ram, 0xc4d9e8, 4)` | `(ram, 0xc4d9e8, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x6e0f79` | **INDIRECT** | `(ram, 0xc4d9ec, 4)` | `(ram, 0xc4d9ec, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x6e0f79` | **INDIRECT** | `(ram, 0xc4d9f0, 4)` | `(ram, 0xc4d9f0, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x6e0f79` | **INDIRECT** | `(ram, 0xc4da00, 4)` | `(ram, 0xc4da00, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x6e0f79` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x6e0f79` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x6e0f79` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x6e0f79` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x6e0f79` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x6e0f79` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x6e0f79` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x6e0f79` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x6e0f79` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x6e0f79` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x6e0f79` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x6e0f79` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x6e0f79` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x6e0f79` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x6e0f79` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x6e0f79` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x6e0f79` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000996, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x6e0f86` | **INT_ADD** | `(unique, 0x1000099a, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 339 | `0x6e0f86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 340 | `0x6e0f86` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 341 | `0x6e0f86` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x6e0f86` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x6e0f86` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x6e0f86` | **INDIRECT** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x6e0f86` | **INDIRECT** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x6e0f86` | **INDIRECT** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x6e0f86` | **INDIRECT** | `(ram, 0xc4b95e, 2)` | `(ram, 0xc4b95e, 2), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x6e0f86` | **INDIRECT** | `(ram, 0xc4b960, 2)` | `(ram, 0xc4b960, 2), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x6e0f86` | **INDIRECT** | `(ram, 0xc4b962, 2)` | `(ram, 0xc4b962, 2), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x6e0f86` | **INDIRECT** | `(ram, 0xc4b964, 2)` | `(ram, 0xc4b964, 2), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x6e0f86` | **INDIRECT** | `(ram, 0xc4b966, 2)` | `(ram, 0xc4b966, 2), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x6e0f86` | **INDIRECT** | `(ram, 0xc4b968, 2)` | `(ram, 0xc4b968, 2), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x6e0f86` | **INDIRECT** | `(ram, 0xc4b96a, 2)` | `(ram, 0xc4b96a, 2), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6e0f86` | **INDIRECT** | `(ram, 0xc4b96c, 2)` | `(ram, 0xc4b96c, 2), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6e0f86` | **INDIRECT** | `(ram, 0xc4b96e, 2)` | `(ram, 0xc4b96e, 2), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x6e0f86` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x6e0f86` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x6e0f86` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x6e0f86` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x6e0f86` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x6e0f86` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x6e0f86` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x6e0f86` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x6e0f86` | **INDIRECT** | `(ram, 0xc4d9a0, 4)` | `(ram, 0xc4d9a0, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x6e0f86` | **INDIRECT** | `(ram, 0xc4d9a4, 4)` | `(ram, 0xc4d9a4, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x6e0f86` | **INDIRECT** | `(ram, 0xc4d9a8, 4)` | `(ram, 0xc4d9a8, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x6e0f86` | **INDIRECT** | `(ram, 0xc4d9b8, 4)` | `(ram, 0xc4d9b8, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x6e0f86` | **INDIRECT** | `(ram, 0xc4d9c4, 4)` | `(ram, 0xc4d9c4, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x6e0f86` | **INDIRECT** | `(ram, 0xc4d9c8, 4)` | `(ram, 0xc4d9c8, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x6e0f86` | **INDIRECT** | `(ram, 0xc4d9cc, 4)` | `(ram, 0xc4d9cc, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x6e0f86` | **INDIRECT** | `(ram, 0xc4d9dc, 4)` | `(ram, 0xc4d9dc, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x6e0f86` | **INDIRECT** | `(ram, 0xc4d9e8, 4)` | `(ram, 0xc4d9e8, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x6e0f86` | **INDIRECT** | `(ram, 0xc4d9ec, 4)` | `(ram, 0xc4d9ec, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x6e0f86` | **INDIRECT** | `(ram, 0xc4d9f0, 4)` | `(ram, 0xc4d9f0, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x6e0f86` | **INDIRECT** | `(ram, 0xc4da00, 4)` | `(ram, 0xc4da00, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x6e0f86` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x6e0f86` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x6e0f86` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x6e0f86` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x6e0f86` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x6e0f86` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x6e0f86` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x6e0f86` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x6e0f86` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x6e0f86` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x6e0f86` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x6e0f86` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x6e0f86` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x6e0f86` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x6e0f86` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x6e0f86` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x6e0f86` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000099a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x6e0f92` | **INT_ADD** | `(unique, 0x1000099e, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 394 | `0x6e0f92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 395 | `0x6e0f92` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 396 | `0x6e0f92` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x6e0f92` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x6e0f92` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x6e0f92` | **INDIRECT** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x6e0f92` | **INDIRECT** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x6e0f92` | **INDIRECT** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x6e0f92` | **INDIRECT** | `(ram, 0xc4b95e, 2)` | `(ram, 0xc4b95e, 2), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x6e0f92` | **INDIRECT** | `(ram, 0xc4b960, 2)` | `(ram, 0xc4b960, 2), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x6e0f92` | **INDIRECT** | `(ram, 0xc4b962, 2)` | `(ram, 0xc4b962, 2), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x6e0f92` | **INDIRECT** | `(ram, 0xc4b964, 2)` | `(ram, 0xc4b964, 2), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x6e0f92` | **INDIRECT** | `(ram, 0xc4b966, 2)` | `(ram, 0xc4b966, 2), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x6e0f92` | **INDIRECT** | `(ram, 0xc4b968, 2)` | `(ram, 0xc4b968, 2), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x6e0f92` | **INDIRECT** | `(ram, 0xc4b96a, 2)` | `(ram, 0xc4b96a, 2), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x6e0f92` | **INDIRECT** | `(ram, 0xc4b96c, 2)` | `(ram, 0xc4b96c, 2), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x6e0f92` | **INDIRECT** | `(ram, 0xc4b96e, 2)` | `(ram, 0xc4b96e, 2), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x6e0f92` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x6e0f92` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x6e0f92` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x6e0f92` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x6e0f92` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x6e0f92` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x6e0f92` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x6e0f92` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x6e0f92` | **INDIRECT** | `(ram, 0xc4d9a0, 4)` | `(ram, 0xc4d9a0, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x6e0f92` | **INDIRECT** | `(ram, 0xc4d9a4, 4)` | `(ram, 0xc4d9a4, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x6e0f92` | **INDIRECT** | `(ram, 0xc4d9a8, 4)` | `(ram, 0xc4d9a8, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x6e0f92` | **INDIRECT** | `(ram, 0xc4d9b8, 4)` | `(ram, 0xc4d9b8, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x6e0f92` | **INDIRECT** | `(ram, 0xc4d9c4, 4)` | `(ram, 0xc4d9c4, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x6e0f92` | **INDIRECT** | `(ram, 0xc4d9c8, 4)` | `(ram, 0xc4d9c8, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x6e0f92` | **INDIRECT** | `(ram, 0xc4d9cc, 4)` | `(ram, 0xc4d9cc, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x6e0f92` | **INDIRECT** | `(ram, 0xc4d9dc, 4)` | `(ram, 0xc4d9dc, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x6e0f92` | **INDIRECT** | `(ram, 0xc4d9e8, 4)` | `(ram, 0xc4d9e8, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x6e0f92` | **INDIRECT** | `(ram, 0xc4d9ec, 4)` | `(ram, 0xc4d9ec, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x6e0f92` | **INDIRECT** | `(ram, 0xc4d9f0, 4)` | `(ram, 0xc4d9f0, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x6e0f92` | **INDIRECT** | `(ram, 0xc4da00, 4)` | `(ram, 0xc4da00, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x6e0f92` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x6e0f92` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x6e0f92` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x6e0f92` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x6e0f92` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x6e0f92` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x6e0f92` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x6e0f92` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x6e0f92` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x6e0f92` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x6e0f92` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x6e0f92` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x6e0f92` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x6e0f92` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x6e0f92` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x6e0f92` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x6e0f92` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000099e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 448 | `0x6e0f9f` | **INT_ADD** | `(unique, 0x100009a2, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 449 | `0x6e0f9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 450 | `0x6e0f9f` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 451 | `0x6e0f9f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x6e0f9f` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x6e0f9f` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x6e0f9f` | **INDIRECT** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x6e0f9f` | **INDIRECT** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x6e0f9f` | **INDIRECT** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x6e0f9f` | **INDIRECT** | `(ram, 0xc4b95e, 2)` | `(ram, 0xc4b95e, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x6e0f9f` | **INDIRECT** | `(ram, 0xc4b960, 2)` | `(ram, 0xc4b960, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x6e0f9f` | **INDIRECT** | `(ram, 0xc4b962, 2)` | `(ram, 0xc4b962, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x6e0f9f` | **INDIRECT** | `(ram, 0xc4b964, 2)` | `(ram, 0xc4b964, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x6e0f9f` | **INDIRECT** | `(ram, 0xc4b966, 2)` | `(ram, 0xc4b966, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x6e0f9f` | **INDIRECT** | `(ram, 0xc4b968, 2)` | `(ram, 0xc4b968, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x6e0f9f` | **INDIRECT** | `(ram, 0xc4b96a, 2)` | `(ram, 0xc4b96a, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x6e0f9f` | **INDIRECT** | `(ram, 0xc4b96c, 2)` | `(ram, 0xc4b96c, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x6e0f9f` | **INDIRECT** | `(ram, 0xc4b96e, 2)` | `(ram, 0xc4b96e, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x6e0f9f` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x6e0f9f` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x6e0f9f` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x6e0f9f` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x6e0f9f` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x6e0f9f` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x6e0f9f` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x6e0f9f` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x6e0f9f` | **INDIRECT** | `(ram, 0xc4d9a0, 4)` | `(ram, 0xc4d9a0, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x6e0f9f` | **INDIRECT** | `(ram, 0xc4d9a4, 4)` | `(ram, 0xc4d9a4, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x6e0f9f` | **INDIRECT** | `(ram, 0xc4d9a8, 4)` | `(ram, 0xc4d9a8, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x6e0f9f` | **INDIRECT** | `(ram, 0xc4d9b8, 4)` | `(ram, 0xc4d9b8, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x6e0f9f` | **INDIRECT** | `(ram, 0xc4d9c4, 4)` | `(ram, 0xc4d9c4, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x6e0f9f` | **INDIRECT** | `(ram, 0xc4d9c8, 4)` | `(ram, 0xc4d9c8, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x6e0f9f` | **INDIRECT** | `(ram, 0xc4d9cc, 4)` | `(ram, 0xc4d9cc, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x6e0f9f` | **INDIRECT** | `(ram, 0xc4d9dc, 4)` | `(ram, 0xc4d9dc, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x6e0f9f` | **INDIRECT** | `(ram, 0xc4d9e8, 4)` | `(ram, 0xc4d9e8, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x6e0f9f` | **INDIRECT** | `(ram, 0xc4d9ec, 4)` | `(ram, 0xc4d9ec, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x6e0f9f` | **INDIRECT** | `(ram, 0xc4d9f0, 4)` | `(ram, 0xc4d9f0, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x6e0f9f` | **INDIRECT** | `(ram, 0xc4da00, 4)` | `(ram, 0xc4da00, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x6e0f9f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x6e0f9f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x6e0f9f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x6e0f9f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x6e0f9f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x6e0f9f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x6e0f9f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x6e0f9f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x6e0f9f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x6e0f9f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x6e0f9f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x6e0f9f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x6e0f9f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x6e0f9f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x6e0f9f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x6e0f9f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x6e0f9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 503 | `0x6e0fac` | **INT_ADD** | `(unique, 0x100009a6, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 504 | `0x6e0fac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 505 | `0x6e0fac` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 506 | `0x6e0fac` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x6e0fac` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x6e0fac` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x6e0fac` | **INDIRECT** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x6e0fac` | **INDIRECT** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x6e0fac` | **INDIRECT** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x6e0fac` | **INDIRECT** | `(ram, 0xc4b95e, 2)` | `(ram, 0xc4b95e, 2), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x6e0fac` | **INDIRECT** | `(ram, 0xc4b960, 2)` | `(ram, 0xc4b960, 2), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x6e0fac` | **INDIRECT** | `(ram, 0xc4b962, 2)` | `(ram, 0xc4b962, 2), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x6e0fac` | **INDIRECT** | `(ram, 0xc4b964, 2)` | `(ram, 0xc4b964, 2), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x6e0fac` | **INDIRECT** | `(ram, 0xc4b966, 2)` | `(ram, 0xc4b966, 2), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x6e0fac` | **INDIRECT** | `(ram, 0xc4b968, 2)` | `(ram, 0xc4b968, 2), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x6e0fac` | **INDIRECT** | `(ram, 0xc4b96a, 2)` | `(ram, 0xc4b96a, 2), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x6e0fac` | **INDIRECT** | `(ram, 0xc4b96c, 2)` | `(ram, 0xc4b96c, 2), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x6e0fac` | **INDIRECT** | `(ram, 0xc4b96e, 2)` | `(ram, 0xc4b96e, 2), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x6e0fac` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x6e0fac` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x6e0fac` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x6e0fac` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x6e0fac` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x6e0fac` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x6e0fac` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x6e0fac` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x6e0fac` | **INDIRECT** | `(ram, 0xc4d9a0, 4)` | `(ram, 0xc4d9a0, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x6e0fac` | **INDIRECT** | `(ram, 0xc4d9a4, 4)` | `(ram, 0xc4d9a4, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x6e0fac` | **INDIRECT** | `(ram, 0xc4d9a8, 4)` | `(ram, 0xc4d9a8, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x6e0fac` | **INDIRECT** | `(ram, 0xc4d9b8, 4)` | `(ram, 0xc4d9b8, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x6e0fac` | **INDIRECT** | `(ram, 0xc4d9c4, 4)` | `(ram, 0xc4d9c4, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x6e0fac` | **INDIRECT** | `(ram, 0xc4d9c8, 4)` | `(ram, 0xc4d9c8, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x6e0fac` | **INDIRECT** | `(ram, 0xc4d9cc, 4)` | `(ram, 0xc4d9cc, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x6e0fac` | **INDIRECT** | `(ram, 0xc4d9dc, 4)` | `(ram, 0xc4d9dc, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x6e0fac` | **INDIRECT** | `(ram, 0xc4d9e8, 4)` | `(ram, 0xc4d9e8, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x6e0fac` | **INDIRECT** | `(ram, 0xc4d9ec, 4)` | `(ram, 0xc4d9ec, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x6e0fac` | **INDIRECT** | `(ram, 0xc4d9f0, 4)` | `(ram, 0xc4d9f0, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x6e0fac` | **INDIRECT** | `(ram, 0xc4da00, 4)` | `(ram, 0xc4da00, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x6e0fac` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x6e0fac` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x6e0fac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x6e0fac` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x6e0fac` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x6e0fac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x6e0fac` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x6e0fac` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x6e0fac` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x6e0fac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x6e0fac` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x6e0fac` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x6e0fac` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x6e0fac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x6e0fac` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x6e0fac` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x6e0fac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 558 | `0x6e0fb8` | **INT_ADD** | `(unique, 0x100009aa, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 559 | `0x6e0fb8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 560 | `0x6e0fb8` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x14, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 561 | `0x6e0fb8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x6e0fb8` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x6e0fb8` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x6e0fb8` | **INDIRECT** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x6e0fb8` | **INDIRECT** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x6e0fb8` | **INDIRECT** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x6e0fb8` | **INDIRECT** | `(ram, 0xc4b95e, 2)` | `(ram, 0xc4b95e, 2), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x6e0fb8` | **INDIRECT** | `(ram, 0xc4b960, 2)` | `(ram, 0xc4b960, 2), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x6e0fb8` | **INDIRECT** | `(ram, 0xc4b962, 2)` | `(ram, 0xc4b962, 2), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x6e0fb8` | **INDIRECT** | `(ram, 0xc4b964, 2)` | `(ram, 0xc4b964, 2), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x6e0fb8` | **INDIRECT** | `(ram, 0xc4b966, 2)` | `(ram, 0xc4b966, 2), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x6e0fb8` | **INDIRECT** | `(ram, 0xc4b968, 2)` | `(ram, 0xc4b968, 2), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x6e0fb8` | **INDIRECT** | `(ram, 0xc4b96a, 2)` | `(ram, 0xc4b96a, 2), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x6e0fb8` | **INDIRECT** | `(ram, 0xc4b96c, 2)` | `(ram, 0xc4b96c, 2), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x6e0fb8` | **INDIRECT** | `(ram, 0xc4b96e, 2)` | `(ram, 0xc4b96e, 2), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x6e0fb8` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x6e0fb8` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x6e0fb8` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x6e0fb8` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x6e0fb8` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x6e0fb8` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x6e0fb8` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x6e0fb8` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x6e0fb8` | **INDIRECT** | `(ram, 0xc4d9a0, 4)` | `(ram, 0xc4d9a0, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x6e0fb8` | **INDIRECT** | `(ram, 0xc4d9a4, 4)` | `(ram, 0xc4d9a4, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x6e0fb8` | **INDIRECT** | `(ram, 0xc4d9a8, 4)` | `(ram, 0xc4d9a8, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x6e0fb8` | **INDIRECT** | `(ram, 0xc4d9b8, 4)` | `(ram, 0xc4d9b8, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x6e0fb8` | **INDIRECT** | `(ram, 0xc4d9c4, 4)` | `(ram, 0xc4d9c4, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x6e0fb8` | **INDIRECT** | `(ram, 0xc4d9c8, 4)` | `(ram, 0xc4d9c8, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x6e0fb8` | **INDIRECT** | `(ram, 0xc4d9cc, 4)` | `(ram, 0xc4d9cc, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x6e0fb8` | **INDIRECT** | `(ram, 0xc4d9dc, 4)` | `(ram, 0xc4d9dc, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x6e0fb8` | **INDIRECT** | `(ram, 0xc4d9e8, 4)` | `(ram, 0xc4d9e8, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x6e0fb8` | **INDIRECT** | `(ram, 0xc4d9ec, 4)` | `(ram, 0xc4d9ec, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x6e0fb8` | **INDIRECT** | `(ram, 0xc4d9f0, 4)` | `(ram, 0xc4d9f0, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x6e0fb8` | **INDIRECT** | `(ram, 0xc4da00, 4)` | `(ram, 0xc4da00, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x6e0fb8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x6e0fb8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x6e0fb8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x6e0fb8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x6e0fb8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x6e0fb8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x6e0fb8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x6e0fb8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x6e0fb8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x6e0fb8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x6e0fb8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x6e0fb8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x6e0fb8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x6e0fb8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x6e0fb8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x6e0fb8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x6e0fb8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 613 | `0x6e0fc8` | **INT_ADD** | `(unique, 0x100009ae, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 614 | `0x6e0fc8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 615 | `0x6e0fc8` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1d, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 616 | `0x6e0fc8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x6e0fc8` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x6e0fc8` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x6e0fc8` | **INDIRECT** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x6e0fc8` | **INDIRECT** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x6e0fc8` | **INDIRECT** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x6e0fc8` | **INDIRECT** | `(ram, 0xc4b95e, 2)` | `(ram, 0xc4b95e, 2), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x6e0fc8` | **INDIRECT** | `(ram, 0xc4b960, 2)` | `(ram, 0xc4b960, 2), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x6e0fc8` | **INDIRECT** | `(ram, 0xc4b962, 2)` | `(ram, 0xc4b962, 2), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x6e0fc8` | **INDIRECT** | `(ram, 0xc4b964, 2)` | `(ram, 0xc4b964, 2), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x6e0fc8` | **INDIRECT** | `(ram, 0xc4b966, 2)` | `(ram, 0xc4b966, 2), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x6e0fc8` | **INDIRECT** | `(ram, 0xc4b968, 2)` | `(ram, 0xc4b968, 2), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x6e0fc8` | **INDIRECT** | `(ram, 0xc4b96a, 2)` | `(ram, 0xc4b96a, 2), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x6e0fc8` | **INDIRECT** | `(ram, 0xc4b96c, 2)` | `(ram, 0xc4b96c, 2), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x6e0fc8` | **INDIRECT** | `(ram, 0xc4b96e, 2)` | `(ram, 0xc4b96e, 2), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x6e0fc8` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x6e0fc8` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x6e0fc8` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x6e0fc8` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x6e0fc8` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x6e0fc8` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x6e0fc8` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x6e0fc8` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x6e0fc8` | **INDIRECT** | `(ram, 0xc4d9a0, 4)` | `(ram, 0xc4d9a0, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x6e0fc8` | **INDIRECT** | `(ram, 0xc4d9a4, 4)` | `(ram, 0xc4d9a4, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x6e0fc8` | **INDIRECT** | `(ram, 0xc4d9a8, 4)` | `(ram, 0xc4d9a8, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x6e0fc8` | **INDIRECT** | `(ram, 0xc4d9b8, 4)` | `(ram, 0xc4d9b8, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x6e0fc8` | **INDIRECT** | `(ram, 0xc4d9c4, 4)` | `(ram, 0xc4d9c4, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x6e0fc8` | **INDIRECT** | `(ram, 0xc4d9c8, 4)` | `(ram, 0xc4d9c8, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x6e0fc8` | **INDIRECT** | `(ram, 0xc4d9cc, 4)` | `(ram, 0xc4d9cc, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x6e0fc8` | **INDIRECT** | `(ram, 0xc4d9dc, 4)` | `(ram, 0xc4d9dc, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x6e0fc8` | **INDIRECT** | `(ram, 0xc4d9e8, 4)` | `(ram, 0xc4d9e8, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x6e0fc8` | **INDIRECT** | `(ram, 0xc4d9ec, 4)` | `(ram, 0xc4d9ec, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x6e0fc8` | **INDIRECT** | `(ram, 0xc4d9f0, 4)` | `(ram, 0xc4d9f0, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x6e0fc8` | **INDIRECT** | `(ram, 0xc4da00, 4)` | `(ram, 0xc4da00, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x6e0fc8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x6e0fc8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x6e0fc8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x6e0fc8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x6e0fc8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x6e0fc8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x6e0fc8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x6e0fc8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x6e0fc8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x6e0fc8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x6e0fc8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x6e0fc8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x6e0fc8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x6e0fc8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x6e0fc8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x6e0fc8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x6e0fc8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 668 | `0x6e0fd5` | **INT_ADD** | `(unique, 0x100009b2, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 669 | `0x6e0fd5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 670 | `0x6e0fd5` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1e, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 671 | `0x6e0fd5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x6e0fd5` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x6e0fd5` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x6e0fd5` | **INDIRECT** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x6e0fd5` | **INDIRECT** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x6e0fd5` | **INDIRECT** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x6e0fd5` | **INDIRECT** | `(ram, 0xc4b95e, 2)` | `(ram, 0xc4b95e, 2), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x6e0fd5` | **INDIRECT** | `(ram, 0xc4b960, 2)` | `(ram, 0xc4b960, 2), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x6e0fd5` | **INDIRECT** | `(ram, 0xc4b962, 2)` | `(ram, 0xc4b962, 2), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x6e0fd5` | **INDIRECT** | `(ram, 0xc4b964, 2)` | `(ram, 0xc4b964, 2), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x6e0fd5` | **INDIRECT** | `(ram, 0xc4b966, 2)` | `(ram, 0xc4b966, 2), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x6e0fd5` | **INDIRECT** | `(ram, 0xc4b968, 2)` | `(ram, 0xc4b968, 2), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x6e0fd5` | **INDIRECT** | `(ram, 0xc4b96a, 2)` | `(ram, 0xc4b96a, 2), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x6e0fd5` | **INDIRECT** | `(ram, 0xc4b96c, 2)` | `(ram, 0xc4b96c, 2), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x6e0fd5` | **INDIRECT** | `(ram, 0xc4b96e, 2)` | `(ram, 0xc4b96e, 2), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x6e0fd5` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x6e0fd5` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x6e0fd5` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x6e0fd5` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x6e0fd5` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x6e0fd5` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x6e0fd5` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x6e0fd5` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x6e0fd5` | **INDIRECT** | `(ram, 0xc4d9a0, 4)` | `(ram, 0xc4d9a0, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x6e0fd5` | **INDIRECT** | `(ram, 0xc4d9a4, 4)` | `(ram, 0xc4d9a4, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x6e0fd5` | **INDIRECT** | `(ram, 0xc4d9a8, 4)` | `(ram, 0xc4d9a8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x6e0fd5` | **INDIRECT** | `(ram, 0xc4d9b8, 4)` | `(ram, 0xc4d9b8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x6e0fd5` | **INDIRECT** | `(ram, 0xc4d9c4, 4)` | `(ram, 0xc4d9c4, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x6e0fd5` | **INDIRECT** | `(ram, 0xc4d9c8, 4)` | `(ram, 0xc4d9c8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x6e0fd5` | **INDIRECT** | `(ram, 0xc4d9cc, 4)` | `(ram, 0xc4d9cc, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x6e0fd5` | **INDIRECT** | `(ram, 0xc4d9dc, 4)` | `(ram, 0xc4d9dc, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x6e0fd5` | **INDIRECT** | `(ram, 0xc4d9e8, 4)` | `(ram, 0xc4d9e8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x6e0fd5` | **INDIRECT** | `(ram, 0xc4d9ec, 4)` | `(ram, 0xc4d9ec, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x6e0fd5` | **INDIRECT** | `(ram, 0xc4d9f0, 4)` | `(ram, 0xc4d9f0, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x6e0fd5` | **INDIRECT** | `(ram, 0xc4da00, 4)` | `(ram, 0xc4da00, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x6e0fd5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x6e0fd5` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x6e0fd5` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x6e0fd5` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x6e0fd5` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x6e0fd5` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x6e0fd5` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x6e0fd5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x6e0fd5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x6e0fd5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x6e0fd5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x6e0fd5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x6e0fd5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x6e0fd5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x6e0fd5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x6e0fd5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x6e0fd5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 723 | `0x6e0fed` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 724 | `0x6e0fed` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x6e0fed` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x6e0fed` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x6e0fed` | **INDIRECT** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x6e0fed` | **INDIRECT** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x6e0fed` | **INDIRECT** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x6e0fed` | **INDIRECT** | `(ram, 0xc4b95e, 2)` | `(ram, 0xc4b95e, 2), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x6e0fed` | **INDIRECT** | `(ram, 0xc4b960, 2)` | `(ram, 0xc4b960, 2), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x6e0fed` | **INDIRECT** | `(ram, 0xc4b962, 2)` | `(ram, 0xc4b962, 2), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x6e0fed` | **INDIRECT** | `(ram, 0xc4b964, 2)` | `(ram, 0xc4b964, 2), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x6e0fed` | **INDIRECT** | `(ram, 0xc4b966, 2)` | `(ram, 0xc4b966, 2), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x6e0fed` | **INDIRECT** | `(ram, 0xc4b968, 2)` | `(ram, 0xc4b968, 2), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x6e0fed` | **INDIRECT** | `(ram, 0xc4b96a, 2)` | `(ram, 0xc4b96a, 2), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x6e0fed` | **INDIRECT** | `(ram, 0xc4b96c, 2)` | `(ram, 0xc4b96c, 2), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x6e0fed` | **INDIRECT** | `(ram, 0xc4b96e, 2)` | `(ram, 0xc4b96e, 2), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x6e0fed` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x6e0fed` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x6e0fed` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x6e0fed` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x6e0fed` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x6e0fed` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x6e0fed` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x6e0fed` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x6e0fed` | **INDIRECT** | `(ram, 0xc4d9a0, 4)` | `(ram, 0xc4d9a0, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x6e0fed` | **INDIRECT** | `(ram, 0xc4d9a4, 4)` | `(ram, 0xc4d9a4, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x6e0fed` | **INDIRECT** | `(ram, 0xc4d9a8, 4)` | `(ram, 0xc4d9a8, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x6e0fed` | **INDIRECT** | `(ram, 0xc4d9b8, 4)` | `(ram, 0xc4d9b8, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x6e0fed` | **INDIRECT** | `(ram, 0xc4d9c4, 4)` | `(ram, 0xc4d9c4, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x6e0fed` | **INDIRECT** | `(ram, 0xc4d9c8, 4)` | `(ram, 0xc4d9c8, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x6e0fed` | **INDIRECT** | `(ram, 0xc4d9cc, 4)` | `(ram, 0xc4d9cc, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x6e0fed` | **INDIRECT** | `(ram, 0xc4d9dc, 4)` | `(ram, 0xc4d9dc, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x6e0fed` | **INDIRECT** | `(ram, 0xc4d9e8, 4)` | `(ram, 0xc4d9e8, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x6e0fed` | **INDIRECT** | `(ram, 0xc4d9ec, 4)` | `(ram, 0xc4d9ec, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x6e0fed` | **INDIRECT** | `(ram, 0xc4d9f0, 4)` | `(ram, 0xc4d9f0, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x6e0fed` | **INDIRECT** | `(ram, 0xc4da00, 4)` | `(ram, 0xc4da00, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x6e0fed` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x6e0fed` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x6e0fed` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x6e0fed` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x6e0fed` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x6e0fed` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x6e0fed` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x6e0fed` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x6e0fed` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x6e0fed` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x6e0fed` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x6e0fed` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x6e0fed` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x6e0fed` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x6e0fed` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x6e0fed` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 775 | `0x6e0ff2` | **COPY** | `(unique, 0x1000022e, 4)` | `(const, 0x3e19999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 776 | `0x6e0ff8` | **INT_ADD** | `(unique, 0x100009b6, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 777 | `0x6e0ff8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 778 | `0x6e0ff8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x212, 2)` | Integer equality comparison (==) |
| 779 | `0x6e0ff8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 780 | `0x6e0ffe` | **INT_ZEXT** | `(register, 0xc, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 781 | `0x6e1000` | **CBRANCH** | `` | `(ram, 0x6e100a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 782 | `0x6e1004` | **COPY** | `(unique, 0x1000028a, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 783 | `0x6e100a` | **MULTIEQUAL** | `(unique, 0x10000232, 4)` | `(unique, 0x1000022e, 4), (unique, 0x1000028a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 784 | `0x6e1010` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 785 | `0x6e1010` | **FLOAT_MULT** | `(unique, 0x10000282, 4)` | `(unique, 0x10000232, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 786 | `0x6e1010` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 787 | `0x6e1019` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 788 | `0x6e1019` | **FLOAT_MULT** | `(unique, 0x10000276, 4)` | `(unique, 0x10000232, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 789 | `0x6e1019` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 790 | `0x6e1020` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 791 | `0x6e1020` | **FLOAT_MULT** | `(unique, 0x1000024e, 4)` | `(unique, 0x10000232, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 792 | `0x6e1020` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 793 | `0x6e1023` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 794 | `0x6e1023` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 795 | `0x6e1026` | **FLOAT_SUB** | `(unique, 0x10000294, 4)` | `(unique, 0xa900, 4), (unique, 0x10000282, 4)` | Floating-point subtraction |
| | | | | | |
| 796 | `0x6e102e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 797 | `0x6e102e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 798 | `0x6e1031` | **FLOAT_SUB** | `(unique, 0x100002a0, 4)` | `(unique, 0xa900, 4), (unique, 0x10000276, 4)` | Floating-point subtraction |
| | | | | | |
| 799 | `0x6e1039` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 800 | `0x6e1039` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 801 | `0x6e103c` | **FLOAT_SUB** | `(unique, 0x10000266, 4)` | `(unique, 0xa900, 4), (unique, 0x1000024e, 4)` | Floating-point subtraction |
| | | | | | |
| 802 | `0x6e1044` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 803 | `0x6e1044` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x6e1044` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x6e1044` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x6e1044` | **INDIRECT** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x6e1044` | **INDIRECT** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x6e1044` | **INDIRECT** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x6e1044` | **INDIRECT** | `(ram, 0xc4b95e, 2)` | `(ram, 0xc4b95e, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x6e1044` | **INDIRECT** | `(ram, 0xc4b960, 2)` | `(ram, 0xc4b960, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x6e1044` | **INDIRECT** | `(ram, 0xc4b962, 2)` | `(ram, 0xc4b962, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x6e1044` | **INDIRECT** | `(ram, 0xc4b964, 2)` | `(ram, 0xc4b964, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x6e1044` | **INDIRECT** | `(ram, 0xc4b966, 2)` | `(ram, 0xc4b966, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x6e1044` | **INDIRECT** | `(ram, 0xc4b968, 2)` | `(ram, 0xc4b968, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x6e1044` | **INDIRECT** | `(ram, 0xc4b96a, 2)` | `(ram, 0xc4b96a, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x6e1044` | **INDIRECT** | `(ram, 0xc4b96c, 2)` | `(ram, 0xc4b96c, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x6e1044` | **INDIRECT** | `(ram, 0xc4b96e, 2)` | `(ram, 0xc4b96e, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x6e1044` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x6e1044` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x6e1044` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x6e1044` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x6e1044` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x6e1044` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x6e1044` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x6e1044` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x6e1044` | **INDIRECT** | `(ram, 0xc4d9a0, 4)` | `(ram, 0xc4d9a0, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x6e1044` | **INDIRECT** | `(ram, 0xc4d9a4, 4)` | `(ram, 0xc4d9a4, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x6e1044` | **INDIRECT** | `(ram, 0xc4d9a8, 4)` | `(ram, 0xc4d9a8, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x6e1044` | **INDIRECT** | `(ram, 0xc4d9b8, 4)` | `(ram, 0xc4d9b8, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x6e1044` | **INDIRECT** | `(ram, 0xc4d9c4, 4)` | `(ram, 0xc4d9c4, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x6e1044` | **INDIRECT** | `(ram, 0xc4d9c8, 4)` | `(ram, 0xc4d9c8, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x6e1044` | **INDIRECT** | `(ram, 0xc4d9cc, 4)` | `(ram, 0xc4d9cc, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x6e1044` | **INDIRECT** | `(ram, 0xc4d9dc, 4)` | `(ram, 0xc4d9dc, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x6e1044` | **INDIRECT** | `(ram, 0xc4d9e8, 4)` | `(ram, 0xc4d9e8, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x6e1044` | **INDIRECT** | `(ram, 0xc4d9ec, 4)` | `(ram, 0xc4d9ec, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x6e1044` | **INDIRECT** | `(ram, 0xc4d9f0, 4)` | `(ram, 0xc4d9f0, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x6e1044` | **INDIRECT** | `(ram, 0xc4da00, 4)` | `(ram, 0xc4da00, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x6e1044` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x6e1044` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x6e1044` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x6e1044` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x6e1044` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000282, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x6e1044` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000276, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x6e1044` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x6e1044` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x6e1044` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000294, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x6e1044` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100002a0, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x6e1044` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000266, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x6e1044` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x6e1044` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x6e1044` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x6e1044` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x6e1044` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x6e1044` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x6e1044` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x6e1044` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x6e1044` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 858 | `0x6e1049` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 859 | `0x6e104e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 860 | `0x6e1053` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 861 | `0x6e1058` | **CALL** | `` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 862 | `0x6e1058` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x6e1058` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x6e1058` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x6e1058` | **INDIRECT** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x6e1058` | **INDIRECT** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x6e1058` | **INDIRECT** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x6e1058` | **INDIRECT** | `(ram, 0xc4b95e, 2)` | `(ram, 0xc4b95e, 2), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x6e1058` | **INDIRECT** | `(ram, 0xc4b960, 2)` | `(ram, 0xc4b960, 2), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x6e1058` | **INDIRECT** | `(ram, 0xc4b962, 2)` | `(ram, 0xc4b962, 2), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x6e1058` | **INDIRECT** | `(ram, 0xc4b964, 2)` | `(ram, 0xc4b964, 2), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x6e1058` | **INDIRECT** | `(ram, 0xc4b966, 2)` | `(ram, 0xc4b966, 2), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x6e1058` | **INDIRECT** | `(ram, 0xc4b968, 2)` | `(ram, 0xc4b968, 2), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x6e1058` | **INDIRECT** | `(ram, 0xc4b96a, 2)` | `(ram, 0xc4b96a, 2), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x6e1058` | **INDIRECT** | `(ram, 0xc4b96c, 2)` | `(ram, 0xc4b96c, 2), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x6e1058` | **INDIRECT** | `(ram, 0xc4b96e, 2)` | `(ram, 0xc4b96e, 2), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x6e1058` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x6e1058` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x6e1058` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x6e1058` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x6e1058` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x6e1058` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x6e1058` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x6e1058` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)