_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_004c8e60`

> **Function:** `FUN_004c8e60` | **Entry:** `0x4c8e60` | **Total ops:** 1071

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f0dc0` | `0x7f0dc0` | — | [method.md](../FUN_007f0dc0_0x7f0dc0/method.md) | No |
| `FUN_007edd90` | `0x7edd90` | — | [method.md](../FUN_007edd90_0x7edd90/method.md) | No |
| `FUN_007f05a0` | `0x7f05a0` | — | [method.md](../FUN_007f05a0_0x7f05a0/method.md) | No |
| `FUN_00732a20` | `0x732a20` | — | [method.md](../FUN_00732a20_0x732a20/method.md) | No |
| `FUN_0059c3e0` | `0x59c3e0` | — | [method.md](../FUN_0059c3e0_0x59c3e0/method.md) | No |
| `FUN_007348c0` | `0x7348c0` | — | [method.md](../FUN_007348c0_0x7348c0/method.md) | No |
| `FUN_0074a4c0` | `0x74a4c0` | — | [method.md](../FUN_0074a4c0_0x74a4c0/method.md) | No |
| `FUN_007f0cd0` | `0x7f0cd0` | — | [method.md](../FUN_007f0cd0_0x7f0cd0/method.md) | No |
| `FUN_004c7c10` | `0x4c7c10` | — | [method.md](../FUN_004c7c10_0x4c7c10/method.md) | No |
| `FUN_00734900` | `0x734900` | — | [method.md](../FUN_00734900_0x734900/method.md) | No |
| `FUN_007f0910` | `0x7f0910` | — | [method.md](../FUN_007f0910_0x7f0910/method.md) | No |
| `FUN_007f1200` | `0x7f1200` | — | [method.md](../FUN_007f1200_0x7f1200/method.md) | No |
| `FUN_00749e60` | `0x749e60` | — | [method.md](../FUN_00749e60_0x749e60/method.md) | No |
| `FUN_0074bf20` | `0x74bf20` | — | [method.md](../FUN_0074bf20_0x74bf20/method.md) | No |
| `FUN_0074a490` | `0x74a490` | — | [method.md](../FUN_0074a490_0x74a490/method.md) | No |
| `FUN_007328a0` | `0x7328a0` | — | [method.md](../FUN_007328a0_0x7328a0/method.md) | No |
| `FUN_007f0410` | `0x7f0410` | — | [method.md](../FUN_007f0410_0x7f0410/method.md) | No |
| `FUN_007f0b00` | `0x7f0b00` | — | [method.md](../FUN_007f0b00_0x7f0b00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| undefined * | undefined | — |
| uint | uint | — |
| float | float | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c8e6f` | **INT_ADD** | `(unique, 0x100003a7, 4)` | `(register, 0x4, 4), (const, 0x4a, 4)` | Integer addition |
| 1 | `0x4c8e6f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4c8e6f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x4c8e6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4c8e73` | **INT_ADD** | `(unique, 0x100003ab, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 5 | `0x4c8e73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x4c8e73` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4c8e76` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe0, 4)` | Integer multiplication |
| | | | | | |
| 8 | `0x4c8e7e` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100002e5, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x4c8e7e` | **PTRSUB** | `(unique, 0x100002e5, 4)` | `(const, 0x0, 4), (const, 0xc2b9dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x4c8e83` | **PTRSUB** | `(unique, 0x100002e1, 4)` | `(const, 0x0, 4), (const, 0x8a7740, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x4c8e83` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002e1, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x4c8e8a` | **INT_ADD** | `(unique, 0x100003af, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 13 | `0x4c8e8a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 14 | `0x4c8e8a` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4c8e8a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x4c8e91` | **LOAD** | `(unique, 0x100003b3, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 17 | `0x4c8e91` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4c8e93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 19 | `0x4c8e93` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x4c8e95` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x4c8e99` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x4c8e9d` | **CBRANCH** | `` | `(ram, 0x4c90de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x4c8ea3` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x4c8eb0` | **INT_ADD** | `(unique, 0x100003bb, 4)` | `(unique, 0x100003b7, 4), (unique, 0x100002ed, 4)` | Integer addition |
| 25 | `0x4c8eb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 26 | `0x4c8eb0` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x20208, 4)` | Bitwise AND |
| 27 | `0x4c8eb0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 28 | `0x4c8eb0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x4c8eb0` | **MULTIEQUAL** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (ram, 0x8a7784, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x4c8eb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x4c8eb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x4c8eb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x4c8eb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x4c8eb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x4c8eb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x4c8eb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x4c8eb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x4c8eb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x4c8eb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x4c8eb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x4c8eb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x4c8eb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x4c8eb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x4c8eb0` | **INT_ADD** | `(unique, 0x100002ed, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8, 4)` | Integer addition |
| 45 | `0x4c8eb0` | **CAST** | `(unique, 0x100003b7, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 46 | `0x4c8eb0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x4c8eb8` | **CBRANCH** | `` | `(ram, 0x4c9042, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x4c8ebe` | **INT_ADD** | `(unique, 0x100003bf, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 49 | `0x4c8ebe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x4c8ebe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x4c8ec1` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x4c8ec5` | **INT_ADD** | `(unique, 0x100003c7, 4)` | `(unique, 0x100003c3, 4), (stack, 0xffffffffffffffb4, 4)` | Integer addition |
| 53 | `0x4c8ec5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 54 | `0x4c8ec5` | **CAST** | `(unique, 0x100003c3, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 55 | `0x4c8ec5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x4c8ec8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x4c8ed1` | **INT_ADD** | `(unique, 0x100003cb, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 58 | `0x4c8ed1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x4c8ed1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x4c8eda` | **CALL** | `` | `(ram, 0x7f0dc0, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 61 | `0x4c8eda` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4c8eda` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4c8eda` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4c8eda` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4c8eda` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4c8eda` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4c8eda` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4c8eda` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4c8eda` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4c8eda` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4c8eda` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4c8eda` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4c8eda` | **PTRSUB** | `(unique, 0x100002b5, 4)` | `(const, 0x0, 4), (const, 0x4c52f0, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x4c8eda` | **COPY** | `(unique, 0x1000039b, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x4c8ee6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 76 | `0x4c8ee8` | **CBRANCH** | `` | `(ram, 0x4c9042, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x4c8eee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 78 | `0x4c8ef3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (unique, 0x1000037f, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 79 | `0x4c8ef3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003cf, 4)` | Load value from memory address |
| 80 | `0x4c8ef3` | **INT_ADD** | `(unique, 0x1000037f, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8, 4)` | Integer addition |
| 81 | `0x4c8ef3` | **CAST** | `(unique, 0x100003cf, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x4c8ef6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000e8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 83 | `0x4c8ef6` | **INT_AND** | `(unique, 0x100000e8, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 84 | `0x4c8ef9` | **CBRANCH** | `` | `(ram, 0x4c8f7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x4c8eff` | **INT_ADD** | `(unique, 0x10000413, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x40, 4)` | Integer addition |
| 86 | `0x4c8eff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000413, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x4c8f04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 88 | `0x4c8f0a` | **INT_ADD** | `(unique, 0x10000417, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x44, 4)` | Integer addition |
| 89 | `0x4c8f0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x4c8f0a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000417, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x4c8f0d` | **INT_ADD** | `(unique, 0x1000041b, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x48, 4)` | Integer addition |
| 92 | `0x4c8f0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x4c8f0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x4c8f14` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (unique, 0x10000383, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 95 | `0x4c8f14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000041f, 4)` | Load value from memory address |
| 96 | `0x4c8f14` | **INT_ADD** | `(unique, 0x10000383, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4, 4)` | Integer addition |
| 97 | `0x4c8f14` | **CAST** | `(unique, 0x1000041f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x4c8f17` | **INT_ADD** | `(unique, 0x10000423, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 99 | `0x4c8f17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x4c8f17` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000423, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x4c8f1d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer multiplication |
| 102 | `0x4c8f1d` | **INT_ADD** | `(unique, 0x10000427, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 103 | `0x4c8f1d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000427, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x4c8f24` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 105 | `0x4c8f24` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x4c8f26` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 107 | `0x4c8f26` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4c8f26` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x4c8f2d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 110 | `0x4c8f2d` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4c8f2d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x4c8f30` | **INT_ADD** | `(unique, 0x1000042b, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4, 4)` | Integer addition |
| 113 | `0x4c8f30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x4c8f30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x4c8f33` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 116 | `0x4c8f35` | **CBRANCH** | `` | `(ram, 0x4c8f69, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x4c8f37` | **INT_ADD** | `(unique, 0x1000042f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 118 | `0x4c8f37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x4c8f37` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x4c8f3a` | **INT_NOTEQUAL** | `(unique, 0x10000321, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 121 | `0x4c8f3c` | **CBRANCH** | `` | `(ram, 0x4c8f69, 1), (unique, 0x10000321, 1)` | Conditional branch based on boolean condition |
| 122 | `0x4c8f3c` | **MULTIEQUAL** | `(unique, 0x10000315, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x4c8f3c` | **MULTIEQUAL** | `(unique, 0x10000319, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x4c8f3c` | **MULTIEQUAL** | `(unique, 0x1000031d, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x4c8f3c` | **MULTIEQUAL** | `(unique, 0x10000322, 4)` | `(ram, 0x8a7784, 4), (ram, 0x8a7784, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x4c8f3c` | **MULTIEQUAL** | `(unique, 0x10000326, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x4c8f3c` | **MULTIEQUAL** | `(unique, 0x1000032a, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x4c8f3c` | **MULTIEQUAL** | `(unique, 0x1000032e, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x4c8f3c` | **MULTIEQUAL** | `(unique, 0x10000332, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x4c8f3c` | **MULTIEQUAL** | `(unique, 0x10000336, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x4c8f3c` | **MULTIEQUAL** | `(unique, 0x1000033a, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x4c8f3c` | **MULTIEQUAL** | `(unique, 0x1000033e, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x4c8f3c` | **MULTIEQUAL** | `(unique, 0x10000342, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x4c8f3c` | **MULTIEQUAL** | `(unique, 0x10000346, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x4c8f3c` | **MULTIEQUAL** | `(unique, 0x17200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 136 | `0x4c8f40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 137 | `0x4c8f42` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x17200, 4), (unique, 0x1000038b, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 138 | `0x4c8f42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000433, 4)` | Load value from memory address |
| 139 | `0x4c8f42` | **INT_ADD** | `(unique, 0x1000038b, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4, 4)` | Integer addition |
| 140 | `0x4c8f42` | **CAST** | `(unique, 0x10000433, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x4c8f46` | **INT_ADD** | `(unique, 0x10000437, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 142 | `0x4c8f46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x4c8f46` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000437, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x4c8f4c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer multiplication |
| 145 | `0x4c8f4c` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 146 | `0x4c8f4f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000031d, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 147 | `0x4c8f57` | **CALL** | `` | `(ram, 0x7edd90, 8), (unique, 0x6c00, 4), (unique, 0x6c00,...` | Direct function call |
| 148 | `0x4c8f57` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(unique, 0x10000322, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4c8f57` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000326, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4c8f57` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x1000032a, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4c8f57` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x1000032e, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4c8f57` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000332, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4c8f57` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000336, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4c8f57` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000033a, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4c8f57` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000033e, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4c8f57` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000342, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4c8f57` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000315, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4c8f57` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000319, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x4c8f57` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000346, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x4c8f5c` | **INT_ADD** | `(unique, 0x1000043b, 4)` | `(unique, 0x1000031d, 4), (const, 0x4, 4)` | Integer addition |
| 161 | `0x4c8f5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x4c8f5c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x4c8f5f` | **INT_ADD** | `(unique, 0x1000043f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 164 | `0x4c8f5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x4c8f5f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x4c8f69` | **MULTIEQUAL** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (unique, 0x10000322, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x4c8f69` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0x10000326, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x4c8f69` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (unique, 0x1000032a, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x4c8f69` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0x1000032e, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x4c8f69` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x10000332, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x4c8f69` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x10000336, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x4c8f69` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x1000033a, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x4c8f69` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x1000033e, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x4c8f69` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x10000342, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x4c8f69` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (unique, 0x10000315, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x4c8f69` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (unique, 0x10000319, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x4c8f69` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x10000346, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 178 | `0x4c8f6e` | **CALL** | `` | `(ram, 0x7f05a0, 8), (stack, 0xffffffffffffffd4, 4)` | Direct function call |
| 179 | `0x4c8f6e` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x4c8f6e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x4c8f6e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x4c8f6e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4c8f6e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x4c8f6e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x4c8f6e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x4c8f6e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4c8f6e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4c8f6e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x4c8f6e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x4c8f6e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 191 | `0x4c8f76` | **BRANCH** | `` | `(ram, 0x4c9042, 1)` | Unconditional jump to target address |
| | | | | | |
| 192 | `0x4c8f7b` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x20000, 4)` | Bitwise AND |
| 193 | `0x4c8f7b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 194 | `0x4c8f81` | **CBRANCH** | `` | `(ram, 0x4c8ff6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x4c8f83` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (unique, 0x10000387, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 196 | `0x4c8f83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003ef, 4)` | Load value from memory address |
| 197 | `0x4c8f83` | **INT_ADD** | `(unique, 0x10000387, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4, 4)` | Integer addition |
| 198 | `0x4c8f83` | **CAST** | `(unique, 0x100003ef, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x4c8f86` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 200 | `0x4c8f89` | **INT_ADD** | `(unique, 0x100003f3, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4, 4)` | Integer addition |
| 201 | `0x4c8f89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 202 | `0x4c8f89` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x4c8f95` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x732a20, 8), (unique, 0x17200, 4)` | Direct function call |
| 204 | `0x4c8f95` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4c8f95` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x1000039f, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4c8f95` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x4c8f95` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x4c8f95` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x4c8f95` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4c8f95` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x4c8f95` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4c8f95` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4c8f95` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x4c8f95` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x4c8f95` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x4c8f95` | **COPY** | `(unique, 0x1000039f, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x4c8f9e` | **INT_ADD** | `(unique, 0x100003f7, 4)` | `(unique, 0x1000039b, 4), (const, 0x40, 4)` | Integer addition |
| 218 | `0x4c8f9e` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100003f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x4c8fa5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 220 | `0x4c8fa7` | **INT_ADD** | `(unique, 0x100003fb, 4)` | `(unique, 0x1000039b, 4), (const, 0x44, 4)` | Integer addition |
| 221 | `0x4c8fa7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 222 | `0x4c8fa7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x4c8faa` | **INT_ADD** | `(unique, 0x100003ff, 4)` | `(unique, 0x1000039b, 4), (const, 0x48, 4)` | Integer addition |
| 224 | `0x4c8faa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 225 | `0x4c8faa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x4c8fb1` | **INT_ADD** | `(unique, 0x10000403, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 227 | `0x4c8fb1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x4c8fb1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000403, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x4c8fb4` | **INT_MULT** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 230 | `0x4c8fb7` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x18, 4), (const, 0xb4, 4)` | Integer addition |
| 231 | `0x4c8fb7` | **INT_ADD** | `(unique, 0x10000407, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| 232 | `0x4c8fb7` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000407, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x4c8fbe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 234 | `0x4c8fbe` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 235 | `0x4c8fc4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 236 | `0x4c8fc4` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x4c8fc4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 238 | `0x4c8fd6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 239 | `0x4c8fd6` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x4c8fd6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 241 | `0x4c8fe1` | **CALL** | `` | `(ram, 0x59c3e0, 8), (unique, 0x6600, 4)` | Direct function call |
| 242 | `0x4c8fe1` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x4c8fe1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x4c8fe1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x4c8fe1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x0, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x4c8fe1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x4c8fe1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x4c8fe1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4c8fe1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x4c8fe1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x4c8fe1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x4c8fe1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x4c8fe1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 254 | `0x4c8fe6` | **INT_ADD** | `(unique, 0x1000040b, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 255 | `0x4c8fe6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 256 | `0x4c8fe6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x4c8fed` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x18, 4), (const, 0xd0, 4)` | Integer addition |
| 258 | `0x4c8fed` | **INT_ADD** | `(unique, 0x1000040f, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| 259 | `0x4c8fed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 260 | `0x4c8fed` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x4c8fed` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000040f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x4c8ff4` | **BRANCH** | `` | `(ram, 0x4c9042, 1)` | Unconditional jump to target address |
| | | | | | |
| 263 | `0x4c8ff9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7348c0, 8), (stack, 0xffffffffffffffd4, 4)` | Direct function call |
| 264 | `0x4c8ff9` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x4c8ff9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x4c8ff9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x4c8ff9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x4c8ff9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4c8ff9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x4c8ff9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4c8ff9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x4c8ff9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x4c8ff9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x4c8ff9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x4c8ff9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 276 | `0x4c8ffe` | **INT_ADD** | `(unique, 0x100003d3, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 277 | `0x4c8ffe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 278 | `0x4c8ffe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x4c9007` | **CALL** | `` | `(ram, 0x74a4c0, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 280 | `0x4c9007` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x4c9007` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x4c9007` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x4c9007` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x0, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x4c9007` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x4c9007` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x4c9007` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x4c9007` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x4c9007` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x4c9007` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x4c9007` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x4c9007` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 292 | `0x4c900d` | **CALL** | `` | `(ram, 0x7f0cd0, 8), (unique, 0x1000039b, 4)` | Direct function call |
| 293 | `0x4c900d` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x4c900d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x4c900d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x4c900d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x4c900d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x4c900d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x4c900d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x4c900d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x4c900d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x4c900d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x4c900d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x4c900d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 305 | `0x4c9012` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 306 | `0x4c9014` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x17200, 4), (unique, 0x1000038f, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 307 | `0x4c9014` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003d7, 4)` | Load value from memory address |
| 308 | `0x4c9014` | **INT_ADD** | `(unique, 0x1000038f, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8, 4)` | Integer addition |
| 309 | `0x4c9014` | **CAST** | `(unique, 0x100003d7, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x4c901f` | **CALL** | `` | `(ram, 0x4c7c10, 8), (unique, 0x1000039b, 4), (unique, 0x1...` | Direct function call |
| 311 | `0x4c901f` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x4c901f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x4c901f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x4c901f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x4c901f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x4c901f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x4c901f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x4c901f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x4c901f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x4c901f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x4c901f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x4c901f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 323 | `0x4c9024` | **INT_ADD** | `(unique, 0x100003db, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 324 | `0x4c9024` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 325 | `0x4c9024` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 326 | `0x4c9027` | **INT_ADD** | `(unique, 0x100003df, 4)` | `(unique, 0x17200, 4), (const, 0x30c, 4)` | Integer addition |
| 327 | `0x4c9027` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 328 | `0x4c9027` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 329 | `0x4c9027` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x4c9032` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x2f4, 4)` | Integer addition |
| 331 | `0x4c9032` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 332 | `0x4c9032` | **INT_ADD** | `(unique, 0x100003e3, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 333 | `0x4c9032` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 334 | `0x4c9032` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x4c9032` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x4c9039` | **INT_ADD** | `(unique, 0x100003e7, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 337 | `0x4c9039` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 338 | `0x4c9039` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x4c903c` | **INT_ADD** | `(unique, 0x100003eb, 4)` | `(unique, 0x17200, 4), (const, 0x30c, 4)` | Integer addition |
| 340 | `0x4c903c` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 341 | `0x4c903c` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Integer addition |
| 342 | `0x4c903c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 343 | `0x4c903c` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x4c903c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x4c9042` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 346 | `0x4c9042` | **MULTIEQUAL** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (ram, 0x8a7784, 4), (ram, 0x8a7784, 4...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x4c9042` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x4c9042` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x4c9042` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x4c9042` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x4c9042` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x4c9042` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x4c9042` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x4c9042` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x4c9042` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x4c9042` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x4c9042` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 358 | `0x4c9044` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x17200, 4), (unique, 0x10000393, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 359 | `0x4c9044` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000443, 4)` | Load value from memory address |
| 360 | `0x4c9044` | **INT_ADD** | `(unique, 0x10000393, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8, 4)` | Integer addition |
| 361 | `0x4c9044` | **CAST** | `(unique, 0x10000443, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x4c904a` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x110000, 4)` | Bitwise AND |
| 363 | `0x4c904a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 364 | `0x4c9050` | **CBRANCH** | `` | `(ram, 0x4c90c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 365 | `0x4c9052` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 366 | `0x4c905a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (unique, 0x10000397, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 367 | `0x4c905a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000447, 4)` | Load value from memory address |
| 368 | `0x4c905a` | **INT_ADD** | `(unique, 0x10000397, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4, 4)` | Integer addition |
| 369 | `0x4c905a` | **CAST** | `(unique, 0x10000447, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 370 | `0x4c905d` | **INT_ADD** | `(unique, 0x1000044b, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 371 | `0x4c905d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 372 | `0x4c905d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x4c9060` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 374 | `0x4c9069` | **INT_ADD** | `(unique, 0x1000044f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 375 | `0x4c9069` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 376 | `0x4c9069` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x4c9072` | **CALL** | `` | `(ram, 0x7f0dc0, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 378 | `0x4c9072` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x4c9072` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x4c9072` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x4c9072` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x4c9072` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x4c9072` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x4c9072` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x4c9072` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x4c9072` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x4c9072` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x4c9072` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x4c9072` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x4c9072` | **PTRSUB** | `(unique, 0x100002b9, 4)` | `(const, 0x0, 4), (const, 0x4c5350, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 391 | `0x4c907e` | **INT_NOTEQUAL** | `(unique, 0x1000034a, 1)` | `(unique, 0x1000036b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 392 | `0x4c9080` | **CBRANCH** | `` | `(ram, 0x4c90c7, 1), (unique, 0x1000034a, 1)` | Conditional branch based on boolean condition |
| 393 | `0x4c9080` | **MULTIEQUAL** | `(unique, 0x1000034b, 4)` | `(ram, 0x8a7784, 4), (ram, 0x8a7784, 4)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x4c9080` | **MULTIEQUAL** | `(unique, 0x1000034f, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x4c9080` | **MULTIEQUAL** | `(unique, 0x10000353, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x4c9080` | **MULTIEQUAL** | `(unique, 0x10000357, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x4c9080` | **MULTIEQUAL** | `(unique, 0x1000035b, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x4c9080` | **MULTIEQUAL** | `(unique, 0x1000035f, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x4c9080` | **MULTIEQUAL** | `(unique, 0x10000363, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x4c9080` | **MULTIEQUAL** | `(unique, 0x10000367, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x4c9080` | **MULTIEQUAL** | `(unique, 0x1000036b, 4)` | `(unique, 0x100003a3, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x4c9080` | **MULTIEQUAL** | `(unique, 0x1000036f, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x4c9080` | **MULTIEQUAL** | `(unique, 0x10000373, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x4c9080` | **MULTIEQUAL** | `(unique, 0x10000377, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x4c9080` | **MULTIEQUAL** | `(unique, 0x1000037b, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x4c9080` | **COPY** | `(unique, 0x100003a3, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 407 | `0x4c9083` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7348c0, 8), (unique, 0x1000036b, 4)` | Direct function call |
| 408 | `0x4c9083` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(unique, 0x1000034b, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x4c9083` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x1000034f, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x4c9083` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000353, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x4c9083` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000357, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x4c9083` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000035b, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x4c9083` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x1000035f, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x4c9083` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000363, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x4c9083` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000367, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x4c9083` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000036f, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x4c9083` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000373, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x4c9083` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000377, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x4c9083` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000037b, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 420 | `0x4c908b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 421 | `0x4c908e` | **CBRANCH** | `` | `(ram, 0x4c90a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 422 | `0x4c9090` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734900, 8)` | Direct function call |
| 423 | `0x4c9090` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x4c9090` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x4c9090` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x4c9090` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x4c9090` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x4c9090` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x4c9090` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x4c9090` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x4c9090` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x4c9090` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x4c9090` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x4c9090` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 435 | `0x4c90a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 436 | `0x4c90a6` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8, 4)` | Integer addition |
| 437 | `0x4c90a6` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x17200, 4), (unique, 0x7100, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 438 | `0x4c90a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000453, 4)` | Load value from memory address |
| 439 | `0x4c90a6` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x10000, 4)` | Bitwise AND |
| 440 | `0x4c90a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 441 | `0x4c90a6` | **CAST** | `(unique, 0x10000453, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 442 | `0x4c90ae` | **CBRANCH** | `` | `(ram, 0x4c90bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 443 | `0x4c90b0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7348c0, 8), (unique, 0x1000036b, 4)` | Direct function call |
| 444 | `0x4c90b0` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x4c90b0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x4c90b0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x4c90b0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x4c90b0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x4c90b0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x4c90b0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x4c90b0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x4c90b0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x4c90b0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x4c90b0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x4c90b0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 456 | `0x4c90b9` | **BRANCH** | `` | `(ram, 0x4c90c4, 1)` | Unconditional jump to target address |
| | | | | | |
| 457 | `0x4c90bb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7348c0, 8), (unique, 0x1000036b, 4)` | Direct function call |
| 458 | `0x4c90bb` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x4c90bb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x4c90bb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x4c90bb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x4c90bb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x4c90bb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x4c90bb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x4c90bb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x4c90bb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x4c90bb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x4c90bb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x4c90bb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 470 | `0x4c90c7` | **LOAD** | `(unique, 0x10000457, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 471 | `0x4c90c7` | **MULTIEQUAL** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (unique, 0x1000034b, 4), (ram, 0x8a77...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x4c90c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x4c90c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x4c90c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0x1000034f, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x4c90c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (unique, 0x10000353, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x4c90c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0x10000357, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x4c90c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x1000035b, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x4c90c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x1000035f, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x4c90c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x10000363, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x4c90c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x10000367, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x4c90c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x1000036f, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x4c90c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x10000373, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x4c90c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x10000377, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x4c90c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x1000037b, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x4c90c7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000457, 4)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x4c90c9` | **INT_ADD** | `(unique, 0x1000045f, 4)` | `(unique, 0x1000045b, 4), (unique, 0x10000309, 4)` | Integer addition |
| 487 | `0x4c90c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 488 | `0x4c90c9` | **INT_ADD** | `(unique, 0x10000309, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc, 4)` | Integer addition |
| 489 | `0x4c90c9` | **CAST** | `(unique, 0x1000045b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 490 | `0x4c90c9` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000045f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 491 | `0x4c90cd` | **INT_ADD** | `(register, 0x14, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 492 | `0x4c90d2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 493 | `0x4c90d8` | **CBRANCH** | `` | `(ram, 0x4c8eb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 494 | `0x4c90de` | **LOAD** | `(unique, 0x10000463, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 495 | `0x4c90de` | **MULTIEQUAL** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (ram, 0x8a7784, 4)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x4c90de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x4c90de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x4c90de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x4c90de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x4c90de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x4c90de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x4c90de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x4c90de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x4c90de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x4c90de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x4c90de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x4c90de` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x4c90de` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000463, 4)` | Type cast without changing bit representation |
| | | | | | |
| 509 | `0x4c90e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 510 | `0x4c90e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 511 | `0x4c90e2` | **CBRANCH** | `` | `(ram, 0x4c934a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 512 | `0x4c90ea` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 513 | `0x4c90f0` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x8, 4)` | Integer addition |
| 514 | `0x4c90f0` | **INT_ADD** | `(unique, 0x1000046b, 4)` | `(unique, 0x7100, 4), (unique, 0x10000467, 4)` | Integer addition |
| 515 | `0x4c90f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 516 | `0x4c90f0` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x20208, 4)` | Bitwise AND |
| 517 | `0x4c90f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 518 | `0x4c90f0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x4c90f0` | **MULTIEQUAL** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (ram, 0x8a7784, 4)` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x4c90f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x4c90f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x4c90f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x4c90f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x4c90f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x4c90f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x4c90f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x4c90f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x4c90f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x4c90f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x4c90f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x4c90f0` | **CAST** | `(unique, 0x10000467, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 532 | `0x4c90f0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000046b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 533 | `0x4c90f8` | **CBRANCH** | `` | `(ram, 0x4c9333, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 534 | `0x4c90fe` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 535 | `0x4c9102` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4, 4)` | Integer addition |
| 536 | `0x4c9102` | **INT_ADD** | `(unique, 0x10000473, 4)` | `(unique, 0x7100, 4), (unique, 0x1000046f, 4)` | Integer addition |
| 537 | `0x4c9102` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 538 | `0x4c9102` | **CAST** | `(unique, 0x1000046f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 539 | `0x4c9102` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000473, 4)` | Type cast without changing bit representation |
| | | | | | |
| 540 | `0x4c9106` | **INT_ADD** | `(unique, 0x10000477, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 541 | `0x4c9106` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 542 | `0x4c9106` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000477, 4)` | Type cast without changing bit representation |
| | | | | | |
| 543 | `0x4c9109` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 544 | `0x4c9112` | **INT_ADD** | `(unique, 0x1000047b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 545 | `0x4c9112` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 546 | `0x4c9112` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 547 | `0x4c911b` | **CALL** | `` | `(ram, 0x7f0dc0, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 548 | `0x4c911b` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x4c911b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x4c911b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x4c911b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x4c911b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x4c911b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x4c911b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x4c911b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x4c911b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x4c911b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x4c911b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x4c911b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x4c911b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x4c911b` | **PTRSUB** | `(unique, 0x100002bd, 4)` | `(const, 0x0, 4), (const, 0x4c5350, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 562 | `0x4c9129` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 563 | `0x4c912b` | **CBRANCH** | `` | `(ram, 0x4c9333, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 564 | `0x4c9131` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 565 | `0x4c9133` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x8, 4)` | Integer addition |
| 566 | `0x4c9133` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x17200, 4), (unique, 0x7100, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 567 | `0x4c9133` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 568 | `0x4c9133` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 569 | `0x4c9133` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 570 | `0x4c9138` | **CBRANCH** | `` | `(ram, 0x4c913d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 571 | `0x4c913a` | **INT_ADD** | `(unique, 0x1000047f, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 572 | `0x4c913a` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 573 | `0x4c913a` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Integer addition |
| 574 | `0x4c913a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 575 | `0x4c913a` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x4c913a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 577 | `0x4c913d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 578 | `0x4c913d` | **MULTIEQUAL** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (ram, 0x8a7784, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 579 | `0x4c913f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x8, 4)` | Integer addition |
| 580 | `0x4c913f` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x17200, 4), (unique, 0x7100, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 581 | `0x4c913f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 582 | `0x4c913f` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 583 | `0x4c913f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 584 | `0x4c9144` | **CBRANCH** | `` | `(ram, 0x4c91bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 585 | `0x4c914d` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 586 | `0x4c9151` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 587 | `0x4c9155` | **CALL** | `` | `(ram, 0x7f0dc0, 8), (stack, 0xffffffffffffffc8, 4), (uniq...` | Direct function call |
| 588 | `0x4c9155` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x4c9155` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x4c9155` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x4c9155` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x4c9155` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x4c9155` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x4c9155` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x4c9155` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x4c9155` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x4c9155` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x4c9155` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x4c9155` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x4c9155` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x4c9155` | **PTRSUB** | `(unique, 0x100002c5, 4)` | `(const, 0x0, 4), (const, 0x4c8e30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 602 | `0x4c915f` | **CALL** | `` | `(ram, 0x7f0910, 8), (stack, 0xffffffffffffffc8, 4)` | Direct function call |
| 603 | `0x4c915f` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x4c915f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x4c915f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x4c915f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x4c915f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x4c915f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x4c915f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x4c915f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x4c915f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x4c915f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x4c915f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x4c915f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x4c915f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 616 | `0x4c9168` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 617 | `0x4c9173` | **CALL** | `` | `(ram, 0x7f1200, 8), (stack, 0xffffffffffffffc8, 4), (uniq...` | Direct function call |
| 618 | `0x4c9173` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x4c9173` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x4c9173` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x4c9173` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x4c9173` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x4c9173` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x4c9173` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x4c9173` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x4c9173` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x4c9173` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x4c9173` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x4c9173` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x4c9173` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x4c9173` | **PTRSUB** | `(unique, 0x100002c1, 4)` | `(const, 0x0, 4), (const, 0x4c7bd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 632 | `0x4c917f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 633 | `0x4c9181` | **CBRANCH** | `` | `(ram, 0x4c91b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 634 | `0x4c9187` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 635 | `0x4c9189` | **CBRANCH** | `` | `(ram, 0x4c91b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 636 | `0x4c918b` | **INT_ADD** | `(unique, 0x10000483, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x48, 4)` | Integer addition |
| 637 | `0x4c918b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 638 | `0x4c918b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000483, 4)` | Type cast without changing bit representation |
| | | | | | |
| 639 | `0x4c918e` | **INT_ADD** | `(unique, 0x10000487, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x48, 4)` | Integer addition |
| 640 | `0x4c918e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 641 | `0x4c918e` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x4c918e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000487, 4)` | Type cast without changing bit representation |
| | | | | | |
| 643 | `0x4c9195` | **INT_ADD** | `(unique, 0x1000048b, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x48, 4)` | Integer addition |
| 644 | `0x4c9195` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 645 | `0x4c9195` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 646 | `0x4c9195` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 647 | `0x4c9198` | **CBRANCH** | `` | `(ram, 0x4c91a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 648 | `0x4c919a` | **INT_ADD** | `(unique, 0x1000048f, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x48, 4)` | Integer addition |
| 649 | `0x4c919a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 650 | `0x4c919a` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x4c919a` | **PTRSUB** | `(unique, 0x100002dd, 4)` | `(const, 0x0, 4), (const, 0x7491c0, 4)` | Pointer subtraction or struct field offset access |
| 652 | `0x4c919a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 653 | `0x4c91a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 654 | `0x4c91a1` | **MULTIEQUAL** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (ram, 0x8a7784, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 655 | `0x4c91a3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4, 4)` | Integer addition |
| 656 | `0x4c91a3` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x17200, 4), (unique, 0x7100, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 657 | `0x4c91a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000493, 4)` | Load value from memory address |
| 658 | `0x4c91a3` | **CAST** | `(unique, 0x10000493, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 659 | `0x4c91a7` | **INT_ADD** | `(unique, 0x10000497, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 660 | `0x4c91a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 661 | `0x4c91a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000497, 4)` | Type cast without changing bit representation |
| | | | | | |
| 662 | `0x4c91af` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 663 | `0x4c91af` | **INT_LEFT** | `(register, 0x8, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 664 | `0x4c91af` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 665 | `0x4c91b1` | **INT_ADD** | `(unique, 0x1000049b, 4)` | `(unique, 0x17200, 4), (const, 0x310, 4)` | Integer addition |
| 666 | `0x4c91b1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 667 | `0x4c91b1` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x8, 4)` | Bitwise OR |
| 668 | `0x4c91b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 669 | `0x4c91b1` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x4c91b1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000049b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 671 | `0x4c91bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 672 | `0x4c91bb` | **MULTIEQUAL** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (ram, 0x8a7784, 4), (ram, 0x8a7784, 4...` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x4c91bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x4c91bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x4c91bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x4c91bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x4c91bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x4c91bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x4c91bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x4c91bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x4c91bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x4c91bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x4c91bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x4c91bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 685 | `0x4c91bd` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x8, 4)` | Integer addition |
| 686 | `0x4c91bd` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x17200, 4), (unique, 0x7100, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 687 | `0x4c91bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000049f, 4)` | Load value from memory address |
| 688 | `0x4c91bd` | **CAST** | `(unique, 0x1000049f, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 689 | `0x4c91c5` | **CALL** | `` | `(ram, 0x4c7c10, 8), (stack, 0xffffffffffffffc8, 4), (uniq...` | Direct function call |
| 690 | `0x4c91c5` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x4c91c5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x4c91c5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x4c91c5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x4c91c5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x4c91c5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x4c91c5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x4c91c5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x4c91c5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x4c91c5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x4c91c5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x4c91c5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x4c91c5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 703 | `0x4c91ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 704 | `0x4c91cc` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x8, 4)` | Integer addition |
| 705 | `0x4c91cc` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x17200, 4), (unique, 0x7100, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 706 | `0x4c91cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100004a3, 4)` | Load value from memory address |
| 707 | `0x4c91cc` | **CAST** | `(unique, 0x100004a3, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 708 | `0x4c91d0` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0x10004, 4)` | Bitwise AND |
| 709 | `0x4c91d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 710 | `0x4c91d5` | **CBRANCH** | `` | `(ram, 0x4c92f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 711 | `0x4c91df` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffac, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 712 | `0x4c91e1` | **CBRANCH** | `` | `(ram, 0x4c9333, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 713 | `0x4c91e7` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0x10000, 4)` | Bitwise AND |
| 714 | `0x4c91e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 715 | `0x4c91ec` | **CBRANCH** | `` | `(ram, 0x4c92cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 716 | `0x4c91f3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x749e60, 8), (stack, 0xffffffffffffffac, 4)` | Direct function call |
| 717 | `0x4c91f3` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x4c91f3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x4c91f3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x4c91f3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x4c91f3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x4c91f3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x4c91f3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x4c91f3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x4c91f3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x4c91f3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x4c91f3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x4c91f3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x4c91f3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 730 | `0x4c9200` | **CALL** | `` | `(ram, 0x74bf20, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 731 | `0x4c9200` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x4c9200` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x4c9200` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x4c9200` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x4c9200` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x4c9200` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x4c9200` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x4c9200` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x4c9200` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x4c9200` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x4c9200` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x4c9200` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x4c9200` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 744 | `0x4c9205` | **INT_ADD** | `(unique, 0x100004ab, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 745 | `0x4c9205` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 746 | `0x4c9205` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 747 | `0x4c920a` | **CALL** | `` | `(ram, 0x74a490, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 748 | `0x4c920a` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x4c920a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x4c920a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x4c920a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x4c920a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x4c920a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x4c920a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x4c920a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x4c920a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x4c920a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x4c920a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x4c920a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x4c920a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 761 | `0x4c9215` | **CALL** | `` | `(ram, 0x7328a0, 8), (register, 0x0, 4), (unique, 0x100002...` | Direct function call |
| 762 | `0x4c9215` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x4c9215` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x4c9215` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x4c9215` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x4c9215` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x4c9215` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x4c9215` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x4c9215` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x4c9215` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x4c9215` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x4c9215` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x4c9215` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x4c9215` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x4c9215` | **PTRSUB** | `(unique, 0x100002cd, 4)` | `(const, 0x0, 4), (const, 0x7323c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 776 | `0x4c921a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 777 | `0x4c921c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4, 4)` | Integer addition |
| 778 | `0x4c921c` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x17200, 4), (unique, 0x7100, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |

---

[Next part →](pcode_2.md)