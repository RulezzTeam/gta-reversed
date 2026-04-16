# P-code Listing: `thunk_FUN_0156e050`

> **Function:** `thunk_FUN_0156e050` | **Entry:** `0x483b30` | **Total ops:** 52

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00483720` | `0x483720` | — | [method.md](../FUN_00483720_0x483720/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156e055` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x156e057` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa91268, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x156e059` | **CBRANCH** | `` | `(ram, 0x156e074, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x156e05b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x156e05d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x156e05f` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x17f, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 6 | `0x156e05f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x156e05f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x156e064` | **CBRANCH** | `` | `(ram, 0x156e074, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x156e066` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000032, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x156e066` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x156e066` | **PTRSUB** | `(unique, 0x10000032, 4)` | `(const, 0x0, 4), (const, 0xa91280, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x156e06c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| | | | | | |
| 13 | `0x156e06f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 14 | `0x156e070` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x156e072` | **CBRANCH** | `` | `(ram, 0x156e05f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x156e074` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x156e078` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 18 | `0x156e07d` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 19 | `0x156e085` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 20 | `0x156e085` | **INDIRECT** | `(ram, 0xa91268, 1)` | `(ram, 0xa91268, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x156e085` | **PTRSUB** | `(unique, 0x1000001e, 4)` | `(const, 0x0, 4), (const, 0xa9126c, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x156e085` | **INT_MULT** | `(unique, 0x10000036, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer multiplication |
| 23 | `0x156e085` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000001e, 4), (unique, 0x10000036, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x156e08b` | **PTRSUB** | `(unique, 0x10000022, 4)` | `(const, 0x0, 4), (const, 0xa91270, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x156e08b` | **INT_MULT** | `(unique, 0x1000003e, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer multiplication |
| 26 | `0x156e08b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000022, 4), (unique, 0x1000003e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x156e091` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 4)` | Store value to memory address |
| 28 | `0x156e091` | **INDIRECT** | `(ram, 0xa91268, 1)` | `(ram, 0xa91268, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x156e097` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 30 | `0x156e097` | **INDIRECT** | `(ram, 0xa91268, 1)` | `(ram, 0xa91268, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x156e097` | **PTRSUB** | `(unique, 0x10000026, 4)` | `(const, 0x0, 4), (const, 0xa91274, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x156e097` | **INT_MULT** | `(unique, 0x10000046, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer multiplication |
| 33 | `0x156e097` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000026, 4), (unique, 0x10000046, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x156e09e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x10, 4)` | Store value to memory address |
| 35 | `0x156e09e` | **INDIRECT** | `(ram, 0xa91268, 1)` | `(ram, 0xa91268, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x156e09e` | **PTRSUB** | `(unique, 0x1000002a, 4)` | `(const, 0x0, 4), (const, 0xa91278, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x156e09e` | **INT_MULT** | `(unique, 0x1000004e, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer multiplication |
| 38 | `0x156e09e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000002a, 4), (unique, 0x1000004e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x156e0a8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000001a, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x156e0a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 41 | `0x156e0a8` | **INDIRECT** | `(ram, 0xa91268, 1)` | `(ram, 0xa91268, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x156e0a8` | **PTRSUB** | `(unique, 0x1000001a, 4)` | `(const, 0x0, 4), (const, 0xa91268, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 43 | `0x156e0af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x14, 4)` | Store value to memory address |
| 44 | `0x156e0af` | **INDIRECT** | `(ram, 0xa91268, 1)` | `(ram, 0xa91268, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x156e0af` | **PTRSUB** | `(unique, 0x1000002e, 4)` | `(const, 0x0, 4), (const, 0xa9127c, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x156e0af` | **INT_MULT** | `(unique, 0x10000056, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer multiplication |
| 47 | `0x156e0af` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000002e, 4), (unique, 0x10000056, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x156e0b5` | **CALL** | `` | `(ram, 0x483720, 8), (register, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 49 | `0x156e0b5` | **INDIRECT** | `(ram, 0xa91268, 1)` | `(ram, 0xa91268, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x156e0be` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 51 | `0x156e0be` | **COPY** | `(ram, 0xa91268, 1)` | `(ram, 0xa91268, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |