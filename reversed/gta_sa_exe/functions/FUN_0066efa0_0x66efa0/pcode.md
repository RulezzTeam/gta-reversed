# P-code Listing: `FUN_0066efa0`

> **Function:** `FUN_0066efa0` | **Entry:** `0x66efa0` | **Total ops:** 587

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005696c0` | `0x5696c0` | — | [method.md](../FUN_005696c0_0x5696c0/method.md) | No |
| `FUN_0066ef20` | `0x66ef20` | — | [method.md](../FUN_0066ef20_0x66ef20/method.md) | No |
| `thunk_FUN_0156b7d0` | `0x452760` | — | [method.md](../thunk_FUN_0156b7d0_0x452760/method.md) | No |
| `FUN_00667310` | `0x667310` | — | [method.md](../FUN_00667310_0x667310/method.md) | No |
| `FUN_0040fe00` | `0x40fe00` | — | [method.md](../FUN_0040fe00_0x40fe00/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_00598240` | `0x598240` | — | [method.md](../FUN_00598240_0x598240/method.md) | No |
| `FUN_00598620` | `0x598620` | — | [method.md](../FUN_00598620_0x598620/method.md) | No |
| `FUN_005983d0` | `0x5983d0` | — | [method.md](../FUN_005983d0_0x5983d0/method.md) | No |
| `thunk_FUN_01569710` | `0x44d230` | — | [method.md](../thunk_FUN_01569710_0x44d230/method.md) | No |
| `FUN_00667900` | `0x667900` | — | [method.md](../FUN_00667900_0x667900/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| char | char | — |
| int | int | — |
| uint | uint | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66efa8` | **INT_ADD** | `(unique, 0x10000388, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 1 | `0x66efa8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x66efa8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000388, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x66efac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x66efac` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x66efb2` | **INT_ADD** | `(unique, 0x1000038c, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 6 | `0x66efb2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x66efb2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x66efb5` | **FLOAT_ADD** | `(unique, 0x10000077, 4)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 9 | `0x66efbb` | **INT_ADD** | `(unique, 0x10000390, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 10 | `0x66efbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x66efbb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000390, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x66efbe` | **INT_ADD** | `(unique, 0x10000394, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 13 | `0x66efbe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x66efbe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000394, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x66efc3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe3, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x66efcc` | **INT_ADD** | `(unique, 0x10000398, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 17 | `0x66efcc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000398, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x66efd1` | **COPY** | `(stack, 0xffffffffffffffe3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x66efd6` | **CALL** | `(unique, 0x1000039c, 10)` | `(ram, 0x5696c0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 20 | `0x66efd6` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x66efd6` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x66efd6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x66efd6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x66efd6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x66efd6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x66efd6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x66efd6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x66efd6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x66efd6` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000039c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x66efe2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x66efe4` | **CBRANCH** | `` | `(ram, 0x66eff1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x66efe6` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 33 | `0x66efe6` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 34 | `0x66efec` | **INT_ADD** | `(unique, 0x100003a6, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 35 | `0x66efec` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 36 | `0x66efec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 37 | `0x66efec` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x66efec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x66efef` | **BRANCH** | `` | `(ram, 0x66eff3, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x66eff3` | **MULTIEQUAL** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (ram, 0x8a5f44, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x66eff7` | **INT_ADD** | `(unique, 0x100003aa, 4)` | `(stack, 0x4, 4), (const, 0x47c, 4)` | Integer addition |
| 42 | `0x66eff7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 43 | `0x66eff7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x66effd` | **INT_ADD** | `(unique, 0x100003ae, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 45 | `0x66effd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x66effd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x66f000` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x66f002` | **INT_ADD** | `(unique, 0x100003b2, 4)` | `(unique, 0x17200, 4), (const, 0xcc, 4)` | Integer addition |
| 49 | `0x66f002` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 50 | `0x66f002` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x66f00c` | **CBRANCH** | `` | `(ram, 0x66f013, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x66f00e` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 53 | `0x66f011` | **BRANCH** | `` | `(ram, 0x66f016, 1)` | Unconditional jump to target address |
| | | | | | |
| 54 | `0x66f013` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 55 | `0x66f016` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x66f020` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x66ef20, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| 57 | `0x66f020` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x66f020` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x66f020` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x66f020` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x66f020` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x66f020` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x66f020` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x66f020` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x66f020` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x66f025` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x66f027` | **CBRANCH** | `` | `(ram, 0x66f055, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x66f029` | **INT_ADD** | `(unique, 0x100003b6, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 69 | `0x66f029` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x66f029` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x66f02c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 72 | `0x66f02e` | **CBRANCH** | `` | `(ram, 0x66f035, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x66f030` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 74 | `0x66f033` | **BRANCH** | `` | `(ram, 0x66f038, 1)` | Unconditional jump to target address |
| | | | | | |
| 75 | `0x66f035` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 76 | `0x66f038` | **INT_ADD** | `(unique, 0x100003ba, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 77 | `0x66f038` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x66f038` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x66f038` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x66f03c` | **INT_ADD** | `(unique, 0x100003be, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 81 | `0x66f03c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x66f049` | **CALL** | `` | `(ram, 0x452760, 8), (const, 0x1, 4), (register, 0x0, 4), ...` | Direct function call |
| 83 | `0x66f049` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x66f049` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x66f049` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x66f049` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x66f049` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x66f049` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x66f049` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x66f049` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x66f049` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x66f053` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0x8a5f44, 4)` | Store value to memory address |
| 93 | `0x66f053` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x66f055` | **INT_ADD** | `(unique, 0x100003c2, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 95 | `0x66f055` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x66f055` | **MULTIEQUAL** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (ram, 0x8a5f44, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x66f055` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x66f055` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x66f055` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x66f055` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x66f055` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x66f055` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x66f055` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x66f055` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x66f055` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x66f058` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x66f05a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 108 | `0x66f05d` | **CBRANCH** | `` | `(ram, 0x66f062, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x66f05f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 110 | `0x66f062` | **INT_ADD** | `(unique, 0x100003c6, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 111 | `0x66f062` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x66f062` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x66f062` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x66f065` | **INT_ADD** | `(unique, 0x100003ca, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 115 | `0x66f065` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x66f065` | **FLOAT_SUB** | `(unique, 0x100000c7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 117 | `0x66f065` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x66f068` | **FLOAT_ABS** | `(unique, 0x100000cb, 4)` | `(unique, 0x100000c7, 4)` | Floating-point absolute value |
| | | | | | |
| 119 | `0x66f06a` | **INT_ADD** | `(unique, 0x100003ce, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 120 | `0x66f06a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x66f06a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x100000cb, 4)` | Floating-point less-than-or-equal |
| 122 | `0x66f06a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x66f072` | **CBRANCH** | `` | `(ram, 0x66f147, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x66f078` | **INT_ADD** | `(unique, 0x100003d2, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 125 | `0x66f078` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x66f078` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x66f07b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 128 | `0x66f07e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 129 | `0x66f07e` | **CBRANCH** | `` | `(ram, 0x66f147, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x66f084` | **INT_ADD** | `(unique, 0x100003d6, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 131 | `0x66f084` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x66f084` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 133 | `0x66f084` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 134 | `0x66f084` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x66f088` | **CBRANCH** | `` | `(ram, 0x66f147, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x66f08e` | **LOAD** | `(unique, 0x10000370, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x66f08e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 138 | `0x66f08e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 139 | `0x66f08e` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000370, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 140 | `0x66f094` | **CBRANCH** | `` | `(ram, 0x66f210, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x66f09a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x66f09a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x66f09d` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 144 | `0x66f0a0` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 145 | `0x66f0a0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000030f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 146 | `0x66f0a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003fe, 4)` | Load value from memory address |
| 147 | `0x66f0a0` | **PTRSUB** | `(unique, 0x1000030f, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 148 | `0x66f0a0` | **CAST** | `(unique, 0x100003fe, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x66f0a7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 150 | `0x66f0a9` | **CBRANCH** | `` | `(ram, 0x66f210, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x66f0c0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 152 | `0x66f0cc` | **CALL** | `` | `(ram, 0x667310, 8), (unique, 0x7600, 4)` | Direct function call |
| 153 | `0x66f0cc` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x66f0cc` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x66f0cc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x66f0cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x66f0cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x66f0d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 159 | `0x66f0d3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 160 | `0x66f0d6` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x66f0de` | **FLOAT_SUB** | `(unique, 0x100000e9, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point subtraction |
| | | | | | |
| 162 | `0x66f0e6` | **INT_ADD** | `(unique, 0x10000402, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 163 | `0x66f0e6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x66f0e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000402, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x66f0e9` | **FLOAT_SUB** | `(unique, 0x100000f5, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffff8, 4)` | Floating-point subtraction |
| | | | | | |
| 166 | `0x66f0f1` | **CBRANCH** | `` | `(ram, 0x66f0f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x66f0f3` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 168 | `0x66f0f6` | **BRANCH** | `` | `(ram, 0x66f0fb, 1)` | Unconditional jump to target address |
| | | | | | |
| 169 | `0x66f0f8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 170 | `0x66f0fb` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 171 | `0x66f101` | **CALL** | `` | `(ram, 0x40fe00, 8), (unique, 0x6600, 4), (register, 0x1c, 4)` | Direct function call |
| 172 | `0x66f101` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x66f101` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x66f101` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x66f101` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100000e9, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x66f101` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100000f5, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x66f101` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 178 | `0x66f10a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x66f112` | **CALL** | `(unique, 0x10000406, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 180 | `0x66f112` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x66f112` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x66f112` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x66f112` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x66f112` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x66f112` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x66f112` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x66f112` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000406, 10)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x66f117` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 189 | `0x66f11f` | **CALL** | `(unique, 0x10000410, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 190 | `0x66f11f` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x66f11f` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x66f11f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x66f11f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x66f11f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x66f11f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x66f11f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x66f11f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000410, 10)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x66f124` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40400000, 4)` | P-code operation |
| 199 | `0x66f124` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 200 | `0x66f12a` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 201 | `0x66f12a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 202 | `0x66f133` | **CBRANCH** | `` | `(ram, 0x66f210, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x66f139` | **INT_ADD** | `(unique, 0x1000041a, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 204 | `0x66f139` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x66f139` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x66f13c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Store value to memory address |
| 207 | `0x66f13c` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 208 | `0x66f142` | **BRANCH** | `` | `(ram, 0x66f210, 1)` | Unconditional jump to target address |
| | | | | | |
| 209 | `0x66f147` | **INT_ADD** | `(unique, 0x100003da, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 210 | `0x66f147` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 211 | `0x66f147` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x66f14a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 213 | `0x66f14e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 214 | `0x66f14e` | **CBRANCH** | `` | `(ram, 0x66f210, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x66f154` | **INT_ADD** | `(unique, 0x100003de, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 216 | `0x66f154` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 217 | `0x66f154` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 218 | `0x66f154` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 219 | `0x66f154` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x66f158` | **CBRANCH** | `` | `(ram, 0x66f210, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x66f15e` | **LOAD** | `(unique, 0x10000374, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 222 | `0x66f15e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 223 | `0x66f15e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 224 | `0x66f15e` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000374, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 225 | `0x66f164` | **CBRANCH** | `` | `(ram, 0x66f210, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x66f16a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 227 | `0x66f16a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 228 | `0x66f16d` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 229 | `0x66f170` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 230 | `0x66f170` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000031b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 231 | `0x66f170` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003e2, 4)` | Load value from memory address |
| 232 | `0x66f170` | **PTRSUB** | `(unique, 0x1000031b, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 233 | `0x66f170` | **CAST** | `(unique, 0x100003e2, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x66f177` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 235 | `0x66f179` | **CBRANCH** | `` | `(ram, 0x66f210, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x66f190` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 237 | `0x66f19c` | **CALL** | `` | `(ram, 0x667310, 8), (unique, 0x7600, 4)` | Direct function call |
| 238 | `0x66f19c` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x66f19c` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x66f19c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x66f19c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x66f19c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x66f19c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x66f19c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 245 | `0x66f1a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 246 | `0x66f1a3` | **INT_ADD** | `(unique, 0x100003e6, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 247 | `0x66f1a3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 248 | `0x66f1a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x66f1a6` | **INT_ADD** | `(unique, 0x100003ea, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 250 | `0x66f1a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x66f1a9` | **FLOAT_SUB** | `(unique, 0x10000123, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point subtraction |
| | | | | | |
| 252 | `0x66f1b1` | **INT_ADD** | `(unique, 0x100003ee, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 253 | `0x66f1b1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 254 | `0x66f1b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x66f1b4` | **FLOAT_SUB** | `(unique, 0x1000012f, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffff8, 4)` | Floating-point subtraction |
| | | | | | |
| 256 | `0x66f1bc` | **CBRANCH** | `` | `(ram, 0x66f1c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x66f1be` | **INT_ADD** | `(unique, 0x100003f2, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 258 | `0x66f1be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x66f1c1` | **INT_ADD** | `(unique, 0x100003f6, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 260 | `0x66f1c1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 261 | `0x66f1c1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x66f1c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x66f1c4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 264 | `0x66f1c4` | **FLOAT_SUB** | `(unique, 0x1000013b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 265 | `0x66f1c6` | **INT_ADD** | `(unique, 0x100003fa, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 266 | `0x66f1c6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 267 | `0x66f1c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x66f1c9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 269 | `0x66f1c9` | **FLOAT_SUB** | `(unique, 0x1000020b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 270 | `0x66f1c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 271 | `0x66f1d0` | **FLOAT_MULT** | `(unique, 0x100001cf, 4)` | `(unique, 0x10000123, 4), (unique, 0x10000123, 4)` | Floating-point multiplication |
| | | | | | |
| 272 | `0x66f1d8` | **FLOAT_MULT** | `(unique, 0x100001db, 4)` | `(unique, 0x1000012f, 4), (unique, 0x1000012f, 4)` | Floating-point multiplication |
| | | | | | |
| 273 | `0x66f1dc` | **FLOAT_ADD** | `(unique, 0x100001c7, 4)` | `(unique, 0x100001db, 4), (unique, 0x100001cf, 4)` | Floating-point addition |
| | | | | | |
| 274 | `0x66f1de` | **FLOAT_SQRT** | `(unique, 0x100001bf, 4)` | `(unique, 0x100001c7, 4)` | Floating-point square root |
| | | | | | |
| 275 | `0x66f1e2` | **FLOAT_MULT** | `(unique, 0x10000157, 4)` | `(unique, 0x1000013b, 4), (unique, 0x1000013b, 4)` | Floating-point multiplication |
| | | | | | |
| 276 | `0x66f1e6` | **FLOAT_MULT** | `(unique, 0x100001eb, 4)` | `(unique, 0x1000020b, 4), (unique, 0x1000020b, 4)` | Floating-point multiplication |
| | | | | | |
| 277 | `0x66f1e8` | **FLOAT_ADD** | `(unique, 0x10000163, 4)` | `(unique, 0x100001eb, 4), (unique, 0x10000157, 4)` | Floating-point addition |
| | | | | | |
| 278 | `0x66f1ec` | **FLOAT_SQRT** | `(unique, 0x1000016f, 4)` | `(unique, 0x10000163, 4)` | Floating-point square root |
| | | | | | |
| 279 | `0x66f1f2` | **FLOAT_ADD** | `(unique, 0x1000017f, 4)` | `(unique, 0x1000016f, 4), (const, 0x42480000, 4)` | Floating-point addition |
| | | | | | |
| 280 | `0x66f1fe` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000017f, 4), (unique, 0x100001bf, 4)` | Floating-point less-than |
| | | | | | |
| 281 | `0x66f207` | **CBRANCH** | `` | `(ram, 0x66f210, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x66f209` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Store value to memory address |
| 283 | `0x66f209` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 284 | `0x66f210` | **MULTIEQUAL** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (ram, 0x8a5f44, 4), (ram, 0x8a5f44, 4...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x66f210` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x66f210` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x66f210` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x66f210` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x66f210` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x66f210` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 291 | `0x66f216` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x598240, 8), (stack, 0x4, 4)` | Direct function call |
| 292 | `0x66f216` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x66f216` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x66f216` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x66f216` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x66f216` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x66f216` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x66f216` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 299 | `0x66f21b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 300 | `0x66f21d` | **CBRANCH** | `` | `(ram, 0x66f2bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 301 | `0x66f223` | **INT_ADD** | `(unique, 0x1000044a, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 302 | `0x66f223` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 303 | `0x66f223` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x66f226` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 305 | `0x66f228` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 306 | `0x66f22c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 307 | `0x66f22c` | **CBRANCH** | `` | `(ram, 0x66f3ed, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 308 | `0x66f232` | **INT_ADD** | `(unique, 0x1000044e, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 309 | `0x66f232` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 310 | `0x66f232` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x66f232` | **MULTIEQUAL** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (ram, 0x8a5f44, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x66f232` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x66f232` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x66f232` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x66f232` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x66f232` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x66f232` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x66f232` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 319 | `0x66f235` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 320 | `0x66f235` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 321 | `0x66f235` | **INT_ADD** | `(unique, 0x10000452, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 322 | `0x66f235` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 323 | `0x66f235` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000452, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x66f239` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 325 | `0x66f239` | **SUBPIECE** | `(register, 0x0, 2)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 326 | `0x66f241` | **CBRANCH** | `` | `(ram, 0x66f267, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 327 | `0x66f243` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 328 | `0x66f246` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 329 | `0x66f246` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000313, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 330 | `0x66f246` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000456, 4)` | Load value from memory address |
| 331 | `0x66f246` | **PTRSUB** | `(unique, 0x10000313, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 332 | `0x66f246` | **CAST** | `(unique, 0x10000456, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x66f24d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 334 | `0x66f24f` | **CBRANCH** | `` | `(ram, 0x66f267, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 335 | `0x66f251` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 336 | `0x66f262` | **CALL** | `` | `(ram, 0x667310, 8), (unique, 0x7600, 4)` | Direct function call |
| 337 | `0x66f262` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x66f262` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x66f262` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x66f262` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x66f262` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x66f262` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x66f262` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 344 | `0x66f267` | **MULTIEQUAL** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (ram, 0x8a5f44, 4), (ram, 0x8a5f44, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x66f267` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x66f267` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x66f267` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x66f267` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x66f267` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 350 | `0x66f26b` | **INT_ADD** | `(unique, 0x1000045a, 4)` | `(stack, 0x4, 4), (const, 0x47c, 4)` | Integer addition |
| 351 | `0x66f26b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 352 | `0x66f26b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000045a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x66f271` | **FLOAT_ADD** | `(unique, 0x10000239, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 354 | `0x66f27b` | **INT_ADD** | `(unique, 0x1000045e, 4)` | `(unique, 0x17200, 4), (const, 0xcc, 4)` | Integer addition |
| 355 | `0x66f27b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 356 | `0x66f27b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000045e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x66f288` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 358 | `0x66f28c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 359 | `0x66f294` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x66ef20, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 360 | `0x66f294` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x66f294` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x66f294` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x66f294` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x66f294` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x66f294` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000239, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x66f294` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 367 | `0x66f299` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 368 | `0x66f29a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 369 | `0x66f29c` | **CBRANCH** | `` | `(ram, 0x66f2aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 370 | `0x66f29e` | **INT_ADD** | `(unique, 0x10000466, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 371 | `0x66f29e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 372 | `0x66f29e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000466, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x66f2a1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 374 | `0x66f2a3` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0xa300, 4)` | Signed integer less-than (<) |
| 375 | `0x66f2a3` | **CBRANCH** | `` | `(ram, 0x66f232, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 376 | `0x66f2ad` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Signed integer less-than (<) |
| 377 | `0x66f2ad` | **CBRANCH** | `` | `(ram, 0x66f3ed, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 378 | `0x66f2b3` | **INT_ADD** | `(unique, 0x10000462, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 379 | `0x66f2b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 380 | `0x66f2b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000462, 4)` | Type cast without changing bit representation |
| | | | | | |
| 381 | `0x66f2b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x1c, 4)` | Store value to memory address |
| 382 | `0x66f2b6` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 383 | `0x66f2b8` | **BRANCH** | `` | `(ram, 0x66f3ed, 1)` | Unconditional jump to target address |
| | | | | | |
| 384 | `0x66f2bd` | **INT_ADD** | `(unique, 0x1000041e, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 385 | `0x66f2bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 386 | `0x66f2bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x66f2c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 388 | `0x66f2c0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 389 | `0x66f2c3` | **CBRANCH** | `` | `(ram, 0x66f3ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 390 | `0x66f2c9` | **LOAD** | `(unique, 0x10000378, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 391 | `0x66f2c9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 392 | `0x66f2c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 393 | `0x66f2c9` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000378, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 394 | `0x66f2cf` | **CBRANCH** | `` | `(ram, 0x66f3ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 395 | `0x66f2d5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000422, 4)` | Load value from memory address |
| 396 | `0x66f2d5` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 397 | `0x66f2d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 398 | `0x66f2d5` | **CAST** | `(unique, 0x10000422, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x66f2d9` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 400 | `0x66f2d9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000317, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 401 | `0x66f2d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000426, 4)` | Load value from memory address |
| 402 | `0x66f2d9` | **PTRSUB** | `(unique, 0x10000317, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 403 | `0x66f2d9` | **CAST** | `(unique, 0x10000426, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x66f2e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 405 | `0x66f2e2` | **CBRANCH** | `` | `(ram, 0x66f3ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 406 | `0x66f2ee` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x598620, 8), (stack, 0x4, 4)` | Direct function call |
| 407 | `0x66f2ee` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x66f2ee` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x66f2ee` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x66f2ee` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x66f2ee` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x66f2ee` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 413 | `0x66f2f8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 414 | `0x66f313` | **CALL** | `` | `(ram, 0x667310, 8), (unique, 0x7600, 4)` | Direct function call |
| 415 | `0x66f313` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x66f313` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x66f313` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x66f313` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x66f313` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x66f313` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 421 | `0x66f318` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 422 | `0x66f321` | **FLOAT_ADD** | `(unique, 0x10000277, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 423 | `0x66f330` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5983d0, 8), (unique, 0x7600, 4)` | Direct function call |
| 424 | `0x66f330` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x66f330` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x66f330` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x66f330` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x66f330` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000277, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x66f330` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 430 | `0x66f335` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 431 | `0x66f337` | **CBRANCH** | `` | `(ram, 0x66f394, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 432 | `0x66f339` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 433 | `0x66f33b` | **CBRANCH** | `` | `(ram, 0x66f3ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 434 | `0x66f341` | **INT_ADD** | `(unique, 0x1000043a, 4)` | `(register, 0x0, 4), (const, 0x3f0, 4)` | Integer addition |
| 435 | `0x66f341` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 436 | `0x66f341` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000043a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 437 | `0x66f347` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 438 | `0x66f347` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 439 | `0x66f34a` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x0, 4), (const, 0x3f0, 4)` | Integer addition |
| | | | | | |
| 440 | `0x66f357` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x44d230, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 441 | `0x66f357` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x66f357` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x66f357` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x66f357` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x66f357` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x66f357` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 447 | `0x66f35c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 448 | `0x66f35e` | **CBRANCH** | `` | `(ram, 0x66f3ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 449 | `0x66f364` | **INT_ADD** | `(unique, 0x1000043e, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 450 | `0x66f364` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 451 | `0x66f364` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 452 | `0x66f367` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Store value to memory address |
| 453 | `0x66f367` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 454 | `0x66f36d` | **INT_ADD** | `(unique, 0x10000442, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 455 | `0x66f36d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 456 | `0x66f36d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000442, 4)` | Type cast without changing bit representation |
| | | | | | |
| 457 | `0x66f370` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 458 | `0x66f372` | **CBRANCH** | `` | `(ram, 0x66f379, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 459 | `0x66f374` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 460 | `0x66f377` | **BRANCH** | `` | `(ram, 0x66f37c, 1)` | Unconditional jump to target address |
| | | | | | |
| 461 | `0x66f379` | **INT_ADD** | `(register, 0xc, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 462 | `0x66f37c` | **INT_ADD** | `(unique, 0x10000446, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 463 | `0x66f37c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 464 | `0x66f37c` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x66f37c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000446, 4)` | Type cast without changing bit representation |
| | | | | | |
| 466 | `0x66f381` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 467 | `0x66f38d` | **CALL** | `` | `(ram, 0x452760, 8), (const, 0x1, 4), (register, 0xc, 4), ...` | Direct function call |
| 468 | `0x66f38d` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x66f38d` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x66f38d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x66f38d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x66f38d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x66f38d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 474 | `0x66f392` | **BRANCH** | `` | `(ram, 0x66f3ed, 1)` | Unconditional jump to target address |
| | | | | | |
| 475 | `0x66f394` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 476 | `0x66f396` | **CBRANCH** | `` | `(ram, 0x66f3ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 477 | `0x66f398` | **INT_ADD** | `(unique, 0x1000042a, 4)` | `(register, 0x0, 4), (const, 0x3f0, 4)` | Integer addition |
| 478 | `0x66f398` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 479 | `0x66f398` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000042a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 480 | `0x66f39e` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x3f0, 4)` | Integer addition |
| | | | | | |
| 481 | `0x66f3a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 482 | `0x66f3a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 483 | `0x66f3ae` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x44d230, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 484 | `0x66f3ae` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x66f3ae` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x66f3ae` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x66f3ae` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x66f3ae` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x66f3ae` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 490 | `0x66f3b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 491 | `0x66f3b5` | **CBRANCH** | `` | `(ram, 0x66f3ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 492 | `0x66f3b7` | **INT_ADD** | `(unique, 0x1000042e, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 493 | `0x66f3b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 494 | `0x66f3b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 495 | `0x66f3ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Store value to memory address |
| 496 | `0x66f3ba` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 497 | `0x66f3c0` | **INT_ADD** | `(unique, 0x10000432, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 498 | `0x66f3c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 499 | `0x66f3c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000432, 4)` | Type cast without changing bit representation |
| | | | | | |
| 500 | `0x66f3c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 501 | `0x66f3c5` | **CBRANCH** | `` | `(ram, 0x66f3cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 502 | `0x66f3c7` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 503 | `0x66f3ca` | **BRANCH** | `` | `(ram, 0x66f3cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 504 | `0x66f3cc` | **INT_ADD** | `(register, 0xc, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 505 | `0x66f3cf` | **INT_ADD** | `(unique, 0x10000436, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 506 | `0x66f3cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 507 | `0x66f3cf` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x66f3cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000436, 4)` | Type cast without changing bit representation |
| | | | | | |
| 509 | `0x66f3d5` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 510 | `0x66f3e0` | **CALL** | `` | `(ram, 0x452760, 8), (const, 0x1, 4), (unique, 0x6600, 4),...` | Direct function call |
| 511 | `0x66f3e0` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x66f3e0` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x66f3e0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x66f3e0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x66f3e0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x66f3e0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 517 | `0x66f3e8` | **CALL** | `` | `(ram, 0x667900, 8)` | Direct function call |
| 518 | `0x66f3e8` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x66f3e8` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x66f3e8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x66f3e8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x66f3e8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x66f3e8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 524 | `0x66f3ed` | **INT_ADD** | `(unique, 0x1000046a, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 525 | `0x66f3ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 526 | `0x66f3ed` | **MULTIEQUAL** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (ram, 0x8a5f44, 4), (ram, 0x8a5f44, 4...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x66f3ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 528 | `0x66f3f0` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 529 | `0x66f3f2` | **INT_ADD** | `(unique, 0x1000046e, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 530 | `0x66f3f2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 531 | `0x66f3f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 532 | `0x66f3f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 533 | `0x66f3f8` | **INT_ADD** | `(unique, 0x10000472, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 534 | `0x66f3f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 535 | `0x66f3f8` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x66f3f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000472, 4)` | Type cast without changing bit representation |
| | | | | | |
| 537 | `0x66f3fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 538 | `0x66f3fd` | **CBRANCH** | `` | `(ram, 0x66f429, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 539 | `0x66f401` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 540 | `0x66f401` | **CBRANCH** | `` | `(ram, 0x66f42c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 541 | `0x66f403` | **INT_ADD** | `(unique, 0x10000476, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 542 | `0x66f403` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 543 | `0x66f403` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000476, 4)` | Type cast without changing bit representation |
| | | | | | |
| 544 | `0x66f407` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100002f2, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 545 | `0x66f40a` | **COPY** | `(unique, 0x10000380, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 546 | `0x66f410` | **LOAD** | `(unique, 0x1000037c, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 547 | `0x66f410` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 548 | `0x66f410` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x66f410` | **MULTIEQUAL** | `(unique, 0x100002f2, 4)` | `(unique, 0x10000380, 4), (unique, 0x10000384, 4)` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x66f410` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x1000037c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 551 | `0x66f413` | **CBRANCH** | `` | `(ram, 0x66f41f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 552 | `0x66f415` | **INT_ADD** | `(unique, 0x1000047a, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 553 | `0x66f415` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 554 | `0x66f415` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 555 | `0x66f419` | **INT_ADD** | `(unique, 0x10000482, 4)` | `(unique, 0x1000047e, 4), (const, 0x6, 4)` | Integer addition |
| 556 | `0x66f419` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 557 | `0x66f419` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 558 | `0x66f419` | **CAST** | `(unique, 0x1000047e, 4)` | `(unique, 0x100002f2, 4)` | Type cast without changing bit representation |
| 559 | `0x66f419` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000482, 4)` | Type cast without changing bit representation |
| | | | | | |
| 560 | `0x66f41d` | **CBRANCH** | `` | `(ram, 0x66f429, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 561 | `0x66f41f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 562 | `0x66f425` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 563 | `0x66f425` | **CBRANCH** | `` | `(ram, 0x66f410, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 564 | `0x66f425` | **COPY** | `(unique, 0x10000384, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 565 | `0x66f429` | **INT_ADD** | `(unique, 0x10000486, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 566 | `0x66f429` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 567 | `0x66f429` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x66f429` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x66f429` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000486, 4)` | Type cast without changing bit representation |
| | | | | | |
| 570 | `0x66f42c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 571 | `0x66f42c` | **MULTIEQUAL** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (ram, 0x8a5f44, 4), (ram, 0x8a5f44, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 572 | `0x66f42f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 573 | `0x66f42f` | **CBRANCH** | `` | `(ram, 0x66f43b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 574 | `0x66f431` | **INT_ADD** | `(unique, 0x1000048a, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 575 | `0x66f431` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 576 | `0x66f431` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 577 | `0x66f434` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 578 | `0x66f434` | **INT_ADD** | `(unique, 0x10000367, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| 579 | `0x66f434` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x17200, 4), (unique, 0x10000367, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 580 | `0x66f438` | **INT_ADD** | `(unique, 0x1000048e, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 581 | `0x66f438` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 582 | `0x66f438` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x66f438` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 584 | `0x66f43b` | **MULTIEQUAL** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (ram, 0x8a5f44, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 585 | `0x66f442` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 586 | `0x66f442` | **COPY** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_ADD** | Floating-point addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT2FLOAT** | P-code operation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_MULT** | Integer multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SQRT** | Floating-point square root |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |