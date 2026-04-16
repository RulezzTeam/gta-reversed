# P-code Listing: `FUN_0073e800`

> **Function:** `FUN_0073e800` | **Entry:** `0x73e800` | **Total ops:** 449

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_0053cea0` | `0x53cea0` | — | [method.md](../FUN_0053cea0_0x53cea0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0050a850` | `0x50a850` | — | [method.md](../FUN_0050a850_0x50a850/method.md) | No |
| `FUN_00514970` | `0x514970` | — | [method.md](../FUN_00514970_0x514970/method.md) | No |
| `FUN_004119d0` | `0x4119d0` | — | [method.md](../FUN_004119d0_0x4119d0/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `?` | `(const, 0x67, 4)` | — | — | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_005e4280` | `0x5e4280` | — | [method.md](../FUN_005e4280_0x5e4280/method.md) | No |
| `FUN_00739c30` | `0x739c30` | — | [method.md](../FUN_00739c30_0x739c30/method.md) | No |
| `FUN_0073e690` | `0x73e690` | — | [method.md](../FUN_0073e690_0x73e690/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_0053a450` | `0x53a450` | — | [method.md](../FUN_0053a450_0x53a450/method.md) | No |
| `FUN_0055c180` | `0x55c180` | — | [method.md](../FUN_0055c180_0x55c180/method.md) | No |
| `FUN_00532010` | `0x532010` | — | [method.md](../FUN_00532010_0x532010/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| float | float | — |
| char | char | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73e809` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x73e80f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 2 | `0x73e80f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x73e80f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x73e80f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x73e80f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x73e80f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x73e80f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x73e818` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x73e81a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x73e81a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x73e821` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x73e821` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x73e827` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x73e839` | **CBRANCH** | `` | `(ram, 0x73e94a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 15 | `0x73e839` | **COPY** | `(unique, 0x100002c9, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 16 | `0x73e839` | **COPY** | `(unique, 0x100002cd, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x73e83f` | **INT_ADD** | `(unique, 0x100002f3, 4)` | `(stack, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 18 | `0x73e83f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x73e83f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x73e842` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x73e844` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 22 | `0x73e847` | **CBRANCH** | `` | `(ram, 0x73e942, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x73e84d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 24 | `0x73e850` | **INT_ADD** | `(unique, 0x100002fb, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 25 | `0x73e850` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x73e853` | **INT_ADD** | `(unique, 0x100002ff, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 27 | `0x73e853` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x73e853` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x73e853` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x73e853` | **COPY** | `(unique, 0x10000285, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x73e853` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x73e856` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 33 | `0x73e856` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000285, 4), (unique, 0x10000289, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x73e856` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x73e85c` | **CALL** | `(unique, 0x10000303, 10)` | `(ram, 0x53cea0, 8), (unique, 0x17200, 4), (register, 0x4,...` | Direct function call |
| 36 | `0x73e85c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x73e85c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x73e85c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x73e85c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100002c9, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x73e85c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100002cd, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x73e85c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x73e85c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x73e85c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x73e85c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x73e85c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000303, 10)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x73e861` | **FLOAT2FLOAT** | `(unique, 0x1000030d, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 47 | `0x73e861` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x1000030d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x73e86c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x73e86e` | **CBRANCH** | `` | `(ram, 0x73ea1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x73e874` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x73e876` | **CBRANCH** | `` | `(ram, 0x73ea1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x73e880` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0xa900, 4), (unique, 0x100000e0, 4), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x73e880` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x73e880` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x73e880` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x73e880` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100002c9, 4), (unique, 0x100002c9, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x73e880` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100002cd, 4), (unique, 0x100002cd, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x73e880` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0xfff...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x73e880` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x73e880` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x73e880` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x73e882` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 63 | `0x73e882` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x73e882` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x73e882` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x73e882` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x73e882` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x73e882` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x73e882` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x73e882` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x73e882` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x73e88a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x73e88c` | **CBRANCH** | `` | `(ram, 0x73e990, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x73e897` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x50a850, 8)` | Direct function call |
| 75 | `0x73e897` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x73e897` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x73e897` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x73e897` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x73e897` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x73e897` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x73e897` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x73e897` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x73e897` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x73e89c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 85 | `0x73e89e` | **CBRANCH** | `` | `(ram, 0x73e990, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x73e8a8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 87 | `0x73e8b1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 88 | `0x73e8b6` | **INT_ADD** | `(unique, 0x10000321, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 89 | `0x73e8b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x73e8b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000321, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x73e8cc` | **CALL** | `` | `(ram, 0x514970, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 92 | `0x73e8cc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x73e8cc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x73e8cc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x73e8cc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x73e8cc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x73e8cc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x73e8cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x73e8cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x73e8cc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x73e8d5` | **FLOAT_SUB** | `(unique, 0x100000ac, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xfffffffffffffff...` | Floating-point subtraction |
| | | | | | |
| 102 | `0x73e8e9` | **FLOAT_SUB** | `(unique, 0x100000b8, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xfffffffffffffff...` | Floating-point subtraction |
| | | | | | |
| 103 | `0x73e8f9` | **FLOAT_SUB** | `(unique, 0x100000c4, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xfffffffffffffff...` | Floating-point subtraction |
| | | | | | |
| 104 | `0x73e90d` | **INT_ADD** | `(unique, 0x10000325, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 105 | `0x73e90d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x73e90d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000325, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x73e913` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 108 | `0x73e91c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 109 | `0x73e921` | **CALL** | `(unique, 0x10000329, 4)` | `(ram, 0x4119d0, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 110 | `0x73e921` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100000ac, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x73e921` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100000b8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x73e921` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100000c4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x73e921` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x73e921` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x73e921` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x73e921` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x73e921` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x73e921` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x73e921` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100002a9, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x73e921` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100002b5, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x73e921` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100002c1, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x73e921` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x73e921` | **COPY** | `(unique, 0x100002a9, 4)` | `(unique, 0x100000ac, 4)` | Direct copy/assignment of a value |
| 124 | `0x73e921` | **COPY** | `(unique, 0x100002b5, 4)` | `(unique, 0x100000b8, 4)` | Direct copy/assignment of a value |
| 125 | `0x73e921` | **COPY** | `(unique, 0x100002c1, 4)` | `(unique, 0x100000c4, 4)` | Direct copy/assignment of a value |
| 126 | `0x73e921` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000329, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x73e926` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 128 | `0x73e92c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x73e92c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x73e933` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x73e933` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x73e93d` | **BRANCH** | `` | `(ram, 0x73eaed, 1)` | Unconditional jump to target address |
| | | | | | |
| 133 | `0x73e942` | **INT_ADD** | `(unique, 0x100002f7, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 134 | `0x73e942` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x73e945` | **BRANCH** | `` | `(ram, 0x73e853, 1)` | Unconditional jump to target address |
| | | | | | |
| 136 | `0x73e94e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 137 | `0x73e950` | **CBRANCH** | `` | `(ram, 0x73e95a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x73e952` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x73e952` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x73e955` | **BRANCH** | `` | `(ram, 0x73e856, 1)` | Unconditional jump to target address |
| 141 | `0x73e955` | **COPY** | `(unique, 0x10000289, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x73e95e` | **INT_ADD** | `(unique, 0x100002d1, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 143 | `0x73e95e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x73e95e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x73e961` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 146 | `0x73e963` | **CBRANCH** | `` | `(ram, 0x73e97e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x73e965` | **INT_ADD** | `(unique, 0x100002dd, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 148 | `0x73e965` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x73e965` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 150 | `0x73e965` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x73e968` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 152 | `0x73e96a` | **INT_ADD** | `(unique, 0x100002e1, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 153 | `0x73e96a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x73e96a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 155 | `0x73e96a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x73e96d` | **CALLOTHER** | `(unique, 0x100002e5, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 157 | `0x73e96d` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x100002e5, 10)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x73e96f` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x42652ee0, 4)` | P-code operation |
| 159 | `0x73e96f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 160 | `0x73e975` | **FLOAT2FLOAT** | `(unique, 0x100002ef, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 161 | `0x73e975` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x100002ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x73e979` | **BRANCH** | `` | `(ram, 0x73e880, 1)` | Unconditional jump to target address |
| | | | | | |
| 163 | `0x73e97e` | **INT_ADD** | `(unique, 0x100002d5, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 164 | `0x73e97e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x73e97e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x73e981` | **FLOAT_MULT** | `(unique, 0x100002d9, 4)` | `(unique, 0xa900, 4), (const, 0x42652ee0, 4)` | Floating-point multiplication |
| 167 | `0x73e981` | **CAST** | `(unique, 0x100000e0, 4)` | `(unique, 0x100002d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x73e98b` | **BRANCH** | `` | `(ram, 0x73e880, 1)` | Unconditional jump to target address |
| | | | | | |
| 169 | `0x73e990` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000032d, 4)` | P-code operation |
| 170 | `0x73e990` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x73e990` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x73e990` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x73e990` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x73e990` | **CAST** | `(unique, 0x1000032d, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x73e994` | **INT_ADD** | `(unique, 0x10000331, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 176 | `0x73e994` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x73e994` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000331, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x73e997` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c8efa0c, 4)` | P-code operation |
| 179 | `0x73e997` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 180 | `0x73e99d` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 181 | `0x73e9a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 182 | `0x73e9a3` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x73e9ad` | **CALLOTHER** | `(unique, 0x10000335, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 184 | `0x73e9ad` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000335, 10)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x73e9af` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 186 | `0x73e9b1` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 187 | `0x73e9b5` | **CALLOTHER** | `(unique, 0x1000033f, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 188 | `0x73e9b5` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000033f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x73e9b7` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 190 | `0x73e9bb` | **CBRANCH** | `` | `(ram, 0x73e9dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x73e9bd` | **INT_ADD** | `(unique, 0x10000349, 4)` | `(stack, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 192 | `0x73e9bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 193 | `0x73e9bd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000349, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x73e9c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 195 | `0x73e9c5` | **CBRANCH** | `` | `(ram, 0x73e9dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x73e9c7` | **INT_ADD** | `(unique, 0x1000034d, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 197 | `0x73e9c7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x73e9c7` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 199 | `0x73e9c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x73e9ce` | **CALLOTHER** | `(unique, 0x10000351, 10)` | `(const, 0x67, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 201 | `0x73e9ce` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000351, 10)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x73e9d2` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 203 | `0x73e9d4` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 204 | `0x73e9d8` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 205 | `0x73e9d8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0xa900, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x73e9d8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0xa900, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x73e9d8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0xa900, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x73e9d8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x73e9d8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x73e9d8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x73e9d8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 212 | `0x73e9dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4), (stack, 0xfffff...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x73e9dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4), (stack, 0xfffff...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x73e9dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x73e9dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x73e9dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x73e9dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x73e9dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 219 | `0x73e9e1` | **FLOAT_ADD** | `(unique, 0x100000f1, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffd...` | Floating-point addition |
| | | | | | |
| 220 | `0x73e9f5` | **FLOAT_ADD** | `(unique, 0x100000fd, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffe...` | Floating-point addition |
| | | | | | |
| 221 | `0x73ea05` | **FLOAT_ADD** | `(unique, 0x10000109, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffc...` | Floating-point addition |
| | | | | | |
| 222 | `0x73ea19` | **BRANCH** | `` | `(ram, 0x73eaed, 1)` | Unconditional jump to target address |
| 223 | `0x73ea19` | **COPY** | `(unique, 0x100002ad, 4)` | `(unique, 0x100000f1, 4)` | Direct copy/assignment of a value |
| 224 | `0x73ea19` | **COPY** | `(unique, 0x100002b9, 4)` | `(unique, 0x100000fd, 4)` | Direct copy/assignment of a value |
| 225 | `0x73ea19` | **COPY** | `(unique, 0x100002c5, 4)` | `(unique, 0x10000109, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0x73ea1e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 227 | `0x73ea20` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 228 | `0x73ea2c` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x73ea38` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x73ea40` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 231 | `0x73ea48` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 232 | `0x73ea4c` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 233 | `0x73ea50` | **CBRANCH** | `` | `(ram, 0x73ea68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x73ea52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 235 | `0x73ea54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 236 | `0x73ea54` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 237 | `0x73ea57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 238 | `0x73ea57` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 239 | `0x73ea66` | **BRANCH** | `` | `(ram, 0x73eaa8, 1)` | Unconditional jump to target address |
| | | | | | |
| 240 | `0x73ea68` | **INT_ADD** | `(unique, 0x10000311, 4)` | `(stack, 0xc, 4), (const, 0x36, 4)` | Integer addition |
| 241 | `0x73ea68` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 242 | `0x73ea68` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000311, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x73ea6b` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 244 | `0x73ea6e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 245 | `0x73ea71` | **CBRANCH** | `` | `(ram, 0x73ea85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x73ea77` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 247 | `0x73ea7e` | **CALL** | `` | `(ram, 0x5e4280, 8), (unique, 0x7600, 4), (const, 0x3, 4),...` | Direct function call |
| 248 | `0x73ea7e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x73ea7e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x73ea7e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x73ea7e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x73ea7e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x73ea7e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x73ea7e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x73ea7e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x73ea7e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x73ea7e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 258 | `0x73ea83` | **BRANCH** | `` | `(ram, 0x73eaa8, 1)` | Unconditional jump to target address |
| | | | | | |
| 259 | `0x73ea85` | **INT_ADD** | `(unique, 0x10000315, 4)` | `(stack, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 260 | `0x73ea85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 261 | `0x73ea85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000315, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x73ea88` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 263 | `0x73ea8a` | **CBRANCH** | `` | `(ram, 0x73ea91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x73ea8c` | **INT_ADD** | `(unique, 0x1000031d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 265 | `0x73ea8c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x73ea8f` | **BRANCH** | `` | `(ram, 0x73ea94, 1)` | Unconditional jump to target address |
| | | | | | |
| 267 | `0x73ea91` | **INT_ADD** | `(unique, 0x10000319, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 268 | `0x73ea91` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000319, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x73ea94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 270 | `0x73ea94` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 271 | `0x73ea9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 272 | `0x73ea9a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 273 | `0x73eaa1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x73eaa1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 275 | `0x73eaa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd0, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x73eaa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd4, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x73eaa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd8, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x73eaa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x73eaa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x73eaa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x73eaa8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 282 | `0x73eaac` | **FLOAT_SUB** | `(unique, 0x10000126, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | Floating-point subtraction |
| | | | | | |
| 283 | `0x73eac0` | **FLOAT_SUB** | `(unique, 0x10000132, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffe...` | Floating-point subtraction |
| | | | | | |
| 284 | `0x73ead0` | **FLOAT_SUB** | `(unique, 0x1000013e, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffe...` | Floating-point subtraction |
| | | | | | |
| 285 | `0x73eae8` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 286 | `0x73eae8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000126, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x73eae8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000132, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x73eae8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000013e, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x73eae8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x73eae8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x73eae8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x73eae8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x73eae8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x73eae8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x73eae8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100002a5, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x73eae8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100002b1, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x73eae8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100002bd, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x73eae8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x73eae8` | **COPY** | `(unique, 0x100002a5, 4)` | `(unique, 0x10000126, 4)` | Direct copy/assignment of a value |
| 300 | `0x73eae8` | **COPY** | `(unique, 0x100002b1, 4)` | `(unique, 0x10000132, 4)` | Direct copy/assignment of a value |
| 301 | `0x73eae8` | **COPY** | `(unique, 0x100002bd, 4)` | `(unique, 0x1000013e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 302 | `0x73eaed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffc4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x73eaed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffc8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x73eaed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffcc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x73eaed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x100000f1, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x73eaed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x100000fd, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x73eaed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x10000109, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x73eaed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x73eaed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x73eaed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x73eaed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x100002ad, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x73eaed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x100002b9, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x73eaed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x100002c5, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x73eaed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x73eaed` | **COPY** | `(unique, 0x10000281, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 316 | `0x73eb0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 317 | `0x73eb20` | **CALL** | `` | `(ram, 0x739c30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 318 | `0x73eb20` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x73eb20` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x73eb20` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x73eb20` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x73eb20` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x73eb20` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x73eb20` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x73eb20` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x73eb20` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x73eb20` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x73eb20` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x73eb20` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x73eb20` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 331 | `0x73eb4d` | **CALL** | `` | `(ram, 0x73e690, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 332 | `0x73eb4d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x73eb4d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x73eb4d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x73eb4d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x73eb4d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x73eb4d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x73eb4d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x73eb4d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x73eb4d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x73eb4d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x73eb4d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x73eb4d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x73eb4d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 345 | `0x73eb52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 346 | `0x73eb52` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x25, 4)` | Integer equality comparison (==) |
| | | | | | |
| 347 | `0x73eb56` | **CBRANCH** | `` | `(ram, 0x73ec1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 348 | `0x73eb5c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 349 | `0x73eb5c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x73eb5c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x73eb5c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x73eb5c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x73eb5c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x73eb5c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x73eb5c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x73eb5c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x73eb5c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x73eb5c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x73eb5c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x73eb5c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x73eb5c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 362 | `0x73eb61` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Bitwise AND |
| 363 | `0x73eb61` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 364 | `0x73eb63` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 365 | `0x73eb65` | **CBRANCH** | `` | `(ram, 0x73ec1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 366 | `0x73eb6b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 367 | `0x73eb6b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x73eb6b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x73eb6b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x73eb6b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x73eb6b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x73eb6b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x73eb6b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x73eb6b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x73eb6b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x73eb6b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x73eb6b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x73eb6b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 379 | `0x73eb74` | **INT2FLOAT** | `(unique, 0x100001bf, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 380 | `0x73eb81` | **FLOAT_MULT** | `(unique, 0x10000183, 4)` | `(unique, 0x100001bf, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 381 | `0x73eb8e` | **FLOAT_MULT** | `(unique, 0x10000187, 4)` | `(unique, 0x10000183, 4), (const, 0x40200000, 4)` | Floating-point multiplication |
| | | | | | |
| 382 | `0x73eb94` | **FLOAT_ADD** | `(unique, 0x1000018b, 4)` | `(unique, 0x10000187, 4), (const, 0x40600000, 4)` | Floating-point addition |
| | | | | | |
| 383 | `0x73eb9e` | **FLOAT_MULT** | `(unique, 0x10000193, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0x1000018b, 4)` | Floating-point multiplication |
| | | | | | |
| 384 | `0x73eba8` | **FLOAT_MULT** | `(unique, 0x1000019f, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x1000018b, 4)` | Floating-point multiplication |
| | | | | | |
| 385 | `0x73ebae` | **FLOAT_MULT** | `(unique, 0x100001a7, 4)` | `(unique, 0x1000018b, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point multiplication |
| | | | | | |
| 386 | `0x73ebba` | **FLOAT_ADD** | `(unique, 0x100001cf, 4)` | `(unique, 0x10000193, 4), (stack, 0xffffffffffffffdc, 4)` | Floating-point addition |
| | | | | | |
| 387 | `0x73ebc2` | **FLOAT_ADD** | `(unique, 0x100001eb, 4)` | `(unique, 0x1000019f, 4), (stack, 0xffffffffffffffe0, 4)` | Floating-point addition |
| | | | | | |
| 388 | `0x73ebca` | **FLOAT_ADD** | `(unique, 0x1000020b, 4)` | `(unique, 0x100001a7, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point addition |
| | | | | | |
| 389 | `0x73ebea` | **FLOAT_ADD** | `(unique, 0x10000217, 4)` | `(unique, 0x1000020b, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 390 | `0x73ebfe` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x53a450, 8), (unique, 0x100001cf, 4), (unique, 0x1...` | Direct function call |
| 391 | `0x73ebfe` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x73ebfe` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x73ebfe` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x73ebfe` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x73ebfe` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x73ebfe` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x73ebfe` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x73ebfe` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x73ebfe` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x73ebfe` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100001cf, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x73ebfe` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100001eb, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x73ebfe` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000217, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x73ebfe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000020b, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 404 | `0x73ec06` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 405 | `0x73ec08` | **CBRANCH** | `` | `(ram, 0x73ec1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 406 | `0x73ec14` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0xd8, 4), (const, 0x3f800000, 4)` | Direct function call |
| 407 | `0x73ec14` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x73ec14` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x73ec14` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x73ec14` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x73ec14` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x73ec14` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x73ec14` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x73ec14` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x73ec14` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x73ec14` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x73ec14` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x73ec14` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x73ec14` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 420 | `0x73ec1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x73ec1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x73ec1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x73ec1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x73ec1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x73ec1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x73ec1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x73ec1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x73ec1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x73ec1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x73ec1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x73ec1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x73ec1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 433 | `0x73ec25` | **CALL** | `` | `(ram, 0x532010, 8), (const, 0x1, 4), (const, 0x0, 4), (st...` | Direct function call |
| 434 | `0x73ec25` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x73ec25` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x73ec25` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x73ec25` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x73ec25` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x73ec25` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x73ec25` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x73ec25` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x73ec25` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x73ec25` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x73ec25` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x73ec25` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x73ec25` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 447 | `0x73ec30` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 448 | `0x73ec36` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT2FLOAT** | P-code operation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_SUB** | Floating-point subtraction |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_AND** | Bitwise AND |
| **FLOAT_ADD** | Floating-point addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |