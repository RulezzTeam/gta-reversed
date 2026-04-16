# P-code Listing: `FUN_006f7440`

> **Function:** `FUN_006f7440` | **Entry:** `0x6f7440` | **Total ops:** 143

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006f55d0` | `0x6f55d0` | — | [method.md](../FUN_006f55d0_0x6f55d0/method.md) | No |
| `FUN_006f6bd0` | `0x6f6bd0` | — | [method.md](../FUN_006f6bd0_0x6f6bd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f7449` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc38024, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x6f744d` | **COPY** | `(ram, 0xc38010, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x6f7453` | **COPY** | `(ram, 0xc3800c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x6f7459` | **CBRANCH** | `` | `(ram, 0x6f7478, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6f7459` | **COPY** | `(unique, 0x10000121, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x6f7470` | **CALL** | `` | `(ram, 0x6f55d0, 8), (unique, 0x100000c9, 4), (unique, 0x1...` | Direct function call |
| 6 | `0x6f7470` | **INDIRECT** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6f7470` | **INDIRECT** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6f7470` | **INDIRECT** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6f7470` | **INDIRECT** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6f7470` | **INDIRECT** | `(ram, 0xc3802c, 4)` | `(ram, 0xc3802c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6f7470` | **INDIRECT** | `(ram, 0xc38030, 4)` | `(ram, 0xc38030, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6f7470` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000121, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6f7470` | **COPY** | `(unique, 0x100000c9, 4)` | `(const, 0x8724dc, 4)` | Direct copy/assignment of a value |
| 14 | `0x6f7470` | **PTRSUB** | `(unique, 0x100000cd, 4)` | `(const, 0x0, 4), (const, 0xc37fec, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x6f7470` | **PTRSUB** | `(unique, 0x100000dd, 4)` | `(const, 0x0, 4), (const, 0xc38014, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x6f7470` | **PTRSUB** | `(unique, 0x100000ed, 4)` | `(const, 0x0, 4), (const, 0xc38024, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x6f7478` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc38028, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 18 | `0x6f7478` | **MULTIEQUAL** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4), (ram, 0xc3800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x6f7478` | **MULTIEQUAL** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1), (ram, 0xc38010, 1)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x6f7478` | **MULTIEQUAL** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4), (ram, 0xc38024, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x6f7478` | **MULTIEQUAL** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4), (ram, 0xc38028, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x6f7478` | **MULTIEQUAL** | `(ram, 0xc3802c, 4)` | `(ram, 0xc3802c, 4), (ram, 0xc3802c, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x6f7478` | **MULTIEQUAL** | `(ram, 0xc38030, 4)` | `(ram, 0xc38030, 4), (ram, 0xc38030, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x6f7478` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000121, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x6f747e` | **CBRANCH** | `` | `(ram, 0x6f749e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x6f7496` | **CALL** | `` | `(ram, 0x6f55d0, 8), (unique, 0x100000c5, 4), (unique, 0x1...` | Direct function call |
| 27 | `0x6f7496` | **INDIRECT** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6f7496` | **INDIRECT** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6f7496` | **INDIRECT** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6f7496` | **INDIRECT** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6f7496` | **INDIRECT** | `(ram, 0xc3802c, 4)` | `(ram, 0xc3802c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6f7496` | **INDIRECT** | `(ram, 0xc38030, 4)` | `(ram, 0xc38030, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6f7496` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6f7496` | **COPY** | `(unique, 0x100000c5, 4)` | `(const, 0x8724c4, 4)` | Direct copy/assignment of a value |
| 35 | `0x6f7496` | **PTRSUB** | `(unique, 0x100000d1, 4)` | `(const, 0x0, 4), (const, 0xc37ff0, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x6f7496` | **PTRSUB** | `(unique, 0x100000e1, 4)` | `(const, 0x0, 4), (const, 0xc38018, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x6f7496` | **PTRSUB** | `(unique, 0x100000f1, 4)` | `(const, 0x0, 4), (const, 0xc38028, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x6f749e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc3802c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 39 | `0x6f749e` | **MULTIEQUAL** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4), (ram, 0xc3800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x6f749e` | **MULTIEQUAL** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1), (ram, 0xc38010, 1)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x6f749e` | **MULTIEQUAL** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4), (ram, 0xc38024, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x6f749e` | **MULTIEQUAL** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4), (ram, 0xc38028, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x6f749e` | **MULTIEQUAL** | `(ram, 0xc3802c, 4)` | `(ram, 0xc3802c, 4), (ram, 0xc3802c, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x6f749e` | **MULTIEQUAL** | `(ram, 0xc38030, 4)` | `(ram, 0xc38030, 4), (ram, 0xc38030, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x6f749e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x6f74a4` | **CBRANCH** | `` | `(ram, 0x6f74c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x6f74bc` | **CALL** | `` | `(ram, 0x6f55d0, 8), (unique, 0x100000c1, 4), (unique, 0x1...` | Direct function call |
| 48 | `0x6f74bc` | **INDIRECT** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6f74bc` | **INDIRECT** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6f74bc` | **INDIRECT** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6f74bc` | **INDIRECT** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6f74bc` | **INDIRECT** | `(ram, 0xc3802c, 4)` | `(ram, 0xc3802c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6f74bc` | **INDIRECT** | `(ram, 0xc38030, 4)` | `(ram, 0xc38030, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6f74bc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6f74bc` | **COPY** | `(unique, 0x100000c1, 4)` | `(const, 0x8724ac, 4)` | Direct copy/assignment of a value |
| 56 | `0x6f74bc` | **PTRSUB** | `(unique, 0x100000d5, 4)` | `(const, 0x0, 4), (const, 0xc37ff4, 4)` | Pointer subtraction or struct field offset access |
| 57 | `0x6f74bc` | **PTRSUB** | `(unique, 0x100000e5, 4)` | `(const, 0x0, 4), (const, 0xc3801c, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x6f74bc` | **PTRSUB** | `(unique, 0x100000f5, 4)` | `(const, 0x0, 4), (const, 0xc3802c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x6f74c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc38030, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 60 | `0x6f74c4` | **MULTIEQUAL** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4), (ram, 0xc3800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x6f74c4` | **MULTIEQUAL** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1), (ram, 0xc38010, 1)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x6f74c4` | **MULTIEQUAL** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4), (ram, 0xc38024, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x6f74c4` | **MULTIEQUAL** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4), (ram, 0xc38028, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x6f74c4` | **MULTIEQUAL** | `(ram, 0xc3802c, 4)` | `(ram, 0xc3802c, 4), (ram, 0xc3802c, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x6f74c4` | **MULTIEQUAL** | `(ram, 0xc38030, 4)` | `(ram, 0xc38030, 4), (ram, 0xc38030, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x6f74c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x6f74ca` | **CBRANCH** | `` | `(ram, 0x6f74ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x6f74e2` | **CALL** | `` | `(ram, 0x6f55d0, 8), (unique, 0x100000bd, 4), (unique, 0x1...` | Direct function call |
| 69 | `0x6f74e2` | **INDIRECT** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6f74e2` | **INDIRECT** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6f74e2` | **INDIRECT** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6f74e2` | **INDIRECT** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6f74e2` | **INDIRECT** | `(ram, 0xc3802c, 4)` | `(ram, 0xc3802c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6f74e2` | **INDIRECT** | `(ram, 0xc38030, 4)` | `(ram, 0xc38030, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6f74e2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6f74e2` | **COPY** | `(unique, 0x100000bd, 4)` | `(const, 0x872494, 4)` | Direct copy/assignment of a value |
| 77 | `0x6f74e2` | **PTRSUB** | `(unique, 0x100000d9, 4)` | `(const, 0x0, 4), (const, 0xc37ff8, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x6f74e2` | **PTRSUB** | `(unique, 0x100000e9, 4)` | `(const, 0x0, 4), (const, 0xc38020, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x6f74e2` | **PTRSUB** | `(unique, 0x100000f9, 4)` | `(const, 0x0, 4), (const, 0xc38030, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 80 | `0x6f74ea` | **MULTIEQUAL** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4), (ram, 0xc3800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x6f74ea` | **MULTIEQUAL** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1), (ram, 0xc38010, 1)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x6f74ea` | **MULTIEQUAL** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4), (ram, 0xc38024, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x6f74ea` | **MULTIEQUAL** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4), (ram, 0xc38028, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x6f74ea` | **MULTIEQUAL** | `(ram, 0xc3802c, 4)` | `(ram, 0xc3802c, 4), (ram, 0xc3802c, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x6f74ea` | **MULTIEQUAL** | `(ram, 0xc38030, 4)` | `(ram, 0xc38030, 4), (ram, 0xc38030, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x6f74ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x6f74ea` | **COPY** | `(unique, 0x10000111, 4)` | `(ram, 0xc38024, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x6f74f0` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc38034, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 89 | `0x6f74f5` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x8d48f8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 90 | `0x6f74fa` | **COPY** | `(unique, 0x10000115, 4)` | `(unique, 0x10000125, 4)` | Direct copy/assignment of a value |
| 91 | `0x6f74fa` | **CAST** | `(unique, 0x10000125, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x6f7500` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x6f7500` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000115, 4), (unique, 0x10000119, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x6f7500` | **MULTIEQUAL** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4), (ram, 0xc3800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x6f7500` | **MULTIEQUAL** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1), (ram, 0xc38010, 1)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x6f7500` | **MULTIEQUAL** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4), (ram, 0xc38024, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x6f7500` | **MULTIEQUAL** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4), (ram, 0xc38028, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x6f7500` | **MULTIEQUAL** | `(ram, 0xc3802c, 4)` | `(ram, 0xc3802c, 4), (ram, 0xc3802c, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x6f7500` | **MULTIEQUAL** | `(ram, 0xc38030, 4)` | `(ram, 0xc38030, 4), (ram, 0xc38030, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x6f7500` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x6f7500` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 102 | `0x6f750a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 103 | `0x6f7510` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x6f7510` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x6f7513` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x6f7513` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x6f751c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6f6bd0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 108 | `0x6f751c` | **INDIRECT** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6f751c` | **INDIRECT** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6f751c` | **INDIRECT** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6f751c` | **INDIRECT** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6f751c` | **INDIRECT** | `(ram, 0xc3802c, 4)` | `(ram, 0xc3802c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6f751c` | **INDIRECT** | `(ram, 0xc38030, 4)` | `(ram, 0xc38030, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6f751c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x6f7524` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000111, 4), (const, 0x6, 4)` | Integer addition |
| 116 | `0x6f7524` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 117 | `0x6f7524` | **INT_ADD** | `(unique, 0x10000129, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 118 | `0x6f7524` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 119 | `0x6f7524` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 120 | `0x6f7524` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000129, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x6f752d` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 122 | `0x6f7530` | **INT2FLOAT** | `(unique, 0x100000b5, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 123 | `0x6f7537` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x6f7540` | **FLOAT_MULT** | `(unique, 0x100000b1, 4)` | `(unique, 0x100000b5, 4), (const, 0x3eaaaaab, 4)` | Floating-point multiplication |
| | | | | | |
| 125 | `0x6f7546` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x100000...` | Store value to memory address |
| 126 | `0x6f7546` | **INDIRECT** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6f7546` | **INDIRECT** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6f7546` | **INDIRECT** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x6f7546` | **INDIRECT** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x6f7546` | **INDIRECT** | `(ram, 0xc3802c, 4)` | `(ram, 0xc3802c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x6f7546` | **INDIRECT** | `(ram, 0xc38030, 4)` | `(ram, 0xc38030, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x6f7549` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000012d, 4), (const, 0x8d4940, 4)` | Signed integer less-than (<) |
| 133 | `0x6f7549` | **CBRANCH** | `` | `(ram, 0x6f7500, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 134 | `0x6f7549` | **COPY** | `(unique, 0x10000119, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 135 | `0x6f7549` | **CAST** | `(unique, 0x1000012d, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x6f754f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 137 | `0x6f754f` | **COPY** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4)` | Direct copy/assignment of a value |
| 138 | `0x6f754f` | **COPY** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1)` | Direct copy/assignment of a value |
| 139 | `0x6f754f` | **COPY** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4)` | Direct copy/assignment of a value |
| 140 | `0x6f754f` | **COPY** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4)` | Direct copy/assignment of a value |
| 141 | `0x6f754f` | **COPY** | `(ram, 0xc3802c, 4)` | `(ram, 0xc3802c, 4)` | Direct copy/assignment of a value |
| 142 | `0x6f754f` | **COPY** | `(ram, 0xc38030, 4)` | `(ram, 0xc38030, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |