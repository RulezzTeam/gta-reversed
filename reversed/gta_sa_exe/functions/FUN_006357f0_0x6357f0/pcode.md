# P-code Listing: `FUN_006357f0`

> **Function:** `FUN_006357f0` | **Entry:** `0x6357f0` | **Total ops:** 41

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6357f4` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6357f6` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc188fc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x635800` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 3 | `0x635800` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 4 | `0x635800` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x635800` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x635802` | **CBRANCH** | `` | `(ram, 0x635811, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x635804` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x635807` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 9 | `0x63580d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000068, 4), (const, 0xc18bfc, 4)` | Signed integer less-than (<) |
| 10 | `0x63580d` | **CBRANCH** | `` | `(ram, 0x635800, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 11 | `0x63580d` | **CAST** | `(unique, 0x10000068, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x635810` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 13 | `0x635816` | **LOAD** | `(unique, 0x1000005c, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x635816` | **PTRSUB** | `(unique, 0x10000030, 4)` | `(const, 0x0, 4), (const, 0xc188fc, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x635816` | **INT_MULT** | `(unique, 0x1000003c, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 16 | `0x635816` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000030, 4), (unique, 0x1000003c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 17 | `0x635816` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000005c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x63581c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x63581e` | **CBRANCH** | `` | `(ram, 0x635826, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x635820` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000060, 4)` | Load value from memory address |
| 21 | `0x635820` | **CAST** | `(unique, 0x10000060, 4)` | `(unique, 0x1000005c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x635824` | **LOAD** | `(unique, 0x10000064, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 23 | `0x635824` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 24 | `0x635824` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x635826` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x635826` | **PTRSUB** | `(unique, 0x10000028, 4)` | `(const, 0x0, 4), (const, 0xc188f0, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x635826` | **INT_MULT** | `(unique, 0x10000044, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 28 | `0x635826` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000028, 4), (unique, 0x10000044, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x63582c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x63582e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x63582e` | **PTRSUB** | `(unique, 0x10000034, 4)` | `(const, 0x0, 4), (const, 0xc188fc, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x63582e` | **INT_MULT** | `(unique, 0x1000004c, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 33 | `0x63582e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000034, 4), (unique, 0x1000004c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x635838` | **PTRSUB** | `(unique, 0x1000002c, 4)` | `(const, 0x0, 4), (const, 0xc188f0, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x635838` | **INT_MULT** | `(unique, 0x10000054, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 36 | `0x635838` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000002c, 4), (unique, 0x10000054, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x63583e` | **CBRANCH** | `` | `(ram, 0x63584c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x635841` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6800, 4)` | Direct function call |
| | | | | | |
| 39 | `0x635846` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 40 | `0x63584d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |