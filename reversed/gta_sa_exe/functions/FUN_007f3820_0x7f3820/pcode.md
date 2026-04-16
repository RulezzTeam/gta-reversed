# P-code Listing: `FUN_007f3820`

> **Function:** `FUN_007f3820` | **Entry:** `0x7f3820` | **Total ops:** 74

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00808740` | `0x808740` | — | [method.md](../FUN_00808740_0x808740/method.md) | No |
| `FUN_007fb020` | `0x7fb020` | — | [method.md](../FUN_007fb020_0x7fb020/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f3825` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x7f3825` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x7f3828` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 3 | `0x7f382b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 4 | `0x7f382b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x7f382b` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x7f382b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x7f3830` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x8, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 8 | `0x7f3830` | **CBRANCH** | `` | `(ram, 0x7f3892, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x7f3839` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 10 | `0x7f3839` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7f3839` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7f3839` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x7f383c` | **CALL** | `` | `(ram, 0x808740, 8), (unique, 0x1000003e, 4), (stack, 0x4, 4)` | Direct function call |
| 14 | `0x7f383c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7f383c` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7f383c` | **PTRSUB** | `(unique, 0x1000003e, 4)` | `(const, 0x0, 4), (const, 0x8e23cc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x7f3841` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x7f3841` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x7f3847` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x7f3849` | **CBRANCH** | `` | `(ram, 0x7f385c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x7f384b` | **LOAD** | `(unique, 0x1000006a, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x7f384b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x7f384b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x7f384e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x7f384e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x7f3851` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| 27 | `0x7f3851` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7f3851` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x7f3853` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x7f3853` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x7f3856` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x7f3856` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x7f3859` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 34 | `0x7f3859` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 35 | `0x7f3859` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7f3859` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7f3859` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x7f385c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 39 | `0x7f385c` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x7f385c` | **MULTIEQUAL** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (ram, 0xc97b4c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x7f385e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x7f3860` | **CBRANCH** | `` | `(ram, 0x7f3871, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x7f3863` | **CALL** | `` | `(ram, 0x7fb020, 8), (unique, 0x17200, 4)` | Direct function call |
| 44 | `0x7f3863` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7f3863` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x7f386b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| 47 | `0x7f386b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7f386b` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x7f3871` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x7f3871` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x7f3871` | **MULTIEQUAL** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (ram, 0xc97b4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x7f3871` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x7f3875` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 54 | `0x7f3876` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 55 | `0x7f3876` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7f3876` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7f3876` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x7f3884` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc97b4c, 4), (const, 0x8, 4)` | Integer addition |
| 59 | `0x7f3884` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 60 | `0x7f3884` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 61 | `0x7f3884` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x7f3889` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 63 | `0x7f3889` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 64 | `0x7f3889` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 65 | `0x7f3889` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7f3889` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7f3889` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x7f3892` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 69 | `0x7f3892` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x7f3892` | **MULTIEQUAL** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (ram, 0xc97b4c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x7f3898` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 72 | `0x7f3898` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 73 | `0x7f3898` | **COPY** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |