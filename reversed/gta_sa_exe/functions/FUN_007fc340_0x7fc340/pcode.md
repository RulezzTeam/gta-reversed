# P-code Listing: `FUN_007fc340`

> **Function:** `FUN_007fc340` | **Entry:** `0x7fc340` | **Total ops:** 36

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fc350` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (unique, 0x1000000a, 4)` | Integer addition |
| 1 | `0x7fc350` | **INT_MULT** | `(unique, 0x1000000a, 4)` | `(stack, 0x4, 4), (const, 0x21, 4)` | Integer multiplication |
| | | | | | |
| 2 | `0x7fc35d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x7fc35d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Integer inequality comparison (!=) |
| 4 | `0x7fc35d` | **PTRSUB** | `(unique, 0x1000000e, 4)` | `(const, 0x0, 4), (const, 0xc980f8, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x7fc35d` | **INT_MULT** | `(unique, 0x10000026, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer multiplication |
| 6 | `0x7fc35d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000000e, 4), (unique, 0x10000026, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x7fc363` | **CBRANCH** | `` | `(ram, 0x7fc398, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x7fc365` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xc, 4)` | Store value to memory address |
| 9 | `0x7fc365` | **INDIRECT** | `(ram, 0xc9a5f0, 4)` | `(ram, 0xc9a5f0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7fc365` | **PTRSUB** | `(unique, 0x10000012, 4)` | `(const, 0x0, 4), (const, 0xc980f8, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x7fc365` | **INT_MULT** | `(unique, 0x1000002e, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer multiplication |
| 12 | `0x7fc365` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000012, 4), (unique, 0x1000002e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x7fc36b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x7fc36b` | **PTRSUB** | `(unique, 0x10000016, 4)` | `(const, 0x0, 4), (const, 0xc980fc, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x7fc36b` | **INT_MULT** | `(unique, 0x10000036, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer multiplication |
| 16 | `0x7fc36b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000016, 4), (unique, 0x10000036, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x7fc371` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x7fc373` | **CBRANCH** | `` | `(ram, 0x7fc398, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x7fc375` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| 20 | `0x7fc375` | **INDIRECT** | `(ram, 0xc9a5f0, 4)` | `(ram, 0xc9a5f0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7fc375` | **PTRSUB** | `(unique, 0x1000001a, 4)` | `(const, 0x0, 4), (const, 0xc980fc, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x7fc375` | **INT_MULT** | `(unique, 0x1000003e, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer multiplication |
| 23 | `0x7fc375` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000001a, 4), (unique, 0x1000003e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x7fc384` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (stack, 0x4, 4)` | Store value to memory address |
| 25 | `0x7fc384` | **PTRSUB** | `(unique, 0x1000001e, 4)` | `(const, 0x0, 4), (const, 0xc99c80, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x7fc384` | **INT_MULT** | `(unique, 0x10000046, 4)` | `(ram, 0xc9a5f0, 4), (const, 0x2, 4)` | Integer multiplication |
| 27 | `0x7fc384` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000001e, 4), (unique, 0x10000046, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x7fc38b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (stack, 0x8, 4)` | Store value to memory address |
| 29 | `0x7fc38b` | **PTRSUB** | `(unique, 0x10000022, 4)` | `(const, 0x0, 4), (const, 0xc99c84, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x7fc38b` | **INT_MULT** | `(unique, 0x1000004e, 4)` | `(ram, 0xc9a5f0, 4), (const, 0x2, 4)` | Integer multiplication |
| 31 | `0x7fc38b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000022, 4), (unique, 0x1000004e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x7fc392` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc9a5f0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 33 | `0x7fc398` | **MULTIEQUAL** | `(ram, 0xc9a5f0, 4)` | `(ram, 0xc9a5f0, 4), (ram, 0xc9a5f0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x7fc399` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 35 | `0x7fc399` | **COPY** | `(ram, 0xc9a5f0, 4)` | `(ram, 0xc9a5f0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |