# P-code Listing: `FUN_005bb890`

> **Function:** `FUN_005bb890` | **Entry:** `0x5bb890` | **Total ops:** 181

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_00536f80` | `0x536f80` | — | [method.md](../FUN_00536f80_0x536f80/method.md) | No |
| `_sscanf` | `0x8220ad` | — | [method.md](../sscanf_0x8220ad/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1[4] | undefined1[4 | — |
| char | char | — |
| FILE * | FILE | — |
| undefined2[2] | undefined2[2 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bb89f` | **CALL** | `(unique, 0x100000f8, 4)` | `(ram, 0x538900, 8), (unique, 0x100000b4, 4), (unique, 0x1...` | Direct function call |
| 1 | `0x5bb89f` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5bb89f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5bb89f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5bb89f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5bb89f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5bb89f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5bb89f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5bb89f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5bb89f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5bb89f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5bb89f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5bb89f` | **PTRSUB** | `(unique, 0x100000ac, 4)` | `(const, 0x0, 4), (const, 0x85a53c, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x5bb89f` | **COPY** | `(unique, 0x100000b4, 4)` | `(const, 0x86a698, 4)` | Direct copy/assignment of a value |
| 14 | `0x5bb89f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x5bb8a7` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x5bb8a9` | **CALL** | `(unique, 0x100000fc, 4)` | `(ram, 0x536f80, 8), (register, 0x0, 4)` | Direct function call |
| 17 | `0x5bb8a9` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5bb8a9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5bb8a9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5bb8a9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5bb8a9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5bb8a9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5bb8a9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5bb8a9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5bb8a9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5bb8a9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5bb8a9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5bb8a9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x5bb8b1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x5bb8b3` | **CBRANCH** | `` | `(ram, 0x5bb9db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x5bb8ba` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x5bb8bc` | **COPY** | `(unique, 0x100000f0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x5bb8c0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 34 | `0x5bb8c0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x5bb8c0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000f0, 4), (unique, 0x100000f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x5bb8c0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x5bb8c0` | **MULTIEQUAL** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (ram, 0xc0bbec, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x5bb8c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x5bb8c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x5bb8c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x5bb8c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x5bb8c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x5bb8c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x5bb8c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x5bb8c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x5bb8c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x5bb8c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x5bb8c2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x5bb8c5` | **CBRANCH** | `` | `(ram, 0x5bb9c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 50 | `0x5bb8c5` | **COPY** | `(unique, 0x100000e8, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x5bb8cb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x5bb8cd` | **CBRANCH** | `` | `(ram, 0x5bb9c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x5bb8d3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x5bb8d8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x5bb8dd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 56 | `0x5bb8e2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x5bb8e7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x5bb8ec` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x5bb8f1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x5bb8f6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x5bb8fb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x5bb900` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 63 | `0x5bb905` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 64 | `0x5bb910` | **CALL** | `` | `(ram, 0x8220ad, 8), (register, 0x0, 4), (unique, 0x100000...` | Direct function call |
| 65 | `0x5bb910` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5bb910` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5bb910` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5bb910` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5bb910` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5bb910` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5bb910` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5bb910` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5bb910` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5bb910` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5bb910` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5bb910` | **COPY** | `(unique, 0x100000b0, 4)` | `(const, 0x86a674, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x5bb91b` | **INT_ADD** | `(unique, 0x10000100, 4)` | `(register, 0x18, 4), (ram, 0xc0bbec, 4)` | Integer addition |
| 78 | `0x5bb91b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x1c, 4)` | Store value to memory address |
| 79 | `0x5bb91b` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5bb91b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x5bb926` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 82 | `0x5bb92a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 83 | `0x5bb92a` | **INT_ADD** | `(unique, 0x10000104, 4)` | `(unique, 0x7100, 4), (ram, 0xc0bbec, 4)` | Integer addition |
| 84 | `0x5bb92a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x5bb930` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 86 | `0x5bb930` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x7600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x5bb930` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x7400, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x5bb930` | **MULTIEQUAL** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (ram, 0xc0bbec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 89 | `0x5bb932` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x5bb933` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 91 | `0x5bb933` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x5bb935` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x5bb936` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 94 | `0x5bb938` | **CBRANCH** | `` | `(ram, 0x5bb930, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x5bb944` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| 96 | `0x5bb944` | **INT_ADD** | `(unique, 0x10000108, 4)` | `(unique, 0x7100, 4), (ram, 0xc0bbec, 4)` | Integer addition |
| 97 | `0x5bb944` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| 98 | `0x5bb944` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5bb944` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x5bb952` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 101 | `0x5bb953` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x20, 4)` | Integer addition |
| 102 | `0x5bb953` | **INT_ADD** | `(unique, 0x1000010c, 4)` | `(unique, 0x7100, 4), (ram, 0xc0bbec, 4)` | Integer addition |
| 103 | `0x5bb953` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| 104 | `0x5bb953` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5bb953` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x5bb960` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x24, 4)` | Integer addition |
| 107 | `0x5bb960` | **INT_ADD** | `(unique, 0x10000110, 4)` | `(unique, 0x7100, 4), (ram, 0xc0bbec, 4)` | Integer addition |
| 108 | `0x5bb960` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| 109 | `0x5bb960` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5bb960` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x5bb96e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x25, 4)` | Integer addition |
| 112 | `0x5bb96e` | **INT_ADD** | `(unique, 0x10000114, 4)` | `(unique, 0x7100, 4), (ram, 0xc0bbec, 4)` | Integer addition |
| 113 | `0x5bb96e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| 114 | `0x5bb96e` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5bb96e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x5bb97c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x26, 4)` | Integer addition |
| 117 | `0x5bb97c` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(unique, 0x7100, 4), (ram, 0xc0bbec, 4)` | Integer addition |
| 118 | `0x5bb97c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| 119 | `0x5bb97c` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5bb97c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x5bb989` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x27, 4)` | Integer addition |
| 122 | `0x5bb989` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(unique, 0x7100, 4), (ram, 0xc0bbec, 4)` | Integer addition |
| 123 | `0x5bb989` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| 124 | `0x5bb989` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5bb989` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x5bb997` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x28, 4)` | Integer addition |
| 127 | `0x5bb997` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(unique, 0x7100, 4), (ram, 0xc0bbec, 4)` | Integer addition |
| 128 | `0x5bb997` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| 129 | `0x5bb997` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5bb997` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x5bb9a4` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x34, 4)` | Integer addition |
| | | | | | |
| 132 | `0x5bb9a7` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x2c, 4)` | Integer addition |
| 133 | `0x5bb9a7` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(unique, 0x7100, 4), (ram, 0xc0bbec, 4)` | Integer addition |
| 134 | `0x5bb9a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| 135 | `0x5bb9a7` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5bb9a7` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x5bb9b6` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x30, 4)` | Integer addition |
| 138 | `0x5bb9b6` | **INT_ADD** | `(unique, 0x10000128, 4)` | `(unique, 0x7100, 4), (ram, 0xc0bbec, 4)` | Integer addition |
| 139 | `0x5bb9b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| 140 | `0x5bb9b6` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5bb9b6` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x5bb9c5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x32, 4)` | Integer addition |
| 143 | `0x5bb9c5` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(unique, 0x7100, 4), (ram, 0xc0bbec, 4)` | Integer addition |
| 144 | `0x5bb9c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| 145 | `0x5bb9c5` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5bb9c5` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x5bb9c9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000e8, 4), (unique, 0x100000e8, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x5bb9c9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x5bb9c9` | **MULTIEQUAL** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (ram, 0xc0bbec, 4), (ram, 0xc0bbec, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x5bb9c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x5bb9c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x5bb9c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x5bb9c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x5bb9c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x5bb9c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x5bb9c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x5bb9c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x5bb9c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x5bb9c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 160 | `0x5bb9ca` | **CALL** | `(unique, 0x10000130, 4)` | `(ram, 0x536f80, 8), (register, 0x0, 4)` | Direct function call |
| 161 | `0x5bb9ca` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5bb9ca` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5bb9ca` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5bb9ca` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5bb9ca` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5bb9ca` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5bb9ca` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5bb9ca` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5bb9ca` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5bb9ca` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5bb9ca` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5bb9ca` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x5bb9d2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 174 | `0x5bb9d4` | **CBRANCH** | `` | `(ram, 0x5bb8c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 175 | `0x5bb9d4` | **COPY** | `(unique, 0x100000f4, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x5bb9db` | **MULTIEQUAL** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (ram, 0xc0bbec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 177 | `0x5bb9dc` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x0, 4)` | Direct function call |
| 178 | `0x5bb9dc` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 179 | `0x5bb9e9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 180 | `0x5bb9e9` | **COPY** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |