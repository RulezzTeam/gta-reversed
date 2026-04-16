# P-code Listing: `FUN_004fe420`

> **Function:** `FUN_004fe420` | **Entry:** `0x4fe420` | **Total ops:** 564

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
| `FUN_004f5080` | `0x4f5080` | — | [method.md](../FUN_004f5080_0x4f5080/method.md) | No |
| `FUN_0059bbc0` | `0x59bbc0` | — | [method.md](../FUN_0059bbc0_0x59bbc0/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_004d9e50` | `0x4d9e50` | — | [method.md](../FUN_004d9e50_0x4d9e50/method.md) | No |
| `FUN_004d9c50` | `0x4d9c50` | — | [method.md](../FUN_004d9c50_0x4d9c50/method.md) | No |
| `FUN_004f93c0` | `0x4f93c0` | — | [method.md](../FUN_004f93c0_0x4f93c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| void * | void | — |
| int | int | — |
| undefined1 * | undefined1 | — |
| char | char | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4fe422` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83c428, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x4fe42d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x4fe42d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x4fe453` | **INT_ADD** | `(unique, 0x100004e7, 4)` | `(register, 0x4, 4), (const, 0xde, 4)` | Integer addition |
| 4 | `0x4fe453` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x4fe453` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4fe45a` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4fe461` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4fe475` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (unique, 0x17100, 2)` | Direct function call |
| 9 | `0x4fe475` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4fe475` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4fe475` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4fe475` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4fe475` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4fe475` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100004c7, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4fe475` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4fe475` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4fe475` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4fe475` | **COPY** | `(unique, 0x100004c7, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x4fe47a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x4fe47c` | **CBRANCH** | `` | `(ram, 0x4fe493, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x4fe48a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x8a, 4), (const, 0x13, 4)` | Direct function call |
| 22 | `0x4fe48a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4fe48a` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4fe48a` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4fe48a` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4fe48a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4fe48a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4fe48a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4fe48a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4fe48a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4fe48a` | **COPY** | `(unique, 0x100004bb, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x4fe48f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x4fe491` | **CBRANCH** | `` | `(ram, 0x4fe4ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x4fe493` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x4fe493` | **MULTIEQUAL** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (ram, 0x8cbd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x4fe493` | **MULTIEQUAL** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (ram, 0x8cbdf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x4fe493` | **MULTIEQUAL** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (ram, 0x8cbdfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x4fe493` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x4fe493` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x4fe493` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x4fe493` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x4fe497` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x4fe4a2` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 44 | `0x4fe4a2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4fe4a2` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4fe4a2` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4fe4a2` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4fe4a2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4fe4a2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4fe4a2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4fe4a2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4fe4a2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x4fe4b4` | **INT_ADD** | `(unique, 0x100004eb, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10, 4)` | Integer addition |
| 54 | `0x4fe4b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x4fe4b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x4fe4b7` | **INT_ADD** | `(unique, 0x100004ef, 4)` | `(unique, 0x17200, 4), (const, 0x84c, 4)` | Integer addition |
| 57 | `0x4fe4b7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 58 | `0x4fe4b7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x4fe4be` | **FLOAT_MULT** | `(unique, 0x1000009c, 4)` | `(unique, 0xa900, 4), (const, 0x4091745d, 4)` | Floating-point multiplication |
| | | | | | |
| 60 | `0x4fe4ce` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x1000009c, 4)` | Floating-point less-than |
| | | | | | |
| 61 | `0x4fe4d7` | **CBRANCH** | `` | `(ram, 0x4fe4f4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x4fe4e5` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000009c, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 63 | `0x4fe4e8` | **CBRANCH** | `` | `(ram, 0x4fe4fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x4fe4ea` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x4fe4f2` | **BRANCH** | `` | `(ram, 0x4fe4fc, 1)` | Unconditional jump to target address |
| | | | | | |
| 66 | `0x4fe4f4` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x4fe4fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x1000009c, 4), (stack, 0xffffffffffffff70, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x4fe508` | **CALL** | `(unique, 0x100004f3, 10)` | `(ram, 0x4d9d90, 8), (stack, 0xffffffffffffff70, 4), (cons...` | Direct function call |
| 69 | `0x4fe508` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4fe508` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4fe508` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4fe508` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4fe508` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4fe508` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4fe508` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4fe508` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4fe508` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4fe508` | **PTRSUB** | `(unique, 0x1000048c, 4)` | `(const, 0x0, 4), (const, 0x8cbe40, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x4fe508` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004f3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x4fe50d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 81 | `0x4fe519` | **CALL** | `(unique, 0x100004fd, 10)` | `(ram, 0x4d9d90, 8), (stack, 0xffffffffffffff70, 4), (cons...` | Direct function call |
| 82 | `0x4fe519` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4fe519` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4fe519` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4fe519` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4fe519` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4fe519` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4fe519` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4fe519` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4fe519` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4fe519` | **PTRSUB** | `(unique, 0x10000488, 4)` | `(const, 0x0, 4), (const, 0x8cbe18, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x4fe519` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004fd, 10)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x4fe51e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 94 | `0x4fe528` | **CALL** | `` | `(ram, 0x4f5080, 8), (unique, 0x100004bb, 4)` | Direct function call |
| 95 | `0x4fe528` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4fe528` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4fe528` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4fe528` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4fe528` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4fe528` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4fe528` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4fe528` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4fe528` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x4fe536` | **CALL** | `` | `(ram, 0x59bbc0, 8), (unique, 0x10000490, 4)` | Direct function call |
| 105 | `0x4fe536` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4fe536` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4fe536` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4fe536` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4fe536` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4fe536` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4fe536` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4fe536` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4fe536` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4fe536` | **PTRSUB** | `(unique, 0x10000490, 4)` | `(const, 0x0, 4), (const, 0xb6f99c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 115 | `0x4fe540` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 116 | `0x4fe542` | **INT_ADD** | `(unique, 0x10000507, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 117 | `0x4fe542` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000507, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x4fe545` | **CBRANCH** | `` | `(ram, 0x4fe54c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x4fe547` | **PTRSUB** | `(unique, 0x1000050b, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 120 | `0x4fe547` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000050b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x4fe54c` | **INT_ADD** | `(unique, 0x1000050f, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 122 | `0x4fe54c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x4fe54c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x4fe54c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000050f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x4fe54f` | **INT_ADD** | `(unique, 0x10000513, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 126 | `0x4fe54f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x4fe54f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000513, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x4fe552` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 129 | `0x4fe554` | **CBRANCH** | `` | `(ram, 0x4fe55b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x4fe556` | **INT_ADD** | `(unique, 0x1000051b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 131 | `0x4fe556` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x4fe559` | **BRANCH** | `` | `(ram, 0x4fe55e, 1)` | Unconditional jump to target address |
| | | | | | |
| 133 | `0x4fe55b` | **INT_ADD** | `(unique, 0x10000517, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 134 | `0x4fe55b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000517, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x4fe55e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x4fe55e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x4fe55e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x4fe561` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x4fe561` | **FLOAT_SUB** | `(unique, 0x100000f0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 140 | `0x4fe561` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x4fe564` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x4fe564` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x4fe567` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x4fe567` | **FLOAT_SUB** | `(unique, 0x1000010c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 145 | `0x4fe567` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 146 | `0x4fe56a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 147 | `0x4fe56c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 148 | `0x4fe56c` | **FLOAT_SUB** | `(unique, 0x10000120, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 149 | `0x4fe596` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 150 | `0x4fe596` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4fe596` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4fe596` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4fe596` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4fe596` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4fe596` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4fe596` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4fe596` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4fe596` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 159 | `0x4fe59f` | **INT_ADD** | `(unique, 0x1000051f, 4)` | `(unique, 0x100004bb, 4), (const, 0x10, 4)` | Integer addition |
| 160 | `0x4fe59f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x4fe59f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x4fe5a2` | **INT_ADD** | `(unique, 0x10000523, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 163 | `0x4fe5a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x4fe5a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000523, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x4fe5a5` | **INT_ADD** | `(unique, 0x10000527, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 166 | `0x4fe5a5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x4fe5a5` | **FLOAT_MULT** | `(unique, 0x10000130, 4)` | `(unique, 0x1000010c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 168 | `0x4fe5a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000527, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x4fe5ac` | **INT_ADD** | `(unique, 0x1000052b, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 170 | `0x4fe5ac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x4fe5ac` | **FLOAT_MULT** | `(unique, 0x10000170, 4)` | `(unique, 0x100000f0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 172 | `0x4fe5ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x4fe5af` | **FLOAT_ADD** | `(unique, 0x10000138, 4)` | `(unique, 0x10000170, 4), (unique, 0x10000130, 4)` | Floating-point addition |
| | | | | | |
| 174 | `0x4fe5b5` | **INT_ADD** | `(unique, 0x1000052f, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 175 | `0x4fe5b5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x4fe5b5` | **FLOAT_MULT** | `(unique, 0x10000164, 4)` | `(unique, 0x10000120, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 177 | `0x4fe5b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x4fe5b8` | **FLOAT_ADD** | `(unique, 0x10000144, 4)` | `(unique, 0x10000164, 4), (unique, 0x10000138, 4)` | Floating-point addition |
| | | | | | |
| 179 | `0x4fe5ba` | **INT_ADD** | `(unique, 0x10000533, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 180 | `0x4fe5ba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x4fe5ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000533, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x4fe5bd` | **INT_ADD** | `(unique, 0x10000537, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 183 | `0x4fe5bd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x4fe5bd` | **FLOAT_ADD** | `(unique, 0x10000184, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 185 | `0x4fe5bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000537, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x4fe5c0` | **FLOAT_MULT** | `(unique, 0x10000188, 4)` | `(unique, 0x10000184, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 187 | `0x4fe5c6` | **INT_ADD** | `(unique, 0x1000053b, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 188 | `0x4fe5c6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x4fe5c6` | **FLOAT_ADD** | `(unique, 0x1000018c, 4)` | `(unique, 0x10000188, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 190 | `0x4fe5c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x4fe5c9` | **FLOAT_SUB** | `(unique, 0x10000190, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000018c, 4)` | Floating-point subtraction |
| | | | | | |
| 192 | `0x4fe5cf` | **FLOAT_MULT** | `(unique, 0x10000194, 4)` | `(unique, 0x10000190, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 193 | `0x4fe5d9` | **FLOAT_ADD** | `(unique, 0x10000154, 4)` | `(unique, 0x10000144, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 194 | `0x4fe5df` | **FLOAT_MULT** | `(unique, 0x10000158, 4)` | `(unique, 0x10000154, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 195 | `0x4fe5f5` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point less-than |
| | | | | | |
| 196 | `0x4fe5f8` | **CBRANCH** | `` | `(ram, 0x4fe602, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x4fe5fa` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x4fe602` | **INT_ADD** | `(unique, 0x1000053f, 4)` | `(unique, 0x100004bb, 4), (const, 0x20, 4)` | Integer addition |
| 199 | `0x4fe602` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x4fe602` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x4fe602` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x4fe607` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 203 | `0x4fe607` | **CBRANCH** | `` | `(ram, 0x4fe611, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x4fe609` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 205 | `0x4fe611` | **INT_ADD** | `(unique, 0x10000543, 4)` | `(unique, 0x100004bb, 4), (const, 0x22, 4)` | Integer addition |
| 206 | `0x4fe611` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x4fe611` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x4fe611` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000543, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x4fe616` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 210 | `0x4fe616` | **CBRANCH** | `` | `(ram, 0x4fe626, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x4fe61c` | **FLOAT_SUB** | `(unique, 0x100001c0, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3d4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 212 | `0x4fe626` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (unique, 0x100001c0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 213 | `0x4fe62c` | **FLOAT_MULT** | `(unique, 0x10000460, 4)` | `(ram, 0x8cbd98, 4), (unique, 0x10000158, 4)` | Floating-point multiplication |
| | | | | | |
| 214 | `0x4fe630` | **FLOAT_SUB** | `(unique, 0x10000464, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000460, 4)` | Floating-point subtraction |
| | | | | | |
| 215 | `0x4fe636` | **FLOAT_MULT** | `(unique, 0x10000468, 4)` | `(unique, 0x10000464, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 216 | `0x4fe643` | **CALL** | `(unique, 0x10000547, 10)` | `(ram, 0x4d9e50, 8), (unique, 0x10000468, 4)` | Direct function call |
| 217 | `0x4fe643` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4fe643` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4fe643` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x4fe643` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x4fe643` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x4fe643` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x4fe643` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x4fe643` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x4fe643` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x4fe643` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000547, 10)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x4fe648` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 228 | `0x4fe648` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 229 | `0x4fe64e` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x41000000, 4)` | P-code operation |
| 230 | `0x4fe64e` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 231 | `0x4fe654` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 232 | `0x4fe65c` | **FLOAT_MULT** | `(unique, 0x100001d4, 4)` | `(unique, 0x10000158, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 233 | `0x4fe662` | **FLOAT_ADD** | `(unique, 0x100001d8, 4)` | `(unique, 0x100001d4, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 234 | `0x4fe668` | **FLOAT_MULT** | `(unique, 0x100001dc, 4)` | `(unique, 0x100001d8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 235 | `0x4fe675` | **CALL** | `(unique, 0x10000551, 10)` | `(ram, 0x4d9e50, 8), (unique, 0x100001dc, 4)` | Direct function call |
| 236 | `0x4fe675` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x4fe675` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x4fe675` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x4fe675` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x4fe675` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x4fe675` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x4fe675` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x4fe675` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x4fe675` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x4fe675` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000551, 10)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x4fe67a` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 247 | `0x4fe67a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 248 | `0x4fe685` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x41000000, 4)` | P-code operation |
| 249 | `0x4fe685` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 250 | `0x4fe68b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 251 | `0x4fe68f` | **CALL** | `(unique, 0x1000055b, 10)` | `(ram, 0x4d9e50, 8), (unique, 0xa900, 4)` | Direct function call |
| 252 | `0x4fe68f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x4fe68f` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x4fe68f` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x4fe68f` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x4fe68f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x4fe68f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x4fe68f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x4fe68f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x4fe68f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x4fe68f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000055b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x4fe694` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 263 | `0x4fe694` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 264 | `0x4fe69a` | **INT_ADD** | `(unique, 0x10000565, 4)` | `(unique, 0x100004bb, 4), (const, 0x10, 4)` | Integer addition |
| 265 | `0x4fe69a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 266 | `0x4fe69a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000565, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x4fe6a0` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x858ca0, 4)` | P-code operation |
| 268 | `0x4fe6a0` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 269 | `0x4fe6a6` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 270 | `0x4fe6ae` | **FLOAT_MULT** | `(unique, 0x10000200, 4)` | `(unique, 0x10000194, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 271 | `0x4fe6b4` | **FLOAT_ADD** | `(unique, 0x10000204, 4)` | `(unique, 0x10000200, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 272 | `0x4fe6be` | **FLOAT_ADD** | `(unique, 0x1000021c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 273 | `0x4fe6c4` | **FLOAT_MULT** | `(unique, 0x1000020c, 4)` | `(unique, 0x1000021c, 4), (unique, 0x10000204, 4)` | Floating-point multiplication |
| | | | | | |
| 274 | `0x4fe6c6` | **FLOAT_MULT** | `(unique, 0x10000214, 4)` | `(unique, 0x1000020c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 275 | `0x4fe6ce` | **INT_ADD** | `(unique, 0x10000569, 4)` | `(unique, 0x17200, 4), (const, 0x4c0, 4)` | Integer addition |
| 276 | `0x4fe6ce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 277 | `0x4fe6ce` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000569, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x4fe6d4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x43c30000, 4)` | Floating-point less-than |
| | | | | | |
| 279 | `0x4fe6df` | **CBRANCH** | `` | `(ram, 0x4fe70e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 280 | `0x4fe6ed` | **FLOAT_MULT** | `(unique, 0x1000047d, 4)` | `(ram, 0x8cbdfc, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 281 | `0x4fe6f8` | **CALL** | `(unique, 0x1000056d, 10)` | `(ram, 0x4d9c50, 8), (unique, 0x1000047d, 4), (ram, 0x8cbd...` | Direct function call |
| 282 | `0x4fe6f8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x4fe6f8` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x4fe6f8` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x4fe6f8` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x4fe6f8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x4fe6f8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x4fe6f8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x4fe6f8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x4fe6f8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x4fe6f8` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000056d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x4fe6fd` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x8cbdf8, 4)` | P-code operation |
| 293 | `0x4fe6fd` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 294 | `0x4fe706` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x10000214, 4)` | P-code operation |
| 295 | `0x4fe706` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 296 | `0x4fe70a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 297 | `0x4fe70e` | **INT_ADD** | `(unique, 0x10000577, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 298 | `0x4fe70e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 299 | `0x4fe70e` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x4fe70e` | **MULTIEQUAL** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (ram, 0x8cbd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x4fe70e` | **MULTIEQUAL** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (ram, 0x8cbdf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x4fe70e` | **MULTIEQUAL** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (ram, 0x8cbdfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x4fe70e` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x4fe70e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x4fe70e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000214, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x4fe70e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x4fe70e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x4fe70e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x4fe70e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000577, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x4fe714` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 311 | `0x4fe71f` | **CBRANCH** | `` | `(ram, 0x4fe72b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 312 | `0x4fe725` | **INT_ADD** | `(unique, 0x1000057b, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 313 | `0x4fe725` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 314 | `0x4fe725` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x4fe725` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x4fe725` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x4fe725` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x4fe725` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x4fe725` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x4fe725` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000057b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x4fe72b` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x4fe72b` | **MULTIEQUAL** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (ram, 0x8cbd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x4fe72b` | **MULTIEQUAL** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (ram, 0x8cbdf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x4fe72b` | **MULTIEQUAL** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (ram, 0x8cbdfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x4fe72b` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x4fe72b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 327 | `0x4fe72f` | **INT_ADD** | `(unique, 0x1000057f, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 328 | `0x4fe72f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 329 | `0x4fe72f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff6c, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 330 | `0x4fe72f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000057f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x4fe73b` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f2147ae, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 332 | `0x4fe746` | **CBRANCH** | `` | `(ram, 0x4fe791, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x4fe74b` | **CBRANCH** | `` | `(ram, 0x4fe772, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 334 | `0x4fe74d` | **INT_ADD** | `(unique, 0x1000058f, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 335 | `0x4fe74d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 336 | `0x4fe74d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000058f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x4fe753` | **FLOAT_ADD** | `(unique, 0x10000268, 4)` | `(unique, 0xa900, 4), (const, 0x3cf5c28f, 4)` | Floating-point addition |
| | | | | | |
| 338 | `0x4fe75d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff6c, 4), (unique, 0x10000268, 4)` | Floating-point less-than |
| | | | | | |
| 339 | `0x4fe764` | **CBRANCH** | `` | `(ram, 0x4fe76c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 340 | `0x4fe764` | **COPY** | `(unique, 0x100004bf, 4)` | `(unique, 0x10000268, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 341 | `0x4fe768` | **COPY** | `(unique, 0x100004c3, 4)` | `(stack, 0xffffffffffffff6c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 342 | `0x4fe76c` | **MULTIEQUAL** | `(unique, 0x10000274, 4)` | `(unique, 0x100004bf, 4), (unique, 0x100004c3, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 343 | `0x4fe770` | **BRANCH** | `` | `(ram, 0x4fe7dc, 1)` | Unconditional jump to target address |
| 344 | `0x4fe770` | **COPY** | `(unique, 0x100004cb, 4)` | `(unique, 0x10000274, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 345 | `0x4fe772` | **INT_ADD** | `(unique, 0x1000058b, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 346 | `0x4fe772` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 347 | `0x4fe772` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000058b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x4fe778` | **FLOAT_ADD** | `(unique, 0x100002a0, 4)` | `(unique, 0xa900, 4), (const, 0x3baec33c, 4)` | Floating-point addition |
| | | | | | |
| 349 | `0x4fe782` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff6c, 4), (unique, 0x100002a0, 4)` | Floating-point less-than |
| | | | | | |
| 350 | `0x4fe789` | **CBRANCH** | `` | `(ram, 0x4fe7da, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 351 | `0x4fe789` | **COPY** | `(unique, 0x100004db, 4)` | `(unique, 0x100002a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 352 | `0x4fe794` | **CBRANCH** | `` | `(ram, 0x4fe7bb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 353 | `0x4fe796` | **INT_ADD** | `(unique, 0x10000587, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 354 | `0x4fe796` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 355 | `0x4fe796` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000587, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x4fe79c` | **FLOAT_SUB** | `(unique, 0x10000284, 4)` | `(unique, 0xa900, 4), (const, 0x3cf5c28f, 4)` | Floating-point subtraction |
| | | | | | |
| 357 | `0x4fe7aa` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff6c, 4), (unique, 0x10000284, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 358 | `0x4fe7ad` | **CBRANCH** | `` | `(ram, 0x4fe76c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 359 | `0x4fe7ad` | **COPY** | `(unique, 0x100004d7, 4)` | `(stack, 0xffffffffffffff6c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 360 | `0x4fe7bb` | **INT_ADD** | `(unique, 0x10000583, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 361 | `0x4fe7bb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 362 | `0x4fe7bb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000583, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x4fe7c1` | **FLOAT_SUB** | `(unique, 0x100002c0, 4)` | `(unique, 0xa900, 4), (const, 0x3baec33c, 4)` | Floating-point subtraction |
| | | | | | |
| 364 | `0x4fe7cf` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100002c0, 4), (stack, 0xffffffffffffff6c, 4)` | Floating-point less-than |
| | | | | | |
| 365 | `0x4fe7d2` | **CBRANCH** | `` | `(ram, 0x4fe7da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 366 | `0x4fe7d2` | **COPY** | `(unique, 0x100004d3, 4)` | `(unique, 0x100002c0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 367 | `0x4fe7da` | **COPY** | `(unique, 0x100004cf, 4)` | `(stack, 0xffffffffffffff6c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 368 | `0x4fe7dc` | **MULTIEQUAL** | `(unique, 0x100004df, 4)` | `(unique, 0x100004cb, 4), (unique, 0x100004cf, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x4fe7dc` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x100004df, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 370 | `0x4fe7e0` | **INT_ADD** | `(unique, 0x10000593, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 371 | `0x4fe7e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 372 | `0x4fe7e0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x4fe7e0` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x4fe7e0` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x4fe7e0` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x4fe7e0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x4fe7e0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x4fe7e0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000593, 4)` | Type cast without changing bit representation |
| | | | | | |
| 379 | `0x4fe7eb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 380 | `0x4fe7ed` | **INT_ADD** | `(unique, 0x10000597, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 381 | `0x4fe7ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000597, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x4fe7f0` | **CBRANCH** | `` | `(ram, 0x4fe7f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 383 | `0x4fe7f2` | **PTRSUB** | `(unique, 0x1000059b, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 384 | `0x4fe7f2` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000059b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x4fe7f7` | **INT_ADD** | `(unique, 0x1000059f, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 386 | `0x4fe7f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 387 | `0x4fe7f7` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x4fe7f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000059f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 389 | `0x4fe7fa` | **INT_ADD** | `(unique, 0x100005a3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 390 | `0x4fe7fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 391 | `0x4fe7fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 392 | `0x4fe7fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 393 | `0x4fe7ff` | **CBRANCH** | `` | `(ram, 0x4fe806, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 394 | `0x4fe801` | **INT_ADD** | `(unique, 0x100005ab, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 395 | `0x4fe801` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 396 | `0x4fe804` | **BRANCH** | `` | `(ram, 0x4fe809, 1)` | Unconditional jump to target address |
| | | | | | |
| 397 | `0x4fe806` | **INT_ADD** | `(unique, 0x100005a7, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 398 | `0x4fe806` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x4fe809` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 400 | `0x4fe809` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x4fe809` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 402 | `0x4fe80c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 403 | `0x4fe80c` | **FLOAT_SUB** | `(unique, 0x100002dc, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 404 | `0x4fe80c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 405 | `0x4fe80f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 406 | `0x4fe80f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 407 | `0x4fe812` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 408 | `0x4fe812` | **FLOAT_SUB** | `(unique, 0x10000360, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 409 | `0x4fe812` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 410 | `0x4fe815` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 411 | `0x4fe817` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 412 | `0x4fe817` | **FLOAT_SUB** | `(unique, 0x10000338, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 413 | `0x4fe81b` | **FLOAT_MULT** | `(unique, 0x10000330, 4)` | `(unique, 0x10000338, 4), (unique, 0x10000338, 4)` | Floating-point multiplication |
| | | | | | |
| 414 | `0x4fe81f` | **FLOAT_MULT** | `(unique, 0x1000034c, 4)` | `(unique, 0x10000360, 4), (unique, 0x10000360, 4)` | Floating-point multiplication |
| | | | | | |
| 415 | `0x4fe821` | **FLOAT_ADD** | `(unique, 0x10000328, 4)` | `(unique, 0x1000034c, 4), (unique, 0x10000330, 4)` | Floating-point addition |
| | | | | | |
| 416 | `0x4fe825` | **FLOAT_MULT** | `(unique, 0x100002fc, 4)` | `(unique, 0x100002dc, 4), (unique, 0x100002dc, 4)` | Floating-point multiplication |
| | | | | | |
| 417 | `0x4fe827` | **FLOAT_ADD** | `(unique, 0x10000300, 4)` | `(unique, 0x100002fc, 4), (unique, 0x10000328, 4)` | Floating-point addition |
| | | | | | |
| 418 | `0x4fe82f` | **FLOAT_SQRT** | `(unique, 0x10000318, 4)` | `(unique, 0x10000300, 4)` | Floating-point square root |
| | | | | | |
| 419 | `0x4fe835` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x43000000, 4), (unique, 0x10000318, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 420 | `0x4fe840` | **CBRANCH** | `` | `(ram, 0x4fe89a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 421 | `0x4fe846` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000318, 4), (const, 0x42400000, 4)` | Floating-point less-than |
| | | | | | |
| 422 | `0x4fe851` | **CBRANCH** | `` | `(ram, 0x4fe85d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 423 | `0x4fe853` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 424 | `0x4fe85b` | **BRANCH** | `` | `(ram, 0x4fe8b3, 1)` | Unconditional jump to target address |
| | | | | | |
| 425 | `0x4fe861` | **FLOAT_SUB** | `(unique, 0x10000384, 4)` | `(unique, 0x10000318, 4), (const, 0x42400000, 4)` | Floating-point subtraction |
| | | | | | |
| 426 | `0x4fe867` | **FLOAT_MULT** | `(unique, 0x10000388, 4)` | `(unique, 0x10000384, 4), (const, 0x3c4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 427 | `0x4fe876` | **CALL** | `(unique, 0x100005b9, 10)` | `(ram, 0x4d9e50, 8), (unique, 0x10000388, 4)` | Direct function call |
| 428 | `0x4fe876` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x4fe876` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x4fe876` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x4fe876` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x4fe876` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x4fe876` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x4fe876` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x4fe876` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x4fe876` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x4fe876` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005b9, 10)` | Type cast without changing bit representation |
| | | | | | |
| 438 | `0x4fe87b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 439 | `0x4fe87b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 440 | `0x4fe882` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 441 | `0x4fe886` | **CALL** | `(unique, 0x100005c3, 10)` | `(ram, 0x4d9e50, 8), (unique, 0xa900, 4)` | Direct function call |
| 442 | `0x4fe886` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x4fe886` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x4fe886` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x4fe886` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x4fe886` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x4fe886` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x4fe886` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x4fe886` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x4fe886` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x4fe886` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005c3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 452 | `0x4fe88b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 453 | `0x4fe88b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 454 | `0x4fe894` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 455 | `0x4fe894` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 456 | `0x4fe898` | **BRANCH** | `` | `(ram, 0x4fe8a9, 1)` | Unconditional jump to target address |
| | | | | | |
| 457 | `0x4fe89b` | **CALL** | `(unique, 0x100005af, 10)` | `(ram, 0x4d9e50, 8), (unique, 0xa900, 4)` | Direct function call |
| 458 | `0x4fe89b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x4fe89b` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x4fe89b` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x4fe89b` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x4fe89b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x4fe89b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x4fe89b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x4fe89b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x4fe89b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x4fe89b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005af, 10)` | Type cast without changing bit representation |
| | | | | | |
| 468 | `0x4fe8a0` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 469 | `0x4fe8a0` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 470 | `0x4fe8a9` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x41000000, 4)` | P-code operation |
| 471 | `0x4fe8a9` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 472 | `0x4fe8a9` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x4fe8a9` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x4fe8a9` | **MULTIEQUAL** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (ram, 0x8cbd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x4fe8a9` | **MULTIEQUAL** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (ram, 0x8cbdf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x4fe8a9` | **MULTIEQUAL** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (ram, 0x8cbdfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x4fe8a9` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x4fe8a9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x4fe8a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x4fe8a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x4fe8a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 482 | `0x4fe8af` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 483 | `0x4fe8b3` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x4fe8b3` | **MULTIEQUAL** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (ram, 0x8cbd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x4fe8b3` | **MULTIEQUAL** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (ram, 0x8cbdf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x4fe8b3` | **MULTIEQUAL** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (ram, 0x8cbdfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x4fe8b3` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x4fe8b3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x4fe8b3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x4fe8b3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x4fe8b3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x4fe8b3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 493 | `0x4fe8c5` | **CALL** | `` | `(ram, 0x4f93c0, 8), (const, 0x2, 4), (const, 0x28, 4), (c...` | Direct function call |
| 494 | `0x4fe8c5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x4fe8c5` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x4fe8c5` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x4fe8c5` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x4fe8c5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x4fe8c5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x4fe8c5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x4fe8c5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x4fe8c5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 503 | `0x4fe8d8` | **CALL** | `` | `(ram, 0x4f93c0, 8), (const, 0x4, 4), (const, 0x28, 4), (c...` | Direct function call |
| 504 | `0x4fe8d8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x4fe8d8` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x4fe8d8` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x4fe8d8` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x4fe8d8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x4fe8d8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x4fe8d8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x4fe8d8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x4fe8d8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 513 | `0x4fe8ef` | **CALL** | `` | `(ram, 0x4f93c0, 8), (const, 0x3, 4), (const, 0x28, 4), (c...` | Direct function call |
| 514 | `0x4fe8ef` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x4fe8ef` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x4fe8ef` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x4fe8ef` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x4fe8ef` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x4fe8ef` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x4fe8ef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x4fe8ef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x4fe8ef` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 523 | `0x4fe906` | **CALL** | `` | `(ram, 0x4f93c0, 8), (const, 0x1, 4), (const, 0x13, 4), (c...` | Direct function call |
| 524 | `0x4fe906` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x4fe906` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x4fe906` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x4fe906` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x4fe906` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x4fe906` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x4fe906` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x4fe906` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x4fe906` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 533 | `0x4fe90f` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 534 | `0x4fe91a` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 535 | `0x4fe91a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x4fe91a` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x4fe91a` | **INDIRECT** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x4fe91a` | **INDIRECT** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x4fe91a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x4fe91a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x4fe91a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x4fe91a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x4fe91a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 544 | `0x4fe921` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 545 | `0x4fe921` | **COPY** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4)` | Direct copy/assignment of a value |
| 546 | `0x4fe921` | **COPY** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4)` | Direct copy/assignment of a value |
| 547 | `0x4fe921` | **COPY** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4)` | Direct copy/assignment of a value |
| 548 | `0x4fe921` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 549 | `0x4fe929` | **COPY** | `(ram, 0xffdff000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 550 | `0x4fe936` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 551 | `0x4fe936` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 552 | `0x4fe936` | **COPY** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4)` | Direct copy/assignment of a value |
| 553 | `0x4fe936` | **COPY** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4)` | Direct copy/assignment of a value |
| 554 | `0x4fe936` | **COPY** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4)` | Direct copy/assignment of a value |
| 555 | `0x4fe936` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 556 | `0x4fe936` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 557 | `0x4fe936` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 558 | `0x4fe936` | **COPY** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4)` | Direct copy/assignment of a value |
| 559 | `0x4fe936` | **COPY** | `(ram, 0x8cbdf8, 4)` | `(ram, 0x8cbdf8, 4)` | Direct copy/assignment of a value |
| 560 | `0x4fe936` | **COPY** | `(ram, 0x8cbdfc, 4)` | `(ram, 0x8cbdfc, 4)` | Direct copy/assignment of a value |
| 561 | `0x4fe936` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 562 | `0x4fe936` | **COPY** | `(ram, 0xffdff000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 563 | `0x4fe936` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_SQRT** | Floating-point square root |
| **RETURN** | Return from current function |