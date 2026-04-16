_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006d73b0`

> **Function:** `FUN_006d73b0` | **Entry:** `0x6d73b0` | **Total ops:** 650

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_005429f0` | `0x5429f0` | — | [method.md](../FUN_005429f0_0x5429f0/method.md) | No |
| `FUN_00542a50` | `0x542a50` | — | [method.md](../FUN_00542a50_0x542a50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| char | char | — |
| short | short | — |
| float[3] | float[3 | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d73bf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x6d73bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x6d73ca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x6d73ca` | **FLOAT_MULT** | `(unique, 0x10000342, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 4 | `0x6d73ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x6d73cd` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x6d73d5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x6d73d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x6d73d8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x6d73d8` | **FLOAT_MULT** | `(unique, 0x1000036a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 10 | `0x6d73d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x6d73db` | **FLOAT_ADD** | `(unique, 0x1000034a, 4)` | `(unique, 0x1000036a, 4), (unique, 0x10000342, 4)` | Floating-point addition |
| | | | | | |
| 12 | `0x6d73dd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x6d73e0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 14 | `0x6d73e0` | **FLOAT_MULT** | `(unique, 0x1000035e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 15 | `0x6d73e2` | **FLOAT_ADD** | `(unique, 0x10000356, 4)` | `(unique, 0x1000035e, 4), (unique, 0x1000034a, 4)` | Floating-point addition |
| | | | | | |
| 16 | `0x6d73ec` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 17 | `0x6d73f7` | **CBRANCH** | `` | `(ram, 0x6d7409, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x6d73f9` | **COPY** | `(ram, 0xc1cdb2, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x6d7400` | **COPY** | `(ram, 0xc1cdb1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x6d7407` | **BRANCH** | `` | `(ram, 0x6d7447, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x6d740d` | **COPY** | `(ram, 0xc1cdb2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x6d7414` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 23 | `0x6d7433` | **COPY** | `(ram, 0xc1cdb0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x6d743a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (stack, 0x18, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 25 | `0x6d7445` | **CBRANCH** | `` | `(ram, 0x6d744e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x6d7447` | **COPY** | `(ram, 0xc1cdb0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x6d7447` | **MULTIEQUAL** | `(ram, 0xc1cdb1, 1)` | `(ram, 0xc1cdb1, 1), (unique, 0x53000, 1)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x6d7447` | **MULTIEQUAL** | `(ram, 0xc1cdb2, 1)` | `(ram, 0xc1cdb2, 1), (ram, 0xc1cdb2, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x6d744e` | **MULTIEQUAL** | `(ram, 0xc1cdb0, 1)` | `(ram, 0xc1cdb0, 1), (ram, 0xc1cdb0, 1)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x6d744e` | **MULTIEQUAL** | `(ram, 0xc1cdb1, 1)` | `(ram, 0xc1cdb1, 1), (unique, 0x53000, 1)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x6d744e` | **MULTIEQUAL** | `(ram, 0xc1cdb2, 1)` | `(ram, 0xc1cdb2, 1), (ram, 0xc1cdb2, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x6d7455` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x30, 4)` | Load value from memory address |
| 33 | `0x6d7455` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x6d7458` | **CBRANCH** | `` | `(ram, 0x6d7464, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x6d745c` | **COPY** | `(ram, 0xc1cdaf, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x6d7462` | **BRANCH** | `` | `(ram, 0x6d746a, 1)` | Unconditional jump to target address |
| | | | | | |
| 37 | `0x6d746a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1cdaf, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 38 | `0x6d746a` | **MULTIEQUAL** | `(ram, 0xc1cdaf, 1)` | `(ram, 0xc1cdaf, 1), (ram, 0xc1cdaf, 1)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x6d746a` | **COPY** | `(unique, 0x10000a76, 1)` | `(ram, 0xc1cdaf, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x6d746c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x30, 4), (const, 0x0, 4)` | Store value to memory address |
| 41 | `0x6d746c` | **INDIRECT** | `(ram, 0x8d34c8, 4)` | `(ram, 0x8d34c8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6d746c` | **INDIRECT** | `(ram, 0x8d34cc, 4)` | `(ram, 0x8d34cc, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6d746c` | **INDIRECT** | `(ram, 0x8d34d0, 4)` | `(ram, 0x8d34d0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6d746c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6d746c` | **INDIRECT** | `(ram, 0xc1cdaf, 1)` | `(ram, 0xc1cdaf, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6d746c` | **INDIRECT** | `(ram, 0xc1cdb0, 1)` | `(ram, 0xc1cdb0, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6d746c` | **INDIRECT** | `(ram, 0xc1cdb1, 1)` | `(ram, 0xc1cdb1, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6d746c` | **INDIRECT** | `(ram, 0xc1cdb2, 1)` | `(ram, 0xc1cdb2, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6d746c` | **INDIRECT** | `(ram, 0xc2b9cc, 4)` | `(ram, 0xc2b9cc, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6d746c` | **COPY** | `(unique, 0x10000a72, 4)` | `(ram, 0x8d34c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x6d7478` | **FLOAT_MULT** | `(unique, 0x10000963, 4)` | `(ram, 0xb7cb5c, 4), (stack, 0x20, 4)` | Floating-point multiplication |
| | | | | | |
| 52 | `0x6d7480` | **CBRANCH** | `` | `(ram, 0x6d7496, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x6d7486` | **INT_ADD** | `(unique, 0x10000adc, 4)` | `(register, 0x4, 4), (const, 0x384, 4)` | Integer addition |
| 54 | `0x6d7486` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 55 | `0x6d7486` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000adc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x6d748c` | **INT_ADD** | `(unique, 0x10000ae0, 4)` | `(unique, 0x17200, 4), (const, 0xa4, 4)` | Integer addition |
| 57 | `0x6d748c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 58 | `0x6d748c` | **FLOAT_MULT** | `(unique, 0x1000039a, 4)` | `(unique, 0x10000963, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 59 | `0x6d748c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ae0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x6d7496` | **COPY** | `(unique, 0x10000056, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 61 | `0x6d7496` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(unique, 0x10000963, 4), (unique, 0x1000039a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x6d749d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x34, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x6d74a4` | **CBRANCH** | `` | `(ram, 0x6d7585, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 64 | `0x6d74a4` | **COPY** | `(unique, 0x10000a87, 1)` | `(unique, 0x10000a76, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x6d74aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x34, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x6d74ad` | **CBRANCH** | `` | `(ram, 0x6d7585, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 67 | `0x6d74ad` | **COPY** | `(unique, 0x10000a88, 1)` | `(unique, 0x10000a76, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x6d74b3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x6d74b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x6d74b6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x6d74b6` | **FLOAT_MULT** | `(unique, 0x100003ae, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 72 | `0x6d74b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x6d74b9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x6d74b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x6d74bc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x6d74bc` | **FLOAT_MULT** | `(unique, 0x100003da, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 77 | `0x6d74bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x6d74bf` | **FLOAT_ADD** | `(unique, 0x100003b6, 4)` | `(unique, 0x100003da, 4), (unique, 0x100003ae, 4)` | Floating-point addition |
| | | | | | |
| 79 | `0x6d74c1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 80 | `0x6d74c3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 81 | `0x6d74c3` | **FLOAT_MULT** | `(unique, 0x100003ce, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 82 | `0x6d74c5` | **FLOAT_ADD** | `(unique, 0x100003c2, 4)` | `(unique, 0x100003ce, 4), (unique, 0x100003b6, 4)` | Floating-point addition |
| | | | | | |
| 83 | `0x6d74cb` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100003c2, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 84 | `0x6d74cb` | **COPY** | `(unique, 0x1000007a, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x6d74d6` | **CBRANCH** | `` | `(ram, 0x6d7585, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| 86 | `0x6d74d6` | **COPY** | `(unique, 0x10000a89, 1)` | `(unique, 0x10000a76, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x6d74dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x38, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 88 | `0x6d74e9` | **INT2FLOAT** | `(unique, 0x10000322, 4)` | `(stack, 0x14, 4)` | P-code operation |
| | | | | | |
| 89 | `0x6d74ed` | **FLOAT_DIV** | `(unique, 0x1000031e, 4)` | `(unique, 0x100003c2, 4), (unique, 0x10000322, 4)` | Floating-point division |
| | | | | | |
| 90 | `0x6d74f1` | **FLOAT_NEG** | `(unique, 0x1000031a, 4)` | `(unique, 0x1000031e, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 91 | `0x6d74f7` | **CBRANCH** | `` | `(ram, 0x6d7581, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 92 | `0x6d74f7` | **COPY** | `(unique, 0x10000a8a, 1)` | `(unique, 0x10000a76, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x6d7503` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(ram, 0x8d34cc, 4), (unique, 0x10000356, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 94 | `0x6d750e` | **CBRANCH** | `` | `(ram, 0x6d751a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 95 | `0x6d750e` | **COPY** | `(unique, 0x10000a90, 4)` | `(unique, 0x10000ae4, 4)` | Direct copy/assignment of a value |
| 96 | `0x6d750e` | **CAST** | `(unique, 0x10000ae4, 4)` | `(unique, 0x10000356, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x6d7520` | **COPY** | `(stack, 0xc, 4)` | `(unique, 0x10000ae8, 4)` | Direct copy/assignment of a value |
| 98 | `0x6d7520` | **COPY** | `(unique, 0x10000a8c, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 99 | `0x6d7520` | **CAST** | `(unique, 0x10000ae8, 4)` | `(ram, 0x8d34cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x6d7524` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x10000a8c, 4), (unique, 0x10000a90, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x6d752f` | **FLOAT_MULT** | `(unique, 0x10000980, 4)` | `(ram, 0x8d34c8, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 102 | `0x6d7543` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 103 | `0x6d7543` | **INDIRECT** | `(ram, 0x8d34c8, 4)` | `(ram, 0x8d34c8, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6d7543` | **INDIRECT** | `(ram, 0x8d34cc, 4)` | `(ram, 0x8d34cc, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6d7543` | **INDIRECT** | `(ram, 0x8d34d0, 4)` | `(ram, 0x8d34d0, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6d7543` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6d7543` | **INDIRECT** | `(ram, 0xc1cdaf, 1)` | `(ram, 0xc1cdaf, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6d7543` | **INDIRECT** | `(ram, 0xc1cdb0, 1)` | `(ram, 0xc1cdb0, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6d7543` | **INDIRECT** | `(ram, 0xc1cdb1, 1)` | `(ram, 0xc1cdb1, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6d7543` | **INDIRECT** | `(ram, 0xc1cdb2, 1)` | `(ram, 0xc1cdb2, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6d7543` | **INDIRECT** | `(ram, 0xc2b9cc, 4)` | `(ram, 0xc2b9cc, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6d7543` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6d7543` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x6d7555` | **INT2FLOAT** | `(unique, 0x1000030a, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 115 | `0x6d755c` | **FLOAT_MULT** | `(unique, 0x10000302, 4)` | `(unique, 0x1000030a, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 116 | `0x6d7569` | **FLOAT_SUB** | `(unique, 0x1000030e, 4)` | `(unique, 0x10000a72, 4), (unique, 0x10000980, 4)` | Floating-point subtraction |
| | | | | | |
| 117 | `0x6d7570` | **FLOAT_MULT** | `(unique, 0x100002fa, 4)` | `(unique, 0x1000030e, 4), (unique, 0x10000302, 4)` | Floating-point multiplication |
| | | | | | |
| 118 | `0x6d7572` | **FLOAT_ADD** | `(unique, 0x100002ee, 4)` | `(unique, 0x100002fa, 4), (unique, 0x10000980, 4)` | Floating-point addition |
| | | | | | |
| 119 | `0x6d7579` | **FLOAT_MULT** | `(unique, 0x100002e6, 4)` | `(unique, 0x100002ee, 4), (unique, 0x10000aec, 4)` | Floating-point multiplication |
| 120 | `0x6d7579` | **CAST** | `(unique, 0x10000aec, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x6d757d` | **FLOAT_ADD** | `(unique, 0x100002de, 4)` | `(unique, 0x100002e6, 4), (unique, 0x1000031a, 4)` | Floating-point addition |
| 122 | `0x6d757d` | **COPY** | `(unique, 0x10000a8b, 1)` | `(ram, 0xc1cdaf, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x6d7585` | **MULTIEQUAL** | `(unique, 0x10000062, 4)` | `(unique, 0x10000056, 4), (unique, 0x10000056, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x6d7585` | **MULTIEQUAL** | `(register, 0x8, 1)` | `(unique, 0x10000a87, 1), (unique, 0x10000a88, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x6d7585` | **MULTIEQUAL** | `(ram, 0x8d34c8, 4)` | `(ram, 0x8d34c8, 4), (ram, 0x8d34c8, 4), (ram, 0x8d34c8, 4...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x6d7585` | **MULTIEQUAL** | `(ram, 0x8d34cc, 4)` | `(ram, 0x8d34cc, 4), (ram, 0x8d34cc, 4), (ram, 0x8d34cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x6d7585` | **MULTIEQUAL** | `(ram, 0x8d34d0, 4)` | `(ram, 0x8d34d0, 4), (ram, 0x8d34d0, 4), (ram, 0x8d34d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x6d7585` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x6d7585` | **MULTIEQUAL** | `(ram, 0xc1cdaf, 1)` | `(ram, 0xc1cdaf, 1), (ram, 0xc1cdaf, 1), (ram, 0xc1cdaf, 1...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x6d7585` | **MULTIEQUAL** | `(ram, 0xc1cdb0, 1)` | `(ram, 0xc1cdb0, 1), (ram, 0xc1cdb0, 1), (ram, 0xc1cdb0, 1...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x6d7585` | **MULTIEQUAL** | `(ram, 0xc1cdb1, 1)` | `(ram, 0xc1cdb1, 1), (ram, 0xc1cdb1, 1), (ram, 0xc1cdb1, 1...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x6d7585` | **MULTIEQUAL** | `(ram, 0xc1cdb2, 1)` | `(ram, 0xc1cdb2, 1), (ram, 0xc1cdb2, 1), (ram, 0xc1cdb2, 1...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x6d7585` | **MULTIEQUAL** | `(ram, 0xc2b9cc, 4)` | `(ram, 0xc2b9cc, 4), (ram, 0xc2b9cc, 4), (ram, 0xc2b9cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x6d7585` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x6d7585` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 136 | `0x6d758a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1cdb1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 137 | `0x6d758c` | **CBRANCH** | `` | `(ram, 0x6d75ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x6d759a` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x6d75a0` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000062, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 140 | `0x6d75a3` | **CBRANCH** | `` | `(ram, 0x6d75bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x6d75ab` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x20, 4), (unique, 0x10000062, 4)` | Floating-point less-than |
| | | | | | |
| 142 | `0x6d75ae` | **CBRANCH** | `` | `(ram, 0x6d774e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 143 | `0x6d75ae` | **COPY** | `(unique, 0x10000a77, 4)` | `(unique, 0x10000062, 4)` | Direct copy/assignment of a value |
| 144 | `0x6d75ae` | **COPY** | `(unique, 0x10000a94, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x6d75ba` | **BRANCH** | `` | `(ram, 0x6d774e, 1)` | Unconditional jump to target address |
| 146 | `0x6d75ba` | **COPY** | `(unique, 0x10000a7b, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| 147 | `0x6d75ba` | **COPY** | `(unique, 0x10000a98, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x6d75c3` | **FLOAT_NEG** | `(unique, 0x100003fc, 4)` | `(stack, 0x20, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 149 | `0x6d75cc` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000062, 4), (unique, 0x100003fc, 4)` | Floating-point less-than |
| | | | | | |
| 150 | `0x6d75d8` | **CBRANCH** | `` | `(ram, 0x6d774e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 151 | `0x6d75d8` | **COPY** | `(unique, 0x10000a7f, 4)` | `(unique, 0x10000062, 4)` | Direct copy/assignment of a value |
| 152 | `0x6d75d8` | **COPY** | `(unique, 0x10000a9c, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x6d75e7` | **BRANCH** | `` | `(ram, 0x6d774e, 1)` | Unconditional jump to target address |
| 154 | `0x6d75e7` | **COPY** | `(unique, 0x10000a83, 4)` | `(unique, 0x100003fc, 4)` | Direct copy/assignment of a value |
| 155 | `0x6d75e7` | **COPY** | `(unique, 0x10000aa0, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x6d75f0` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000356, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 157 | `0x6d75fb` | **CBRANCH** | `` | `(ram, 0x6d774c, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| 158 | `0x6d75fb` | **COPY** | `(unique, 0x10000ab0, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x6d7601` | **INT2FLOAT** | `(unique, 0x10000414, 4)` | `(stack, 0x14, 4)` | P-code operation |
| | | | | | |
| 160 | `0x6d760a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1cdb2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 161 | `0x6d760c` | **FLOAT_DIV** | `(unique, 0x1000040c, 4)` | `(unique, 0x10000356, 4), (unique, 0x10000414, 4)` | Floating-point division |
| | | | | | |
| 162 | `0x6d7610` | **FLOAT_NEG** | `(unique, 0x10000410, 4)` | `(unique, 0x1000040c, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 163 | `0x6d7616` | **CBRANCH** | `` | `(ram, 0x6d76eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 164 | `0x6d7616` | **COPY** | `(unique, 0x10000acc, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x6d761c` | **INT_ADD** | `(unique, 0x10000af0, 4)` | `(register, 0x4, 4), (const, 0x49c, 4)` | Integer addition |
| 166 | `0x6d761c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 167 | `0x6d761c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000af0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x6d7622` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 169 | `0x6d7628` | **INT_ADD** | `(unique, 0x10000af4, 4)` | `(register, 0x4, 4), (const, 0x49c, 4)` | Integer addition |
| 170 | `0x6d7628` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 171 | `0x6d7628` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000af4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x6d7633` | **CBRANCH** | `` | `(ram, 0x6d7637, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x6d7635` | **FLOAT_NEG** | `(unique, 0x10000428, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 174 | `0x6d7637` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000424, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| 175 | `0x6d7637` | **MULTIEQUAL** | `(unique, 0x10000424, 4)` | `(unique, 0xa900, 4), (unique, 0x10000428, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 176 | `0x6d7642` | **CBRANCH** | `` | `(ram, 0x6d76eb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x6d7648` | **INT_ADD** | `(unique, 0x10000af8, 4)` | `(register, 0x4, 4), (const, 0x594, 4)` | Integer addition |
| 178 | `0x6d7648` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 179 | `0x6d7648` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 180 | `0x6d7648` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000af8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x6d764f` | **CBRANCH** | `` | `(ram, 0x6d7698, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x6d765d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0xbd4ccccd, 4), (unique, 0x10000410, 4)` | Floating-point less-than |
| | | | | | |
| 183 | `0x6d7660` | **CBRANCH** | `` | `(ram, 0x6d76eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x6d766a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000410, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than |
| | | | | | |
| 185 | `0x6d7675` | **CBRANCH** | `` | `(ram, 0x6d76eb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x6d7677` | **INT_ADD** | `(unique, 0x10000b14, 4)` | `(register, 0x4, 4), (const, 0x384, 4)` | Integer addition |
| 187 | `0x6d7677` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 188 | `0x6d7677` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x6d7685` | **FLOAT_MULT** | `(unique, 0x10000949, 4)` | `(ram, 0xc2b9cc, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 190 | `0x6d768b` | **INT_ADD** | `(unique, 0x10000b18, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 191 | `0x6d768b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x6d768b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x6d768e` | **FLOAT_ADD** | `(unique, 0x1000093d, 4)` | `(unique, 0xa900, 4), (const, 0x43480000, 4)` | Floating-point addition |
| | | | | | |
| 194 | `0x6d7694` | **FLOAT_DIV** | `(unique, 0x10000939, 4)` | `(unique, 0x10000949, 4), (unique, 0x1000093d, 4)` | Floating-point division |
| | | | | | |
| 195 | `0x6d7696` | **BRANCH** | `` | `(ram, 0x6d76eb, 1)` | Unconditional jump to target address |
| | | | | | |
| 196 | `0x6d7698` | **INT_ADD** | `(unique, 0x10000afc, 4)` | `(register, 0x4, 4), (const, 0x590, 4)` | Integer addition |
| 197 | `0x6d7698` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 198 | `0x6d7698` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000afc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x6d76a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 200 | `0x6d76a3` | **INT_ADD** | `(unique, 0x10000b00, 4)` | `(register, 0x4, 4), (const, 0x384, 4)` | Integer addition |
| 201 | `0x6d76a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 202 | `0x6d76a3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x6d76a9` | **CBRANCH** | `` | `(ram, 0x6d76c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x6d76b1` | **FLOAT_MULT** | `(unique, 0x1000092d, 4)` | `(ram, 0xc2b9cc, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| | | | | | |
| 205 | `0x6d76b7` | **INT_ADD** | `(unique, 0x10000b10, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 206 | `0x6d76b7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x6d76b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x6d76ba` | **FLOAT_ADD** | `(unique, 0x10000921, 4)` | `(unique, 0xa900, 4), (const, 0x43480000, 4)` | Floating-point addition |
| | | | | | |
| 209 | `0x6d76c0` | **FLOAT_DIV** | `(unique, 0x1000091d, 4)` | `(unique, 0x1000092d, 4), (unique, 0x10000921, 4)` | Floating-point division |
| | | | | | |
| 210 | `0x6d76c2` | **BRANCH** | `` | `(ram, 0x6d76eb, 1)` | Unconditional jump to target address |
| | | | | | |
| 211 | `0x6d76c4` | **INT_ADD** | `(unique, 0x10000b04, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 212 | `0x6d76c4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 213 | `0x6d76c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b04, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x6d76c7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x43fa0000, 4)` | Floating-point less-than |
| | | | | | |
| 215 | `0x6d76d3` | **INT_ADD** | `(unique, 0x10000b08, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 216 | `0x6d76d3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 217 | `0x6d76d3` | **FLOAT_DIV** | `(unique, 0x10000911, 4)` | `(ram, 0xc2b9cc, 4), (unique, 0xa900, 4)` | Floating-point division |
| 218 | `0x6d76d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b08, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x6d76db` | **CBRANCH** | `` | `(ram, 0x6d76e5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x6d76dd` | **INT_ADD** | `(unique, 0x10000b0c, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 221 | `0x6d76dd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 222 | `0x6d76dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1b9, 2)` | Integer equality comparison (==) |
| 223 | `0x6d76dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b0c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x6d76e3` | **CBRANCH** | `` | `(ram, 0x6d76eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x6d76e5` | **FLOAT_MULT** | `(unique, 0x10000909, 4)` | `(unique, 0x10000911, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 226 | `0x6d76eb` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100008f5, 4), (stack, 0x20, 4)` | Floating-point less-than |
| 227 | `0x6d76eb` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100008f5, 4), (stack, 0x20, 4)` | Floating-point equality comparison |
| 228 | `0x6d76eb` | **MULTIEQUAL** | `(unique, 0x100008f5, 4)` | `(unique, 0x10000acc, 4), (unique, 0x10000acc, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 229 | `0x6d76f1` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 230 | `0x6d76f4` | **CBRANCH** | `` | `(ram, 0x6d772f, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x6d7702` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000410, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 232 | `0x6d7705` | **CBRANCH** | `` | `(ram, 0x6d771a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x6d770f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100008f5, 4), (unique, 0x10000410, 4)` | Floating-point less-than |
| | | | | | |
| 234 | `0x6d7712` | **CBRANCH** | `` | `(ram, 0x6d774c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 235 | `0x6d7712` | **COPY** | `(unique, 0x10000ab4, 4)` | `(unique, 0x10000410, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x6d771a` | **FLOAT_NEG** | `(unique, 0x100008f9, 4)` | `(unique, 0x100008f5, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 237 | `0x6d7720` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000410, 4), (unique, 0x100008f9, 4)` | Floating-point less-than |
| | | | | | |
| 238 | `0x6d7727` | **CBRANCH** | `` | `(ram, 0x6d774c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 239 | `0x6d7727` | **COPY** | `(unique, 0x10000ab8, 4)` | `(unique, 0x10000410, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 240 | `0x6d7735` | **FLOAT_ABS** | `(unique, 0x1000046a, 4)` | `(unique, 0x10000356, 4)` | Floating-point absolute value |
| | | | | | |
| 241 | `0x6d773f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3ba3d70a, 4), (unique, 0x1000046a, 4)` | Floating-point less-than |
| | | | | | |
| 242 | `0x6d7742` | **CBRANCH** | `` | `(ram, 0x6d774e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 243 | `0x6d7742` | **COPY** | `(unique, 0x10000aa8, 4)` | `(unique, 0x10000410, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 244 | `0x6d7744` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x30, 4), (const, 0x3, 4)` | Store value to memory address |
| 245 | `0x6d7744` | **INDIRECT** | `(ram, 0x8d34c8, 4)` | `(ram, 0x8d34c8, 4), (const, 0xf2d, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x6d7744` | **INDIRECT** | `(ram, 0x8d34cc, 4)` | `(ram, 0x8d34cc, 4), (const, 0xf2d, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x6d7744` | **INDIRECT** | `(ram, 0x8d34d0, 4)` | `(ram, 0x8d34d0, 4), (const, 0xf2d, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x6d7744` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf2d, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x6d7744` | **INDIRECT** | `(ram, 0xc1cdaf, 1)` | `(ram, 0xc1cdaf, 1), (const, 0xf2d, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x6d7744` | **INDIRECT** | `(ram, 0xc1cdb0, 1)` | `(ram, 0xc1cdb0, 1), (const, 0xf2d, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x6d7744` | **INDIRECT** | `(ram, 0xc1cdb1, 1)` | `(ram, 0xc1cdb1, 1), (const, 0xf2d, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x6d7744` | **INDIRECT** | `(ram, 0xc1cdb2, 1)` | `(ram, 0xc1cdb2, 1), (const, 0xf2d, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6d7744` | **INDIRECT** | `(ram, 0xc2b9cc, 4)` | `(ram, 0xc2b9cc, 4), (const, 0xf2d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 254 | `0x6d774a` | **BRANCH** | `` | `(ram, 0x6d774e, 1)` | Unconditional jump to target address |
| | | | | | |
| 255 | `0x6d774c` | **MULTIEQUAL** | `(unique, 0x10000abc, 4)` | `(unique, 0x10000ab0, 4), (unique, 0x10000ab4, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x6d774c` | **COPY** | `(unique, 0x10000aa4, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| 257 | `0x6d774c` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000abc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 258 | `0x6d774e` | **MULTIEQUAL** | `(unique, 0x1000008a, 4)` | `(unique, 0x10000a77, 4), (unique, 0x10000a7b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x6d774e` | **MULTIEQUAL** | `(ram, 0x8d34c8, 4)` | `(ram, 0x8d34c8, 4), (ram, 0x8d34c8, 4), (ram, 0x8d34c8, 4...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x6d774e` | **MULTIEQUAL** | `(ram, 0x8d34cc, 4)` | `(ram, 0x8d34cc, 4), (ram, 0x8d34cc, 4), (ram, 0x8d34cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x6d774e` | **MULTIEQUAL** | `(ram, 0x8d34d0, 4)` | `(ram, 0x8d34d0, 4), (ram, 0x8d34d0, 4), (ram, 0x8d34d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x6d774e` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x6d774e` | **MULTIEQUAL** | `(ram, 0xc1cdaf, 1)` | `(ram, 0xc1cdaf, 1), (ram, 0xc1cdaf, 1), (ram, 0xc1cdaf, 1...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x6d774e` | **MULTIEQUAL** | `(ram, 0xc1cdb0, 1)` | `(ram, 0xc1cdb0, 1), (ram, 0xc1cdb0, 1), (ram, 0xc1cdb0, 1...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x6d774e` | **MULTIEQUAL** | `(ram, 0xc1cdb1, 1)` | `(ram, 0xc1cdb1, 1), (ram, 0xc1cdb1, 1), (ram, 0xc1cdb1, 1...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x6d774e` | **MULTIEQUAL** | `(ram, 0xc1cdb2, 1)` | `(ram, 0xc1cdb2, 1), (ram, 0xc1cdb2, 1), (ram, 0xc1cdb2, 1...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x6d774e` | **MULTIEQUAL** | `(ram, 0xc2b9cc, 4)` | `(ram, 0xc2b9cc, 4), (ram, 0xc2b9cc, 4), (ram, 0xc2b9cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x6d774e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000a94, 4), (unique, 0x10000a98, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 269 | `0x6d7752` | **FLOAT_MULT** | `(unique, 0x1000047a, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | Floating-point multiplication |
| | | | | | |
| 270 | `0x6d775c` | **FLOAT_MULT** | `(unique, 0x1000009e, 4)` | `(unique, 0x1000008a, 4), (unique, 0x1000008a, 4)` | Floating-point multiplication |
| | | | | | |
| 271 | `0x6d7762` | **FLOAT_MULT** | `(unique, 0x1000021e, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | Floating-point multiplication |
| | | | | | |
| 272 | `0x6d7766` | **FLOAT_ADD** | `(unique, 0x10000212, 4)` | `(unique, 0x1000021e, 4), (unique, 0x1000009e, 4)` | Floating-point addition |
| | | | | | |
| 273 | `0x6d7775` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000212, 4), (unique, 0x1000047a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 274 | `0x6d7778` | **CBRANCH** | `` | `(ram, 0x6d77f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 275 | `0x6d777a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x30, 4)` | Load value from memory address |
| 276 | `0x6d777a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 277 | `0x6d777d` | **CBRANCH** | `` | `(ram, 0x6d77a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x6d7784` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1cdb1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 279 | `0x6d7786` | **CBRANCH** | `` | `(ram, 0x6d77a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 280 | `0x6d778c` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3dcccccd, 4), (unique, 0x10000356, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 281 | `0x6d7797` | **CBRANCH** | `` | `(ram, 0x6d77a1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x6d7799` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x30, 4), (const, 0x1, 4)` | Store value to memory address |
| 283 | `0x6d7799` | **INDIRECT** | `(ram, 0x8d34c8, 4)` | `(ram, 0x8d34c8, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6d7799` | **INDIRECT** | `(ram, 0x8d34cc, 4)` | `(ram, 0x8d34cc, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x6d7799` | **INDIRECT** | `(ram, 0x8d34d0, 4)` | `(ram, 0x8d34d0, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x6d7799` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x6d7799` | **INDIRECT** | `(ram, 0xc1cdaf, 1)` | `(ram, 0xc1cdaf, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x6d7799` | **INDIRECT** | `(ram, 0xc1cdb0, 1)` | `(ram, 0xc1cdb0, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x6d7799` | **INDIRECT** | `(ram, 0xc1cdb1, 1)` | `(ram, 0xc1cdb1, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6d7799` | **INDIRECT** | `(ram, 0xc1cdb2, 1)` | `(ram, 0xc1cdb2, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x6d7799` | **INDIRECT** | `(ram, 0xc2b9cc, 4)` | `(ram, 0xc2b9cc, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 292 | `0x6d779f` | **BRANCH** | `` | `(ram, 0x6d77a7, 1)` | Unconditional jump to target address |
| | | | | | |
| 293 | `0x6d77a1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x30, 4), (const, 0x2, 4)` | Store value to memory address |
| 294 | `0x6d77a1` | **INDIRECT** | `(ram, 0x8d34c8, 4)` | `(ram, 0x8d34c8, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x6d77a1` | **INDIRECT** | `(ram, 0x8d34cc, 4)` | `(ram, 0x8d34cc, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x6d77a1` | **INDIRECT** | `(ram, 0x8d34d0, 4)` | `(ram, 0x8d34d0, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x6d77a1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x6d77a1` | **INDIRECT** | `(ram, 0xc1cdaf, 1)` | `(ram, 0xc1cdaf, 1), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x6d77a1` | **INDIRECT** | `(ram, 0xc1cdb0, 1)` | `(ram, 0xc1cdb0, 1), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x6d77a1` | **INDIRECT** | `(ram, 0xc1cdb1, 1)` | `(ram, 0xc1cdb1, 1), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x6d77a1` | **INDIRECT** | `(ram, 0xc1cdb2, 1)` | `(ram, 0xc1cdb2, 1), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x6d77a1` | **INDIRECT** | `(ram, 0xc2b9cc, 4)` | `(ram, 0xc2b9cc, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 303 | `0x6d77a7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 304 | `0x6d77a7` | **MULTIEQUAL** | `(ram, 0x8d34c8, 4)` | `(ram, 0x8d34c8, 4), (ram, 0x8d34c8, 4), (ram, 0x8d34c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x6d77a7` | **MULTIEQUAL** | `(ram, 0x8d34cc, 4)` | `(ram, 0x8d34cc, 4), (ram, 0x8d34cc, 4), (ram, 0x8d34cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x6d77a7` | **MULTIEQUAL** | `(ram, 0x8d34d0, 4)` | `(ram, 0x8d34d0, 4), (ram, 0x8d34d0, 4), (ram, 0x8d34d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x6d77a7` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x6d77a7` | **MULTIEQUAL** | `(ram, 0xc1cdaf, 1)` | `(ram, 0xc1cdaf, 1), (ram, 0xc1cdaf, 1), (ram, 0xc1cdaf, 1)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x6d77a7` | **MULTIEQUAL** | `(ram, 0xc1cdb0, 1)` | `(ram, 0xc1cdb0, 1), (ram, 0xc1cdb0, 1), (ram, 0xc1cdb0, 1)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x6d77a7` | **MULTIEQUAL** | `(ram, 0xc1cdb1, 1)` | `(ram, 0xc1cdb1, 1), (ram, 0xc1cdb1, 1), (ram, 0xc1cdb1, 1)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x6d77a7` | **MULTIEQUAL** | `(ram, 0xc1cdb2, 1)` | `(ram, 0xc1cdb2, 1), (ram, 0xc1cdb2, 1), (ram, 0xc1cdb2, 1)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x6d77a7` | **MULTIEQUAL** | `(ram, 0xc2b9cc, 4)` | `(ram, 0xc2b9cc, 4), (ram, 0xc2b9cc, 4), (ram, 0xc2b9cc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 313 | `0x6d77a9` | **INT_ADD** | `(unique, 0x10000b24, 4)` | `(register, 0x4, 4), (const, 0x384, 4)` | Integer addition |
| 314 | `0x6d77a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 315 | `0x6d77a9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b24, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x6d77af` | **INT_ADD** | `(unique, 0x10000b28, 4)` | `(unique, 0x17200, 4), (const, 0xa4, 4)` | Integer addition |
| 317 | `0x6d77af` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 318 | `0x6d77af` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b28, 4)` | Type cast without changing bit representation |
| | | | | | |
| 319 | `0x6d77b5` | **CBRANCH** | `` | `(ram, 0x6d77bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 320 | `0x6d77b9` | **COPY** | `(unique, 0x10000206, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 321 | `0x6d77bf` | **MULTIEQUAL** | `(unique, 0x10000202, 4)` | `(unique, 0xa900, 4), (unique, 0x10000206, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 322 | `0x6d77c6` | **FLOAT_SQRT** | `(unique, 0x100001f6, 4)` | `(unique, 0x10000212, 4)` | Floating-point square root |
| | | | | | |
| 323 | `0x6d77c8` | **FLOAT_DIV** | `(unique, 0x100001f2, 4)` | `(unique, 0x10000202, 4), (unique, 0x100001f6, 4)` | Floating-point division |
| | | | | | |
| 324 | `0x6d77ca` | **FLOAT_MULT** | `(unique, 0x100001e6, 4)` | `(unique, 0x100001f2, 4), (stack, 0x20, 4)` | Floating-point multiplication |
| | | | | | |
| 325 | `0x6d77d2` | **FLOAT_MULT** | `(unique, 0x100001de, 4)` | `(stack, 0xffffffffffffffc0, 4), (unique, 0x100001e6, 4)` | Floating-point multiplication |
| | | | | | |
| 326 | `0x6d77d8` | **FLOAT_MULT** | `(unique, 0x100000e2, 4)` | `(unique, 0x100001e6, 4), (unique, 0x1000008a, 4)` | Floating-point multiplication |
| | | | | | |
| 327 | `0x6d77de` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x24, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 328 | `0x6d77e9` | **CBRANCH** | `` | `(ram, 0x6d784d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 329 | `0x6d77eb` | **FLOAT_MULT** | `(unique, 0x100000f6, 4)` | `(unique, 0x100000e2, 4), (stack, 0x24, 4)` | Floating-point multiplication |
| | | | | | |
| 330 | `0x6d77ef` | **BRANCH** | `` | `(ram, 0x6d784d, 1)` | Unconditional jump to target address |
| | | | | | |
| 331 | `0x6d77f5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x24, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 332 | `0x6d7800` | **CBRANCH** | `` | `(ram, 0x6d784d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x6d7802` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 334 | `0x6d7804` | **CBRANCH** | `` | `(ram, 0x6d781a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 335 | `0x6d780a` | **INT_ADD** | `(unique, 0x10000b1c, 4)` | `(register, 0x4, 4), (const, 0x384, 4)` | Integer addition |
| 336 | `0x6d780a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 337 | `0x6d780a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x6d7810` | **INT_ADD** | `(unique, 0x10000b20, 4)` | `(unique, 0x17200, 4), (const, 0xa4, 4)` | Integer addition |
| 339 | `0x6d7810` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 340 | `0x6d7810` | **FLOAT_MULT** | `(unique, 0x100004a6, 4)` | `(stack, 0x24, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 341 | `0x6d7810` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x6d781a` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (unique, 0x100004a6, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 343 | `0x6d781e` | **FLOAT_MULT** | `(unique, 0x100004b2, 4)` | `(unique, 0x1000047a, 4), (stack, 0x24, 4)` | Floating-point multiplication |
| | | | | | |
| 344 | `0x6d7822` | **FLOAT_MULT** | `(unique, 0x100004b6, 4)` | `(unique, 0x100004b2, 4), (stack, 0x24, 4)` | Floating-point multiplication |
| | | | | | |
| 345 | `0x6d7826` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100004b6, 4), (unique, 0x10000212, 4)` | Floating-point less-than |
| | | | | | |
| 346 | `0x6d7832` | **CBRANCH** | `` | `(ram, 0x6d784d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 347 | `0x6d7838` | **FLOAT_MULT** | `(unique, 0x100001b2, 4)` | `(stack, 0x20, 4), (stack, 0x24, 4)` | Floating-point multiplication |
| | | | | | |
| 348 | `0x6d7843` | **FLOAT_SQRT** | `(unique, 0x1000019a, 4)` | `(unique, 0x10000212, 4)` | Floating-point square root |
| | | | | | |
| 349 | `0x6d7849` | **FLOAT_DIV** | `(unique, 0x1000018a, 4)` | `(unique, 0x100001b2, 4), (unique, 0x1000019a, 4)` | Floating-point division |
| | | | | | |
| 350 | `0x6d784b` | **FLOAT_MULT** | `(unique, 0x10000176, 4)` | `(unique, 0x1000018a, 4), (unique, 0x1000008a, 4)` | Floating-point multiplication |
| | | | | | |
| 351 | `0x6d784d` | **MULTIEQUAL** | `(unique, 0x100000f2, 4)` | `(unique, 0x100000e2, 4), (unique, 0x100000f6, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x6d784d` | **MULTIEQUAL** | `(ram, 0x8d34c8, 4)` | `(ram, 0x8d34c8, 4), (ram, 0x8d34c8, 4), (ram, 0x8d34c8, 4...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x6d784d` | **MULTIEQUAL** | `(ram, 0x8d34cc, 4)` | `(ram, 0x8d34cc, 4), (ram, 0x8d34cc, 4), (ram, 0x8d34cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x6d784d` | **MULTIEQUAL** | `(ram, 0x8d34d0, 4)` | `(ram, 0x8d34d0, 4), (ram, 0x8d34d0, 4), (ram, 0x8d34d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x6d784d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x6d784d` | **MULTIEQUAL** | `(ram, 0xc1cdaf, 1)` | `(ram, 0xc1cdaf, 1), (ram, 0xc1cdaf, 1), (ram, 0xc1cdaf, 1...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x6d784d` | **MULTIEQUAL** | `(ram, 0xc1cdb0, 1)` | `(ram, 0xc1cdb0, 1), (ram, 0xc1cdb0, 1), (ram, 0xc1cdb0, 1...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x6d784d` | **MULTIEQUAL** | `(ram, 0xc1cdb1, 1)` | `(ram, 0xc1cdb1, 1), (ram, 0xc1cdb1, 1), (ram, 0xc1cdb1, 1...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x6d784d` | **MULTIEQUAL** | `(ram, 0xc1cdb2, 1)` | `(ram, 0xc1cdb2, 1), (ram, 0xc1cdb2, 1), (ram, 0xc1cdb2, 1...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x6d784d` | **MULTIEQUAL** | `(ram, 0xc2b9cc, 4)` | `(ram, 0xc2b9cc, 4), (ram, 0xc2b9cc, 4), (ram, 0xc2b9cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x6d784d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100001de, 4), (unique, 0x100001de, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 362 | `0x6d7851` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 363 | `0x6d785c` | **CBRANCH** | `` | `(ram, 0x6d786f, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 364 | `0x6d785e` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000f2, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 365 | `0x6d7869` | **CBRANCH** | `` | `(ram, 0x6d7bb2, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 366 | `0x6d7873` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 367 | `0x6d7873` | **FLOAT_MULT** | `(unique, 0x100004d2, 4)` | `(stack, 0xffffffffffffffc0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 368 | `0x6d787e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 369 | `0x6d787e` | **FLOAT_MULT** | `(unique, 0x100004de, 4)` | `(stack, 0xffffffffffffffc0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 370 | `0x6d787e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 371 | `0x6d7889` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 372 | `0x6d7889` | **FLOAT_MULT** | `(unique, 0x100004ea, 4)` | `(stack, 0xffffffffffffffc0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 373 | `0x6d7889` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 374 | `0x6d7892` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 375 | `0x6d7892` | **FLOAT_MULT** | `(unique, 0x10000166, 4)` | `(unique, 0x100000f2, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 376 | `0x6d789a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 377 | `0x6d789a` | **FLOAT_MULT** | `(unique, 0x1000015a, 4)` | `(unique, 0x100000f2, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 378 | `0x6d789a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 379 | `0x6d78a1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 380 | `0x6d78a1` | **FLOAT_MULT** | `(unique, 0x10000136, 4)` | `(unique, 0x100000f2, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 381 | `0x6d78a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 382 | `0x6d78a8` | **FLOAT_ADD** | `(unique, 0x100004f6, 4)` | `(unique, 0x10000166, 4), (unique, 0x100004d2, 4)` | Floating-point addition |
| | | | | | |
| 383 | `0x6d78bc` | **FLOAT_ADD** | `(unique, 0x10000502, 4)` | `(unique, 0x1000015a, 4), (unique, 0x100004de, 4)` | Floating-point addition |
| | | | | | |
| 384 | `0x6d78c8` | **FLOAT_ADD** | `(unique, 0x1000014a, 4)` | `(unique, 0x10000136, 4), (unique, 0x100004ea, 4)` | Floating-point addition |
| | | | | | |
| 385 | `0x6d78e0` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 386 | `0x6d78e0` | **INDIRECT** | `(ram, 0x8d34c8, 4)` | `(ram, 0x8d34c8, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x6d78e0` | **INDIRECT** | `(ram, 0x8d34cc, 4)` | `(ram, 0x8d34cc, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x6d78e0` | **INDIRECT** | `(ram, 0x8d34d0, 4)` | `(ram, 0x8d34d0, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x6d78e0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x6d78e0` | **INDIRECT** | `(ram, 0xc1cdaf, 1)` | `(ram, 0xc1cdaf, 1), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x6d78e0` | **INDIRECT** | `(ram, 0xc1cdb0, 1)` | `(ram, 0xc1cdb0, 1), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x6d78e0` | **INDIRECT** | `(ram, 0xc1cdb1, 1)` | `(ram, 0xc1cdb1, 1), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x6d78e0` | **INDIRECT** | `(ram, 0xc1cdb2, 1)` | `(ram, 0xc1cdb2, 1), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x6d78e0` | **INDIRECT** | `(ram, 0xc2b9cc, 4)` | `(ram, 0xc2b9cc, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x6d78e0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000ac0, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x6d78e0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000ac4, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x6d78e0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000ac8, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x6d78e0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000166, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x6d78e0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000015a, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x6d78e0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x6d78e0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x6d78e0` | **COPY** | `(unique, 0x10000ac0, 4)` | `(unique, 0x100004f6, 4)` | Direct copy/assignment of a value |
| 403 | `0x6d78e0` | **COPY** | `(unique, 0x10000ac4, 4)` | `(unique, 0x10000502, 4)` | Direct copy/assignment of a value |
| 404 | `0x6d78e0` | **COPY** | `(unique, 0x10000ac8, 4)` | `(unique, 0x1000014a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 405 | `0x6d78e9` | **FLOAT_MULT** | `(unique, 0x10000512, 4)` | `(unique, 0x1000014a, 4), (unique, 0x1000014a, 4)` | Floating-point multiplication |
| | | | | | |
| 406 | `0x6d78f5` | **INT_ADD** | `(unique, 0x10000b2c, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 407 | `0x6d78f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 408 | `0x6d78f5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b2c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 409 | `0x6d78fb` | **FLOAT_MULT** | `(unique, 0x1000053e, 4)` | `(unique, 0x10000502, 4), (unique, 0x10000502, 4)` | Floating-point multiplication |
| | | | | | |
| 410 | `0x6d78ff` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 411 | `0x6d7904` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 412 | `0x6d7908` | **FLOAT_ADD** | `(unique, 0x1000051a, 4)` | `(unique, 0x1000053e, 4), (unique, 0x10000512, 4)` | Floating-point addition |
| | | | | | |
| 413 | `0x6d7910` | **FLOAT_MULT** | `(unique, 0x10000532, 4)` | `(unique, 0x100004f6, 4), (unique, 0x100004f6, 4)` | Floating-point multiplication |
| | | | | | |
| 414 | `0x6d7918` | **FLOAT_ADD** | `(unique, 0x10000526, 4)` | `(unique, 0x10000532, 4), (unique, 0x1000051a, 4)` | Floating-point addition |
| | | | | | |
| 415 | `0x6d791a` | **FLOAT_SQRT** | `(unique, 0x1000052e, 4)` | `(unique, 0x10000526, 4)` | Floating-point square root |
| | | | | | |
| 416 | `0x6d7923` | **CALL** | `(unique, 0x10000b30, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (stack, 0x10, 4)...` | Direct function call |
| 417 | `0x6d7923` | **INDIRECT** | `(ram, 0x8d34c8, 4)` | `(ram, 0x8d34c8, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x6d7923` | **INDIRECT** | `(ram, 0x8d34cc, 4)` | `(ram, 0x8d34cc, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x6d7923` | **INDIRECT** | `(ram, 0x8d34d0, 4)` | `(ram, 0x8d34d0, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x6d7923` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x6d7923` | **INDIRECT** | `(ram, 0xc1cdaf, 1)` | `(ram, 0xc1cdaf, 1), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x6d7923` | **INDIRECT** | `(ram, 0xc1cdb0, 1)` | `(ram, 0xc1cdb0, 1), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x6d7923` | **INDIRECT** | `(ram, 0xc1cdb1, 1)` | `(ram, 0xc1cdb1, 1), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x6d7923` | **INDIRECT** | `(ram, 0xc1cdb2, 1)` | `(ram, 0xc1cdb2, 1), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x6d7923` | **INDIRECT** | `(ram, 0xc2b9cc, 4)` | `(ram, 0xc2b9cc, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x6d7923` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x6d7923` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x6d7923` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x6d7923` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x6d7923` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x6d7923` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x6d7923` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x6d7923` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000b30, 4)` | Type cast without changing bit representation |
| | | | | | |
| 434 | `0x6d792c` | **FLOAT_MULT** | `(unique, 0x10000562, 4)` | `(unique, 0x17200, 4), (unique, 0x1000052e, 4)` | Floating-point multiplication |
| | | | | | |
| 435 | `0x6d7933` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 436 | `0x6d7933` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 437 | `0x6d7936` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 438 | `0x6d7936` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 439 | `0x6d7939` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 440 | `0x6d793d` | **FLOAT_MULT** | `(unique, 0x1000068a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 441 | `0x6d7941` | **FLOAT_MULT** | `(unique, 0x1000069e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 442 | `0x6d7943` | **FLOAT_ADD** | `(unique, 0x10000682, 4)` | `(unique, 0x1000069e, 4), (unique, 0x1000068a, 4)` | Floating-point addition |
| | | | | | |
| 443 | `0x6d7947` | **FLOAT_MULT** | `(unique, 0x100005ea, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 444 | `0x6d7949` | **FLOAT_ADD** | `(unique, 0x100005ee, 4)` | `(unique, 0x100005ea, 4), (unique, 0x10000682, 4)` | Floating-point addition |
| | | | | | |
| 445 | `0x6d794b` | **INT_ADD** | `(unique, 0x10000b34, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 446 | `0x6d794b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 447 | `0x6d794b` | **FLOAT_DIV** | `(unique, 0x100005f6, 4)` | `(unique, 0x100005ee, 4), (unique, 0xa900, 4)` | Floating-point division |
| 448 | `0x6d794b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b34, 4)` | Type cast without changing bit representation |
| | | | | | |
| 449 | `0x6d7957` | **INT_ADD** | `(unique, 0x10000b38, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 450 | `0x6d7957` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 451 | `0x6d7957` | **FLOAT_DIV** | `(unique, 0x1000066a, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| 452 | `0x6d7957` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b38, 4)` | Type cast without changing bit representation |
| | | | | | |
| 453 | `0x6d795d` | **FLOAT_ADD** | `(unique, 0x100005fe, 4)` | `(unique, 0x1000066a, 4), (unique, 0x100005f6, 4)` | Floating-point addition |
| | | | | | |
| 454 | `0x6d795f` | **FLOAT_DIV** | `(unique, 0x10000606, 4)` | `(const, 0x3f800000, 4), (unique, 0x100005fe, 4)` | Floating-point division |
| | | | | | |
| 455 | `0x6d7965` | **FLOAT_MULT** | `(unique, 0x1000060a, 4)` | `(unique, 0x10000606, 4), (unique, 0x1000052e, 4)` | Floating-point multiplication |
| | | | | | |
| 456 | `0x6d7978` | **FLOAT_MULT** | `(unique, 0x1000059e, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x10000562, 4)` | Floating-point multiplication |
| | | | | | |
| 457 | `0x6d7988` | **FLOAT_MULT** | `(unique, 0x100005aa, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x10000562, 4)` | Floating-point multiplication |
| | | | | | |
| 458 | `0x6d7996` | **FLOAT_MULT** | `(unique, 0x100005b6, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x10000562, 4)` | Floating-point multiplication |
| | | | | | |
| 459 | `0x6d79a9` | **FLOAT_MULT** | `(unique, 0x1000063a, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x1000060a, 4)` | Floating-point multiplication |
| | | | | | |
| 460 | `0x6d79b6` | **FLOAT_MULT** | `(unique, 0x10000646, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x1000060a, 4)` | Floating-point multiplication |
| | | | | | |
| 461 | `0x6d79c0` | **FLOAT_MULT** | `(unique, 0x10000652, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x1000060a, 4)` | Floating-point multiplication |
| | | | | | |
| 462 | `0x6d79ca` | **CALL** | `` | `(ram, 0x5429f0, 8), (unique, 0x1000059e, 4), (unique, 0x1...` | Direct function call |
| 463 | `0x6d79ca` | **INDIRECT** | `(ram, 0x8d34c8, 4)` | `(ram, 0x8d34c8, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x6d79ca` | **INDIRECT** | `(ram, 0x8d34cc, 4)` | `(ram, 0x8d34cc, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x6d79ca` | **INDIRECT** | `(ram, 0x8d34d0, 4)` | `(ram, 0x8d34d0, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x6d79ca` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x6d79ca` | **INDIRECT** | `(ram, 0xc1cdaf, 1)` | `(ram, 0xc1cdaf, 1), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x6d79ca` | **INDIRECT** | `(ram, 0xc1cdb0, 1)` | `(ram, 0xc1cdb0, 1), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x6d79ca` | **INDIRECT** | `(ram, 0xc1cdb1, 1)` | `(ram, 0xc1cdb1, 1), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x6d79ca` | **INDIRECT** | `(ram, 0xc1cdb2, 1)` | `(ram, 0xc1cdb2, 1), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x6d79ca` | **INDIRECT** | `(ram, 0xc2b9cc, 4)` | `(ram, 0xc2b9cc, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x6d79ca` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x6d79ca` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x6d79ca` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x6d79ca` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000059e, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x6d79ca` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100005aa, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x6d79ca` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100005b6, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x6d79ca` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x6d79ca` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 480 | `0x6d79cf` | **INT_ADD** | `(unique, 0x10000b3c, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 481 | `0x6d79cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 482 | `0x6d79cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b3c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 483 | `0x6d79d6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 484 | `0x6d79d6` | **FLOAT_MULT** | `(unique, 0x100006c6, 4)` | `(unique, 0x10000652, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 485 | `0x6d79d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 486 | `0x6d79dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x28, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 487 | `0x6d79e4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 488 | `0x6d79e4` | **FLOAT_MULT** | `(unique, 0x100006ee, 4)` | `(unique, 0x10000646, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 489 | `0x6d79e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 490 | `0x6d79e7` | **FLOAT_ADD** | `(unique, 0x100006ce, 4)` | `(unique, 0x100006ee, 4), (unique, 0x100006c6, 4)` | Floating-point addition |
| | | | | | |
| 491 | `0x6d79ed` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 492 | `0x6d79ed` | **FLOAT_MULT** | `(unique, 0x100006e2, 4)` | `(unique, 0x1000063a, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 493 | `0x6d79ef` | **FLOAT_ADD** | `(unique, 0x100006da, 4)` | `(unique, 0x100006e2, 4), (unique, 0x100006ce, 4)` | Floating-point addition |
| | | | | | |
| 494 | `0x6d79f8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 495 | `0x6d79f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 496 | `0x6d79fb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 497 | `0x6d79fb` | **FLOAT_MULT** | `(unique, 0x10000703, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 498 | `0x6d79fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 499 | `0x6d79fe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 500 | `0x6d79fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 501 | `0x6d7a01` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 502 | `0x6d7a01` | **FLOAT_MULT** | `(unique, 0x1000072b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 503 | `0x6d7a01` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 504 | `0x6d7a04` | **FLOAT_ADD** | `(unique, 0x1000070b, 4)` | `(unique, 0x1000072b, 4), (unique, 0x10000703, 4)` | Floating-point addition |
| | | | | | |
| 505 | `0x6d7a06` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 506 | `0x6d7a08` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 507 | `0x6d7a08` | **FLOAT_MULT** | `(unique, 0x1000071f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 508 | `0x6d7a0a` | **FLOAT_ADD** | `(unique, 0x10000717, 4)` | `(unique, 0x1000071f, 4), (unique, 0x1000070b, 4)` | Floating-point addition |
| | | | | | |
| 509 | `0x6d7a10` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 510 | `0x6d7a10` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 511 | `0x6d7a13` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 512 | `0x6d7a13` | **FLOAT_MULT** | `(unique, 0x1000073f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 513 | `0x6d7a13` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 514 | `0x6d7a16` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 515 | `0x6d7a16` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 516 | `0x6d7a19` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 517 | `0x6d7a19` | **FLOAT_MULT** | `(unique, 0x10000767, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 518 | `0x6d7a19` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 519 | `0x6d7a1c` | **FLOAT_ADD** | `(unique, 0x10000747, 4)` | `(unique, 0x10000767, 4), (unique, 0x1000073f, 4)` | Floating-point addition |
| | | | | | |
| 520 | `0x6d7a1e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 521 | `0x6d7a20` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 522 | `0x6d7a20` | **FLOAT_MULT** | `(unique, 0x1000075b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 523 | `0x6d7a20` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 524 | `0x6d7a23` | **FLOAT_ADD** | `(unique, 0x10000753, 4)` | `(unique, 0x1000075b, 4), (unique, 0x10000747, 4)` | Floating-point addition |
| | | | | | |
| 525 | `0x6d7a29` | **CBRANCH** | `` | `(ram, 0x6d7a47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 526 | `0x6d7a31` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1cdb2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 527 | `0x6d7a33` | **CBRANCH** | `` | `(ram, 0x6d7b1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 528 | `0x6d7a3f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1cdb0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 529 | `0x6d7a41` | **CBRANCH** | `` | `(ram, 0x6d7b1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 530 | `0x6d7a4e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 531 | `0x6d7a4e` | **FLOAT_MULT** | `(unique, 0x1000077b, 4)` | `(unique, 0x10000717, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 532 | `0x6d7a59` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 533 | `0x6d7a59` | **FLOAT_MULT** | `(unique, 0x100007a3, 4)` | `(unique, 0x10000717, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 534 | `0x6d7a59` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 535 | `0x6d7a63` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 536 | `0x6d7a63` | **FLOAT_MULT** | `(unique, 0x100007cf, 4)` | `(unique, 0x10000717, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 537 | `0x6d7a63` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 538 | `0x6d7a6a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 539 | `0x6d7a6c` | **FLOAT_SUB** | `(unique, 0x1000078f, 4)` | `(unique, 0xa900, 4), (unique, 0x1000077b, 4)` | Floating-point subtraction |
| | | | | | |
| 540 | `0x6d7a76` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 541 | `0x6d7a76` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 542 | `0x6d7a7b` | **FLOAT_SUB** | `(unique, 0x100007bb, 4)` | `(unique, 0xa900, 4), (unique, 0x100007a3, 4)` | Floating-point subtraction |
| | | | | | |
| 543 | `0x6d7a85` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 544 | `0x6d7a85` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 545 | `0x6d7a88` | **FLOAT_SUB** | `(unique, 0x100007db, 4)` | `(unique, 0xa900, 4), (unique, 0x100007cf, 4)` | Floating-point subtraction |
| | | | | | |
| 546 | `0x6d7a9b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 547 | `0x6d7a9b` | **FLOAT_MULT** | `(unique, 0x100007e7, 4)` | `(unique, 0x100006da, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 548 | `0x6d7aa4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 549 | `0x6d7aa4` | **FLOAT_MULT** | `(unique, 0x100009a1, 4)` | `(unique, 0x100006da, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 550 | `0x6d7aa4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 551 | `0x6d7aae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 552 | `0x6d7aae` | **FLOAT_MULT** | `(unique, 0x1000080b, 4)` | `(unique, 0x100006da, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 553 | `0x6d7aae` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 554 | `0x6d7ac5` | **FLOAT_SUB** | `(unique, 0x100007fb, 4)` | `(unique, 0x1000063a, 4), (unique, 0x100007e7, 4)` | Floating-point subtraction |
| | | | | | |
| 555 | `0x6d7acf` | **FLOAT_SUB** | `(unique, 0x100009a5, 4)` | `(unique, 0x10000646, 4), (unique, 0x100009a1, 4)` | Floating-point subtraction |
| | | | | | |
| 556 | `0x6d7ad9` | **FLOAT_SUB** | `(unique, 0x100009bd, 4)` | `(unique, 0x10000652, 4), (unique, 0x1000080b, 4)` | Floating-point subtraction |
| | | | | | |
| 557 | `0x6d7ae1` | **FLOAT_MULT** | `(unique, 0x100009d1, 4)` | `(unique, 0x100007fb, 4), (ram, 0x8d34d0, 4)` | Floating-point multiplication |
| | | | | | |
| 558 | `0x6d7af3` | **FLOAT_MULT** | `(unique, 0x100009a9, 4)` | `(unique, 0x100009a5, 4), (ram, 0x8d34d0, 4)` | Floating-point multiplication |
| | | | | | |
| 559 | `0x6d7b01` | **FLOAT_MULT** | `(unique, 0x100009c1, 4)` | `(unique, 0x100009bd, 4), (ram, 0x8d34d0, 4)` | Floating-point multiplication |
| | | | | | |
| 560 | `0x6d7b17` | **CALL** | `` | `(ram, 0x542a50, 8), (unique, 0x100009d1, 4), (unique, 0x1...` | Direct function call |
| 561 | `0x6d7b17` | **INDIRECT** | `(ram, 0x8d34c8, 4)` | `(ram, 0x8d34c8, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x6d7b17` | **INDIRECT** | `(ram, 0x8d34cc, 4)` | `(ram, 0x8d34cc, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x6d7b17` | **INDIRECT** | `(ram, 0x8d34d0, 4)` | `(ram, 0x8d34d0, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x6d7b17` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x6d7b17` | **INDIRECT** | `(ram, 0xc1cdaf, 1)` | `(ram, 0xc1cdaf, 1), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x6d7b17` | **INDIRECT** | `(ram, 0xc1cdb0, 1)` | `(ram, 0xc1cdb0, 1), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x6d7b17` | **INDIRECT** | `(ram, 0xc1cdb1, 1)` | `(ram, 0xc1cdb1, 1), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x6d7b17` | **INDIRECT** | `(ram, 0xc1cdb2, 1)` | `(ram, 0xc1cdb2, 1), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x6d7b17` | **INDIRECT** | `(ram, 0xc2b9cc, 4)` | `(ram, 0xc2b9cc, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x6d7b17` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x6d7b17` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x6d7b17` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x6d7b17` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000078f, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x6d7b17` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100007bb, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x6d7b17` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100007db, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x6d7b17` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000080b, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x6d7b17` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100007fb, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 578 | `0x6d7b1c` | **INT_ADD** | `(unique, 0x10000b40, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 579 | `0x6d7b1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 580 | `0x6d7b1c` | **MULTIEQUAL** | `(ram, 0x8d34c8, 4)` | `(ram, 0x8d34c8, 4), (ram, 0x8d34c8, 4), (ram, 0x8d34c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x6d7b1c` | **MULTIEQUAL** | `(ram, 0x8d34cc, 4)` | `(ram, 0x8d34cc, 4), (ram, 0x8d34cc, 4), (ram, 0x8d34cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x6d7b1c` | **MULTIEQUAL** | `(ram, 0x8d34d0, 4)` | `(ram, 0x8d34d0, 4), (ram, 0x8d34d0, 4), (ram, 0x8d34d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x6d7b1c` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x6d7b1c` | **MULTIEQUAL** | `(ram, 0xc1cdaf, 1)` | `(ram, 0xc1cdaf, 1), (ram, 0xc1cdaf, 1), (ram, 0xc1cdaf, 1)` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x6d7b1c` | **MULTIEQUAL** | `(ram, 0xc1cdb0, 1)` | `(ram, 0xc1cdb0, 1), (ram, 0xc1cdb0, 1), (ram, 0xc1cdb0, 1)` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x6d7b1c` | **MULTIEQUAL** | `(ram, 0xc1cdb1, 1)` | `(ram, 0xc1cdb1, 1), (ram, 0xc1cdb1, 1), (ram, 0xc1cdb1, 1)` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x6d7b1c` | **MULTIEQUAL** | `(ram, 0xc1cdb2, 1)` | `(ram, 0xc1cdb2, 1), (ram, 0xc1cdb2, 1), (ram, 0xc1cdb2, 1)` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x6d7b1c` | **MULTIEQUAL** | `(ram, 0xc2b9cc, 4)` | `(ram, 0xc2b9cc, 4), (ram, 0xc2b9cc, 4), (ram, 0xc2b9cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x6d7b1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x6d7b1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x6d7b1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x6d7b1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x6d7b1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x6d7b1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b40, 4)` | Type cast without changing bit representation |
| | | | | | |
| 595 | `0x6d7b23` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 596 | `0x6d7b23` | **FLOAT_MULT** | `(unique, 0x1000081b, 4)` | `(unique, 0x10000753, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 597 | `0x6d7b23` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 598 | `0x6d7b39` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 599 | `0x6d7b39` | **FLOAT_MULT** | `(unique, 0x1000082f, 4)` | `(unique, 0x10000753, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 600 | `0x6d7b39` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 601 | `0x6d7b4b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 602 | `0x6d7b4b` | **FLOAT_MULT** | `(unique, 0x1000083b, 4)` | `(unique, 0x10000753, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 603 | `0x6d7b4b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 604 | `0x6d7b59` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 605 | `0x6d7b59` | **FLOAT_MULT** | `(unique, 0x10000847, 4)` | `(unique, 0x100006da, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 606 | `0x6d7b66` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 607 | `0x6d7b66` | **FLOAT_MULT** | `(unique, 0x10000853, 4)` | `(unique, 0x100006da, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 608 | `0x6d7b66` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 609 | `0x6d7b74` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 610 | `0x6d7b74` | **FLOAT_MULT** | `(unique, 0x1000085f, 4)` | `(unique, 0x100006da, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 611 | `0x6d7b74` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 612 | `0x6d7ba3` | **CALL** | `` | `(ram, 0x542a50, 8), (unique, 0x10000847, 4), (unique, 0x1...` | Direct function call |
| 613 | `0x6d7ba3` | **INDIRECT** | `(ram, 0x8d34c8, 4)` | `(ram, 0x8d34c8, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x6d7ba3` | **INDIRECT** | `(ram, 0x8d34cc, 4)` | `(ram, 0x8d34cc, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x6d7ba3` | **INDIRECT** | `(ram, 0x8d34d0, 4)` | `(ram, 0x8d34d0, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x6d7ba3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x6d7ba3` | **INDIRECT** | `(ram, 0xc1cdaf, 1)` | `(ram, 0xc1cdaf, 1), (const, 0xb23, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x6d7ba3` | **INDIRECT** | `(ram, 0xc1cdb0, 1)` | `(ram, 0xc1cdb0, 1), (const, 0xb23, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x6d7ba3` | **INDIRECT** | `(ram, 0xc1cdb1, 1)` | `(ram, 0xc1cdb1, 1), (const, 0xb23, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x6d7ba3` | **INDIRECT** | `(ram, 0xc1cdb2, 1)` | `(ram, 0xc1cdb2, 1), (const, 0xb23, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x6d7ba3` | **INDIRECT** | `(ram, 0xc2b9cc, 4)` | `(ram, 0xc2b9cc, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x6d7ba3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x6d7ba3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x6d7ba3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x6d7ba3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000081b, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x6d7ba3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000082f, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x6d7ba3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000083b, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x6d7ba3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x6d7ba3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 630 | `0x6d7baf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 631 | `0x6d7baf` | **COPY** | `(ram, 0x8d34c8, 4)` | `(ram, 0x8d34c8, 4)` | Direct copy/assignment of a value |
| 632 | `0x6d7baf` | **COPY** | `(ram, 0x8d34cc, 4)` | `(ram, 0x8d34cc, 4)` | Direct copy/assignment of a value |
| 633 | `0x6d7baf` | **COPY** | `(ram, 0x8d34d0, 4)` | `(ram, 0x8d34d0, 4)` | Direct copy/assignment of a value |
| 634 | `0x6d7baf` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 635 | `0x6d7baf` | **COPY** | `(ram, 0xc1cdaf, 1)` | `(ram, 0xc1cdaf, 1)` | Direct copy/assignment of a value |
| 636 | `0x6d7baf` | **COPY** | `(ram, 0xc1cdb0, 1)` | `(ram, 0xc1cdb0, 1)` | Direct copy/assignment of a value |
| 637 | `0x6d7baf` | **COPY** | `(ram, 0xc1cdb1, 1)` | `(ram, 0xc1cdb1, 1)` | Direct copy/assignment of a value |
| 638 | `0x6d7baf` | **COPY** | `(ram, 0xc1cdb2, 1)` | `(ram, 0xc1cdb2, 1)` | Direct copy/assignment of a value |
| 639 | `0x6d7baf` | **COPY** | `(ram, 0xc2b9cc, 4)` | `(ram, 0xc2b9cc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 640 | `0x6d7bbb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 641 | `0x6d7bbb` | **COPY** | `(ram, 0x8d34c8, 4)` | `(ram, 0x8d34c8, 4)` | Direct copy/assignment of a value |
| 642 | `0x6d7bbb` | **COPY** | `(ram, 0x8d34cc, 4)` | `(ram, 0x8d34cc, 4)` | Direct copy/assignment of a value |
| 643 | `0x6d7bbb` | **COPY** | `(ram, 0x8d34d0, 4)` | `(ram, 0x8d34d0, 4)` | Direct copy/assignment of a value |
| 644 | `0x6d7bbb` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 645 | `0x6d7bbb` | **COPY** | `(ram, 0xc1cdaf, 1)` | `(ram, 0xc1cdaf, 1)` | Direct copy/assignment of a value |
| 646 | `0x6d7bbb` | **COPY** | `(ram, 0xc1cdb0, 1)` | `(ram, 0xc1cdb0, 1)` | Direct copy/assignment of a value |
| 647 | `0x6d7bbb` | **COPY** | `(ram, 0xc1cdb1, 1)` | `(ram, 0xc1cdb1, 1)` | Direct copy/assignment of a value |
| 648 | `0x6d7bbb` | **COPY** | `(ram, 0xc1cdb2, 1)` | `(ram, 0xc1cdb2, 1)` | Direct copy/assignment of a value |
| 649 | `0x6d7bbb` | **COPY** | `(ram, 0xc2b9cc, 4)` | `(ram, 0xc2b9cc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT2FLOAT** | P-code operation |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **CALL** | Direct function call |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_ABS** | Floating-point absolute value |

---

[Next part →](pcode_2.md)