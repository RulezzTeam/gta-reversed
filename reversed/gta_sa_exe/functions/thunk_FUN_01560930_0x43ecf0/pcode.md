# P-code Listing: `thunk_FUN_01560930`

> **Function:** `thunk_FUN_01560930` | **Entry:** `0x43ecf0` | **Total ops:** 73

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00554c60` | `0x554c60` | — | [method.md](../FUN_00554c60_0x554c60/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1560935` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc8e1c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x1560940` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x554c60, 8), (unique, 0x10000048, 4), (const, 0x40...` | Direct function call |
| 2 | `0x1560940` | **INDIRECT** | `(ram, 0x96a734, 4)` | `(ram, 0x96a734, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x1560940` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x1560940` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x1560940` | **PTRSUB** | `(unique, 0x10000048, 4)` | `(const, 0x0, 4), (const, 0xc8e1c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x1560949` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 7 | `0x1560949` | **INDIRECT** | `(ram, 0x96a734, 4)` | `(ram, 0x96a734, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1560949` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1560949` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x156094e` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x1560953` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x1560957` | **COPY** | `(ram, 0x96a7dc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x156095d` | **CBRANCH** | `` | `(ram, 0x15609aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 14 | `0x156095d` | **COPY** | `(unique, 0x10000070, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x1560966` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 16 | `0x1560966` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x1560966` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000006c, 4), (unique, 0x10000070, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x1560966` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x1560966` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x1560966` | **MULTIEQUAL** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (ram, 0x96a7dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x1560966` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x156096a` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x1f, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 23 | `0x156096a` | **CBRANCH** | `` | `(ram, 0x156099f, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x156096c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x156096e` | **INT_ADD** | `(unique, 0x10000074, 4)` | `(unique, 0x17200, 4), (const, 0x2f, 4)` | Integer addition |
| 26 | `0x156096e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x156096e` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 28 | `0x156096e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000074, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x1560972` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x1560974` | **CBRANCH** | `` | `(ram, 0x1560998, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 31 | `0x1560974` | **COPY** | `(unique, 0x10000054, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 32 | `0x1560974` | **COPY** | `(unique, 0x10000060, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x1560976` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x1560978` | **CBRANCH** | `` | `(ram, 0x1560998, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 35 | `0x1560978` | **COPY** | `(unique, 0x10000058, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 36 | `0x1560978` | **COPY** | `(unique, 0x10000064, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x156097a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 38 | `0x156097a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x156097a` | **PTRSUB** | `(unique, 0x10000044, 4)` | `(const, 0x0, 4), (const, 0x96a738, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x156097a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000044, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x1560981` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 42 | `0x1560988` | **INT_ADD** | `(unique, 0x10000078, 4)` | `(unique, 0x17200, 4), (const, 0x2f, 4)` | Integer addition |
| 43 | `0x1560988` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xd, 1)` | Store value to memory address |
| 44 | `0x1560988` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(register, 0x8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1560988` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1560988` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x1560992` | **COPY** | `(unique, 0x1000005c, 4)` | `(ram, 0x96a7dc, 4)` | Direct copy/assignment of a value |
| 48 | `0x1560992` | **COPY** | `(unique, 0x10000068, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x1560998` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000054, 4), (unique, 0x10000058, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x1560998` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000060, 4), (unique, 0x10000064, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x1560998` | **MULTIEQUAL** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (ram, 0x96a7dc, 4), (ram, 0x96a7dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x1560998` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x1560998` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x156099b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x156099d` | **CBRANCH** | `` | `(ram, 0x1560966, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 56 | `0x156099d` | **COPY** | `(unique, 0x1000006c, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x156099f` | **COPY** | `(ram, 0x96a734, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 58 | `0x156099f` | **COPY** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4)` | Direct copy/assignment of a value |
| 59 | `0x156099f` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x15609a9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 61 | `0x15609a9` | **COPY** | `(ram, 0x96a734, 4)` | `(ram, 0x96a734, 4)` | Direct copy/assignment of a value |
| 62 | `0x15609a9` | **COPY** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4)` | Direct copy/assignment of a value |
| 63 | `0x15609a9` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 64 | `0x15609a9` | **COPY** | `(ram, 0x96a734, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 65 | `0x15609a9` | **COPY** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4)` | Direct copy/assignment of a value |
| 66 | `0x15609a9` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 67 | `0x15609a9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 68 | `0x15609b2` | **COPY** | `(ram, 0x96a734, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x15609b9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 70 | `0x15609b9` | **COPY** | `(ram, 0x96a734, 4)` | `(ram, 0x96a734, 4)` | Direct copy/assignment of a value |
| 71 | `0x15609b9` | **COPY** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4)` | Direct copy/assignment of a value |
| 72 | `0x15609b9` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |