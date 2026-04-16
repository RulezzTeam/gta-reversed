# P-code Listing: `FUN_007b0021`

> **Function:** `FUN_007b0021` | **Entry:** `0x7b0021` | **Total ops:** 49

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0076eb84` | `0x76eb84` | — | [method.md](../FUN_0076eb84_0x76eb84/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b002a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x7b0031` | **CBRANCH** | `` | `(ram, 0x7b005a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7b0033` | **INT_ADD** | `(unique, 0x10000056, 4)` | `(stack, 0x18, 4), (const, 0x98, 4)` | Integer addition |
| 3 | `0x7b0033` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x7b0033` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000056, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x7b0039` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x7b003b` | **CBRANCH** | `` | `(ram, 0x7b0058, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x7b003d` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 8 | `0x7b003d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x7b003d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7b0040` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x7b0042` | **CBRANCH** | `` | `(ram, 0x7b0058, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7b0044` | **INT_ADD** | `(unique, 0x1000005e, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 13 | `0x7b0044` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x7b0044` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| 15 | `0x7b0044` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x7b0048` | **CBRANCH** | `` | `(ram, 0x7b0058, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x7b004a` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 18 | `0x7b004a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x7b004a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x7b004d` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 21 | `0x7b004d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x7b004d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x7b0050` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x7b0056` | **CBRANCH** | `` | `(ram, 0x7b005a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x7b0058` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x7b0058` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (uniqu...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x7b005a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x7b005a` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x7b0069` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x7b006a` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x7b006d` | **CBRANCH** | `` | `(ram, 0x7b0074, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x7b006f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 2), (const, 0x6, 2)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x7b0072` | **CBRANCH** | `` | `(ram, 0x7b009b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x7b007f` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (const, 0x1388, 4)` | Integer addition |
| | | | | | |
| 35 | `0x7b0085` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x7b0089` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(stack, 0x18, 4), (const, 0x2c, 4)` | Integer addition |
| 37 | `0x7b0089` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x7b0089` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x7b008c` | **CALL** | `` | `(ram, 0x76eb84, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 40 | `0x7b008c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7b008c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000052, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7b008c` | **PTRSUB** | `(unique, 0x1000004a, 4)` | `(const, 0x0, 4), (const, 0x85c714, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x7b008c` | **COPY** | `(unique, 0x10000052, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x7b0094` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(stack, 0x18, 4), (const, 0x38, 4)` | Integer addition |
| 45 | `0x7b0094` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 46 | `0x7b0094` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x7b009b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x7b009f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |