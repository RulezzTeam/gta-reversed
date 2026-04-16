# P-code Listing: `FUN_0049bdd0`

> **Function:** `FUN_0049bdd0` | **Entry:** `0x49bdd0` | **Total ops:** 67

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49bdd0` | **COPY** | `(unique, 0x1000006a, 4)` | `(ram, 0xa9a7d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x49bddb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x49bde4` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xa9a7d0, 4)` | Signed integer less-than (<) |
| 3 | `0x49bde4` | **CBRANCH** | `` | `(ram, 0x49bdfd, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x49bde6` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 5 | `0x49bde6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 6 | `0x49bde6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x49bde6` | **PTRSUB** | `(unique, 0x1000002a, 4)` | `(const, 0x0, 4), (const, 0xa98650, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x49bde6` | **INT_MULT** | `(unique, 0x1000003e, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 9 | `0x49bde6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000002a, 4), (unique, 0x1000003e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x49bded` | **CBRANCH** | `` | `(ram, 0x49bdf6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x49bdef` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 12 | `0x49bdf2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (ram, 0xa9a7d0, 4)` | Signed integer less-than (<) |
| 13 | `0x49bdf2` | **CBRANCH** | `` | `(ram, 0x49bde6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x49bdf6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (stack, 0x8, 4)` | Store value to memory address |
| 15 | `0x49bdf6` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x49bdf6` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x49bdf6` | **PTRSUB** | `(unique, 0x10000036, 4)` | `(const, 0x0, 4), (const, 0xa98654, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x49bdf6` | **INT_MULT** | `(unique, 0x10000046, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 19 | `0x49bdf6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000036, 4), (unique, 0x10000046, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x49bdfd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x1000006a, 4)` | Integer equality comparison (==) |
| 21 | `0x49bdfd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x49bdfd` | **MULTIEQUAL** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (ram, 0xa9a7cc, 4), (ram, 0xa9a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x49bdfd` | **MULTIEQUAL** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (ram, 0xa9a7d0, 4), (ram, 0xa9a7d0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x49bdff` | **CBRANCH** | `` | `(ram, 0x49be16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x49be01` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (stack, 0x4, 4)` | Store value to memory address |
| 26 | `0x49be01` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x49be01` | **PTRSUB** | `(unique, 0x1000002e, 4)` | `(const, 0x0, 4), (const, 0xa98650, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x49be01` | **INT_MULT** | `(unique, 0x1000004e, 4)` | `(unique, 0x1000006a, 4), (const, 0x2, 4)` | Integer multiplication |
| 29 | `0x49be01` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000002e, 4), (unique, 0x1000004e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x49be08` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (stack, 0x8, 4)` | Store value to memory address |
| 31 | `0x49be08` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x49be08` | **PTRSUB** | `(unique, 0x10000032, 4)` | `(const, 0x0, 4), (const, 0xa98654, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x49be08` | **INT_MULT** | `(unique, 0x10000056, 4)` | `(unique, 0x1000006a, 4), (const, 0x2, 4)` | Integer multiplication |
| 34 | `0x49be08` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000032, 4), (unique, 0x10000056, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x49be0f` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x1000006a, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 36 | `0x49be16` | **MULTIEQUAL** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (ram, 0xa9a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x49be16` | **MULTIEQUAL** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x49be1c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x49be20` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xa9a7cc, 4)` | Signed integer less-than (<) |
| 40 | `0x49be20` | **CBRANCH** | `` | `(ram, 0x49be45, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x49be22` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0xa986f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x49be27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 43 | `0x49be27` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| 44 | `0x49be27` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x49be27` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x49be29` | **CBRANCH** | `` | `(ram, 0x49be36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x49be2b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 48 | `0x49be2c` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x49be31` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(ram, 0xa9a7cc, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 50 | `0x49be31` | **CBRANCH** | `` | `(ram, 0x49be27, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x49be35` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 52 | `0x49be35` | **COPY** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4)` | Direct copy/assignment of a value |
| 53 | `0x49be35` | **COPY** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x49be36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x49be39` | **CBRANCH** | `` | `(ram, 0x49be45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x49be3e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (stack, 0x8, 4)` | Store value to memory address |
| 57 | `0x49be3e` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x49be3e` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x49be3e` | **PTRSUB** | `(unique, 0x1000003a, 4)` | `(const, 0x0, 4), (const, 0xa986f4, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x49be3e` | **INT_MULT** | `(unique, 0x10000062, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 61 | `0x49be3e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000003a, 4), (unique, 0x10000062, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x49be45` | **MULTIEQUAL** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (ram, 0xa9a7cc, 4), (ram, 0xa9a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x49be45` | **MULTIEQUAL** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (ram, 0xa9a7d0, 4), (ram, 0xa9a7d0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x49be47` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 65 | `0x49be47` | **COPY** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4)` | Direct copy/assignment of a value |
| 66 | `0x49be47` | **COPY** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |