# P-code Listing: `FUN_004fe940`

> **Function:** `FUN_004fe940` | **Entry:** `0x4fe940` | **Total ops:** 546

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |
| `FUN_004d9d90` | `0x4d9d90` | — | [method.md](../FUN_004d9d90_0x4d9d90/method.md) | No |
| `FUN_0059bbc0` | `0x59bbc0` | — | [method.md](../FUN_0059bbc0_0x59bbc0/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_004d9e50` | `0x4d9e50` | — | [method.md](../FUN_004d9e50_0x4d9e50/method.md) | No |
| `FUN_004d9c50` | `0x4d9c50` | — | [method.md](../FUN_004d9c50_0x4d9c50/method.md) | No |
| `FUN_004f93c0` | `0x4f93c0` | — | [method.md](../FUN_004f93c0_0x4f93c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| float * | float | — |
| char | char | — |
| int | int | — |
| undefined1 * | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4fe942` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83c448, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x4fe94d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x4fe94d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x4fe96d` | **INT_ADD** | `(unique, 0x100004a8, 4)` | `(register, 0x4, 4), (const, 0xde, 4)` | Integer addition |
| 4 | `0x4fe96d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x4fe96d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4fe97b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4fe987` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (unique, 0x17100, 2), (const, 0x28, 4)` | Direct function call |
| 8 | `0x4fe987` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4fe987` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4fe987` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4fe987` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4fe987` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4fe987` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000490, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4fe987` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4fe987` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4fe987` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4fe987` | **COPY** | `(unique, 0x10000490, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x4fe98c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x4fe98e` | **CBRANCH** | `` | `(ram, 0x4fe9a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x4fe99c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x8a, 4), (const, 0x13, 4)` | Direct function call |
| 21 | `0x4fe99c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4fe99c` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4fe99c` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4fe99c` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4fe99c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4fe99c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4fe99c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4fe99c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4fe99c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4fe99c` | **COPY** | `(unique, 0x10000484, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x4fe9a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x4fe9a3` | **CBRANCH** | `` | `(ram, 0x4fe9be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x4fe9a5` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x4fe9a5` | **MULTIEQUAL** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (ram, 0x8cbd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x4fe9a5` | **MULTIEQUAL** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (ram, 0x8cbdf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x4fe9a5` | **MULTIEQUAL** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (ram, 0x8cbdfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x4fe9a5` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x4fe9a5` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x4fe9a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x4fe9a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x4fe9a9` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x4fe9b4` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 43 | `0x4fe9b4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4fe9b4` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4fe9b4` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4fe9b4` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4fe9b4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4fe9b4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4fe9b4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4fe9b4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4fe9b4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x4fe9c6` | **INT_ADD** | `(unique, 0x100004ac, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10, 4)` | Integer addition |
| 53 | `0x4fe9c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x4fe9c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x4fe9c9` | **INT_ADD** | `(unique, 0x100004b0, 4)` | `(unique, 0x17200, 4), (const, 0x84c, 4)` | Integer addition |
| 56 | `0x4fe9c9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 57 | `0x4fe9c9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x4fe9d0` | **FLOAT_MULT** | `(unique, 0x10000097, 4)` | `(unique, 0xa900, 4), (const, 0x4091745d, 4)` | Floating-point multiplication |
| | | | | | |
| 59 | `0x4fe9e0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000097, 4)` | Floating-point less-than |
| | | | | | |
| 60 | `0x4fe9e9` | **CBRANCH** | `` | `(ram, 0x4fea06, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x4fe9f7` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000097, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 62 | `0x4fe9fa` | **CBRANCH** | `` | `(ram, 0x4fea0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x4fe9fc` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x4fea04` | **BRANCH** | `` | `(ram, 0x4fea0e, 1)` | Unconditional jump to target address |
| | | | | | |
| 65 | `0x4fea06` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x4fea0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000097, 4), (stack, 0xffffffffffffff74, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x4fea1a` | **CALL** | `(unique, 0x100004b4, 10)` | `(ram, 0x4d9d90, 8), (stack, 0xffffffffffffff74, 4), (cons...` | Direct function call |
| 68 | `0x4fea1a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4fea1a` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4fea1a` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4fea1a` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4fea1a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4fea1a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4fea1a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4fea1a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4fea1a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4fea1a` | **PTRSUB** | `(unique, 0x10000455, 4)` | `(const, 0x0, 4), (const, 0x8cbe40, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x4fea1a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004b4, 10)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x4fea1f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 80 | `0x4fea2b` | **CALL** | `(unique, 0x100004be, 10)` | `(ram, 0x4d9d90, 8), (stack, 0xffffffffffffff74, 4), (cons...` | Direct function call |
| 81 | `0x4fea2b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4fea2b` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4fea2b` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4fea2b` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4fea2b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4fea2b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4fea2b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0xa900, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4fea2b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4fea2b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4fea2b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4fea2b` | **PTRSUB** | `(unique, 0x10000451, 4)` | `(const, 0x0, 4), (const, 0x8cbe18, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x4fea2b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004be, 10)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x4fea30` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 94 | `0x4fea40` | **CALL** | `` | `(ram, 0x59bbc0, 8), (unique, 0x10000459, 4)` | Direct function call |
| 95 | `0x4fea40` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4fea40` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4fea40` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4fea40` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4fea40` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4fea40` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4fea40` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4fea40` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4fea40` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4fea40` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4fea40` | **PTRSUB** | `(unique, 0x10000459, 4)` | `(const, 0x0, 4), (const, 0xb6f99c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 106 | `0x4fea4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x4fea4c` | **INT_ADD** | `(unique, 0x100004c8, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 108 | `0x4fea4c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x4fea4f` | **CBRANCH** | `` | `(ram, 0x4fea56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x4fea51` | **PTRSUB** | `(unique, 0x100004cc, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 111 | `0x4fea51` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100004cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x4fea56` | **INT_ADD** | `(unique, 0x100004d0, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 113 | `0x4fea56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x4fea56` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x4fea56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x4fea59` | **INT_ADD** | `(unique, 0x100004d4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 117 | `0x4fea59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x4fea59` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x4fea5c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 120 | `0x4fea5e` | **CBRANCH** | `` | `(ram, 0x4fea65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x4fea60` | **INT_ADD** | `(unique, 0x100004dc, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 122 | `0x4fea60` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x4fea63` | **BRANCH** | `` | `(ram, 0x4fea68, 1)` | Unconditional jump to target address |
| | | | | | |
| 124 | `0x4fea65` | **INT_ADD** | `(unique, 0x100004d8, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 125 | `0x4fea65` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x4fea68` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x4fea68` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x4fea68` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x4fea6b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x4fea6b` | **FLOAT_SUB** | `(unique, 0x100000e3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 131 | `0x4fea6b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x4fea6e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x4fea6e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x4fea71` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x4fea71` | **FLOAT_SUB** | `(unique, 0x100000ff, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 136 | `0x4fea71` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x4fea74` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 138 | `0x4fea76` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 139 | `0x4fea76` | **FLOAT_SUB** | `(unique, 0x10000113, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 140 | `0x4feaa0` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 141 | `0x4feaa0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4feaa0` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4feaa0` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4feaa0` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4feaa0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4feaa0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4feaa0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x4feaa0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4feaa0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4feaa0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 151 | `0x4feaa9` | **INT_ADD** | `(unique, 0x100004e0, 4)` | `(unique, 0x10000484, 4), (const, 0x10, 4)` | Integer addition |
| 152 | `0x4feaa9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x4feaa9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x4feaac` | **INT_ADD** | `(unique, 0x100004e4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 155 | `0x4feaac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x4feaac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x4feaaf` | **INT_ADD** | `(unique, 0x100004e8, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 158 | `0x4feaaf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x4feaaf` | **FLOAT_MULT** | `(unique, 0x10000123, 4)` | `(unique, 0x100000ff, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 160 | `0x4feaaf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x4feab6` | **INT_ADD** | `(unique, 0x100004ec, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 162 | `0x4feab6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x4feab6` | **FLOAT_MULT** | `(unique, 0x10000163, 4)` | `(unique, 0x100000e3, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 164 | `0x4feab6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x4feab9` | **FLOAT_ADD** | `(unique, 0x1000012b, 4)` | `(unique, 0x10000163, 4), (unique, 0x10000123, 4)` | Floating-point addition |
| | | | | | |
| 166 | `0x4feabf` | **INT_ADD** | `(unique, 0x100004f0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 167 | `0x4feabf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x4feabf` | **FLOAT_MULT** | `(unique, 0x10000157, 4)` | `(unique, 0x10000113, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 169 | `0x4feabf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x4feac2` | **FLOAT_ADD** | `(unique, 0x10000137, 4)` | `(unique, 0x10000157, 4), (unique, 0x1000012b, 4)` | Floating-point addition |
| | | | | | |
| 171 | `0x4feac4` | **INT_ADD** | `(unique, 0x100004f4, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 172 | `0x4feac4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x4feac4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x4feac7` | **INT_ADD** | `(unique, 0x100004f8, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 175 | `0x4feac7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x4feac7` | **FLOAT_ADD** | `(unique, 0x10000177, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 177 | `0x4feac7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x4feaca` | **FLOAT_MULT** | `(unique, 0x1000017b, 4)` | `(unique, 0x10000177, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 179 | `0x4fead0` | **INT_ADD** | `(unique, 0x100004fc, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 180 | `0x4fead0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x4fead0` | **FLOAT_ADD** | `(unique, 0x1000017f, 4)` | `(unique, 0x1000017b, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 182 | `0x4fead0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x4fead3` | **FLOAT_SUB** | `(unique, 0x10000183, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000017f, 4)` | Floating-point subtraction |
| | | | | | |
| 184 | `0x4fead9` | **FLOAT_MULT** | `(unique, 0x10000187, 4)` | `(unique, 0x10000183, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 185 | `0x4feae3` | **FLOAT_ADD** | `(unique, 0x10000147, 4)` | `(unique, 0x10000137, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 186 | `0x4feae9` | **FLOAT_MULT** | `(unique, 0x1000014b, 4)` | `(unique, 0x10000147, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 187 | `0x4feaff` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point less-than |
| | | | | | |
| 188 | `0x4feb02` | **CBRANCH** | `` | `(ram, 0x4feb0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x4feb04` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x4feb0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 191 | `0x4feb12` | **FLOAT_MULT** | `(unique, 0x10000429, 4)` | `(ram, 0x8cbd98, 4), (unique, 0x1000014b, 4)` | Floating-point multiplication |
| | | | | | |
| 192 | `0x4feb16` | **FLOAT_SUB** | `(unique, 0x1000042d, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000429, 4)` | Floating-point subtraction |
| | | | | | |
| 193 | `0x4feb1c` | **FLOAT_MULT** | `(unique, 0x10000431, 4)` | `(unique, 0x1000042d, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point multiplication |
| | | | | | |
| 194 | `0x4feb29` | **CALL** | `(unique, 0x10000500, 10)` | `(ram, 0x4d9e50, 8), (unique, 0x10000431, 4)` | Direct function call |
| 195 | `0x4feb29` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x4feb29` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4feb29` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4feb29` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4feb29` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x4feb29` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4feb29` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4feb29` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4feb29` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4feb29` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4feb29` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000500, 10)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x4feb2e` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 207 | `0x4feb2e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 208 | `0x4feb34` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x41000000, 4)` | P-code operation |
| 209 | `0x4feb34` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 210 | `0x4feb3a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 211 | `0x4feb42` | **FLOAT_MULT** | `(unique, 0x100001b7, 4)` | `(unique, 0x1000014b, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 212 | `0x4feb48` | **FLOAT_ADD** | `(unique, 0x100001bb, 4)` | `(unique, 0x100001b7, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 213 | `0x4feb4e` | **FLOAT_MULT** | `(unique, 0x100001bf, 4)` | `(unique, 0x100001bb, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point multiplication |
| | | | | | |
| 214 | `0x4feb5b` | **CALL** | `(unique, 0x1000050a, 10)` | `(ram, 0x4d9e50, 8), (unique, 0x100001bf, 4)` | Direct function call |
| 215 | `0x4feb5b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x4feb5b` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4feb5b` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4feb5b` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4feb5b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x4feb5b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x4feb5b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x4feb5b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x4feb5b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x4feb5b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x4feb5b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000050a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x4feb60` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 227 | `0x4feb60` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 228 | `0x4feb6b` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x41000000, 4)` | P-code operation |
| 229 | `0x4feb6b` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 230 | `0x4feb71` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 231 | `0x4feb75` | **CALL** | `(unique, 0x10000514, 10)` | `(ram, 0x4d9e50, 8), (stack, 0xffffffffffffff70, 4)` | Direct function call |
| 232 | `0x4feb75` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x4feb75` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x4feb75` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x4feb75` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x4feb75` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x4feb75` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x4feb75` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x4feb75` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x4feb75` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x4feb75` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000514, 10)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x4feb7a` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 243 | `0x4feb7a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 244 | `0x4feb80` | **INT_ADD** | `(unique, 0x1000051e, 4)` | `(unique, 0x10000484, 4), (const, 0x10, 4)` | Integer addition |
| 245 | `0x4feb80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 246 | `0x4feb80` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x4feb86` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x858ca0, 4)` | P-code operation |
| 248 | `0x4feb86` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 249 | `0x4feb8c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 250 | `0x4feb94` | **FLOAT_MULT** | `(unique, 0x100001e3, 4)` | `(unique, 0x10000187, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 251 | `0x4feb9a` | **FLOAT_ADD** | `(unique, 0x100001e7, 4)` | `(unique, 0x100001e3, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 252 | `0x4feba0` | **FLOAT_MULT** | `(unique, 0x100001eb, 4)` | `(unique, 0x100001e7, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 253 | `0x4feba8` | **INT_ADD** | `(unique, 0x10000522, 4)` | `(unique, 0x17200, 4), (const, 0x4c0, 4)` | Integer addition |
| 254 | `0x4feba8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 255 | `0x4feba8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000522, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x4febae` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x43c30000, 4)` | Floating-point less-than |
| | | | | | |
| 257 | `0x4febb9` | **CBRANCH** | `` | `(ram, 0x4febe8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x4febc7` | **FLOAT_MULT** | `(unique, 0x10000446, 4)` | `(ram, 0x8cbdfc, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 259 | `0x4febd2` | **CALL** | `(unique, 0x10000526, 10)` | `(ram, 0x4d9c50, 8), (unique, 0x10000446, 4), (ram, 0x8cbd...` | Direct function call |
| 260 | `0x4febd2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x4febd2` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x4febd2` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x4febd2` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x4febd2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x4febd2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x4febd2` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x100001eb, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x4febd2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x4febd2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4febd2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x4febd2` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000526, 10)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x4febd7` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x8cbdf8, 4)` | P-code operation |
| 272 | `0x4febd7` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 273 | `0x4febe0` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xffffffffffffff70, 4)` | P-code operation |
| 274 | `0x4febe0` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 275 | `0x4febe4` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 276 | `0x4febe8` | **INT_ADD** | `(unique, 0x10000530, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 277 | `0x4febe8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 278 | `0x4febe8` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x4febe8` | **MULTIEQUAL** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (ram, 0x8cbd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x4febe8` | **MULTIEQUAL** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (ram, 0x8cbdf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x4febe8` | **MULTIEQUAL** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (ram, 0x8cbdfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x4febe8` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x4febe8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x4febe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x100001eb, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x4febe8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x4febe8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x4febe8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x4febe8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000530, 4)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0x4febee` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 290 | `0x4febf9` | **CBRANCH** | `` | `(ram, 0x4fec05, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x4febff` | **INT_ADD** | `(unique, 0x10000534, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 292 | `0x4febff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 293 | `0x4febff` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x4febff` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x4febff` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x4febff` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x4febff` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x4febff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x4febff` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000534, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x4fec05` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x4fec05` | **MULTIEQUAL** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (ram, 0x8cbd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x4fec05` | **MULTIEQUAL** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (ram, 0x8cbdf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x4fec05` | **MULTIEQUAL** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (ram, 0x8cbdfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x4fec05` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x4fec05` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 306 | `0x4fec09` | **INT_ADD** | `(unique, 0x10000538, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 307 | `0x4fec09` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 308 | `0x4fec09` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff70, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 309 | `0x4fec09` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000538, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x4fec15` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f2147ae, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 311 | `0x4fec20` | **CBRANCH** | `` | `(ram, 0x4fec6b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 312 | `0x4fec25` | **CBRANCH** | `` | `(ram, 0x4fec4c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 313 | `0x4fec27` | **INT_ADD** | `(unique, 0x10000548, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 314 | `0x4fec27` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 315 | `0x4fec27` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000548, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x4fec2d` | **FLOAT_ADD** | `(unique, 0x10000233, 4)` | `(unique, 0xa900, 4), (const, 0x3cf5c28f, 4)` | Floating-point addition |
| | | | | | |
| 317 | `0x4fec37` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x10000233, 4)` | Floating-point less-than |
| | | | | | |
| 318 | `0x4fec3e` | **CBRANCH** | `` | `(ram, 0x4fec46, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 319 | `0x4fec3e` | **COPY** | `(unique, 0x10000488, 4)` | `(unique, 0x10000233, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 320 | `0x4fec42` | **COPY** | `(unique, 0x1000048c, 4)` | `(stack, 0xffffffffffffff70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 321 | `0x4fec46` | **MULTIEQUAL** | `(unique, 0x1000023f, 4)` | `(unique, 0x10000488, 4), (unique, 0x1000048c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 322 | `0x4fec4a` | **BRANCH** | `` | `(ram, 0x4fecb6, 1)` | Unconditional jump to target address |
| 323 | `0x4fec4a` | **COPY** | `(unique, 0x10000494, 4)` | `(unique, 0x1000023f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 324 | `0x4fec4c` | **INT_ADD** | `(unique, 0x10000544, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 325 | `0x4fec4c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 326 | `0x4fec4c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000544, 4)` | Type cast without changing bit representation |
| | | | | | |
| 327 | `0x4fec52` | **FLOAT_ADD** | `(unique, 0x1000026b, 4)` | `(unique, 0xa900, 4), (const, 0x3baec33c, 4)` | Floating-point addition |
| | | | | | |
| 328 | `0x4fec5c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x1000026b, 4)` | Floating-point less-than |
| | | | | | |
| 329 | `0x4fec63` | **CBRANCH** | `` | `(ram, 0x4fecb4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 330 | `0x4fec6e` | **CBRANCH** | `` | `(ram, 0x4fec95, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 331 | `0x4fec70` | **INT_ADD** | `(unique, 0x10000540, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 332 | `0x4fec70` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 333 | `0x4fec70` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000540, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x4fec76` | **FLOAT_SUB** | `(unique, 0x1000024f, 4)` | `(unique, 0xa900, 4), (const, 0x3cf5c28f, 4)` | Floating-point subtraction |
| | | | | | |
| 335 | `0x4fec84` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x1000024f, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 336 | `0x4fec87` | **CBRANCH** | `` | `(ram, 0x4fec46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 337 | `0x4fec87` | **COPY** | `(unique, 0x100004a0, 4)` | `(stack, 0xffffffffffffff70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x4fec95` | **INT_ADD** | `(unique, 0x1000053c, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 339 | `0x4fec95` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 340 | `0x4fec95` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000053c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x4fec9b` | **FLOAT_SUB** | `(unique, 0x1000028b, 4)` | `(unique, 0xa900, 4), (const, 0x3baec33c, 4)` | Floating-point subtraction |
| | | | | | |
| 342 | `0x4feca9` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000028b, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point less-than |
| | | | | | |
| 343 | `0x4fecac` | **CBRANCH** | `` | `(ram, 0x4fecb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 344 | `0x4fecac` | **COPY** | `(unique, 0x1000049c, 4)` | `(unique, 0x1000028b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 345 | `0x4fecb4` | **COPY** | `(unique, 0x10000498, 4)` | `(stack, 0xffffffffffffff70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 346 | `0x4fecb6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000494, 4), (unique, 0x10000498, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 347 | `0x4fecba` | **INT_ADD** | `(unique, 0x1000054c, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 348 | `0x4fecba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 349 | `0x4fecba` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x4fecba` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x4fecba` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x4fecba` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x4fecba` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x4fecba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x4fecba` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000054c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x4fecc5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 357 | `0x4fecc7` | **INT_ADD** | `(unique, 0x10000550, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 358 | `0x4fecc7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000550, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x4fecca` | **CBRANCH** | `` | `(ram, 0x4fecd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 360 | `0x4feccc` | **PTRSUB** | `(unique, 0x10000554, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 361 | `0x4feccc` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000554, 4)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x4fecd1` | **INT_ADD** | `(unique, 0x10000558, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 363 | `0x4fecd1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 364 | `0x4fecd1` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x4fecd1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000558, 4)` | Type cast without changing bit representation |
| | | | | | |
| 366 | `0x4fecd4` | **INT_ADD** | `(unique, 0x1000055c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 367 | `0x4fecd4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 368 | `0x4fecd4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000055c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x4fecd7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 370 | `0x4fecd9` | **CBRANCH** | `` | `(ram, 0x4fece0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 371 | `0x4fecdb` | **INT_ADD** | `(unique, 0x10000564, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 372 | `0x4fecdb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000564, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x4fecde` | **BRANCH** | `` | `(ram, 0x4fece3, 1)` | Unconditional jump to target address |
| | | | | | |
| 374 | `0x4fece0` | **INT_ADD** | `(unique, 0x10000560, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 375 | `0x4fece0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000560, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x4fece3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 377 | `0x4fece3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x4fece3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 379 | `0x4fece6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 380 | `0x4fece6` | **FLOAT_SUB** | `(unique, 0x100002a7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 381 | `0x4fece6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 382 | `0x4fece9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 383 | `0x4fece9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 384 | `0x4fecec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 385 | `0x4fecec` | **FLOAT_SUB** | `(unique, 0x1000032b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 386 | `0x4fecec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 387 | `0x4fecef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 388 | `0x4fecf1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 389 | `0x4fecf1` | **FLOAT_SUB** | `(unique, 0x10000303, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 390 | `0x4fecf5` | **FLOAT_MULT** | `(unique, 0x100002fb, 4)` | `(unique, 0x10000303, 4), (unique, 0x10000303, 4)` | Floating-point multiplication |
| | | | | | |
| 391 | `0x4fecf9` | **FLOAT_MULT** | `(unique, 0x10000317, 4)` | `(unique, 0x1000032b, 4), (unique, 0x1000032b, 4)` | Floating-point multiplication |
| | | | | | |
| 392 | `0x4fecfb` | **FLOAT_ADD** | `(unique, 0x100002f3, 4)` | `(unique, 0x10000317, 4), (unique, 0x100002fb, 4)` | Floating-point addition |
| | | | | | |
| 393 | `0x4fecff` | **FLOAT_MULT** | `(unique, 0x100002c7, 4)` | `(unique, 0x100002a7, 4), (unique, 0x100002a7, 4)` | Floating-point multiplication |
| | | | | | |
| 394 | `0x4fed01` | **FLOAT_ADD** | `(unique, 0x100002cb, 4)` | `(unique, 0x100002c7, 4), (unique, 0x100002f3, 4)` | Floating-point addition |
| | | | | | |
| 395 | `0x4fed09` | **FLOAT_SQRT** | `(unique, 0x100002e3, 4)` | `(unique, 0x100002cb, 4)` | Floating-point square root |
| | | | | | |
| 396 | `0x4fed0f` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x43000000, 4), (unique, 0x100002e3, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 397 | `0x4fed1a` | **CBRANCH** | `` | `(ram, 0x4fed74, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 398 | `0x4fed20` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002e3, 4), (const, 0x42400000, 4)` | Floating-point less-than |
| | | | | | |
| 399 | `0x4fed2b` | **CBRANCH** | `` | `(ram, 0x4fed37, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 400 | `0x4fed2d` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 401 | `0x4fed35` | **BRANCH** | `` | `(ram, 0x4fed8d, 1)` | Unconditional jump to target address |
| | | | | | |
| 402 | `0x4fed3b` | **FLOAT_SUB** | `(unique, 0x1000034f, 4)` | `(unique, 0x100002e3, 4), (const, 0x42400000, 4)` | Floating-point subtraction |
| | | | | | |
| 403 | `0x4fed41` | **FLOAT_MULT** | `(unique, 0x10000353, 4)` | `(unique, 0x1000034f, 4), (const, 0x3c4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 404 | `0x4fed50` | **CALL** | `(unique, 0x10000572, 10)` | `(ram, 0x4d9e50, 8), (unique, 0x10000353, 4)` | Direct function call |
| 405 | `0x4fed50` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x4fed50` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x4fed50` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x4fed50` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x4fed50` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x4fed50` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x4fed50` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x4fed50` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x4fed50` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x4fed50` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x4fed50` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000572, 10)` | Type cast without changing bit representation |
| | | | | | |
| 416 | `0x4fed55` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 417 | `0x4fed55` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 418 | `0x4fed5c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 419 | `0x4fed60` | **CALL** | `(unique, 0x1000057c, 10)` | `(ram, 0x4d9e50, 8), (stack, 0xffffffffffffff70, 4)` | Direct function call |
| 420 | `0x4fed60` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x4fed60` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x4fed60` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x4fed60` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x4fed60` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x4fed60` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x4fed60` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x4fed60` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x4fed60` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x4fed60` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x4fed60` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000057c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0x4fed65` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 432 | `0x4fed65` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 433 | `0x4fed6e` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 434 | `0x4fed6e` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 435 | `0x4fed72` | **BRANCH** | `` | `(ram, 0x4fed83, 1)` | Unconditional jump to target address |
| | | | | | |
| 436 | `0x4fed75` | **CALL** | `(unique, 0x10000568, 10)` | `(ram, 0x4d9e50, 8), (stack, 0xffffffffffffff70, 4)` | Direct function call |
| 437 | `0x4fed75` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x4fed75` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x4fed75` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x4fed75` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x4fed75` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x4fed75` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x4fed75` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x4fed75` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x4fed75` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x4fed75` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x4fed75` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000568, 10)` | Type cast without changing bit representation |
| | | | | | |
| 448 | `0x4fed7a` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 449 | `0x4fed7a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 450 | `0x4fed83` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x41000000, 4)` | P-code operation |
| 451 | `0x4fed83` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 452 | `0x4fed83` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x4fed83` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x4fed83` | **MULTIEQUAL** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (ram, 0x8cbd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x4fed83` | **MULTIEQUAL** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (ram, 0x8cbdf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x4fed83` | **MULTIEQUAL** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (ram, 0x8cbdfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x4fed83` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x4fed83` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x4fed83` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x4fed83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x4fed83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x4fed83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 463 | `0x4fed89` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 464 | `0x4fed8d` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x4fed8d` | **MULTIEQUAL** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (ram, 0x8cbd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x4fed8d` | **MULTIEQUAL** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (ram, 0x8cbdf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x4fed8d` | **MULTIEQUAL** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (ram, 0x8cbdfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x4fed8d` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x4fed8d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x4fed8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x4fed8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x4fed8d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x4fed8d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x4fed8d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 475 | `0x4fed9f` | **CALL** | `` | `(ram, 0x4f93c0, 8), (const, 0x2, 4), (const, 0x28, 4), (c...` | Direct function call |
| 476 | `0x4fed9f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x4fed9f` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x4fed9f` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x4fed9f` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x4fed9f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x4fed9f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x4fed9f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x4fed9f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x4fed9f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 485 | `0x4fedb2` | **CALL** | `` | `(ram, 0x4f93c0, 8), (const, 0x4, 4), (const, 0x28, 4), (c...` | Direct function call |
| 486 | `0x4fedb2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x4fedb2` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x4fedb2` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x4fedb2` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x4fedb2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x4fedb2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x4fedb2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x4fedb2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x4fedb2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 495 | `0x4fedc9` | **CALL** | `` | `(ram, 0x4f93c0, 8), (const, 0x3, 4), (const, 0x28, 4), (c...` | Direct function call |
| 496 | `0x4fedc9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x4fedc9` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x4fedc9` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x4fedc9` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x4fedc9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x4fedc9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x4fedc9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x4fedc9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x4fedc9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 505 | `0x4fede0` | **CALL** | `` | `(ram, 0x4f93c0, 8), (const, 0x1, 4), (const, 0x13, 4), (c...` | Direct function call |
| 506 | `0x4fede0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x4fede0` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x4fede0` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x4fede0` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x4fede0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x4fede0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x4fede0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x4fede0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x4fede0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 515 | `0x4fede9` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 516 | `0x4fedf4` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 517 | `0x4fedf4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x4fedf4` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x4fedf4` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x4fedf4` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x4fedf4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x4fedf4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x4fedf4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x4fedf4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x4fedf4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 526 | `0x4fedfb` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 527 | `0x4fedfb` | **COPY** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4)` | Direct copy/assignment of a value |
| 528 | `0x4fedfb` | **COPY** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4)` | Direct copy/assignment of a value |
| 529 | `0x4fedfb` | **COPY** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4)` | Direct copy/assignment of a value |
| 530 | `0x4fedfb` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 531 | `0x4fee03` | **COPY** | `(ram, 0xffdff000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 532 | `0x4fee10` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 533 | `0x4fee10` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 534 | `0x4fee10` | **COPY** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4)` | Direct copy/assignment of a value |
| 535 | `0x4fee10` | **COPY** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4)` | Direct copy/assignment of a value |
| 536 | `0x4fee10` | **COPY** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4)` | Direct copy/assignment of a value |
| 537 | `0x4fee10` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 538 | `0x4fee10` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 539 | `0x4fee10` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 540 | `0x4fee10` | **COPY** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4)` | Direct copy/assignment of a value |
| 541 | `0x4fee10` | **COPY** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4)` | Direct copy/assignment of a value |
| 542 | `0x4fee10` | **COPY** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4)` | Direct copy/assignment of a value |
| 543 | `0x4fee10` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 544 | `0x4fee10` | **COPY** | `(ram, 0xffdff000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 545 | `0x4fee10` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT2FLOAT** | P-code operation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_SQRT** | Floating-point square root |
| **RETURN** | Return from current function |