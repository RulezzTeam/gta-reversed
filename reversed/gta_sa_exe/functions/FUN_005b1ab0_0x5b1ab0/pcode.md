# P-code Listing: `FUN_005b1ab0`

> **Function:** `FUN_005b1ab0` | **Entry:** `0x5b1ab0` | **Total ops:** 45

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053cf30` | `0x53cf30` | — | [method.md](../FUN_0053cf30_0x53cf30/method.md) | No |
| `FUN_00749b70` | `0x749b70` | — | [method.md](../FUN_00749b70_0x749b70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b1ab5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbc4058, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x5b1ab7` | **CBRANCH** | `` | `(ram, 0x5b1ae1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5b1aba` | **COPY** | `(ram, 0xbc4058, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5b1ac1` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5b1ac3` | **INT_ADD** | `(unique, 0x1000004f, 4)` | `(unique, 0x1000004b, 4), (register, 0x18, 4)` | Integer addition |
| 5 | `0x5b1ac3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x5b1ac3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x5b1ac3` | **MULTIEQUAL** | `(ram, 0xbc4058, 1)` | `(ram, 0xbc4058, 1), (ram, 0xbc4058, 1)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x5b1ac3` | **PTRSUB** | `(unique, 0x10000037, 4)` | `(const, 0x0, 4), (const, 0x8d0f68, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x5b1ac3` | **CAST** | `(unique, 0x1000004b, 4)` | `(unique, 0x10000037, 4)` | Type cast without changing bit representation |
| 10 | `0x5b1ac3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x5b1aca` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (unique, 0x17200, 4)` | Direct function call |
| 12 | `0x5b1aca` | **INDIRECT** | `(ram, 0xbc4058, 1)` | `(ram, 0xbc4058, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x5b1acf` | **INT_ADD** | `(unique, 0x10000057, 4)` | `(unique, 0x10000053, 4), (register, 0x18, 4)` | Integer addition |
| 14 | `0x5b1acf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 15 | `0x5b1acf` | **INDIRECT** | `(ram, 0xbc4058, 1)` | `(ram, 0xbc4058, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5b1acf` | **PTRSUB** | `(unique, 0x1000003f, 4)` | `(const, 0x0, 4), (const, 0xbc4040, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x5b1acf` | **CAST** | `(unique, 0x10000053, 4)` | `(unique, 0x1000003f, 4)` | Type cast without changing bit representation |
| 18 | `0x5b1acf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x5b1ad5` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 20 | `0x5b1ade` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x18, 4)` | Signed integer less-than (<) |
| 21 | `0x5b1ade` | **CBRANCH** | `` | `(ram, 0x5b1ac3, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x5b1ae1` | **MULTIEQUAL** | `(ram, 0xbc4058, 1)` | `(ram, 0xbc4058, 1), (ram, 0xbc4058, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x5b1ae5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 24 | `0x5b1ae5` | **PTRSUB** | `(unique, 0x1000003b, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x5b1ae5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000003b, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x5b1aec` | **INT_ADD** | `(unique, 0x1000005b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 27 | `0x5b1aec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x5b1aec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x5b1aef` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xbc4040, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x5b1af4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 31 | `0x5b1af4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 32 | `0x5b1af4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x5b1af6` | **CBRANCH** | `` | `(ram, 0x5b1b03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x5b1af8` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x5b1b00` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000005f, 4), (const, 0xbc4058, 4)` | Signed integer less-than (<) |
| 36 | `0x5b1b00` | **CBRANCH** | `` | `(ram, 0x5b1af4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5b1b00` | **CAST** | `(unique, 0x1000005f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x5b1b02` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 39 | `0x5b1b02` | **COPY** | `(ram, 0xbc4058, 1)` | `(ram, 0xbc4058, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x5b1b0f` | **CALL** | `` | `(ram, 0x749b70, 8), (stack, 0x8, 4), (unique, 0x10000033,...` | Direct function call |
| 41 | `0x5b1b0f` | **INDIRECT** | `(ram, 0xbc4058, 1)` | `(ram, 0xbc4058, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5b1b0f` | **PTRSUB** | `(unique, 0x10000033, 4)` | `(const, 0x0, 4), (const, 0x5b1a90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 43 | `0x5b1b17` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 44 | `0x5b1b17` | **COPY** | `(ram, 0xbc4058, 1)` | `(ram, 0xbc4058, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |