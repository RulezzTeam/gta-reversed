# P-code Listing: `FUN_005b97f0`

> **Function:** `FUN_005b97f0` | **Entry:** `0x5b97f0` | **Total ops:** 92

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00822130` | `0x822130` | — | [method.md](../FUN_00822130_0x822130/method.md) | No |
| `?` | `0x858114` | — | — | No |
| `?` | `0x858094` | — | — | No |
| `FUN_004d9e80` | `0x4d9e80` | — | [method.md](../FUN_004d9e80_0x4d9e80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef BOOL int | typedef BOOL int | — |
| float * | float | — |
| int | int | — |
| float10 | float10 | — |
| undefined8 | undefined8 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b97f3` | **COPY** | `(ram, 0xb61100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5b97fd` | **COPY** | `(ram, 0xb61104, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5b9807` | **COPY** | `(ram, 0xb61108, 4)` | `(const, 0x3727c5ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5b9811` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xb61110, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5b9816` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x5b981e` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x5b9823` | **BRANCH** | `` | `(ram, 0x5b9830, 1)` | Unconditional jump to target address |
| 7 | `0x5b9823` | **COPY** | `(unique, 0x10000055, 4)` | `(unique, 0x1000005d, 4)` | Direct copy/assignment of a value |
| 8 | `0x5b9823` | **CAST** | `(unique, 0x1000005d, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5b9830` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000055, 4), (unique, 0x10000059, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x5b9830` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x5b9830` | **MULTIEQUAL** | `(ram, 0xb610f8, 4)` | `(ram, 0xb610f8, 4), (ram, 0xb610f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x5b9830` | **MULTIEQUAL** | `(ram, 0xb610fc, 4)` | `(ram, 0xb610fc, 4), (ram, 0xb610fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x5b9830` | **MULTIEQUAL** | `(ram, 0xb61100, 4)` | `(ram, 0xb61100, 4), (ram, 0xb61100, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x5b9830` | **MULTIEQUAL** | `(ram, 0xb61104, 4)` | `(ram, 0xb61104, 4), (ram, 0xb61104, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x5b9830` | **MULTIEQUAL** | `(ram, 0xb61108, 4)` | `(ram, 0xb61108, 4), (ram, 0xb61108, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x5b9830` | **MULTIEQUAL** | `(ram, 0xb6110c, 4)` | `(ram, 0xb6110c, 4), (ram, 0xb6110c, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x5b9830` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x5b983a` | **CALL** | `(unique, 0x10000061, 10)` | `(ram, 0x822130, 8)` | Direct function call |
| 19 | `0x5b983a` | **INDIRECT** | `(ram, 0xb610f8, 4)` | `(ram, 0xb610f8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5b983a` | **INDIRECT** | `(ram, 0xb610fc, 4)` | `(ram, 0xb610fc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5b983a` | **INDIRECT** | `(ram, 0xb61100, 4)` | `(ram, 0xb61100, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5b983a` | **INDIRECT** | `(ram, 0xb61104, 4)` | `(ram, 0xb61104, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5b983a` | **INDIRECT** | `(ram, 0xb61108, 4)` | `(ram, 0xb61108, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5b983a` | **INDIRECT** | `(ram, 0xb6110c, 4)` | `(ram, 0xb6110c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5b983a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5b983a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000061, 10)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x5b983f` | **FLOAT2FLOAT** | `(unique, 0xb5700, 10)` | `(const, 0x41200000, 4)` | P-code operation |
| 28 | `0x5b983f` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(unique, 0xb5700, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 29 | `0x5b9849` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 30 | `0x5b984a` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x5b984d` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 32 | `0x5b984d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x5b9852` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 34 | `0x5b9852` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 35 | `0x5b9852` | **INDIRECT** | `(ram, 0xb610f8, 4)` | `(ram, 0xb610f8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5b9852` | **INDIRECT** | `(ram, 0xb610fc, 4)` | `(ram, 0xb610fc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5b9852` | **INDIRECT** | `(ram, 0xb61100, 4)` | `(ram, 0xb61100, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5b9852` | **INDIRECT** | `(ram, 0xb61104, 4)` | `(ram, 0xb61104, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5b9852` | **INDIRECT** | `(ram, 0xb61108, 4)` | `(ram, 0xb61108, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x5b9855` | **FLOAT2FLOAT** | `(unique, 0xb9300, 10)` | `(const, 0x3fd34413509f79ff, 8)` | P-code operation |
| | | | | | |
| 41 | `0x5b9859` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(unique, 0xb9300, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 42 | `0x5b985b` | **FLOAT2FLOAT** | `(ram, 0xb6110c, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 43 | `0x5b9861` | **CBRANCH** | `` | `(ram, 0x5b9830, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 44 | `0x5b9861` | **COPY** | `(unique, 0x10000059, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x5b9868` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858114, 8), (unique, 0x1000006b, 4)` | Direct function call |
| 46 | `0x5b9868` | **INDIRECT** | `(ram, 0xb610f8, 4)` | `(ram, 0xb610f8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5b9868` | **INDIRECT** | `(ram, 0xb610fc, 4)` | `(ram, 0xb610fc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5b9868` | **INDIRECT** | `(ram, 0xb61100, 4)` | `(ram, 0xb61100, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5b9868` | **INDIRECT** | `(ram, 0xb61104, 4)` | `(ram, 0xb61104, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5b9868` | **INDIRECT** | `(ram, 0xb61108, 4)` | `(ram, 0xb61108, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5b9868` | **INDIRECT** | `(ram, 0xb6110c, 4)` | `(ram, 0xb6110c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5b9868` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5b9868` | **PTRSUB** | `(unique, 0x10000045, 4)` | `(const, 0x0, 4), (const, 0xb610f0, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x5b9868` | **CAST** | `(unique, 0x1000006b, 4)` | `(unique, 0x10000045, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x5b986e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x5b9872` | **CBRANCH** | `` | `(ram, 0x5b987a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x5b9874` | **CALL** | `` | `(ram, 0x858094, 8)` | Direct function call |
| 58 | `0x5b9874` | **INDIRECT** | `(ram, 0xb610f8, 4)` | `(ram, 0xb610f8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5b9874` | **INDIRECT** | `(ram, 0xb610fc, 4)` | `(ram, 0xb610fc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5b9874` | **INDIRECT** | `(ram, 0xb61100, 4)` | `(ram, 0xb61100, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5b9874` | **INDIRECT** | `(ram, 0xb61104, 4)` | `(ram, 0xb61104, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5b9874` | **INDIRECT** | `(ram, 0xb61108, 4)` | `(ram, 0xb61108, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5b9874` | **INDIRECT** | `(ram, 0xb6110c, 4)` | `(ram, 0xb6110c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5b9874` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x5b987a` | **MULTIEQUAL** | `(ram, 0xb61100, 4)` | `(ram, 0xb61100, 4), (ram, 0xb61100, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x5b987a` | **MULTIEQUAL** | `(ram, 0xb61104, 4)` | `(ram, 0xb61104, 4), (ram, 0xb61104, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x5b987a` | **MULTIEQUAL** | `(ram, 0xb61108, 4)` | `(ram, 0xb61108, 4), (ram, 0xb61108, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x5b987a` | **MULTIEQUAL** | `(ram, 0xb6110c, 4)` | `(ram, 0xb6110c, 4), (ram, 0xb6110c, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x5b987a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x5b987c` | **COPY** | `(ram, 0xb610f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x5b9881` | **COPY** | `(ram, 0xb610fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x5b9886` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x4d9e80, 8), (stack, 0xfffffffffffffffc, 4)` | Direct function call |
| 73 | `0x5b9886` | **INDIRECT** | `(ram, 0xb610f8, 4)` | `(ram, 0xb610f8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5b9886` | **INDIRECT** | `(ram, 0xb610fc, 4)` | `(ram, 0xb610fc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5b9886` | **INDIRECT** | `(ram, 0xb61100, 4)` | `(ram, 0xb61100, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5b9886` | **INDIRECT** | `(ram, 0xb61104, 4)` | `(ram, 0xb61104, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5b9886` | **INDIRECT** | `(ram, 0xb61108, 4)` | `(ram, 0xb61108, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5b9886` | **INDIRECT** | `(ram, 0xb6110c, 4)` | `(ram, 0xb6110c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5b9886` | **SUBPIECE** | `(register, 0x0, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 80 | `0x5b9886` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x1000004d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 81 | `0x5b9886` | **INT_RIGHT** | `(unique, 0x1000004d, 8)` | `(unique, 0x1000006f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 82 | `0x5b9886` | **CAST** | `(unique, 0x1000006f, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x5b988b` | **COPY** | `(ram, 0xb610f8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x5b9890` | **COPY** | `(ram, 0xb610fc, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x5b9897` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 86 | `0x5b9897` | **COPY** | `(ram, 0xb610f8, 4)` | `(ram, 0xb610f8, 4)` | Direct copy/assignment of a value |
| 87 | `0x5b9897` | **COPY** | `(ram, 0xb610fc, 4)` | `(ram, 0xb610fc, 4)` | Direct copy/assignment of a value |
| 88 | `0x5b9897` | **COPY** | `(ram, 0xb61100, 4)` | `(ram, 0xb61100, 4)` | Direct copy/assignment of a value |
| 89 | `0x5b9897` | **COPY** | `(ram, 0xb61104, 4)` | `(ram, 0xb61104, 4)` | Direct copy/assignment of a value |
| 90 | `0x5b9897` | **COPY** | `(ram, 0xb61108, 4)` | `(ram, 0xb61108, 4)` | Direct copy/assignment of a value |
| 91 | `0x5b9897` | **COPY** | `(ram, 0xb6110c, 4)` | `(ram, 0xb6110c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_DIV** | Floating-point division |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **FLOAT_MULT** | Floating-point multiplication |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |