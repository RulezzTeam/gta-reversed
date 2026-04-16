# P-code Listing: `FUN_004d6910`

> **Function:** `FUN_004d6910` | **Entry:** `0x4d6910` | **Total ops:** 73

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d6917` | **COPY** | `(unique, 0x10000004, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4d6921` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(ram, 0xb5f878, 4), (stack, 0x4, 4)` | Integer addition |
| 2 | `0x4d6921` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 3 | `0x4d6921` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4d6924` | **LOAD** | `(unique, 0x1000009d, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 5 | `0x4d6924` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4d6927` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4d6929` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4d692b` | **INT_NOTEQUAL** | `(unique, 0x10000057, 1)` | `(unique, 0x1000004b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x4d692d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x4d6935` | **CBRANCH** | `` | `(ram, 0x4d697b, 1), (unique, 0x10000057, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4d6935` | **MULTIEQUAL** | `(unique, 0x1000004b, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x4d6935` | **MULTIEQUAL** | `(unique, 0x1000004f, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x4d6935` | **MULTIEQUAL** | `(unique, 0x10000053, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x4d6935` | **MULTIEQUAL** | `(unique, 0x10000058, 4)` | `(unique, 0x10000004, 4), (unique, 0x10000010, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x4d6935` | **MULTIEQUAL** | `(unique, 0x1000005c, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x4d6937` | **INT_ADD** | `(unique, 0x100000a5, 4)` | `(unique, 0x100000a1, 4), (const, 0x2a, 4)` | Integer addition |
| 17 | `0x4d6937` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x4d6937` | **CAST** | `(unique, 0x100000a1, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| 19 | `0x4d6937` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4d693a` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 21 | `0x4d693d` | **INT_AND** | `(unique, 0xad400, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Bitwise AND |
| 22 | `0x4d693d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x4d693f` | **CBRANCH** | `` | `(ram, 0x4d6975, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4d693f` | **COPY** | `(unique, 0x10000079, 4)` | `(unique, 0x10000053, 4)` | Direct copy/assignment of a value |
| 25 | `0x4d693f` | **COPY** | `(unique, 0x10000081, 4)` | `(unique, 0x1000004f, 4)` | Direct copy/assignment of a value |
| 26 | `0x4d693f` | **COPY** | `(unique, 0x10000089, 4)` | `(unique, 0x10000058, 4)` | Direct copy/assignment of a value |
| 27 | `0x4d693f` | **COPY** | `(unique, 0x10000091, 4)` | `(unique, 0x1000005c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x4d6941` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x4d6941` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000004b, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x4d694a` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000a9, 4), (unique, 0x1000005c, 4)` | Floating-point less-than-or-equal |
| 31 | `0x4d694a` | **CAST** | `(unique, 0x100000a9, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x4d694d` | **CBRANCH** | `` | `(ram, 0x4d6963, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x4d694f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x4d694f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000004b, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x4d695e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000004b, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x4d6961` | **BRANCH** | `` | `(ram, 0x4d6975, 1)` | Unconditional jump to target address |
| 37 | `0x4d6961` | **COPY** | `(unique, 0x1000007d, 4)` | `(unique, 0x1000004f, 4)` | Direct copy/assignment of a value |
| 38 | `0x4d6961` | **COPY** | `(unique, 0x10000085, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 39 | `0x4d6961` | **COPY** | `(unique, 0x1000008d, 4)` | `(unique, 0x1000005c, 4)` | Direct copy/assignment of a value |
| 40 | `0x4d6961` | **COPY** | `(unique, 0x10000095, 4)` | `(unique, 0x100000b5, 4)` | Direct copy/assignment of a value |
| 41 | `0x4d6961` | **CAST** | `(unique, 0x100000b5, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x4d6963` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x4d6963` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000058, 4), (unique, 0x100000ad, 4)` | Floating-point less-than |
| 44 | `0x4d6963` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000004b, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x4d6963` | **CAST** | `(unique, 0x100000ad, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x4d696b` | **CBRANCH** | `` | `(ram, 0x4d6975, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x4d696f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000004b, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x4d6972` | **LOAD** | `(unique, 0x100000b1, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x4d6972` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000004b, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x4d6972` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x4d6975` | **LOAD** | `(unique, 0x100000b9, 4)` | `(const, 0x1a1, 4), (unique, 0x1000004b, 4)` | Load value from memory address |
| 52 | `0x4d6975` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000079, 4), (unique, 0x1000007d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x4d6975` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000081, 4), (unique, 0x10000085, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x4d6975` | **MULTIEQUAL** | `(unique, 0x10000010, 4)` | `(unique, 0x10000089, 4), (unique, 0x1000008d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x4d6975` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000091, 4), (unique, 0x10000095, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x4d6975` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x4d697f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x4d6981` | **CBRANCH** | `` | `(ram, 0x4d6985, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x4d6983` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x100000bd, 4)` | Store value to memory address |
| 60 | `0x4d6983` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4d6983` | **CAST** | `(unique, 0x100000bd, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x4d6985` | **MULTIEQUAL** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (ram, 0xb5f878, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x4d6989` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x4d698b` | **CBRANCH** | `` | `(ram, 0x4d6994, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x4d698d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x10000058, 4)` | Store value to memory address |
| 66 | `0x4d698d` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x4d698f` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x1000004f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x4d6993` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 69 | `0x4d6993` | **COPY** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x4d6994` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x1000004f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x4d699a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 72 | `0x4d699a` | **COPY** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESS** | Floating-point less-than |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |