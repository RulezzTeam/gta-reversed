# P-code Listing: `FUN_00715f40`

> **Function:** `FUN_00715f40` | **Entry:** `0x715f40` | **Total ops:** 355

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x715f47` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 1 | `0x715f47` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x715f47` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x715f47` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x715f50` | **INT2FLOAT** | `(unique, 0x100000f5, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 5 | `0x715f58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x715f5a` | **FLOAT_MULT** | `(unique, 0x10000085, 4)` | `(unique, 0x100000f5, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 7 | `0x715f60` | **FLOAT_MULT** | `(unique, 0x10000089, 4)` | `(unique, 0x10000085, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 8 | `0x715f66` | **FLOAT_ADD** | `(unique, 0x1000008d, 4)` | `(unique, 0x10000089, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 9 | `0x715f72` | **FLOAT_MULT** | `(unique, 0x10000095, 4)` | `(unique, 0x1000008d, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x715f7a` | **FLOAT_MULT** | `(unique, 0x100000c1, 4)` | `(unique, 0x1000008d, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| | | | | | |
| 11 | `0x715f98` | **FLOAT_MULT** | `(unique, 0x100000b5, 4)` | `(unique, 0x1000008d, 4), (const, 0x42200000, 4)` | Floating-point multiplication |
| | | | | | |
| 12 | `0x715f9e` | **CBRANCH** | `` | `(ram, 0x71619b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x715fa4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x715fac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x715fac` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x715faf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x715faf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x715fbe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 19 | `0x715fbe` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x715fbe` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x715fbe` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x715fc5` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x715fc7` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x715fc7` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x715fc7` | **MULTIEQUAL** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (ram, 0xc6aa58, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x715fc7` | **MULTIEQUAL** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (ram, 0xc6aa5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x715fc7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x715fc7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x715fc7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (unique, 0x100001e9, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x715fcc` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x715fd0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc6aa5c, 4)` | Signed integer less-than (<) |
| 32 | `0x715fd0` | **CBRANCH** | `` | `(ram, 0x716367, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x715fd6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000034c, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 34 | `0x715fd6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x715fd6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x715fd6` | **PTRSUB** | `(unique, 0x1000034c, 4)` | `(const, 0x0, 4), (const, 0xc6aab0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x715fdc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x715fde` | **CBRANCH** | `` | `(ram, 0x715ff0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x715fe0` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 40 | `0x715fe3` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(ram, 0xc6aa5c, 4), (register, 0x18, 4)` | Signed integer less-than-or-equal (<=) |
| 41 | `0x715fe3` | **CBRANCH** | `` | `(ram, 0x715fd6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x715fe8` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x715fef` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 44 | `0x715fef` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 45 | `0x715fef` | **COPY** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4)` | Direct copy/assignment of a value |
| 46 | `0x715fef` | **COPY** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x715ff0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x715ff3` | **CBRANCH** | `` | `(ram, 0x716367, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x715ff9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000350, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 50 | `0x715ff9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 51 | `0x715ff9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x715ff9` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x715ff9` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x715ff9` | **PTRSUB** | `(unique, 0x10000350, 4)` | `(const, 0x0, 4), (const, 0xc6aab0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x716000` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000358, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 56 | `0x716000` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 57 | `0x716000` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x716000` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x716000` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x716000` | **PTRSUB** | `(unique, 0x10000358, 4)` | `(const, 0x0, 4), (const, 0xc6ab64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x716007` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 62 | `0x716007` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x716007` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x716007` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x716025` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 66 | `0x716025` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x716025` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x716025` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x71602f` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x24, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 70 | `0x716031` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x4, 4)` | Store value to memory address |
| 71 | `0x716031` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x716031` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x716031` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x716031` | **PTRSUB** | `(unique, 0x10000380, 4)` | `(const, 0x0, 4), (const, 0xc6bcf8, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x716031` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000380, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x71603e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 77 | `0x71603e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x71603e` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x71603e` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x716047` | **INT2FLOAT** | `(unique, 0x10000141, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 81 | `0x71604b` | **FLOAT_MULT** | `(unique, 0x1000011d, 4)` | `(unique, 0x10000141, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 82 | `0x716055` | **FLOAT_SUB** | `(unique, 0x10000135, 4)` | `(unique, 0x100000c1, 4), (unique, 0x10000095, 4)` | Floating-point subtraction |
| | | | | | |
| 83 | `0x716059` | **FLOAT_MULT** | `(unique, 0x10000125, 4)` | `(unique, 0x10000135, 4), (unique, 0x1000011d, 4)` | Floating-point multiplication |
| | | | | | |
| 84 | `0x71605b` | **FLOAT_ADD** | `(unique, 0x1000012d, 4)` | `(unique, 0x10000125, 4), (unique, 0x10000095, 4)` | Floating-point addition |
| | | | | | |
| 85 | `0x71605f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 86 | `0x71605f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x71605f` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x71605f` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x71605f` | **PTRSUB** | `(unique, 0x10000374, 4)` | `(const, 0x0, 4), (const, 0xc6b488, 4)` | Pointer subtraction or struct field offset access |
| 90 | `0x71605f` | **INT_MULT** | `(unique, 0x10000394, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| 91 | `0x71605f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000374, 4), (unique, 0x10000394, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x716065` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 93 | `0x716065` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x716065` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x716065` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x71606e` | **INT2FLOAT** | `(unique, 0x10000171, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 97 | `0x716072` | **FLOAT_MULT** | `(unique, 0x1000014d, 4)` | `(unique, 0x10000171, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 98 | `0x71607c` | **FLOAT_SUB** | `(unique, 0x10000165, 4)` | `(unique, 0x100000c1, 4), (unique, 0x10000095, 4)` | Floating-point subtraction |
| | | | | | |
| 99 | `0x716080` | **FLOAT_MULT** | `(unique, 0x10000155, 4)` | `(unique, 0x10000165, 4), (unique, 0x1000014d, 4)` | Floating-point multiplication |
| | | | | | |
| 100 | `0x716082` | **FLOAT_ADD** | `(unique, 0x1000015d, 4)` | `(unique, 0x10000155, 4), (unique, 0x10000095, 4)` | Floating-point addition |
| | | | | | |
| 101 | `0x716086` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 102 | `0x716086` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x716086` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x716086` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x716086` | **PTRSUB** | `(unique, 0x10000378, 4)` | `(const, 0x0, 4), (const, 0xc6b48c, 4)` | Pointer subtraction or struct field offset access |
| 106 | `0x716086` | **INT_MULT** | `(unique, 0x1000039c, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| 107 | `0x716086` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000378, 4), (unique, 0x1000039c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x71608c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 109 | `0x71608c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x71608c` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x71608c` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x716095` | **INT2FLOAT** | `(unique, 0x100001a1, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 113 | `0x71609b` | **INT_2COMP** | `(register, 0x1c, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 114 | `0x71609d` | **FLOAT_MULT** | `(unique, 0x1000017d, 4)` | `(unique, 0x100001a1, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 115 | `0x7160a7` | **FLOAT_SUB** | `(unique, 0x10000195, 4)` | `(unique, 0x100000b5, 4), (unique, 0x10000095, 4)` | Floating-point subtraction |
| | | | | | |
| 116 | `0x7160ab` | **FLOAT_MULT** | `(unique, 0x10000185, 4)` | `(unique, 0x10000195, 4), (unique, 0x1000017d, 4)` | Floating-point multiplication |
| | | | | | |
| 117 | `0x7160ad` | **FLOAT_ADD** | `(unique, 0x1000018d, 4)` | `(unique, 0x10000185, 4), (unique, 0x10000095, 4)` | Floating-point addition |
| | | | | | |
| 118 | `0x7160b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 119 | `0x7160b1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x7160b1` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7160b1` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7160b1` | **PTRSUB** | `(unique, 0x1000037c, 4)` | `(const, 0x0, 4), (const, 0xc6b490, 4)` | Pointer subtraction or struct field offset access |
| 123 | `0x7160b1` | **INT_MULT** | `(unique, 0x100003a4, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| 124 | `0x7160b1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000037c, 4), (unique, 0x100003a4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x7160b7` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 126 | `0x7160b7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7160b7` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7160b7` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x7160db` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 130 | `0x7160db` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7160db` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x7160db` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x7160e0` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 134 | `0x7160e6` | **INT2FLOAT** | `(unique, 0x100001b9, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 135 | `0x7160ea` | **FLOAT_ADD** | `(unique, 0x100001b5, 4)` | `(unique, 0x100001b9, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point addition |
| | | | | | |
| 136 | `0x7160ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 137 | `0x7160ee` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7160ee` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7160ee` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7160ee` | **PTRSUB** | `(unique, 0x10000360, 4)` | `(const, 0x0, 4), (const, 0xc6ac18, 4)` | Pointer subtraction or struct field offset access |
| 141 | `0x7160ee` | **INT_MULT** | `(unique, 0x100003ac, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| 142 | `0x7160ee` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000360, 4), (unique, 0x100003ac, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x7160f4` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 144 | `0x7160f4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x7160f4` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x7160f4` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 147 | `0x716118` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 148 | `0x716118` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x716118` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x716118` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 151 | `0x71611d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 152 | `0x716123` | **INT2FLOAT** | `(unique, 0x100001d1, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 153 | `0x716127` | **FLOAT_ADD** | `(unique, 0x100001cd, 4)` | `(unique, 0x100001d1, 4), (stack, 0xfffffffffffffff8, 4)` | Floating-point addition |
| | | | | | |
| 154 | `0x71612b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 155 | `0x71612b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x71612b` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x71612b` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x71612b` | **PTRSUB** | `(unique, 0x10000368, 4)` | `(const, 0x0, 4), (const, 0xc6ac1c, 4)` | Pointer subtraction or struct field offset access |
| 159 | `0x71612b` | **INT_MULT** | `(unique, 0x100003b4, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| 160 | `0x71612b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000368, 4), (unique, 0x100003b4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x716131` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 162 | `0x716131` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x716131` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x716131` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x716155` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 166 | `0x716155` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x716155` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x716155` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 169 | `0x71615a` | **LOAD** | `(unique, 0x1000040d, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 170 | `0x71615a` | **PTRSUB** | `(unique, 0x10000364, 4)` | `(const, 0x0, 4), (const, 0xc6ac18, 4)` | Pointer subtraction or struct field offset access |
| 171 | `0x71615a` | **INT_MULT** | `(unique, 0x100003bc, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| 172 | `0x71615a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000364, 4), (unique, 0x100003bc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 173 | `0x71615a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000040d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x716160` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 175 | `0x716166` | **INT2FLOAT** | `(unique, 0x100001ed, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 176 | `0x71616a` | **LOAD** | `(unique, 0x10000411, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 177 | `0x71616a` | **PTRSUB** | `(unique, 0x1000036c, 4)` | `(const, 0x0, 4), (const, 0xc6ac1c, 4)` | Pointer subtraction or struct field offset access |
| 178 | `0x71616a` | **INT_MULT** | `(unique, 0x100003c4, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| 179 | `0x71616a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000036c, 4), (unique, 0x100003c4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 180 | `0x71616a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000411, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x716170` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 182 | `0x716174` | **FLOAT_ADD** | `(unique, 0x100001e9, 4)` | `(unique, 0x100001ed, 4), (stack, 0xfffffffffffffffc, 4)` | Floating-point addition |
| | | | | | |
| 183 | `0x716180` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 184 | `0x716180` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x716180` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x716180` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x716180` | **PTRSUB** | `(unique, 0x10000370, 4)` | `(const, 0x0, 4), (const, 0xc6ac20, 4)` | Pointer subtraction or struct field offset access |
| 188 | `0x716180` | **INT_MULT** | `(unique, 0x100003cc, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| 189 | `0x716180` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000370, 4), (unique, 0x100003cc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 190 | `0x71618a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x4, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 191 | `0x71618a` | **CBRANCH** | `` | `(ram, 0x715fc7, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x716193` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x71619a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 194 | `0x71619a` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 195 | `0x71619a` | **COPY** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4)` | Direct copy/assignment of a value |
| 196 | `0x71619a` | **COPY** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x7161a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 198 | `0x7161b6` | **FLOAT_MULT** | `(unique, 0x10000344, 4)` | `(ram, 0xc6aa58, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 199 | `0x7161c0` | **CBRANCH** | `` | `(ram, 0x7161c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x7161c2` | **INT_ADD** | `(unique, 0x10000405, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 201 | `0x7161c2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000405, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x7161c5` | **BRANCH** | `` | `(ram, 0x7161cc, 1)` | Unconditional jump to target address |
| | | | | | |
| 203 | `0x7161c7` | **PTRSUB** | `(unique, 0x10000401, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 204 | `0x7161c7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000401, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x7161cc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 206 | `0x7161d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 207 | `0x7161d2` | **FLOAT_SUB** | `(unique, 0x100001f5, 4)` | `(unique, 0x100000c1, 4), (unique, 0x10000095, 4)` | Floating-point subtraction |
| | | | | | |
| 208 | `0x7161d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x7161d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 210 | `0x7161d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 211 | `0x7161d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 212 | `0x7161f0` | **FLOAT_SUB** | `(unique, 0x10000201, 4)` | `(unique, 0x100000c1, 4), (unique, 0x10000095, 4)` | Floating-point subtraction |
| | | | | | |
| 213 | `0x7161f4` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x7161f6` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc6b48c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 215 | `0x716203` | **FLOAT_SUB** | `(unique, 0x1000020d, 4)` | `(unique, 0x100000b5, 4), (unique, 0x10000095, 4)` | Floating-point subtraction |
| | | | | | |
| 216 | `0x71620d` | **FLOAT_NEG** | `(unique, 0x10000324, 4)` | `(ram, 0xc6aa58, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 217 | `0x716215` | **FLOAT_SUB** | `(unique, 0x10000328, 4)` | `(ram, 0xc6aa58, 4), (unique, 0x10000324, 4)` | Floating-point subtraction |
| | | | | | |
| 218 | `0x71621f` | **FLOAT_NEG** | `(unique, 0x10000334, 4)` | `(ram, 0xc6aa58, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 219 | `0x716225` | **FLOAT_SUB** | `(unique, 0x10000338, 4)` | `(ram, 0xc6aa58, 4), (unique, 0x10000334, 4)` | Floating-point subtraction |
| | | | | | |
| 220 | `0x716231` | **FLOAT_NEG** | `(unique, 0x10000219, 4)` | `(unique, 0x10000344, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 221 | `0x71623b` | **FLOAT_SUB** | `(unique, 0x10000221, 4)` | `(unique, 0x10000344, 4), (unique, 0x10000219, 4)` | Floating-point subtraction |
| | | | | | |
| 222 | `0x716243` | **BRANCH** | `` | `(ram, 0x716250, 1)` | Unconditional jump to target address |
| 223 | `0x716243` | **COPY** | `(unique, 0x100003f9, 4)` | `(unique, 0x10000409, 4)` | Direct copy/assignment of a value |
| 224 | `0x716243` | **CAST** | `(unique, 0x10000409, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x716250` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000354, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 226 | `0x716250` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 227 | `0x716250` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003f9, 4), (unique, 0x100003fd, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x716250` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x716250` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x716250` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x716250` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x716250` | **MULTIEQUAL** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (ram, 0xc6aa58, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x716250` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x716250` | **MULTIEQUAL** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (ram, 0xc6aa5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x716250` | **PTRSUB** | `(unique, 0x10000354, 4)` | `(const, 0x0, 4), (const, 0xc6aab0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 236 | `0x716257` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000035c, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 237 | `0x716257` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 238 | `0x716257` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x716257` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x716257` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x716257` | **PTRSUB** | `(unique, 0x1000035c, 4)` | `(const, 0x0, 4), (const, 0xc6ab64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 242 | `0x71625e` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 243 | `0x71625e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x71625e` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x71625e` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 246 | `0x71627c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 247 | `0x71627c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x71627c` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x71627c` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 250 | `0x716286` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x24, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 251 | `0x716288` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x4, 4)` | Store value to memory address |
| 252 | `0x716288` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x716288` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x716288` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x716288` | **PTRSUB** | `(unique, 0x10000384, 4)` | `(const, 0x0, 4), (const, 0xc6bcf8, 4)` | Pointer subtraction or struct field offset access |
| 256 | `0x716288` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000384, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 257 | `0x71628f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 258 | `0x71628f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x71628f` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x71628f` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 261 | `0x716298` | **INT2FLOAT** | `(unique, 0x10000251, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 262 | `0x71629c` | **FLOAT_MULT** | `(unique, 0x1000023d, 4)` | `(unique, 0x10000251, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 263 | `0x7162a2` | **FLOAT_MULT** | `(unique, 0x10000241, 4)` | `(unique, 0x1000023d, 4), (unique, 0x100001f5, 4)` | Floating-point multiplication |
| | | | | | |
| 264 | `0x7162a6` | **FLOAT_ADD** | `(unique, 0x10000245, 4)` | `(unique, 0x10000241, 4), (unique, 0x10000095, 4)` | Floating-point addition |
| | | | | | |
| 265 | `0x7162aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 266 | `0x7162aa` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x7162aa` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x7162aa` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x7162aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 270 | `0x7162ad` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 271 | `0x7162ad` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x7162ad` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x7162ad` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 274 | `0x7162b6` | **INT2FLOAT** | `(unique, 0x10000271, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 275 | `0x7162ba` | **FLOAT_MULT** | `(unique, 0x1000025d, 4)` | `(unique, 0x10000271, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 276 | `0x7162c0` | **FLOAT_MULT** | `(unique, 0x10000261, 4)` | `(unique, 0x1000025d, 4), (unique, 0x10000201, 4)` | Floating-point multiplication |
| | | | | | |
| 277 | `0x7162c4` | **FLOAT_ADD** | `(unique, 0x10000265, 4)` | `(unique, 0x10000261, 4), (unique, 0x10000095, 4)` | Floating-point addition |
| | | | | | |
| 278 | `0x7162c8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x100002...` | Store value to memory address |
| 279 | `0x7162c8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x7162c8` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x7162c8` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 282 | `0x7162ca` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 283 | `0x7162ca` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x7162ca` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x7162ca` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 286 | `0x7162d3` | **INT2FLOAT** | `(unique, 0x10000291, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 287 | `0x7162d7` | **FLOAT_MULT** | `(unique, 0x1000027d, 4)` | `(unique, 0x10000291, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 288 | `0x7162dd` | **FLOAT_MULT** | `(unique, 0x10000281, 4)` | `(unique, 0x1000027d, 4), (unique, 0x1000020d, 4)` | Floating-point multiplication |
| | | | | | |
| 289 | `0x7162e1` | **FLOAT_ADD** | `(unique, 0x10000285, 4)` | `(unique, 0x10000281, 4), (unique, 0x10000095, 4)` | Floating-point addition |
| | | | | | |
| 290 | `0x7162e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 291 | `0x7162e5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x7162e5` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x7162e5` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x7162e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 295 | `0x7162e8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 296 | `0x7162e8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x7162e8` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x7162e8` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 299 | `0x7162f1` | **INT2FLOAT** | `(unique, 0x100002b9, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 300 | `0x7162f5` | **FLOAT_MULT** | `(unique, 0x1000029d, 4)` | `(unique, 0x100002b9, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 301 | `0x7162fb` | **FLOAT_MULT** | `(unique, 0x100002a1, 4)` | `(unique, 0x1000029d, 4), (unique, 0x10000328, 4)` | Floating-point multiplication |
| | | | | | |
| 302 | `0x7162ff` | **FLOAT_ADD** | `(unique, 0x100002a5, 4)` | `(unique, 0x100002a1, 4), (unique, 0x10000324, 4)` | Floating-point addition |
| | | | | | |
| 303 | `0x716303` | **FLOAT_ADD** | `(unique, 0x100002a9, 4)` | `(unique, 0x100002a5, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 304 | `0x716307` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 305 | `0x716307` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x716307` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x716307` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x716307` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xfffffde3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 309 | `0x71630d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 310 | `0x71630d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x71630d` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x71630d` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 313 | `0x716316` | **INT2FLOAT** | `(unique, 0x100002e1, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 314 | `0x71631a` | **FLOAT_MULT** | `(unique, 0x100002c5, 4)` | `(unique, 0x100002e1, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 315 | `0x716320` | **FLOAT_MULT** | `(unique, 0x100002c9, 4)` | `(unique, 0x100002c5, 4), (unique, 0x10000338, 4)` | Floating-point multiplication |
| | | | | | |
| 316 | `0x716324` | **FLOAT_ADD** | `(unique, 0x100002cd, 4)` | `(unique, 0x100002c9, 4), (unique, 0x10000334, 4)` | Floating-point addition |
| | | | | | |
| 317 | `0x716328` | **FLOAT_ADD** | `(unique, 0x100002d1, 4)` | `(unique, 0x100002cd, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 318 | `0x71632c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 319 | `0x71632c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x71632c` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x71632c` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x71632c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xfffffde4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 323 | `0x716332` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 324 | `0x716332` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x716332` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x716332` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 327 | `0x71633b` | **INT2FLOAT** | `(unique, 0x1000030d, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 328 | `0x71633f` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 329 | `0x716340` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 330 | `0x716349` | **FLOAT_MULT** | `(unique, 0x100002f1, 4)` | `(unique, 0x1000030d, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 331 | `0x71634f` | **FLOAT_MULT** | `(unique, 0x100002f5, 4)` | `(unique, 0x100002f1, 4), (unique, 0x10000221, 4)` | Floating-point multiplication |
| | | | | | |
| 332 | `0x716353` | **FLOAT_ADD** | `(unique, 0x100002f9, 4)` | `(unique, 0x100002f5, 4), (unique, 0x10000219, 4)` | Floating-point addition |
| | | | | | |
| 333 | `0x716357` | **FLOAT_ADD** | `(unique, 0x100002fd, 4)` | `(unique, 0x100002f9, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 334 | `0x71635b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 335 | `0x71635b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x71635b` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x71635b` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x71635b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xfffffde5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 339 | `0x716361` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0xb4, 4)` | Signed integer less-than (<) |
| 340 | `0x716361` | **CBRANCH** | `` | `(ram, 0x716250, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 341 | `0x716361` | **COPY** | `(unique, 0x100003fd, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 342 | `0x716367` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x716367` | **MULTIEQUAL** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (ram, 0xc6aa58, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x716367` | **MULTIEQUAL** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (ram, 0xc6aa5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 345 | `0x71636a` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 346 | `0x71636a` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 347 | `0x716371` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 348 | `0x716371` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 349 | `0x716371` | **COPY** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4)` | Direct copy/assignment of a value |
| 350 | `0x716371` | **COPY** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4)` | Direct copy/assignment of a value |
| 351 | `0x716371` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 352 | `0x716371` | **COPY** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4)` | Direct copy/assignment of a value |
| 353 | `0x716371` | **COPY** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4)` | Direct copy/assignment of a value |
| 354 | `0x716371` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT2FLOAT** | P-code operation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **INT_SUB** | Integer subtraction |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_MULT** | Integer multiplication |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_NEG** | Floating-point negation (unary minus) |