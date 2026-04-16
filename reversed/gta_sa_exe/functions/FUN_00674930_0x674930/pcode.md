# P-code Listing: `FUN_00674930`

> **Function:** `FUN_00674930` | **Entry:** `0x674930` | **Total ops:** 77

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `0x61a3b0` | — | [method.md](../FUN_0061a3b0_0x61a3b0/method.md) | No |
| `FUN_0041b810` | `0x41b810` | — | [method.md](../FUN_0041b810_0x41b810/method.md) | No |
| `FUN_0066d440` | `0x66d440` | — | [method.md](../FUN_0066d440_0x66d440/method.md) | No |
| `FUN_0066d4b0` | `0x66d4b0` | — | [method.md](../FUN_0066d4b0_0x66d4b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 | undefined2 | — |
| undefined4 | undefined4 | — |
| int | int | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x674930` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x674932` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x845ae3, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x67493d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x67493d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x67494d` | **CALL** | `` | `(ram, 0x61a3b0, 8)` | Direct function call |
| 5 | `0x67494d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000070, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x67494d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x67494d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x67494d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x67494d` | **COPY** | `(unique, 0x10000070, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x67495c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000074, 4), (stack, 0x4, 2)` | Store value to memory address |
| 11 | `0x67495c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x67495c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x67495c` | **CAST** | `(unique, 0x10000074, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x674960` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x674960` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x674963` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| | | | | | |
| 17 | `0x67496b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x674973` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000004...` | Store value to memory address |
| 19 | `0x674973` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x674973` | **PTRSUB** | `(unique, 0x10000044, 4)` | `(const, 0x0, 4), (const, 0x870114, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x674979` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000078, 4), (stack, 0xc, 2)` | Store value to memory address |
| 22 | `0x674979` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x674979` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x674979` | **CAST** | `(unique, 0x10000078, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x67497d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 26 | `0x67497d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x67497d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x674980` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x41b810, 8), (const, 0x1a4, 4)` | Direct function call |
| 29 | `0x674980` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x674980` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x674980` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x674980` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x67498c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x67498e` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 35 | `0x67498e` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 36 | `0x674993` | **CBRANCH** | `` | `(ram, 0x67499e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x674997` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x66d440, 8)` | Direct function call |
| 38 | `0x674997` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x674997` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x674997` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x674997` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x67499c` | **BRANCH** | `` | `(ram, 0x6749a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 43 | `0x67499e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x6749a0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x6749a0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x6749a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x6749a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x6749a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x6749a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 50 | `0x6749a7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6749a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x6749aa` | **CALL** | `` | `(ram, 0x66d4b0, 8), (stack, 0x8, 4)` | Direct function call |
| 53 | `0x6749aa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6749aa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6749aa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6749aa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x6749b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 58 | `0x6749b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x6749ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x6749ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x6749bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x10, 4)` | Store value to memory address |
| 62 | `0x6749bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x6749c4` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 64 | `0x6749c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 65 | `0x6749c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x6749ca` | **INT_ADD** | `(unique, 0x10000080, 4)` | `(unique, 0x1000007c, 4), (const, 0x12, 4)` | Integer addition |
| 67 | `0x6749ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 68 | `0x6749ca` | **CAST** | `(unique, 0x1000007c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 69 | `0x6749ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x6749d0` | **INT_ADD** | `(unique, 0x10000088, 4)` | `(unique, 0x10000084, 4), (const, 0xe, 4)` | Integer addition |
| 71 | `0x6749d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 72 | `0x6749d0` | **CAST** | `(unique, 0x10000084, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 73 | `0x6749d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x6749d9` | **COPY** | `(ram, 0xffdff000, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x6749e3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 76 | `0x6749e3` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_OR** | Bitwise OR |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |