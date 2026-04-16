# P-code Listing: `FUN_004ff900`

> **Function:** `FUN_004ff900` | **Entry:** `0x4ff900` | **Total ops:** 724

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
| `FUN_004f55c0` | `0x4f55c0` | — | [method.md](../FUN_004f55c0_0x4f55c0/method.md) | No |
| `FUN_0059bbc0` | `0x59bbc0` | — | [method.md](../FUN_0059bbc0_0x59bbc0/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_004d9e50` | `0x4d9e50` | — | [method.md](../FUN_004d9e50_0x4d9e50/method.md) | No |
| `FUN_004f93c0` | `0x4f93c0` | — | [method.md](../FUN_004f93c0_0x4f93c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| char | char | — |
| float10 | float10 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ff902` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83c4c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x4ff90d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x4ff90d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x4ff940` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x4ff953` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x8a, 4), (const, 0x13, 4)` | Direct function call |
| 5 | `0x4ff953` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4ff953` | **INDIRECT** | `(ram, 0x8cbe68, 4)` | `(ram, 0x8cbe68, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4ff953` | **INDIRECT** | `(ram, 0x8cbe6c, 4)` | `(ram, 0x8cbe6c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4ff953` | **INDIRECT** | `(ram, 0x8cbe78, 4)` | `(ram, 0x8cbe78, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4ff953` | **INDIRECT** | `(ram, 0x8cbe7c, 4)` | `(ram, 0x8cbe7c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4ff953` | **INDIRECT** | `(ram, 0x8cbe80, 4)` | `(ram, 0x8cbe80, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4ff953` | **INDIRECT** | `(ram, 0x8cbe8c, 4)` | `(ram, 0x8cbe8c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4ff953` | **INDIRECT** | `(ram, 0x8cbe90, 4)` | `(ram, 0x8cbe90, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4ff953` | **INDIRECT** | `(ram, 0x8cbe94, 4)` | `(ram, 0x8cbe94, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4ff953` | **INDIRECT** | `(ram, 0x8cbe98, 4)` | `(ram, 0x8cbe98, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4ff953` | **INDIRECT** | `(ram, 0x8cbea4, 4)` | `(ram, 0x8cbea4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4ff953` | **INDIRECT** | `(ram, 0x8cbea8, 4)` | `(ram, 0x8cbea8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4ff953` | **INDIRECT** | `(ram, 0x8cbeac, 4)` | `(ram, 0x8cbeac, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4ff953` | **INDIRECT** | `(ram, 0x8cbeb8, 4)` | `(ram, 0x8cbeb8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4ff953` | **INDIRECT** | `(ram, 0xb6b9f4, 4)` | `(ram, 0xb6b9f4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4ff953` | **INDIRECT** | `(ram, 0xb6b9f8, 4)` | `(ram, 0xb6b9f8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4ff953` | **INDIRECT** | `(ram, 0xb6b9fc, 4)` | `(ram, 0xb6b9fc, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4ff953` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4ff953` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000372, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4ff953` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4ff953` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4ff953` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4ff953` | **COPY** | `(unique, 0x10000372, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x4ff958` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x4ff95a` | **CBRANCH** | `` | `(ram, 0x4ff975, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x4ff960` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x4ff96b` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 32 | `0x4ff96b` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4ff96b` | **INDIRECT** | `(ram, 0x8cbe68, 4)` | `(ram, 0x8cbe68, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4ff96b` | **INDIRECT** | `(ram, 0x8cbe6c, 4)` | `(ram, 0x8cbe6c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4ff96b` | **INDIRECT** | `(ram, 0x8cbe78, 4)` | `(ram, 0x8cbe78, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4ff96b` | **INDIRECT** | `(ram, 0x8cbe7c, 4)` | `(ram, 0x8cbe7c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4ff96b` | **INDIRECT** | `(ram, 0x8cbe80, 4)` | `(ram, 0x8cbe80, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4ff96b` | **INDIRECT** | `(ram, 0x8cbe8c, 4)` | `(ram, 0x8cbe8c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4ff96b` | **INDIRECT** | `(ram, 0x8cbe90, 4)` | `(ram, 0x8cbe90, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4ff96b` | **INDIRECT** | `(ram, 0x8cbe94, 4)` | `(ram, 0x8cbe94, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4ff96b` | **INDIRECT** | `(ram, 0x8cbe98, 4)` | `(ram, 0x8cbe98, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4ff96b` | **INDIRECT** | `(ram, 0x8cbea4, 4)` | `(ram, 0x8cbea4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4ff96b` | **INDIRECT** | `(ram, 0x8cbea8, 4)` | `(ram, 0x8cbea8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4ff96b` | **INDIRECT** | `(ram, 0x8cbeac, 4)` | `(ram, 0x8cbeac, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4ff96b` | **INDIRECT** | `(ram, 0x8cbeb8, 4)` | `(ram, 0x8cbeb8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4ff96b` | **INDIRECT** | `(ram, 0xb6b9f4, 4)` | `(ram, 0xb6b9f4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4ff96b` | **INDIRECT** | `(ram, 0xb6b9f8, 4)` | `(ram, 0xb6b9f8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4ff96b` | **INDIRECT** | `(ram, 0xb6b9fc, 4)` | `(ram, 0xb6b9fc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4ff96b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4ff96b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4ff96b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4ff96b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4ff96b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x4ff97d` | **INT_ADD** | `(unique, 0x100003a2, 4)` | `(stack, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 55 | `0x4ff97d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x4ff97d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x4ff980` | **INT_ADD** | `(unique, 0x100003a6, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 58 | `0x4ff980` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x4ff980` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x4ff999` | **BRANCHIND** | `` | `(unique, 0x17100, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 61 | `0x4ff9bb` | **BRANCH** | `` | `(ram, 0x4ffa29, 1)` | Unconditional jump to target address |
| 62 | `0x4ff9bb` | **COPY** | `(unique, 0x10000382, 4)` | `(ram, 0x8cbe68, 4)` | Direct copy/assignment of a value |
| 63 | `0x4ff9bb` | **COPY** | `(unique, 0x1000038e, 4)` | `(ram, 0xb6b9f4, 4)` | Direct copy/assignment of a value |
| 64 | `0x4ff9bb` | **COPY** | `(unique, 0x10000396, 4)` | `(ram, 0x8cbe6c, 4)` | Direct copy/assignment of a value |
| 65 | `0x4ff9bb` | **COPY** | `(unique, 0x1000039e, 4)` | `(ram, 0x8cbe78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x4ff9d7` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(ram, 0x8cbe80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x4ff9db` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(ram, 0xb6b9f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x4ff9df` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(ram, 0x8cbe8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x4ff9e3` | **BRANCH** | `` | `(ram, 0x4ffa35, 1)` | Unconditional jump to target address |
| 70 | `0x4ff9e3` | **COPY** | `(unique, 0x1000037a, 4)` | `(ram, 0x8cbe7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x4ffa00` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(ram, 0x8cbe94, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x4ffa04` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(ram, 0x8cbe98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x4ffa08` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(ram, 0x8cbea4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x4ffa0c` | **BRANCH** | `` | `(ram, 0x4ffa35, 1)` | Unconditional jump to target address |
| 75 | `0x4ffa0c` | **COPY** | `(unique, 0x10000386, 4)` | `(ram, 0x8cbe90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x4ffa23` | **COPY** | `(unique, 0x1000037e, 4)` | `(ram, 0x8cbea8, 4)` | Direct copy/assignment of a value |
| 77 | `0x4ffa23` | **COPY** | `(unique, 0x1000038a, 4)` | `(ram, 0xb6b9fc, 4)` | Direct copy/assignment of a value |
| 78 | `0x4ffa23` | **COPY** | `(unique, 0x10000392, 4)` | `(ram, 0x8cbeac, 4)` | Direct copy/assignment of a value |
| 79 | `0x4ffa23` | **COPY** | `(unique, 0x1000039a, 4)` | `(ram, 0x8cbeb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x4ffa35` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10000386, 4), (unique, 0x1000037a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x4ffa35` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x4ffa35` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x4ffa35` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x4ffa35` | **SUBPIECE** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 85 | `0x4ffa3c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x4ffa3e` | **CBRANCH** | `` | `(ram, 0x4ffa56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x4ffa40` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x4ffa42` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x4ffa42` | **MULTIEQUAL** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (ram, 0x8cbd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x4ffa42` | **MULTIEQUAL** | `(ram, 0x8cbe68, 4)` | `(ram, 0x8cbe68, 4), (ram, 0x8cbe68, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x4ffa42` | **MULTIEQUAL** | `(ram, 0x8cbe6c, 4)` | `(ram, 0x8cbe6c, 4), (ram, 0x8cbe6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x4ffa42` | **MULTIEQUAL** | `(ram, 0x8cbe78, 4)` | `(ram, 0x8cbe78, 4), (ram, 0x8cbe78, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x4ffa42` | **MULTIEQUAL** | `(ram, 0x8cbe7c, 4)` | `(ram, 0x8cbe7c, 4), (ram, 0x8cbe7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x4ffa42` | **MULTIEQUAL** | `(ram, 0x8cbe80, 4)` | `(ram, 0x8cbe80, 4), (ram, 0x8cbe80, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x4ffa42` | **MULTIEQUAL** | `(ram, 0x8cbe8c, 4)` | `(ram, 0x8cbe8c, 4), (ram, 0x8cbe8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x4ffa42` | **MULTIEQUAL** | `(ram, 0x8cbe90, 4)` | `(ram, 0x8cbe90, 4), (ram, 0x8cbe90, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x4ffa42` | **MULTIEQUAL** | `(ram, 0x8cbe94, 4)` | `(ram, 0x8cbe94, 4), (ram, 0x8cbe94, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x4ffa42` | **MULTIEQUAL** | `(ram, 0x8cbe98, 4)` | `(ram, 0x8cbe98, 4), (ram, 0x8cbe98, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x4ffa42` | **MULTIEQUAL** | `(ram, 0x8cbea4, 4)` | `(ram, 0x8cbea4, 4), (ram, 0x8cbea4, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x4ffa42` | **MULTIEQUAL** | `(ram, 0x8cbea8, 4)` | `(ram, 0x8cbea8, 4), (ram, 0x8cbea8, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x4ffa42` | **MULTIEQUAL** | `(ram, 0x8cbeac, 4)` | `(ram, 0x8cbeac, 4), (ram, 0x8cbeac, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x4ffa42` | **MULTIEQUAL** | `(ram, 0x8cbeb8, 4)` | `(ram, 0x8cbeb8, 4), (ram, 0x8cbeb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x4ffa42` | **MULTIEQUAL** | `(ram, 0xb6b9f4, 4)` | `(ram, 0xb6b9f4, 4), (ram, 0xb6b9f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x4ffa42` | **MULTIEQUAL** | `(ram, 0xb6b9f8, 4)` | `(ram, 0xb6b9f8, 4), (ram, 0xb6b9f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x4ffa42` | **MULTIEQUAL** | `(ram, 0xb6b9fc, 4)` | `(ram, 0xb6b9fc, 4), (ram, 0xb6b9fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x4ffa42` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x4ffa42` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x4ffa42` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x4ffa42` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x4ffa42` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 111 | `0x4ffa45` | **CALL** | `` | `(ram, 0x4f55c0, 8), (register, 0x1c, 4)` | Direct function call |
| 112 | `0x4ffa45` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4ffa45` | **INDIRECT** | `(ram, 0x8cbe68, 4)` | `(ram, 0x8cbe68, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4ffa45` | **INDIRECT** | `(ram, 0x8cbe6c, 4)` | `(ram, 0x8cbe6c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4ffa45` | **INDIRECT** | `(ram, 0x8cbe78, 4)` | `(ram, 0x8cbe78, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4ffa45` | **INDIRECT** | `(ram, 0x8cbe7c, 4)` | `(ram, 0x8cbe7c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4ffa45` | **INDIRECT** | `(ram, 0x8cbe80, 4)` | `(ram, 0x8cbe80, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4ffa45` | **INDIRECT** | `(ram, 0x8cbe8c, 4)` | `(ram, 0x8cbe8c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4ffa45` | **INDIRECT** | `(ram, 0x8cbe90, 4)` | `(ram, 0x8cbe90, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4ffa45` | **INDIRECT** | `(ram, 0x8cbe94, 4)` | `(ram, 0x8cbe94, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4ffa45` | **INDIRECT** | `(ram, 0x8cbe98, 4)` | `(ram, 0x8cbe98, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4ffa45` | **INDIRECT** | `(ram, 0x8cbea4, 4)` | `(ram, 0x8cbea4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4ffa45` | **INDIRECT** | `(ram, 0x8cbea8, 4)` | `(ram, 0x8cbea8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4ffa45` | **INDIRECT** | `(ram, 0x8cbeac, 4)` | `(ram, 0x8cbeac, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4ffa45` | **INDIRECT** | `(ram, 0x8cbeb8, 4)` | `(ram, 0x8cbeb8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4ffa45` | **INDIRECT** | `(ram, 0xb6b9f4, 4)` | `(ram, 0xb6b9f4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4ffa45` | **INDIRECT** | `(ram, 0xb6b9f8, 4)` | `(ram, 0xb6b9f8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4ffa45` | **INDIRECT** | `(ram, 0xb6b9fc, 4)` | `(ram, 0xb6b9fc, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4ffa45` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4ffa45` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4ffa45` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4ffa45` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4ffa45` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x4ffa4a` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 135 | `0x4ffa4b` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 136 | `0x4ffa4f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 2), (const, 0xc, 2)` | Signed integer less-than (<) |
| 137 | `0x4ffa4f` | **CBRANCH** | `` | `(ram, 0x4ffa42, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x4ffa5f` | **CALL** | `` | `(ram, 0x59bbc0, 8), (unique, 0x10000338, 4)` | Direct function call |
| 139 | `0x4ffa5f` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4ffa5f` | **INDIRECT** | `(ram, 0x8cbe68, 4)` | `(ram, 0x8cbe68, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4ffa5f` | **INDIRECT** | `(ram, 0x8cbe6c, 4)` | `(ram, 0x8cbe6c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4ffa5f` | **INDIRECT** | `(ram, 0x8cbe78, 4)` | `(ram, 0x8cbe78, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4ffa5f` | **INDIRECT** | `(ram, 0x8cbe7c, 4)` | `(ram, 0x8cbe7c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4ffa5f` | **INDIRECT** | `(ram, 0x8cbe80, 4)` | `(ram, 0x8cbe80, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4ffa5f` | **INDIRECT** | `(ram, 0x8cbe8c, 4)` | `(ram, 0x8cbe8c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4ffa5f` | **INDIRECT** | `(ram, 0x8cbe90, 4)` | `(ram, 0x8cbe90, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4ffa5f` | **INDIRECT** | `(ram, 0x8cbe94, 4)` | `(ram, 0x8cbe94, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x4ffa5f` | **INDIRECT** | `(ram, 0x8cbe98, 4)` | `(ram, 0x8cbe98, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4ffa5f` | **INDIRECT** | `(ram, 0x8cbea4, 4)` | `(ram, 0x8cbea4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4ffa5f` | **INDIRECT** | `(ram, 0x8cbea8, 4)` | `(ram, 0x8cbea8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4ffa5f` | **INDIRECT** | `(ram, 0x8cbeac, 4)` | `(ram, 0x8cbeac, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4ffa5f` | **INDIRECT** | `(ram, 0x8cbeb8, 4)` | `(ram, 0x8cbeb8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4ffa5f` | **INDIRECT** | `(ram, 0xb6b9f4, 4)` | `(ram, 0xb6b9f4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4ffa5f` | **INDIRECT** | `(ram, 0xb6b9f8, 4)` | `(ram, 0xb6b9f8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4ffa5f` | **INDIRECT** | `(ram, 0xb6b9fc, 4)` | `(ram, 0xb6b9fc, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4ffa5f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4ffa5f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4ffa5f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x4ffa5f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4ffa5f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4ffa5f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4ffa5f` | **PTRSUB** | `(unique, 0x10000338, 4)` | `(const, 0x0, 4), (const, 0xb6f99c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 163 | `0x4ffa69` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 164 | `0x4ffa6b` | **INT_ADD** | `(unique, 0x100003aa, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 165 | `0x4ffa6b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x4ffa6e` | **CBRANCH** | `` | `(ram, 0x4ffa75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x4ffa70` | **PTRSUB** | `(unique, 0x100003ae, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 168 | `0x4ffa70` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100003ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x4ffa75` | **INT_ADD** | `(unique, 0x100003b2, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 170 | `0x4ffa75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x4ffa75` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x4ffa75` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x4ffa78` | **INT_ADD** | `(unique, 0x100003b6, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 174 | `0x4ffa78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x4ffa78` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x4ffa7b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 177 | `0x4ffa7d` | **CBRANCH** | `` | `(ram, 0x4ffa84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x4ffa7f` | **INT_ADD** | `(unique, 0x100003be, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 179 | `0x4ffa7f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x4ffa82` | **BRANCH** | `` | `(ram, 0x4ffa87, 1)` | Unconditional jump to target address |
| | | | | | |
| 181 | `0x4ffa84` | **INT_ADD** | `(unique, 0x100003ba, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 182 | `0x4ffa84` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x4ffa87` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x4ffa87` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x4ffa87` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 186 | `0x4ffa8a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x4ffa8a` | **FLOAT_SUB** | `(unique, 0x10000083, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 188 | `0x4ffa8a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 189 | `0x4ffa8d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x4ffa8d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 191 | `0x4ffa90` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x4ffa90` | **FLOAT_SUB** | `(unique, 0x1000009f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 193 | `0x4ffa90` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 194 | `0x4ffa93` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 195 | `0x4ffa95` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 196 | `0x4ffa95` | **FLOAT_SUB** | `(unique, 0x100000b3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 197 | `0x4ffabf` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 198 | `0x4ffabf` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4ffabf` | **INDIRECT** | `(ram, 0x8cbe68, 4)` | `(ram, 0x8cbe68, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x4ffabf` | **INDIRECT** | `(ram, 0x8cbe6c, 4)` | `(ram, 0x8cbe6c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4ffabf` | **INDIRECT** | `(ram, 0x8cbe78, 4)` | `(ram, 0x8cbe78, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4ffabf` | **INDIRECT** | `(ram, 0x8cbe7c, 4)` | `(ram, 0x8cbe7c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4ffabf` | **INDIRECT** | `(ram, 0x8cbe80, 4)` | `(ram, 0x8cbe80, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4ffabf` | **INDIRECT** | `(ram, 0x8cbe8c, 4)` | `(ram, 0x8cbe8c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4ffabf` | **INDIRECT** | `(ram, 0x8cbe90, 4)` | `(ram, 0x8cbe90, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4ffabf` | **INDIRECT** | `(ram, 0x8cbe94, 4)` | `(ram, 0x8cbe94, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x4ffabf` | **INDIRECT** | `(ram, 0x8cbe98, 4)` | `(ram, 0x8cbe98, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x4ffabf` | **INDIRECT** | `(ram, 0x8cbea4, 4)` | `(ram, 0x8cbea4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x4ffabf` | **INDIRECT** | `(ram, 0x8cbea8, 4)` | `(ram, 0x8cbea8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4ffabf` | **INDIRECT** | `(ram, 0x8cbeac, 4)` | `(ram, 0x8cbeac, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x4ffabf` | **INDIRECT** | `(ram, 0x8cbeb8, 4)` | `(ram, 0x8cbeb8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4ffabf` | **INDIRECT** | `(ram, 0xb6b9f4, 4)` | `(ram, 0xb6b9f4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4ffabf` | **INDIRECT** | `(ram, 0xb6b9f8, 4)` | `(ram, 0xb6b9f8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x4ffabf` | **INDIRECT** | `(ram, 0xb6b9fc, 4)` | `(ram, 0xb6b9fc, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x4ffabf` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x4ffabf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4ffabf` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4ffabf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4ffabf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x4ffabf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 221 | `0x4ffac8` | **INT_ADD** | `(unique, 0x100003c2, 4)` | `(stack, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 222 | `0x4ffac8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x4ffac8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x4ffacb` | **INT_ADD** | `(unique, 0x100003c6, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 225 | `0x4ffacb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 226 | `0x4ffacb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x4fface` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x4fface` | **FLOAT_MULT** | `(unique, 0x100000c3, 4)` | `(unique, 0x1000009f, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 229 | `0x4fface` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 230 | `0x4ffad5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 231 | `0x4ffad5` | **FLOAT_MULT** | `(unique, 0x10000117, 4)` | `(unique, 0x10000083, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 232 | `0x4ffad5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 233 | `0x4ffad8` | **FLOAT_ADD** | `(unique, 0x100000cb, 4)` | `(unique, 0x10000117, 4), (unique, 0x100000c3, 4)` | Floating-point addition |
| | | | | | |
| 234 | `0x4ffade` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x4ffade` | **FLOAT_MULT** | `(unique, 0x1000010b, 4)` | `(unique, 0x100000b3, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 236 | `0x4ffade` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 237 | `0x4ffae1` | **FLOAT_ADD** | `(unique, 0x100000d7, 4)` | `(unique, 0x1000010b, 4), (unique, 0x100000cb, 4)` | Floating-point addition |
| | | | | | |
| 238 | `0x4ffae3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 239 | `0x4ffae3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 240 | `0x4ffae6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 241 | `0x4ffae6` | **FLOAT_ADD** | `(unique, 0x1000012b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 242 | `0x4ffae6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 243 | `0x4ffae9` | **FLOAT_MULT** | `(unique, 0x1000012f, 4)` | `(unique, 0x1000012b, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 244 | `0x4ffaef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 245 | `0x4ffaef` | **FLOAT_ADD** | `(unique, 0x10000133, 4)` | `(unique, 0x1000012f, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 246 | `0x4ffaef` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 247 | `0x4ffaf2` | **FLOAT_MULT** | `(unique, 0x10000137, 4)` | `(unique, 0x10000133, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 248 | `0x4ffafc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 249 | `0x4ffafc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 250 | `0x4ffaff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 251 | `0x4ffaff` | **FLOAT_ADD** | `(unique, 0x1000014f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 252 | `0x4ffb01` | **FLOAT_MULT** | `(unique, 0x10000153, 4)` | `(unique, 0x1000014f, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 253 | `0x4ffb07` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 254 | `0x4ffb07` | **FLOAT_ADD** | `(unique, 0x10000157, 4)` | `(unique, 0x10000153, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 255 | `0x4ffb07` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 256 | `0x4ffb0e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000157, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 257 | `0x4ffb19` | **CBRANCH** | `` | `(ram, 0x4ffb29, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x4ffb1f` | **FLOAT_MULT** | `(unique, 0x1000016f, 4)` | `(unique, 0x10000157, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 259 | `0x4ffb29` | **FLOAT_ADD** | `(unique, 0x100000fb, 4)` | `(unique, 0x100000d7, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 260 | `0x4ffb29` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000157, 4), (unique, 0x1000016f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 261 | `0x4ffb2f` | **FLOAT_MULT** | `(unique, 0x100000ff, 4)` | `(unique, 0x100000fb, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 262 | `0x4ffb48` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (stack, 0x8, 4)` | Floating-point less-than |
| | | | | | |
| 263 | `0x4ffb4b` | **CBRANCH** | `` | `(ram, 0x4ffb55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x4ffb4d` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 265 | `0x4ffb55` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 266 | `0x4ffb64` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (stack, 0xc, 4)` | Floating-point less-than |
| | | | | | |
| 267 | `0x4ffb67` | **CBRANCH** | `` | `(ram, 0x4ffb77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x4ffb6d` | **FLOAT_SUB** | `(unique, 0x10000193, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3d4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 269 | `0x4ffb77` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (unique, 0x10000193, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 270 | `0x4ffb7d` | **FLOAT_MULT** | `(unique, 0x1000031d, 4)` | `(ram, 0x8cbd98, 4), (unique, 0x100000ff, 4)` | Floating-point multiplication |
| | | | | | |
| 271 | `0x4ffb81` | **FLOAT_SUB** | `(unique, 0x10000321, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000031d, 4)` | Floating-point subtraction |
| | | | | | |
| 272 | `0x4ffb87` | **FLOAT_MULT** | `(unique, 0x10000325, 4)` | `(unique, 0x10000321, 4), (stack, 0x4, 4)` | Floating-point multiplication |
| | | | | | |
| 273 | `0x4ffb97` | **CALL** | `(unique, 0x100003ca, 10)` | `(ram, 0x4d9e50, 8), (unique, 0x10000325, 4)` | Direct function call |
| 274 | `0x4ffb97` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x4ffb97` | **INDIRECT** | `(ram, 0x8cbe68, 4)` | `(ram, 0x8cbe68, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x4ffb97` | **INDIRECT** | `(ram, 0x8cbe6c, 4)` | `(ram, 0x8cbe6c, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x4ffb97` | **INDIRECT** | `(ram, 0x8cbe78, 4)` | `(ram, 0x8cbe78, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x4ffb97` | **INDIRECT** | `(ram, 0x8cbe7c, 4)` | `(ram, 0x8cbe7c, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x4ffb97` | **INDIRECT** | `(ram, 0x8cbe80, 4)` | `(ram, 0x8cbe80, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x4ffb97` | **INDIRECT** | `(ram, 0x8cbe8c, 4)` | `(ram, 0x8cbe8c, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x4ffb97` | **INDIRECT** | `(ram, 0x8cbe90, 4)` | `(ram, 0x8cbe90, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x4ffb97` | **INDIRECT** | `(ram, 0x8cbe94, 4)` | `(ram, 0x8cbe94, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x4ffb97` | **INDIRECT** | `(ram, 0x8cbe98, 4)` | `(ram, 0x8cbe98, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x4ffb97` | **INDIRECT** | `(ram, 0x8cbea4, 4)` | `(ram, 0x8cbea4, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x4ffb97` | **INDIRECT** | `(ram, 0x8cbea8, 4)` | `(ram, 0x8cbea8, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x4ffb97` | **INDIRECT** | `(ram, 0x8cbeac, 4)` | `(ram, 0x8cbeac, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x4ffb97` | **INDIRECT** | `(ram, 0x8cbeb8, 4)` | `(ram, 0x8cbeb8, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x4ffb97` | **INDIRECT** | `(ram, 0xb6b9f4, 4)` | `(ram, 0xb6b9f4, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x4ffb97` | **INDIRECT** | `(ram, 0xb6b9f8, 4)` | `(ram, 0xb6b9f8, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x4ffb97` | **INDIRECT** | `(ram, 0xb6b9fc, 4)` | `(ram, 0xb6b9fc, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x4ffb97` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x4ffb97` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x4ffb97` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x4ffb97` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x4ffb97` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x4ffb97` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x4ffb97` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003ca, 10)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x4ffb9c` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 299 | `0x4ffb9c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 300 | `0x4ffba2` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffff64, 4)` | P-code operation |
| 301 | `0x4ffba2` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 302 | `0x4ffba6` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 303 | `0x4ffbae` | **FLOAT_MULT** | `(unique, 0x100001a7, 4)` | `(unique, 0x100000ff, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 304 | `0x4ffbb4` | **FLOAT_ADD** | `(unique, 0x100001ab, 4)` | `(unique, 0x100001a7, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 305 | `0x4ffbba` | **FLOAT_MULT** | `(unique, 0x100001af, 4)` | `(unique, 0x100001ab, 4), (stack, 0x4, 4)` | Floating-point multiplication |
| | | | | | |
| 306 | `0x4ffbca` | **CALL** | `(unique, 0x100003d4, 10)` | `(ram, 0x4d9e50, 8), (unique, 0x100001af, 4)` | Direct function call |
| 307 | `0x4ffbca` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x4ffbca` | **INDIRECT** | `(ram, 0x8cbe68, 4)` | `(ram, 0x8cbe68, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x4ffbca` | **INDIRECT** | `(ram, 0x8cbe6c, 4)` | `(ram, 0x8cbe6c, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x4ffbca` | **INDIRECT** | `(ram, 0x8cbe78, 4)` | `(ram, 0x8cbe78, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x4ffbca` | **INDIRECT** | `(ram, 0x8cbe7c, 4)` | `(ram, 0x8cbe7c, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x4ffbca` | **INDIRECT** | `(ram, 0x8cbe80, 4)` | `(ram, 0x8cbe80, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x4ffbca` | **INDIRECT** | `(ram, 0x8cbe8c, 4)` | `(ram, 0x8cbe8c, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x4ffbca` | **INDIRECT** | `(ram, 0x8cbe90, 4)` | `(ram, 0x8cbe90, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x4ffbca` | **INDIRECT** | `(ram, 0x8cbe94, 4)` | `(ram, 0x8cbe94, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x4ffbca` | **INDIRECT** | `(ram, 0x8cbe98, 4)` | `(ram, 0x8cbe98, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x4ffbca` | **INDIRECT** | `(ram, 0x8cbea4, 4)` | `(ram, 0x8cbea4, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x4ffbca` | **INDIRECT** | `(ram, 0x8cbea8, 4)` | `(ram, 0x8cbea8, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x4ffbca` | **INDIRECT** | `(ram, 0x8cbeac, 4)` | `(ram, 0x8cbeac, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x4ffbca` | **INDIRECT** | `(ram, 0x8cbeb8, 4)` | `(ram, 0x8cbeb8, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x4ffbca` | **INDIRECT** | `(ram, 0xb6b9f4, 4)` | `(ram, 0xb6b9f4, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x4ffbca` | **INDIRECT** | `(ram, 0xb6b9f8, 4)` | `(ram, 0xb6b9f8, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x4ffbca` | **INDIRECT** | `(ram, 0xb6b9fc, 4)` | `(ram, 0xb6b9fc, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x4ffbca` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x4ffbca` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x4ffbca` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x4ffbca` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x4ffbca` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x4ffbca` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003d4, 10)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x4ffbcf` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 331 | `0x4ffbcf` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 332 | `0x4ffbd8` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffff74, 4)` | P-code operation |
| 333 | `0x4ffbd8` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 334 | `0x4ffbdc` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 335 | `0x4ffbef` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 336 | `0x4ffbf2` | **CBRANCH** | `` | `(ram, 0x4ffc00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 337 | `0x4ffbf8` | **INT_ADD** | `(unique, 0x100003e6, 4)` | `(register, 0x4, 4), (const, 0x230, 4)` | Integer addition |
| 338 | `0x4ffbf8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 339 | `0x4ffbf8` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x4ffbf8` | **INDIRECT** | `(ram, 0x8cbe68, 4)` | `(ram, 0x8cbe68, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x4ffbf8` | **INDIRECT** | `(ram, 0x8cbe6c, 4)` | `(ram, 0x8cbe6c, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x4ffbf8` | **INDIRECT** | `(ram, 0x8cbe78, 4)` | `(ram, 0x8cbe78, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x4ffbf8` | **INDIRECT** | `(ram, 0x8cbe7c, 4)` | `(ram, 0x8cbe7c, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x4ffbf8` | **INDIRECT** | `(ram, 0x8cbe80, 4)` | `(ram, 0x8cbe80, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x4ffbf8` | **INDIRECT** | `(ram, 0x8cbe8c, 4)` | `(ram, 0x8cbe8c, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x4ffbf8` | **INDIRECT** | `(ram, 0x8cbe90, 4)` | `(ram, 0x8cbe90, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x4ffbf8` | **INDIRECT** | `(ram, 0x8cbe94, 4)` | `(ram, 0x8cbe94, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x4ffbf8` | **INDIRECT** | `(ram, 0x8cbe98, 4)` | `(ram, 0x8cbe98, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x4ffbf8` | **INDIRECT** | `(ram, 0x8cbea4, 4)` | `(ram, 0x8cbea4, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x4ffbf8` | **INDIRECT** | `(ram, 0x8cbea8, 4)` | `(ram, 0x8cbea8, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x4ffbf8` | **INDIRECT** | `(ram, 0x8cbeac, 4)` | `(ram, 0x8cbeac, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x4ffbf8` | **INDIRECT** | `(ram, 0x8cbeb8, 4)` | `(ram, 0x8cbeb8, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x4ffbf8` | **INDIRECT** | `(ram, 0xb6b9f4, 4)` | `(ram, 0xb6b9f4, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x4ffbf8` | **INDIRECT** | `(ram, 0xb6b9f8, 4)` | `(ram, 0xb6b9f8, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x4ffbf8` | **INDIRECT** | `(ram, 0xb6b9fc, 4)` | `(ram, 0xb6b9fc, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x4ffbf8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x4ffbf8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x4ffbf8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x4ffbfe` | **BRANCH** | `` | `(ram, 0x4ffc12, 1)` | Unconditional jump to target address |
| | | | | | |
| 360 | `0x4ffc00` | **INT_ADD** | `(unique, 0x100003de, 4)` | `(register, 0x4, 4), (const, 0x230, 4)` | Integer addition |
| 361 | `0x4ffc00` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 362 | `0x4ffc00` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x4ffc06` | **FLOAT_SUB** | `(unique, 0x100001d7, 4)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 364 | `0x4ffc0c` | **INT_ADD** | `(unique, 0x100003e2, 4)` | `(register, 0x4, 4), (const, 0x230, 4)` | Integer addition |
| 365 | `0x4ffc0c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 366 | `0x4ffc0c` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x4ffc0c` | **INDIRECT** | `(ram, 0x8cbe68, 4)` | `(ram, 0x8cbe68, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x4ffc0c` | **INDIRECT** | `(ram, 0x8cbe6c, 4)` | `(ram, 0x8cbe6c, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x4ffc0c` | **INDIRECT** | `(ram, 0x8cbe78, 4)` | `(ram, 0x8cbe78, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x4ffc0c` | **INDIRECT** | `(ram, 0x8cbe7c, 4)` | `(ram, 0x8cbe7c, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x4ffc0c` | **INDIRECT** | `(ram, 0x8cbe80, 4)` | `(ram, 0x8cbe80, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x4ffc0c` | **INDIRECT** | `(ram, 0x8cbe8c, 4)` | `(ram, 0x8cbe8c, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x4ffc0c` | **INDIRECT** | `(ram, 0x8cbe90, 4)` | `(ram, 0x8cbe90, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x4ffc0c` | **INDIRECT** | `(ram, 0x8cbe94, 4)` | `(ram, 0x8cbe94, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x4ffc0c` | **INDIRECT** | `(ram, 0x8cbe98, 4)` | `(ram, 0x8cbe98, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x4ffc0c` | **INDIRECT** | `(ram, 0x8cbea4, 4)` | `(ram, 0x8cbea4, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x4ffc0c` | **INDIRECT** | `(ram, 0x8cbea8, 4)` | `(ram, 0x8cbea8, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x4ffc0c` | **INDIRECT** | `(ram, 0x8cbeac, 4)` | `(ram, 0x8cbeac, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x4ffc0c` | **INDIRECT** | `(ram, 0x8cbeb8, 4)` | `(ram, 0x8cbeb8, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x4ffc0c` | **INDIRECT** | `(ram, 0xb6b9f4, 4)` | `(ram, 0xb6b9f4, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x4ffc0c` | **INDIRECT** | `(ram, 0xb6b9f8, 4)` | `(ram, 0xb6b9f8, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x4ffc0c` | **INDIRECT** | `(ram, 0xb6b9fc, 4)` | `(ram, 0xb6b9fc, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x4ffc0c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x4ffc0c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x4ffc0c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x4ffc12` | **MULTIEQUAL** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (ram, 0x8cbd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x4ffc12` | **MULTIEQUAL** | `(ram, 0x8cbe68, 4)` | `(ram, 0x8cbe68, 4), (ram, 0x8cbe68, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x4ffc12` | **MULTIEQUAL** | `(ram, 0x8cbe6c, 4)` | `(ram, 0x8cbe6c, 4), (ram, 0x8cbe6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x4ffc12` | **MULTIEQUAL** | `(ram, 0x8cbe78, 4)` | `(ram, 0x8cbe78, 4), (ram, 0x8cbe78, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x4ffc12` | **MULTIEQUAL** | `(ram, 0x8cbe7c, 4)` | `(ram, 0x8cbe7c, 4), (ram, 0x8cbe7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x4ffc12` | **MULTIEQUAL** | `(ram, 0x8cbe80, 4)` | `(ram, 0x8cbe80, 4), (ram, 0x8cbe80, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x4ffc12` | **MULTIEQUAL** | `(ram, 0x8cbe8c, 4)` | `(ram, 0x8cbe8c, 4), (ram, 0x8cbe8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x4ffc12` | **MULTIEQUAL** | `(ram, 0x8cbe90, 4)` | `(ram, 0x8cbe90, 4), (ram, 0x8cbe90, 4)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x4ffc12` | **MULTIEQUAL** | `(ram, 0x8cbe94, 4)` | `(ram, 0x8cbe94, 4), (ram, 0x8cbe94, 4)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x4ffc12` | **MULTIEQUAL** | `(ram, 0x8cbe98, 4)` | `(ram, 0x8cbe98, 4), (ram, 0x8cbe98, 4)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x4ffc12` | **MULTIEQUAL** | `(ram, 0x8cbea4, 4)` | `(ram, 0x8cbea4, 4), (ram, 0x8cbea4, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x4ffc12` | **MULTIEQUAL** | `(ram, 0x8cbea8, 4)` | `(ram, 0x8cbea8, 4), (ram, 0x8cbea8, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x4ffc12` | **MULTIEQUAL** | `(ram, 0x8cbeac, 4)` | `(ram, 0x8cbeac, 4), (ram, 0x8cbeac, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x4ffc12` | **MULTIEQUAL** | `(ram, 0x8cbeb8, 4)` | `(ram, 0x8cbeb8, 4), (ram, 0x8cbeb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x4ffc12` | **MULTIEQUAL** | `(ram, 0xb6b9f4, 4)` | `(ram, 0xb6b9f4, 4), (ram, 0xb6b9f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x4ffc12` | **MULTIEQUAL** | `(ram, 0xb6b9f8, 4)` | `(ram, 0xb6b9f8, 4), (ram, 0xb6b9f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x4ffc12` | **MULTIEQUAL** | `(ram, 0xb6b9fc, 4)` | `(ram, 0xb6b9fc, 4), (ram, 0xb6b9fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x4ffc12` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x4ffc12` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 405 | `0x4ffc1a` | **CALL** | `(unique, 0x100003ea, 10)` | `(ram, 0x4d9e50, 8), (stack, 0x4, 4)` | Direct function call |
| 406 | `0x4ffc1a` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x4ffc1a` | **INDIRECT** | `(ram, 0x8cbe68, 4)` | `(ram, 0x8cbe68, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x4ffc1a` | **INDIRECT** | `(ram, 0x8cbe6c, 4)` | `(ram, 0x8cbe6c, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x4ffc1a` | **INDIRECT** | `(ram, 0x8cbe78, 4)` | `(ram, 0x8cbe78, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x4ffc1a` | **INDIRECT** | `(ram, 0x8cbe7c, 4)` | `(ram, 0x8cbe7c, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x4ffc1a` | **INDIRECT** | `(ram, 0x8cbe80, 4)` | `(ram, 0x8cbe80, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x4ffc1a` | **INDIRECT** | `(ram, 0x8cbe8c, 4)` | `(ram, 0x8cbe8c, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x4ffc1a` | **INDIRECT** | `(ram, 0x8cbe90, 4)` | `(ram, 0x8cbe90, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x4ffc1a` | **INDIRECT** | `(ram, 0x8cbe94, 4)` | `(ram, 0x8cbe94, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x4ffc1a` | **INDIRECT** | `(ram, 0x8cbe98, 4)` | `(ram, 0x8cbe98, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x4ffc1a` | **INDIRECT** | `(ram, 0x8cbea4, 4)` | `(ram, 0x8cbea4, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x4ffc1a` | **INDIRECT** | `(ram, 0x8cbea8, 4)` | `(ram, 0x8cbea8, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x4ffc1a` | **INDIRECT** | `(ram, 0x8cbeac, 4)` | `(ram, 0x8cbeac, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x4ffc1a` | **INDIRECT** | `(ram, 0x8cbeb8, 4)` | `(ram, 0x8cbeb8, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x4ffc1a` | **INDIRECT** | `(ram, 0xb6b9f4, 4)` | `(ram, 0xb6b9f4, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x4ffc1a` | **INDIRECT** | `(ram, 0xb6b9f8, 4)` | `(ram, 0xb6b9f8, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x4ffc1a` | **INDIRECT** | `(ram, 0xb6b9fc, 4)` | `(ram, 0xb6b9fc, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x4ffc1a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x4ffc1a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x4ffc1a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x4ffc1a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x4ffc1a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x4ffc1a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003ea, 10)` | Type cast without changing bit representation |
| | | | | | |
| 429 | `0x4ffc1f` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 430 | `0x4ffc1f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 431 | `0x4ffc28` | **INT_ADD** | `(unique, 0x100003f4, 4)` | `(register, 0x4, 4), (const, 0x230, 4)` | Integer addition |
| 432 | `0x4ffc28` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 433 | `0x4ffc28` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 434 | `0x4ffc28` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 435 | `0x4ffc28` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 436 | `0x4ffc2e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 437 | `0x4ffc36` | **FLOAT_MULT** | `(unique, 0x100001eb, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 438 | `0x4ffc40` | **FLOAT_MULT** | `(unique, 0x10000213, 4)` | `(unique, 0x10000137, 4), (const, 0x3e19999a, 4)` | Floating-point multiplication |
| | | | | | |
| 439 | `0x4ffc46` | **FLOAT_ADD** | `(unique, 0x100001f3, 4)` | `(unique, 0x10000213, 4), (unique, 0x100001eb, 4)` | Floating-point addition |
| | | | | | |
| 440 | `0x4ffc48` | **FLOAT_ADD** | `(unique, 0x100001fb, 4)` | `(unique, 0x100001f3, 4), (stack, 0xffffffffffffff7c, 4)` | Floating-point addition |
| | | | | | |
| 441 | `0x4ffc4c` | **FLOAT_ADD** | `(unique, 0x100001ff, 4)` | `(unique, 0x100001fb, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 442 | `0x4ffc52` | **FLOAT_MULT** | `(unique, 0x10000203, 4)` | `(unique, 0x100001ff, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 443 | `0x4ffc5d` | **INT_ADD** | `(unique, 0x100003f8, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 444 | `0x4ffc5d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 445 | `0x4ffc5d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 446 | `0x4ffc63` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 447 | `0x4ffc6e` | **CBRANCH** | `` | `(ram, 0x4ffc7a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 448 | `0x4ffc74` | **INT_ADD** | `(unique, 0x100003fc, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 449 | `0x4ffc74` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 450 | `0x4ffc74` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x4ffc74` | **INDIRECT** | `(ram, 0x8cbe68, 4)` | `(ram, 0x8cbe68, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x4ffc74` | **INDIRECT** | `(ram, 0x8cbe6c, 4)` | `(ram, 0x8cbe6c, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x4ffc74` | **INDIRECT** | `(ram, 0x8cbe78, 4)` | `(ram, 0x8cbe78, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x4ffc74` | **INDIRECT** | `(ram, 0x8cbe7c, 4)` | `(ram, 0x8cbe7c, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x4ffc74` | **INDIRECT** | `(ram, 0x8cbe80, 4)` | `(ram, 0x8cbe80, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x4ffc74` | **INDIRECT** | `(ram, 0x8cbe8c, 4)` | `(ram, 0x8cbe8c, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x4ffc74` | **INDIRECT** | `(ram, 0x8cbe90, 4)` | `(ram, 0x8cbe90, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x4ffc74` | **INDIRECT** | `(ram, 0x8cbe94, 4)` | `(ram, 0x8cbe94, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x4ffc74` | **INDIRECT** | `(ram, 0x8cbe98, 4)` | `(ram, 0x8cbe98, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x4ffc74` | **INDIRECT** | `(ram, 0x8cbea4, 4)` | `(ram, 0x8cbea4, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x4ffc74` | **INDIRECT** | `(ram, 0x8cbea8, 4)` | `(ram, 0x8cbea8, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x4ffc74` | **INDIRECT** | `(ram, 0x8cbeac, 4)` | `(ram, 0x8cbeac, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x4ffc74` | **INDIRECT** | `(ram, 0x8cbeb8, 4)` | `(ram, 0x8cbeb8, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x4ffc74` | **INDIRECT** | `(ram, 0xb6b9f4, 4)` | `(ram, 0xb6b9f4, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x4ffc74` | **INDIRECT** | `(ram, 0xb6b9f8, 4)` | `(ram, 0xb6b9f8, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x4ffc74` | **INDIRECT** | `(ram, 0xb6b9fc, 4)` | `(ram, 0xb6b9fc, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x4ffc74` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x4ffc74` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x4ffc74` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 470 | `0x4ffc7a` | **MULTIEQUAL** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (ram, 0x8cbd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x4ffc7a` | **MULTIEQUAL** | `(ram, 0x8cbe68, 4)` | `(ram, 0x8cbe68, 4), (ram, 0x8cbe68, 4)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x4ffc7a` | **MULTIEQUAL** | `(ram, 0x8cbe6c, 4)` | `(ram, 0x8cbe6c, 4), (ram, 0x8cbe6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x4ffc7a` | **MULTIEQUAL** | `(ram, 0x8cbe78, 4)` | `(ram, 0x8cbe78, 4), (ram, 0x8cbe78, 4)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x4ffc7a` | **MULTIEQUAL** | `(ram, 0x8cbe7c, 4)` | `(ram, 0x8cbe7c, 4), (ram, 0x8cbe7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x4ffc7a` | **MULTIEQUAL** | `(ram, 0x8cbe80, 4)` | `(ram, 0x8cbe80, 4), (ram, 0x8cbe80, 4)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x4ffc7a` | **MULTIEQUAL** | `(ram, 0x8cbe8c, 4)` | `(ram, 0x8cbe8c, 4), (ram, 0x8cbe8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x4ffc7a` | **MULTIEQUAL** | `(ram, 0x8cbe90, 4)` | `(ram, 0x8cbe90, 4), (ram, 0x8cbe90, 4)` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x4ffc7a` | **MULTIEQUAL** | `(ram, 0x8cbe94, 4)` | `(ram, 0x8cbe94, 4), (ram, 0x8cbe94, 4)` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x4ffc7a` | **MULTIEQUAL** | `(ram, 0x8cbe98, 4)` | `(ram, 0x8cbe98, 4), (ram, 0x8cbe98, 4)` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x4ffc7a` | **MULTIEQUAL** | `(ram, 0x8cbea4, 4)` | `(ram, 0x8cbea4, 4), (ram, 0x8cbea4, 4)` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x4ffc7a` | **MULTIEQUAL** | `(ram, 0x8cbea8, 4)` | `(ram, 0x8cbea8, 4), (ram, 0x8cbea8, 4)` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x4ffc7a` | **MULTIEQUAL** | `(ram, 0x8cbeac, 4)` | `(ram, 0x8cbeac, 4), (ram, 0x8cbeac, 4)` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x4ffc7a` | **MULTIEQUAL** | `(ram, 0x8cbeb8, 4)` | `(ram, 0x8cbeb8, 4), (ram, 0x8cbeb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x4ffc7a` | **MULTIEQUAL** | `(ram, 0xb6b9f4, 4)` | `(ram, 0xb6b9f4, 4), (ram, 0xb6b9f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x4ffc7a` | **MULTIEQUAL** | `(ram, 0xb6b9f8, 4)` | `(ram, 0xb6b9f8, 4), (ram, 0xb6b9f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x4ffc7a` | **MULTIEQUAL** | `(ram, 0xb6b9fc, 4)` | `(ram, 0xb6b9fc, 4), (ram, 0xb6b9fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x4ffc7a` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x4ffc7a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 489 | `0x4ffc7e` | **INT_ADD** | `(unique, 0x10000400, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 490 | `0x4ffc7e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 491 | `0x4ffc7e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000203, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 492 | `0x4ffc7e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 493 | `0x4ffc84` | **INT_ADD** | `(unique, 0x10000404, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 494 | `0x4ffc84` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 495 | `0x4ffc84` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000404, 4)` | Type cast without changing bit representation |
| | | | | | |
| 496 | `0x4ffc8f` | **CBRANCH** | `` | `(ram, 0x4ffcaa, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 497 | `0x4ffc91` | **FLOAT_ADD** | `(unique, 0x1000023b, 4)` | `(unique, 0xa900, 4), (const, 0x3baec33c, 4)` | Floating-point addition |
| | | | | | |
| 498 | `0x4ffc9b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000203, 4), (unique, 0x1000023b, 4)` | Floating-point less-than |
| | | | | | |
| 499 | `0x4ffca2` | **CBRANCH** | `` | `(ram, 0x4ffcbd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 500 | `0x4ffcaa` | **FLOAT_SUB** | `(unique, 0x10000237, 4)` | `(unique, 0xa900, 4), (const, 0x3baec33c, 4)` | Floating-point subtraction |
| | | | | | |
| 501 | `0x4ffcb8` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000237, 4), (unique, 0x10000203, 4)` | Floating-point less-than |
| | | | | | |
| 502 | `0x4ffcbb` | **CBRANCH** | `` | `(ram, 0x4ffca4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 503 | `0x4ffcbd` | **COPY** | `(unique, 0x10000376, 4)` | `(unique, 0x10000203, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 504 | `0x4ffcbf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10000376, 4), (unique, 0x1000023b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 505 | `0x4ffcd3` | **INT_ADD** | `(unique, 0x10000408, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 506 | `0x4ffcd3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 507 | `0x4ffcd3` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x4ffcd3` | **INDIRECT** | `(ram, 0x8cbe68, 4)` | `(ram, 0x8cbe68, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x4ffcd3` | **INDIRECT** | `(ram, 0x8cbe6c, 4)` | `(ram, 0x8cbe6c, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x4ffcd3` | **INDIRECT** | `(ram, 0x8cbe78, 4)` | `(ram, 0x8cbe78, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x4ffcd3` | **INDIRECT** | `(ram, 0x8cbe7c, 4)` | `(ram, 0x8cbe7c, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x4ffcd3` | **INDIRECT** | `(ram, 0x8cbe80, 4)` | `(ram, 0x8cbe80, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x4ffcd3` | **INDIRECT** | `(ram, 0x8cbe8c, 4)` | `(ram, 0x8cbe8c, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x4ffcd3` | **INDIRECT** | `(ram, 0x8cbe90, 4)` | `(ram, 0x8cbe90, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x4ffcd3` | **INDIRECT** | `(ram, 0x8cbe94, 4)` | `(ram, 0x8cbe94, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x4ffcd3` | **INDIRECT** | `(ram, 0x8cbe98, 4)` | `(ram, 0x8cbe98, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x4ffcd3` | **INDIRECT** | `(ram, 0x8cbea4, 4)` | `(ram, 0x8cbea4, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x4ffcd3` | **INDIRECT** | `(ram, 0x8cbea8, 4)` | `(ram, 0x8cbea8, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x4ffcd3` | **INDIRECT** | `(ram, 0x8cbeac, 4)` | `(ram, 0x8cbeac, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x4ffcd3` | **INDIRECT** | `(ram, 0x8cbeb8, 4)` | `(ram, 0x8cbeb8, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x4ffcd3` | **INDIRECT** | `(ram, 0xb6b9f4, 4)` | `(ram, 0xb6b9f4, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x4ffcd3` | **INDIRECT** | `(ram, 0xb6b9f8, 4)` | `(ram, 0xb6b9f8, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x4ffcd3` | **INDIRECT** | `(ram, 0xb6b9fc, 4)` | `(ram, 0xb6b9fc, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x4ffcd3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x4ffcd3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x4ffcd3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000408, 4)` | Type cast without changing bit representation |
| | | | | | |
| 527 | `0x4ffcd9` | **CALL** | `` | `(ram, 0x4f93c0, 8), (const, 0x2, 4), (const, 0x13, 4), (c...` | Direct function call |
| 528 | `0x4ffcd9` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x4ffcd9` | **INDIRECT** | `(ram, 0x8cbe68, 4)` | `(ram, 0x8cbe68, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x4ffcd9` | **INDIRECT** | `(ram, 0x8cbe6c, 4)` | `(ram, 0x8cbe6c, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x4ffcd9` | **INDIRECT** | `(ram, 0x8cbe78, 4)` | `(ram, 0x8cbe78, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x4ffcd9` | **INDIRECT** | `(ram, 0x8cbe7c, 4)` | `(ram, 0x8cbe7c, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x4ffcd9` | **INDIRECT** | `(ram, 0x8cbe80, 4)` | `(ram, 0x8cbe80, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x4ffcd9` | **INDIRECT** | `(ram, 0x8cbe8c, 4)` | `(ram, 0x8cbe8c, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x4ffcd9` | **INDIRECT** | `(ram, 0x8cbe90, 4)` | `(ram, 0x8cbe90, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x4ffcd9` | **INDIRECT** | `(ram, 0x8cbe94, 4)` | `(ram, 0x8cbe94, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x4ffcd9` | **INDIRECT** | `(ram, 0x8cbe98, 4)` | `(ram, 0x8cbe98, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x4ffcd9` | **INDIRECT** | `(ram, 0x8cbea4, 4)` | `(ram, 0x8cbea4, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x4ffcd9` | **INDIRECT** | `(ram, 0x8cbea8, 4)` | `(ram, 0x8cbea8, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x4ffcd9` | **INDIRECT** | `(ram, 0x8cbeac, 4)` | `(ram, 0x8cbeac, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x4ffcd9` | **INDIRECT** | `(ram, 0x8cbeb8, 4)` | `(ram, 0x8cbeb8, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x4ffcd9` | **INDIRECT** | `(ram, 0xb6b9f4, 4)` | `(ram, 0xb6b9f4, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x4ffcd9` | **INDIRECT** | `(ram, 0xb6b9f8, 4)` | `(ram, 0xb6b9f8, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x4ffcd9` | **INDIRECT** | `(ram, 0xb6b9fc, 4)` | `(ram, 0xb6b9fc, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x4ffcd9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x4ffcd9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x4ffcd9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x4ffcd9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x4ffcd9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 550 | `0x4ffcec` | **CALL** | `` | `(ram, 0x4f93c0, 8), (const, 0x4, 4), (const, 0x13, 4), (c...` | Direct function call |
| 551 | `0x4ffcec` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x4ffcec` | **INDIRECT** | `(ram, 0x8cbe68, 4)` | `(ram, 0x8cbe68, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x4ffcec` | **INDIRECT** | `(ram, 0x8cbe6c, 4)` | `(ram, 0x8cbe6c, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x4ffcec` | **INDIRECT** | `(ram, 0x8cbe78, 4)` | `(ram, 0x8cbe78, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x4ffcec` | **INDIRECT** | `(ram, 0x8cbe7c, 4)` | `(ram, 0x8cbe7c, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x4ffcec` | **INDIRECT** | `(ram, 0x8cbe80, 4)` | `(ram, 0x8cbe80, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x4ffcec` | **INDIRECT** | `(ram, 0x8cbe8c, 4)` | `(ram, 0x8cbe8c, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x4ffcec` | **INDIRECT** | `(ram, 0x8cbe90, 4)` | `(ram, 0x8cbe90, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x4ffcec` | **INDIRECT** | `(ram, 0x8cbe94, 4)` | `(ram, 0x8cbe94, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x4ffcec` | **INDIRECT** | `(ram, 0x8cbe98, 4)` | `(ram, 0x8cbe98, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x4ffcec` | **INDIRECT** | `(ram, 0x8cbea4, 4)` | `(ram, 0x8cbea4, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x4ffcec` | **INDIRECT** | `(ram, 0x8cbea8, 4)` | `(ram, 0x8cbea8, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x4ffcec` | **INDIRECT** | `(ram, 0x8cbeac, 4)` | `(ram, 0x8cbeac, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x4ffcec` | **INDIRECT** | `(ram, 0x8cbeb8, 4)` | `(ram, 0x8cbeb8, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x4ffcec` | **INDIRECT** | `(ram, 0xb6b9f4, 4)` | `(ram, 0xb6b9f4, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x4ffcec` | **INDIRECT** | `(ram, 0xb6b9f8, 4)` | `(ram, 0xb6b9f8, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x4ffcec` | **INDIRECT** | `(ram, 0xb6b9fc, 4)` | `(ram, 0xb6b9fc, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x4ffcec` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x4ffcec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x4ffcec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x4ffcec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x4ffcec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 573 | `0x4ffcf5` | **FLOAT_ADD** | `(unique, 0x100002a3, 4)` | `(unique, 0xa900, 4), (stack, 0x10, 4)` | Floating-point addition |
| | | | | | |
| 574 | `0x4ffd0d` | **CALL** | `` | `(ram, 0x4f93c0, 8), (const, 0x5, 4), (const, 0x13, 4), (c...` | Direct function call |
| 575 | `0x4ffd0d` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x4ffd0d` | **INDIRECT** | `(ram, 0x8cbe68, 4)` | `(ram, 0x8cbe68, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x4ffd0d` | **INDIRECT** | `(ram, 0x8cbe6c, 4)` | `(ram, 0x8cbe6c, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x4ffd0d` | **INDIRECT** | `(ram, 0x8cbe78, 4)` | `(ram, 0x8cbe78, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x4ffd0d` | **INDIRECT** | `(ram, 0x8cbe7c, 4)` | `(ram, 0x8cbe7c, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x4ffd0d` | **INDIRECT** | `(ram, 0x8cbe80, 4)` | `(ram, 0x8cbe80, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x4ffd0d` | **INDIRECT** | `(ram, 0x8cbe8c, 4)` | `(ram, 0x8cbe8c, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x4ffd0d` | **INDIRECT** | `(ram, 0x8cbe90, 4)` | `(ram, 0x8cbe90, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x4ffd0d` | **INDIRECT** | `(ram, 0x8cbe94, 4)` | `(ram, 0x8cbe94, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x4ffd0d` | **INDIRECT** | `(ram, 0x8cbe98, 4)` | `(ram, 0x8cbe98, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x4ffd0d` | **INDIRECT** | `(ram, 0x8cbea4, 4)` | `(ram, 0x8cbea4, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x4ffd0d` | **INDIRECT** | `(ram, 0x8cbea8, 4)` | `(ram, 0x8cbea8, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x4ffd0d` | **INDIRECT** | `(ram, 0x8cbeac, 4)` | `(ram, 0x8cbeac, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x4ffd0d` | **INDIRECT** | `(ram, 0x8cbeb8, 4)` | `(ram, 0x8cbeb8, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x4ffd0d` | **INDIRECT** | `(ram, 0xb6b9f4, 4)` | `(ram, 0xb6b9f4, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x4ffd0d` | **INDIRECT** | `(ram, 0xb6b9f8, 4)` | `(ram, 0xb6b9f8, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x4ffd0d` | **INDIRECT** | `(ram, 0xb6b9fc, 4)` | `(ram, 0xb6b9fc, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x4ffd0d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x4ffd0d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x4ffd0d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x4ffd0d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x4ffd0d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 597 | `0x4ffd24` | **CALL** | `` | `(ram, 0x4f93c0, 8), (const, 0x7, 4), (const, 0x13, 4), (c...` | Direct function call |
| 598 | `0x4ffd24` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x4ffd24` | **INDIRECT** | `(ram, 0x8cbe68, 4)` | `(ram, 0x8cbe68, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x4ffd24` | **INDIRECT** | `(ram, 0x8cbe6c, 4)` | `(ram, 0x8cbe6c, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x4ffd24` | **INDIRECT** | `(ram, 0x8cbe78, 4)` | `(ram, 0x8cbe78, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x4ffd24` | **INDIRECT** | `(ram, 0x8cbe7c, 4)` | `(ram, 0x8cbe7c, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x4ffd24` | **INDIRECT** | `(ram, 0x8cbe80, 4)` | `(ram, 0x8cbe80, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x4ffd24` | **INDIRECT** | `(ram, 0x8cbe8c, 4)` | `(ram, 0x8cbe8c, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x4ffd24` | **INDIRECT** | `(ram, 0x8cbe90, 4)` | `(ram, 0x8cbe90, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x4ffd24` | **INDIRECT** | `(ram, 0x8cbe94, 4)` | `(ram, 0x8cbe94, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x4ffd24` | **INDIRECT** | `(ram, 0x8cbe98, 4)` | `(ram, 0x8cbe98, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x4ffd24` | **INDIRECT** | `(ram, 0x8cbea4, 4)` | `(ram, 0x8cbea4, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x4ffd24` | **INDIRECT** | `(ram, 0x8cbea8, 4)` | `(ram, 0x8cbea8, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x4ffd24` | **INDIRECT** | `(ram, 0x8cbeac, 4)` | `(ram, 0x8cbeac, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x4ffd24` | **INDIRECT** | `(ram, 0x8cbeb8, 4)` | `(ram, 0x8cbeb8, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x4ffd24` | **INDIRECT** | `(ram, 0xb6b9f4, 4)` | `(ram, 0xb6b9f4, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x4ffd24` | **INDIRECT** | `(ram, 0xb6b9f8, 4)` | `(ram, 0xb6b9f8, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x4ffd24` | **INDIRECT** | `(ram, 0xb6b9fc, 4)` | `(ram, 0xb6b9fc, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x4ffd24` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x4ffd24` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x4ffd24` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x4ffd24` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x4ffd24` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 620 | `0x4ffd29` | **MULTIEQUAL** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (ram, 0x8cbd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x4ffd29` | **MULTIEQUAL** | `(ram, 0x8cbe68, 4)` | `(ram, 0x8cbe68, 4), (ram, 0x8cbe68, 4)` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x4ffd29` | **MULTIEQUAL** | `(ram, 0x8cbe6c, 4)` | `(ram, 0x8cbe6c, 4), (ram, 0x8cbe6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x4ffd29` | **MULTIEQUAL** | `(ram, 0x8cbe78, 4)` | `(ram, 0x8cbe78, 4), (ram, 0x8cbe78, 4)` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x4ffd29` | **MULTIEQUAL** | `(ram, 0x8cbe7c, 4)` | `(ram, 0x8cbe7c, 4), (ram, 0x8cbe7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x4ffd29` | **MULTIEQUAL** | `(ram, 0x8cbe80, 4)` | `(ram, 0x8cbe80, 4), (ram, 0x8cbe80, 4)` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x4ffd29` | **MULTIEQUAL** | `(ram, 0x8cbe8c, 4)` | `(ram, 0x8cbe8c, 4), (ram, 0x8cbe8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x4ffd29` | **MULTIEQUAL** | `(ram, 0x8cbe90, 4)` | `(ram, 0x8cbe90, 4), (ram, 0x8cbe90, 4)` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x4ffd29` | **MULTIEQUAL** | `(ram, 0x8cbe94, 4)` | `(ram, 0x8cbe94, 4), (ram, 0x8cbe94, 4)` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x4ffd29` | **MULTIEQUAL** | `(ram, 0x8cbe98, 4)` | `(ram, 0x8cbe98, 4), (ram, 0x8cbe98, 4)` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x4ffd29` | **MULTIEQUAL** | `(ram, 0x8cbea4, 4)` | `(ram, 0x8cbea4, 4), (ram, 0x8cbea4, 4)` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x4ffd29` | **MULTIEQUAL** | `(ram, 0x8cbea8, 4)` | `(ram, 0x8cbea8, 4), (ram, 0x8cbea8, 4)` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x4ffd29` | **MULTIEQUAL** | `(ram, 0x8cbeac, 4)` | `(ram, 0x8cbeac, 4), (ram, 0x8cbeac, 4)` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x4ffd29` | **MULTIEQUAL** | `(ram, 0x8cbeb8, 4)` | `(ram, 0x8cbeb8, 4), (ram, 0x8cbeb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x4ffd29` | **MULTIEQUAL** | `(ram, 0xb6b9f4, 4)` | `(ram, 0xb6b9f4, 4), (ram, 0xb6b9f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x4ffd29` | **MULTIEQUAL** | `(ram, 0xb6b9f8, 4)` | `(ram, 0xb6b9f8, 4), (ram, 0xb6b9f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x4ffd29` | **MULTIEQUAL** | `(ram, 0xb6b9fc, 4)` | `(ram, 0xb6b9fc, 4), (ram, 0xb6b9fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x4ffd29` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x4ffd29` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x4ffd29` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x4ffd29` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 641 | `0x4ffd2d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 642 | `0x4ffd38` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 643 | `0x4ffd38` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x4ffd38` | **INDIRECT** | `(ram, 0x8cbe68, 4)` | `(ram, 0x8cbe68, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x4ffd38` | **INDIRECT** | `(ram, 0x8cbe6c, 4)` | `(ram, 0x8cbe6c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x4ffd38` | **INDIRECT** | `(ram, 0x8cbe78, 4)` | `(ram, 0x8cbe78, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x4ffd38` | **INDIRECT** | `(ram, 0x8cbe7c, 4)` | `(ram, 0x8cbe7c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x4ffd38` | **INDIRECT** | `(ram, 0x8cbe80, 4)` | `(ram, 0x8cbe80, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x4ffd38` | **INDIRECT** | `(ram, 0x8cbe8c, 4)` | `(ram, 0x8cbe8c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x4ffd38` | **INDIRECT** | `(ram, 0x8cbe90, 4)` | `(ram, 0x8cbe90, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x4ffd38` | **INDIRECT** | `(ram, 0x8cbe94, 4)` | `(ram, 0x8cbe94, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x4ffd38` | **INDIRECT** | `(ram, 0x8cbe98, 4)` | `(ram, 0x8cbe98, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x4ffd38` | **INDIRECT** | `(ram, 0x8cbea4, 4)` | `(ram, 0x8cbea4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x4ffd38` | **INDIRECT** | `(ram, 0x8cbea8, 4)` | `(ram, 0x8cbea8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x4ffd38` | **INDIRECT** | `(ram, 0x8cbeac, 4)` | `(ram, 0x8cbeac, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x4ffd38` | **INDIRECT** | `(ram, 0x8cbeb8, 4)` | `(ram, 0x8cbeb8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x4ffd38` | **INDIRECT** | `(ram, 0xb6b9f4, 4)` | `(ram, 0xb6b9f4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x4ffd38` | **INDIRECT** | `(ram, 0xb6b9f8, 4)` | `(ram, 0xb6b9f8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x4ffd38` | **INDIRECT** | `(ram, 0xb6b9fc, 4)` | `(ram, 0xb6b9fc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x4ffd38` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x4ffd38` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x4ffd38` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x4ffd38` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x4ffd38` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 665 | `0x4ffd3e` | **COPY** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4)` | Direct copy/assignment of a value |
| 666 | `0x4ffd3e` | **COPY** | `(ram, 0x8cbe68, 4)` | `(ram, 0x8cbe68, 4)` | Direct copy/assignment of a value |
| 667 | `0x4ffd3e` | **COPY** | `(ram, 0x8cbe6c, 4)` | `(ram, 0x8cbe6c, 4)` | Direct copy/assignment of a value |
| 668 | `0x4ffd3e` | **COPY** | `(ram, 0x8cbe78, 4)` | `(ram, 0x8cbe78, 4)` | Direct copy/assignment of a value |
| 669 | `0x4ffd3e` | **COPY** | `(ram, 0x8cbe7c, 4)` | `(ram, 0x8cbe7c, 4)` | Direct copy/assignment of a value |
| 670 | `0x4ffd3e` | **COPY** | `(ram, 0x8cbe80, 4)` | `(ram, 0x8cbe80, 4)` | Direct copy/assignment of a value |
| 671 | `0x4ffd3e` | **COPY** | `(ram, 0x8cbe8c, 4)` | `(ram, 0x8cbe8c, 4)` | Direct copy/assignment of a value |
| 672 | `0x4ffd3e` | **COPY** | `(ram, 0x8cbe90, 4)` | `(ram, 0x8cbe90, 4)` | Direct copy/assignment of a value |
| 673 | `0x4ffd3e` | **COPY** | `(ram, 0x8cbe94, 4)` | `(ram, 0x8cbe94, 4)` | Direct copy/assignment of a value |
| 674 | `0x4ffd3e` | **COPY** | `(ram, 0x8cbe98, 4)` | `(ram, 0x8cbe98, 4)` | Direct copy/assignment of a value |
| 675 | `0x4ffd3e` | **COPY** | `(ram, 0x8cbea4, 4)` | `(ram, 0x8cbea4, 4)` | Direct copy/assignment of a value |
| 676 | `0x4ffd3e` | **COPY** | `(ram, 0x8cbea8, 4)` | `(ram, 0x8cbea8, 4)` | Direct copy/assignment of a value |
| 677 | `0x4ffd3e` | **COPY** | `(ram, 0x8cbeac, 4)` | `(ram, 0x8cbeac, 4)` | Direct copy/assignment of a value |
| 678 | `0x4ffd3e` | **COPY** | `(ram, 0x8cbeb8, 4)` | `(ram, 0x8cbeb8, 4)` | Direct copy/assignment of a value |
| 679 | `0x4ffd3e` | **COPY** | `(ram, 0xb6b9f4, 4)` | `(ram, 0xb6b9f4, 4)` | Direct copy/assignment of a value |
| 680 | `0x4ffd3e` | **COPY** | `(ram, 0xb6b9f8, 4)` | `(ram, 0xb6b9f8, 4)` | Direct copy/assignment of a value |
| 681 | `0x4ffd3e` | **COPY** | `(ram, 0xb6b9fc, 4)` | `(ram, 0xb6b9fc, 4)` | Direct copy/assignment of a value |
| 682 | `0x4ffd3e` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 683 | `0x4ffd46` | **COPY** | `(ram, 0xffdff000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 684 | `0x4ffd53` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 685 | `0x4ffd53` | **COPY** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4)` | Direct copy/assignment of a value |
| 686 | `0x4ffd53` | **COPY** | `(ram, 0x8cbe68, 4)` | `(ram, 0x8cbe68, 4)` | Direct copy/assignment of a value |
| 687 | `0x4ffd53` | **COPY** | `(ram, 0x8cbe6c, 4)` | `(ram, 0x8cbe6c, 4)` | Direct copy/assignment of a value |
| 688 | `0x4ffd53` | **COPY** | `(ram, 0x8cbe78, 4)` | `(ram, 0x8cbe78, 4)` | Direct copy/assignment of a value |
| 689 | `0x4ffd53` | **COPY** | `(ram, 0x8cbe7c, 4)` | `(ram, 0x8cbe7c, 4)` | Direct copy/assignment of a value |
| 690 | `0x4ffd53` | **COPY** | `(ram, 0x8cbe80, 4)` | `(ram, 0x8cbe80, 4)` | Direct copy/assignment of a value |
| 691 | `0x4ffd53` | **COPY** | `(ram, 0x8cbe8c, 4)` | `(ram, 0x8cbe8c, 4)` | Direct copy/assignment of a value |
| 692 | `0x4ffd53` | **COPY** | `(ram, 0x8cbe90, 4)` | `(ram, 0x8cbe90, 4)` | Direct copy/assignment of a value |
| 693 | `0x4ffd53` | **COPY** | `(ram, 0x8cbe94, 4)` | `(ram, 0x8cbe94, 4)` | Direct copy/assignment of a value |
| 694 | `0x4ffd53` | **COPY** | `(ram, 0x8cbe98, 4)` | `(ram, 0x8cbe98, 4)` | Direct copy/assignment of a value |
| 695 | `0x4ffd53` | **COPY** | `(ram, 0x8cbea4, 4)` | `(ram, 0x8cbea4, 4)` | Direct copy/assignment of a value |
| 696 | `0x4ffd53` | **COPY** | `(ram, 0x8cbea8, 4)` | `(ram, 0x8cbea8, 4)` | Direct copy/assignment of a value |
| 697 | `0x4ffd53` | **COPY** | `(ram, 0x8cbeac, 4)` | `(ram, 0x8cbeac, 4)` | Direct copy/assignment of a value |
| 698 | `0x4ffd53` | **COPY** | `(ram, 0x8cbeb8, 4)` | `(ram, 0x8cbeb8, 4)` | Direct copy/assignment of a value |
| 699 | `0x4ffd53` | **COPY** | `(ram, 0xb6b9f4, 4)` | `(ram, 0xb6b9f4, 4)` | Direct copy/assignment of a value |
| 700 | `0x4ffd53` | **COPY** | `(ram, 0xb6b9f8, 4)` | `(ram, 0xb6b9f8, 4)` | Direct copy/assignment of a value |
| 701 | `0x4ffd53` | **COPY** | `(ram, 0xb6b9fc, 4)` | `(ram, 0xb6b9fc, 4)` | Direct copy/assignment of a value |
| 702 | `0x4ffd53` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 703 | `0x4ffd53` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 704 | `0x4ffd53` | **COPY** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4)` | Direct copy/assignment of a value |
| 705 | `0x4ffd53` | **COPY** | `(ram, 0x8cbe68, 4)` | `(ram, 0x8cbe68, 4)` | Direct copy/assignment of a value |
| 706 | `0x4ffd53` | **COPY** | `(ram, 0x8cbe6c, 4)` | `(ram, 0x8cbe6c, 4)` | Direct copy/assignment of a value |
| 707 | `0x4ffd53` | **COPY** | `(ram, 0x8cbe78, 4)` | `(ram, 0x8cbe78, 4)` | Direct copy/assignment of a value |
| 708 | `0x4ffd53` | **COPY** | `(ram, 0x8cbe7c, 4)` | `(ram, 0x8cbe7c, 4)` | Direct copy/assignment of a value |
| 709 | `0x4ffd53` | **COPY** | `(ram, 0x8cbe80, 4)` | `(ram, 0x8cbe80, 4)` | Direct copy/assignment of a value |
| 710 | `0x4ffd53` | **COPY** | `(ram, 0x8cbe8c, 4)` | `(ram, 0x8cbe8c, 4)` | Direct copy/assignment of a value |
| 711 | `0x4ffd53` | **COPY** | `(ram, 0x8cbe90, 4)` | `(ram, 0x8cbe90, 4)` | Direct copy/assignment of a value |
| 712 | `0x4ffd53` | **COPY** | `(ram, 0x8cbe94, 4)` | `(ram, 0x8cbe94, 4)` | Direct copy/assignment of a value |
| 713 | `0x4ffd53` | **COPY** | `(ram, 0x8cbe98, 4)` | `(ram, 0x8cbe98, 4)` | Direct copy/assignment of a value |
| 714 | `0x4ffd53` | **COPY** | `(ram, 0x8cbea4, 4)` | `(ram, 0x8cbea4, 4)` | Direct copy/assignment of a value |
| 715 | `0x4ffd53` | **COPY** | `(ram, 0x8cbea8, 4)` | `(ram, 0x8cbea8, 4)` | Direct copy/assignment of a value |
| 716 | `0x4ffd53` | **COPY** | `(ram, 0x8cbeac, 4)` | `(ram, 0x8cbeac, 4)` | Direct copy/assignment of a value |
| 717 | `0x4ffd53` | **COPY** | `(ram, 0x8cbeb8, 4)` | `(ram, 0x8cbeb8, 4)` | Direct copy/assignment of a value |
| 718 | `0x4ffd53` | **COPY** | `(ram, 0xb6b9f4, 4)` | `(ram, 0xb6b9f4, 4)` | Direct copy/assignment of a value |
| 719 | `0x4ffd53` | **COPY** | `(ram, 0xb6b9f8, 4)` | `(ram, 0xb6b9f8, 4)` | Direct copy/assignment of a value |
| 720 | `0x4ffd53` | **COPY** | `(ram, 0xb6b9fc, 4)` | `(ram, 0xb6b9fc, 4)` | Direct copy/assignment of a value |
| 721 | `0x4ffd53` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 722 | `0x4ffd53` | **COPY** | `(ram, 0xffdff000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 723 | `0x4ffd53` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |