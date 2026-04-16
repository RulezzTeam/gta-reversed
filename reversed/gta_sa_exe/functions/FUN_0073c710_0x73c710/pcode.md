_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0073c710`

> **Function:** `FUN_0073c710` | **Entry:** `0x73c710` | **Total ops:** 1033

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_01561730` | `0x40f870` | — | [method.md](../thunk_FUN_01561730_0x40f870/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73c718` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc8a808, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x73c71a` | **CBRANCH** | `` | `(ram, 0x73c778, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x73c72d` | **CALL** | `` | `(ram, 0x40f870, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 3 | `0x73c72d` | **INDIRECT** | `(ram, 0x8d6128, 4)` | `(ram, 0x8d6128, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x73c72d` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x73c72d` | **INDIRECT** | `(ram, 0xc8a7dc, 4)` | `(ram, 0xc8a7dc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x73c72d` | **INDIRECT** | `(ram, 0xc8a7e0, 4)` | `(ram, 0xc8a7e0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x73c72d` | **INDIRECT** | `(ram, 0xc8a7e4, 4)` | `(ram, 0xc8a7e4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x73c72d` | **INDIRECT** | `(ram, 0xc8a7e8, 4)` | `(ram, 0xc8a7e8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x73c72d` | **INDIRECT** | `(ram, 0xc8a7ec, 4)` | `(ram, 0xc8a7ec, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x73c72d` | **INDIRECT** | `(ram, 0xc8a7f0, 4)` | `(ram, 0xc8a7f0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x73c72d` | **INDIRECT** | `(ram, 0xc8a7f4, 4)` | `(ram, 0xc8a7f4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x73c72d` | **INDIRECT** | `(ram, 0xc8a7f8, 4)` | `(ram, 0xc8a7f8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x73c72d` | **INDIRECT** | `(ram, 0xc8a7fc, 4)` | `(ram, 0xc8a7fc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x73c72d` | **INDIRECT** | `(ram, 0xc8a800, 4)` | `(ram, 0xc8a800, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x73c72d` | **INDIRECT** | `(ram, 0xc8a804, 1)` | `(ram, 0xc8a804, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x73c72d` | **INDIRECT** | `(ram, 0xc8a808, 4)` | `(ram, 0xc8a808, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x73c756` | **COPY** | `(ram, 0xc8a800, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x73c760` | **COPY** | `(ram, 0xc8a7f4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x73c765` | **COPY** | `(ram, 0xc8a7f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x73c76b` | **COPY** | `(ram, 0xc8a7fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x73c771` | **COPY** | `(ram, 0xc8a804, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x73c778` | **MULTIEQUAL** | `(ram, 0x8d6128, 4)` | `(ram, 0x8d6128, 4), (ram, 0x8d6128, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x73c778` | **MULTIEQUAL** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (ram, 0xb7cd64, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x73c778` | **MULTIEQUAL** | `(ram, 0xc8a7dc, 4)` | `(ram, 0xc8a7dc, 4), (ram, 0xc8a7dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x73c778` | **MULTIEQUAL** | `(ram, 0xc8a7e0, 4)` | `(ram, 0xc8a7e0, 4), (ram, 0xc8a7e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x73c778` | **MULTIEQUAL** | `(ram, 0xc8a7e4, 4)` | `(ram, 0xc8a7e4, 4), (ram, 0xc8a7e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x73c778` | **MULTIEQUAL** | `(ram, 0xc8a7e8, 4)` | `(ram, 0xc8a7e8, 4), (ram, 0xc8a7e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x73c778` | **MULTIEQUAL** | `(ram, 0xc8a7ec, 4)` | `(ram, 0xc8a7ec, 4), (ram, 0xc8a7ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x73c778` | **MULTIEQUAL** | `(ram, 0xc8a7f0, 4)` | `(ram, 0xc8a7f0, 4), (ram, 0xc8a7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x73c778` | **MULTIEQUAL** | `(ram, 0xc8a7f4, 4)` | `(ram, 0xc8a7f4, 4), (ram, 0xc8a7f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x73c778` | **MULTIEQUAL** | `(ram, 0xc8a7f8, 4)` | `(ram, 0xc8a7f8, 4), (ram, 0xc8a7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x73c778` | **MULTIEQUAL** | `(ram, 0xc8a7fc, 4)` | `(ram, 0xc8a7fc, 4), (ram, 0xc8a7fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x73c778` | **MULTIEQUAL** | `(ram, 0xc8a800, 4)` | `(ram, 0xc8a800, 4), (ram, 0xc8a800, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x73c778` | **MULTIEQUAL** | `(ram, 0xc8a804, 1)` | `(ram, 0xc8a804, 1), (ram, 0xc8a804, 1)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x73c778` | **MULTIEQUAL** | `(ram, 0xc8a808, 4)` | `(ram, 0xc8a808, 4), (ram, 0xc8a808, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x73c778` | **COPY** | `(unique, 0x100003af, 4)` | `(ram, 0xc8a808, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x73c782` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 38 | `0x73c789` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 39 | `0x73c789` | **FLOAT_SUB** | `(unique, 0x10000059, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 40 | `0x73c792` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x73c79e` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x73c7a6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x73c7a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x73c7aa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x73c7aa` | **FLOAT_SUB** | `(unique, 0x10000069, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 46 | `0x73c7aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x73c7b1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x73c7b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x73c7b4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x73c7b4` | **FLOAT_SUB** | `(unique, 0x10000079, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 51 | `0x73c7b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x73c7bf` | **INT_ADD** | `(unique, 0x100003f7, 4)` | `(ram, 0xc8a808, 4), (const, 0x10, 4)` | Integer addition |
| 53 | `0x73c7bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x73c7bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x73c7c2` | **FLOAT_MULT** | `(unique, 0x1000029f, 4)` | `(unique, 0x10000069, 4), (unique, 0x10000069, 4)` | Floating-point multiplication |
| | | | | | |
| 56 | `0x73c7ca` | **FLOAT_MULT** | `(unique, 0x100002cb, 4)` | `(unique, 0x10000059, 4), (unique, 0x10000059, 4)` | Floating-point multiplication |
| | | | | | |
| 57 | `0x73c7ce` | **FLOAT_ADD** | `(unique, 0x100002a3, 4)` | `(unique, 0x100002cb, 4), (unique, 0x1000029f, 4)` | Floating-point addition |
| | | | | | |
| 58 | `0x73c7d4` | **FLOAT_MULT** | `(unique, 0x100002bf, 4)` | `(unique, 0x10000079, 4), (unique, 0x10000079, 4)` | Floating-point multiplication |
| | | | | | |
| 59 | `0x73c7d8` | **FLOAT_ADD** | `(unique, 0x100002a7, 4)` | `(unique, 0x100002bf, 4), (unique, 0x100002a3, 4)` | Floating-point addition |
| | | | | | |
| 60 | `0x73c7da` | **FLOAT_SQRT** | `(unique, 0x100002ab, 4)` | `(unique, 0x100002a7, 4)` | Floating-point square root |
| | | | | | |
| 61 | `0x73c7dc` | **FLOAT_MULT** | `(unique, 0x100002af, 4)` | `(unique, 0x100002ab, 4), (ram, 0xb7cd64, 4)` | Floating-point multiplication |
| | | | | | |
| 62 | `0x73c7e2` | **FLOAT_MULT** | `(unique, 0x100002b3, 4)` | `(unique, 0x100002af, 4), (ram, 0x8d6128, 4)` | Floating-point multiplication |
| | | | | | |
| 63 | `0x73c7f0` | **FLOAT_NEG** | `(unique, 0x10000085, 4)` | `(unique, 0x100002b3, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 64 | `0x73c806` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Store value to memory address |
| 65 | `0x73c806` | **INDIRECT** | `(ram, 0x8d6128, 4)` | `(ram, 0x8d6128, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x73c806` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x73c806` | **INDIRECT** | `(ram, 0xc8a7dc, 4)` | `(ram, 0xc8a7dc, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x73c806` | **INDIRECT** | `(ram, 0xc8a7e0, 4)` | `(ram, 0xc8a7e0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x73c806` | **INDIRECT** | `(ram, 0xc8a7e4, 4)` | `(ram, 0xc8a7e4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x73c806` | **INDIRECT** | `(ram, 0xc8a7e8, 4)` | `(ram, 0xc8a7e8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x73c806` | **INDIRECT** | `(ram, 0xc8a7ec, 4)` | `(ram, 0xc8a7ec, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x73c806` | **INDIRECT** | `(ram, 0xc8a7f0, 4)` | `(ram, 0xc8a7f0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x73c806` | **INDIRECT** | `(ram, 0xc8a7f4, 4)` | `(ram, 0xc8a7f4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x73c806` | **INDIRECT** | `(ram, 0xc8a7f8, 4)` | `(ram, 0xc8a7f8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x73c806` | **INDIRECT** | `(ram, 0xc8a7fc, 4)` | `(ram, 0xc8a7fc, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x73c806` | **INDIRECT** | `(ram, 0xc8a800, 4)` | `(ram, 0xc8a800, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x73c806` | **INDIRECT** | `(ram, 0xc8a804, 1)` | `(ram, 0xc8a804, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x73c806` | **INDIRECT** | `(ram, 0xc8a808, 4)` | `(ram, 0xc8a808, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x73c808` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 80 | `0x73c808` | **INDIRECT** | `(ram, 0x8d6128, 4)` | `(ram, 0x8d6128, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x73c808` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x73c808` | **INDIRECT** | `(ram, 0xc8a7dc, 4)` | `(ram, 0xc8a7dc, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x73c808` | **INDIRECT** | `(ram, 0xc8a7e0, 4)` | `(ram, 0xc8a7e0, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x73c808` | **INDIRECT** | `(ram, 0xc8a7e4, 4)` | `(ram, 0xc8a7e4, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x73c808` | **INDIRECT** | `(ram, 0xc8a7e8, 4)` | `(ram, 0xc8a7e8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x73c808` | **INDIRECT** | `(ram, 0xc8a7ec, 4)` | `(ram, 0xc8a7ec, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x73c808` | **INDIRECT** | `(ram, 0xc8a7f0, 4)` | `(ram, 0xc8a7f0, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x73c808` | **INDIRECT** | `(ram, 0xc8a7f4, 4)` | `(ram, 0xc8a7f4, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x73c808` | **INDIRECT** | `(ram, 0xc8a7f8, 4)` | `(ram, 0xc8a7f8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x73c808` | **INDIRECT** | `(ram, 0xc8a7fc, 4)` | `(ram, 0xc8a7fc, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x73c808` | **INDIRECT** | `(ram, 0xc8a800, 4)` | `(ram, 0xc8a800, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x73c808` | **INDIRECT** | `(ram, 0xc8a804, 1)` | `(ram, 0xc8a804, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x73c808` | **INDIRECT** | `(ram, 0xc8a808, 4)` | `(ram, 0xc8a808, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x73c808` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x73c80f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 96 | `0x73c80f` | **INDIRECT** | `(ram, 0x8d6128, 4)` | `(ram, 0x8d6128, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x73c80f` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x73c80f` | **INDIRECT** | `(ram, 0xc8a7dc, 4)` | `(ram, 0xc8a7dc, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x73c80f` | **INDIRECT** | `(ram, 0xc8a7e0, 4)` | `(ram, 0xc8a7e0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x73c80f` | **INDIRECT** | `(ram, 0xc8a7e4, 4)` | `(ram, 0xc8a7e4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x73c80f` | **INDIRECT** | `(ram, 0xc8a7e8, 4)` | `(ram, 0xc8a7e8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x73c80f` | **INDIRECT** | `(ram, 0xc8a7ec, 4)` | `(ram, 0xc8a7ec, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x73c80f` | **INDIRECT** | `(ram, 0xc8a7f0, 4)` | `(ram, 0xc8a7f0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x73c80f` | **INDIRECT** | `(ram, 0xc8a7f4, 4)` | `(ram, 0xc8a7f4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x73c80f` | **INDIRECT** | `(ram, 0xc8a7f8, 4)` | `(ram, 0xc8a7f8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x73c80f` | **INDIRECT** | `(ram, 0xc8a7fc, 4)` | `(ram, 0xc8a7fc, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x73c80f` | **INDIRECT** | `(ram, 0xc8a800, 4)` | `(ram, 0xc8a800, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x73c80f` | **INDIRECT** | `(ram, 0xc8a804, 1)` | `(ram, 0xc8a804, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x73c80f` | **INDIRECT** | `(ram, 0xc8a808, 4)` | `(ram, 0xc8a808, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x73c80f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x73c81a` | **INT_ADD** | `(unique, 0x100003fb, 4)` | `(unique, 0x100003af, 4), (const, 0x10, 4)` | Integer addition |
| 112 | `0x73c81a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x73c81a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x73c81d` | **INT_ADD** | `(unique, 0x100003ff, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 115 | `0x73c81d` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100003ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x73c823` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| 117 | `0x73c823` | **INDIRECT** | `(ram, 0x8d6128, 4)` | `(ram, 0x8d6128, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x73c823` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x73c823` | **INDIRECT** | `(ram, 0xc8a7dc, 4)` | `(ram, 0xc8a7dc, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x73c823` | **INDIRECT** | `(ram, 0xc8a7e0, 4)` | `(ram, 0xc8a7e0, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x73c823` | **INDIRECT** | `(ram, 0xc8a7e4, 4)` | `(ram, 0xc8a7e4, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x73c823` | **INDIRECT** | `(ram, 0xc8a7e8, 4)` | `(ram, 0xc8a7e8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x73c823` | **INDIRECT** | `(ram, 0xc8a7ec, 4)` | `(ram, 0xc8a7ec, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x73c823` | **INDIRECT** | `(ram, 0xc8a7f0, 4)` | `(ram, 0xc8a7f0, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x73c823` | **INDIRECT** | `(ram, 0xc8a7f4, 4)` | `(ram, 0xc8a7f4, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x73c823` | **INDIRECT** | `(ram, 0xc8a7f8, 4)` | `(ram, 0xc8a7f8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x73c823` | **INDIRECT** | `(ram, 0xc8a7fc, 4)` | `(ram, 0xc8a7fc, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x73c823` | **INDIRECT** | `(ram, 0xc8a800, 4)` | `(ram, 0xc8a800, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x73c823` | **INDIRECT** | `(ram, 0xc8a804, 1)` | `(ram, 0xc8a804, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x73c823` | **INDIRECT** | `(ram, 0xc8a808, 4)` | `(ram, 0xc8a808, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x73c829` | **INT_ADD** | `(unique, 0x10000403, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 132 | `0x73c829` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 133 | `0x73c829` | **INDIRECT** | `(ram, 0x8d6128, 4)` | `(ram, 0x8d6128, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x73c829` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x73c829` | **INDIRECT** | `(ram, 0xc8a7dc, 4)` | `(ram, 0xc8a7dc, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x73c829` | **INDIRECT** | `(ram, 0xc8a7e0, 4)` | `(ram, 0xc8a7e0, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x73c829` | **INDIRECT** | `(ram, 0xc8a7e4, 4)` | `(ram, 0xc8a7e4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x73c829` | **INDIRECT** | `(ram, 0xc8a7e8, 4)` | `(ram, 0xc8a7e8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x73c829` | **INDIRECT** | `(ram, 0xc8a7ec, 4)` | `(ram, 0xc8a7ec, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x73c829` | **INDIRECT** | `(ram, 0xc8a7f0, 4)` | `(ram, 0xc8a7f0, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x73c829` | **INDIRECT** | `(ram, 0xc8a7f4, 4)` | `(ram, 0xc8a7f4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x73c829` | **INDIRECT** | `(ram, 0xc8a7f8, 4)` | `(ram, 0xc8a7f8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x73c829` | **INDIRECT** | `(ram, 0xc8a7fc, 4)` | `(ram, 0xc8a7fc, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x73c829` | **INDIRECT** | `(ram, 0xc8a800, 4)` | `(ram, 0xc8a800, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x73c829` | **INDIRECT** | `(ram, 0xc8a804, 1)` | `(ram, 0xc8a804, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x73c829` | **INDIRECT** | `(ram, 0xc8a808, 4)` | `(ram, 0xc8a808, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x73c829` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000403, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x73c82c` | **INT_ADD** | `(unique, 0x10000407, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 149 | `0x73c82c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 150 | `0x73c82c` | **INDIRECT** | `(ram, 0x8d6128, 4)` | `(ram, 0x8d6128, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x73c82c` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x73c82c` | **INDIRECT** | `(ram, 0xc8a7dc, 4)` | `(ram, 0xc8a7dc, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x73c82c` | **INDIRECT** | `(ram, 0xc8a7e0, 4)` | `(ram, 0xc8a7e0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x73c82c` | **INDIRECT** | `(ram, 0xc8a7e4, 4)` | `(ram, 0xc8a7e4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x73c82c` | **INDIRECT** | `(ram, 0xc8a7e8, 4)` | `(ram, 0xc8a7e8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x73c82c` | **INDIRECT** | `(ram, 0xc8a7ec, 4)` | `(ram, 0xc8a7ec, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x73c82c` | **INDIRECT** | `(ram, 0xc8a7f0, 4)` | `(ram, 0xc8a7f0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x73c82c` | **INDIRECT** | `(ram, 0xc8a7f4, 4)` | `(ram, 0xc8a7f4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x73c82c` | **INDIRECT** | `(ram, 0xc8a7f8, 4)` | `(ram, 0xc8a7f8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x73c82c` | **INDIRECT** | `(ram, 0xc8a7fc, 4)` | `(ram, 0xc8a7fc, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x73c82c` | **INDIRECT** | `(ram, 0xc8a800, 4)` | `(ram, 0xc8a800, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x73c82c` | **INDIRECT** | `(ram, 0xc8a804, 1)` | `(ram, 0xc8a804, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x73c82c` | **INDIRECT** | `(ram, 0xc8a808, 4)` | `(ram, 0xc8a808, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x73c82c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000407, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x73c82f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 166 | `0x73c82f` | **CBRANCH** | `` | `(ram, 0x73c90e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x73c839` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x73c83e` | **FLOAT_MULT** | `(unique, 0x10000091, 4)` | `(unique, 0x100002b3, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 169 | `0x73c844` | **INT_ADD** | `(register, 0xc, 4)` | `(stack, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 170 | `0x73c84d` | **FLOAT_SUB** | `(unique, 0x100000a1, 4)` | `(unique, 0x100002b3, 4), (unique, 0x10000091, 4)` | Floating-point subtraction |
| | | | | | |
| 171 | `0x73c859` | **FLOAT_MULT** | `(unique, 0x100000ad, 4)` | `(unique, 0x100002b3, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| | | | | | |
| 172 | `0x73c867` | **FLOAT_ADD** | `(unique, 0x100000b9, 4)` | `(unique, 0x100002b3, 4), (unique, 0x100002b3, 4)` | Floating-point addition |
| | | | | | |
| 173 | `0x73c86d` | **COPY** | `(unique, 0x100003db, 4)` | `(unique, 0x100002b3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x73c870` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 175 | `0x73c870` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x73c870` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x73c870` | **INDIRECT** | `(ram, 0x8d6128, 4)` | `(ram, 0x8d6128, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x73c870` | **MULTIEQUAL** | `(ram, 0x8d6128, 4)` | `(ram, 0x8d6128, 4), (ram, 0x8d6128, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x73c870` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x73c870` | **MULTIEQUAL** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (ram, 0xb7cd64, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x73c870` | **INDIRECT** | `(ram, 0xc8a7dc, 4)` | `(ram, 0xc8a7dc, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x73c870` | **MULTIEQUAL** | `(ram, 0xc8a7dc, 4)` | `(ram, 0xc8a7dc, 4), (ram, 0xc8a7dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x73c870` | **INDIRECT** | `(ram, 0xc8a7e0, 4)` | `(ram, 0xc8a7e0, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x73c870` | **MULTIEQUAL** | `(ram, 0xc8a7e0, 4)` | `(ram, 0xc8a7e0, 4), (ram, 0xc8a7e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x73c870` | **INDIRECT** | `(ram, 0xc8a7e4, 4)` | `(ram, 0xc8a7e4, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x73c870` | **MULTIEQUAL** | `(ram, 0xc8a7e4, 4)` | `(ram, 0xc8a7e4, 4), (ram, 0xc8a7e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x73c870` | **INDIRECT** | `(ram, 0xc8a7e8, 4)` | `(ram, 0xc8a7e8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x73c870` | **MULTIEQUAL** | `(ram, 0xc8a7e8, 4)` | `(ram, 0xc8a7e8, 4), (ram, 0xc8a7e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x73c870` | **INDIRECT** | `(ram, 0xc8a7ec, 4)` | `(ram, 0xc8a7ec, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x73c870` | **MULTIEQUAL** | `(ram, 0xc8a7ec, 4)` | `(ram, 0xc8a7ec, 4), (ram, 0xc8a7ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x73c870` | **INDIRECT** | `(ram, 0xc8a7f0, 4)` | `(ram, 0xc8a7f0, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x73c870` | **MULTIEQUAL** | `(ram, 0xc8a7f0, 4)` | `(ram, 0xc8a7f0, 4), (ram, 0xc8a7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x73c870` | **INDIRECT** | `(ram, 0xc8a7f4, 4)` | `(ram, 0xc8a7f4, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x73c870` | **MULTIEQUAL** | `(ram, 0xc8a7f4, 4)` | `(ram, 0xc8a7f4, 4), (ram, 0xc8a7f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x73c870` | **INDIRECT** | `(ram, 0xc8a7f8, 4)` | `(ram, 0xc8a7f8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x73c870` | **MULTIEQUAL** | `(ram, 0xc8a7f8, 4)` | `(ram, 0xc8a7f8, 4), (ram, 0xc8a7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x73c870` | **INDIRECT** | `(ram, 0xc8a7fc, 4)` | `(ram, 0xc8a7fc, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x73c870` | **MULTIEQUAL** | `(ram, 0xc8a7fc, 4)` | `(ram, 0xc8a7fc, 4), (ram, 0xc8a7fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x73c870` | **INDIRECT** | `(ram, 0xc8a800, 4)` | `(ram, 0xc8a800, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x73c870` | **MULTIEQUAL** | `(ram, 0xc8a800, 4)` | `(ram, 0xc8a800, 4), (ram, 0xc8a800, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x73c870` | **INDIRECT** | `(ram, 0xc8a804, 1)` | `(ram, 0xc8a804, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x73c870` | **MULTIEQUAL** | `(ram, 0xc8a804, 1)` | `(ram, 0xc8a804, 1), (ram, 0xc8a804, 1)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x73c870` | **INDIRECT** | `(ram, 0xc8a808, 4)` | `(ram, 0xc8a808, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x73c870` | **MULTIEQUAL** | `(ram, 0xc8a808, 4)` | `(ram, 0xc8a808, 4), (ram, 0xc8a808, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x73c870` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x73c870` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000059, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x73c870` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x73c870` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000069, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x73c870` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x73c870` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000079, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x73c870` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x73c870` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x73c870` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x73c870` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100003db, 4), (unique, 0x100003df, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x73c870` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x73c870` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 217 | `0x73c879` | **INT2FLOAT** | `(unique, 0x100000d9, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 218 | `0x73c87d` | **FLOAT_MULT** | `(unique, 0x100000c5, 4)` | `(unique, 0x100000d9, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 219 | `0x73c883` | **FLOAT_MULT** | `(unique, 0x100000c9, 4)` | `(unique, 0x100000c5, 4), (const, 0x40c90fdb, 4)` | Floating-point multiplication |
| | | | | | |
| 220 | `0x73c889` | **FLOAT_SUB** | `(unique, 0x100000cd, 4)` | `(unique, 0x100000c9, 4), (const, 0x40490fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 221 | `0x73c893` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 222 | `0x73c893` | **INDIRECT** | `(ram, 0x8d6128, 4)` | `(ram, 0x8d6128, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x73c893` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x73c893` | **INDIRECT** | `(ram, 0xc8a7dc, 4)` | `(ram, 0xc8a7dc, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x73c893` | **INDIRECT** | `(ram, 0xc8a7e0, 4)` | `(ram, 0xc8a7e0, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x73c893` | **INDIRECT** | `(ram, 0xc8a7e4, 4)` | `(ram, 0xc8a7e4, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x73c893` | **INDIRECT** | `(ram, 0xc8a7e8, 4)` | `(ram, 0xc8a7e8, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x73c893` | **INDIRECT** | `(ram, 0xc8a7ec, 4)` | `(ram, 0xc8a7ec, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x73c893` | **INDIRECT** | `(ram, 0xc8a7f0, 4)` | `(ram, 0xc8a7f0, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x73c893` | **INDIRECT** | `(ram, 0xc8a7f4, 4)` | `(ram, 0xc8a7f4, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x73c893` | **INDIRECT** | `(ram, 0xc8a7f8, 4)` | `(ram, 0xc8a7f8, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x73c893` | **INDIRECT** | `(ram, 0xc8a7fc, 4)` | `(ram, 0xc8a7fc, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x73c893` | **INDIRECT** | `(ram, 0xc8a800, 4)` | `(ram, 0xc8a800, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x73c893` | **INDIRECT** | `(ram, 0xc8a804, 1)` | `(ram, 0xc8a804, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x73c893` | **INDIRECT** | `(ram, 0xc8a808, 4)` | `(ram, 0xc8a808, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x73c893` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x73c893` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x73c893` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x73c893` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x73c893` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x73c893` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 242 | `0x73c89c` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 243 | `0x73c8a0` | **INT_ADD** | `(unique, 0x1000040b, 4)` | `(unique, 0x100003af, 4), (const, 0x10, 4)` | Integer addition |
| 244 | `0x73c8a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 245 | `0x73c8a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x73c8a7` | **INT_ADD** | `(unique, 0x1000040f, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| 247 | `0x73c8a7` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000040f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x73c8a9` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x38000100, 4)` | P-code operation |
| 249 | `0x73c8a9` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 250 | `0x73c8b3` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x100000a1, 4)` | P-code operation |
| 251 | `0x73c8b3` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 252 | `0x73c8b7` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x10000091, 4)` | P-code operation |
| 253 | `0x73c8b7` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 254 | `0x73c8bb` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100000cd, 4)` | P-code operation |
| | | | | | |
| 255 | `0x73c8bf` | **CALLOTHER** | `(unique, 0x10000413, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 256 | `0x73c8bf` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000413, 10)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x73c8c1` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 258 | `0x73c8c3` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 259 | `0x73c8cb` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100000cd, 4)` | P-code operation |
| | | | | | |
| 260 | `0x73c8cf` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 261 | `0x73c8cf` | **INDIRECT** | `(ram, 0x8d6128, 4)` | `(ram, 0x8d6128, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x73c8cf` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x73c8cf` | **INDIRECT** | `(ram, 0xc8a7dc, 4)` | `(ram, 0xc8a7dc, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x73c8cf` | **INDIRECT** | `(ram, 0xc8a7e0, 4)` | `(ram, 0xc8a7e0, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x73c8cf` | **INDIRECT** | `(ram, 0xc8a7e4, 4)` | `(ram, 0xc8a7e4, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x73c8cf` | **INDIRECT** | `(ram, 0xc8a7e8, 4)` | `(ram, 0xc8a7e8, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x73c8cf` | **INDIRECT** | `(ram, 0xc8a7ec, 4)` | `(ram, 0xc8a7ec, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x73c8cf` | **INDIRECT** | `(ram, 0xc8a7f0, 4)` | `(ram, 0xc8a7f0, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x73c8cf` | **INDIRECT** | `(ram, 0xc8a7f4, 4)` | `(ram, 0xc8a7f4, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x73c8cf` | **INDIRECT** | `(ram, 0xc8a7f8, 4)` | `(ram, 0xc8a7f8, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x73c8cf` | **INDIRECT** | `(ram, 0xc8a7fc, 4)` | `(ram, 0xc8a7fc, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x73c8cf` | **INDIRECT** | `(ram, 0xc8a800, 4)` | `(ram, 0xc8a800, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x73c8cf` | **INDIRECT** | `(ram, 0xc8a804, 1)` | `(ram, 0xc8a804, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x73c8cf` | **INDIRECT** | `(ram, 0xc8a808, 4)` | `(ram, 0xc8a808, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 275 | `0x73c8d1` | **CALLOTHER** | `(unique, 0x1000041d, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 276 | `0x73c8d1` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000041d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x73c8d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 278 | `0x73c8d3` | **INDIRECT** | `(ram, 0x8d6128, 4)` | `(ram, 0x8d6128, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x73c8d3` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x73c8d3` | **INDIRECT** | `(ram, 0xc8a7dc, 4)` | `(ram, 0xc8a7dc, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x73c8d3` | **INDIRECT** | `(ram, 0xc8a7e0, 4)` | `(ram, 0xc8a7e0, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x73c8d3` | **INDIRECT** | `(ram, 0xc8a7e4, 4)` | `(ram, 0xc8a7e4, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x73c8d3` | **INDIRECT** | `(ram, 0xc8a7e8, 4)` | `(ram, 0xc8a7e8, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x73c8d3` | **INDIRECT** | `(ram, 0xc8a7ec, 4)` | `(ram, 0xc8a7ec, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x73c8d3` | **INDIRECT** | `(ram, 0xc8a7f0, 4)` | `(ram, 0xc8a7f0, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x73c8d3` | **INDIRECT** | `(ram, 0xc8a7f4, 4)` | `(ram, 0xc8a7f4, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x73c8d3` | **INDIRECT** | `(ram, 0xc8a7f8, 4)` | `(ram, 0xc8a7f8, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x73c8d3` | **INDIRECT** | `(ram, 0xc8a7fc, 4)` | `(ram, 0xc8a7fc, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x73c8d3` | **INDIRECT** | `(ram, 0xc8a800, 4)` | `(ram, 0xc8a800, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x73c8d3` | **INDIRECT** | `(ram, 0xc8a804, 1)` | `(ram, 0xc8a804, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x73c8d3` | **INDIRECT** | `(ram, 0xc8a808, 4)` | `(ram, 0xc8a808, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x73c8d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 293 | `0x73c8d6` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 294 | `0x73c8d8` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 295 | `0x73c8e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 296 | `0x73c8e0` | **INDIRECT** | `(ram, 0x8d6128, 4)` | `(ram, 0x8d6128, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x73c8e0` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x73c8e0` | **INDIRECT** | `(ram, 0xc8a7dc, 4)` | `(ram, 0xc8a7dc, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x73c8e0` | **INDIRECT** | `(ram, 0xc8a7e0, 4)` | `(ram, 0xc8a7e0, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x73c8e0` | **INDIRECT** | `(ram, 0xc8a7e4, 4)` | `(ram, 0xc8a7e4, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x73c8e0` | **INDIRECT** | `(ram, 0xc8a7e8, 4)` | `(ram, 0xc8a7e8, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x73c8e0` | **INDIRECT** | `(ram, 0xc8a7ec, 4)` | `(ram, 0xc8a7ec, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x73c8e0` | **INDIRECT** | `(ram, 0xc8a7f0, 4)` | `(ram, 0xc8a7f0, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x73c8e0` | **INDIRECT** | `(ram, 0xc8a7f4, 4)` | `(ram, 0xc8a7f4, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x73c8e0` | **INDIRECT** | `(ram, 0xc8a7f8, 4)` | `(ram, 0xc8a7f8, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x73c8e0` | **INDIRECT** | `(ram, 0xc8a7fc, 4)` | `(ram, 0xc8a7fc, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x73c8e0` | **INDIRECT** | `(ram, 0xc8a800, 4)` | `(ram, 0xc8a800, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x73c8e0` | **INDIRECT** | `(ram, 0xc8a804, 1)` | `(ram, 0xc8a804, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x73c8e0` | **INDIRECT** | `(ram, 0xc8a808, 4)` | `(ram, 0xc8a808, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x73c8e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 311 | `0x73c8ed` | **INT_ADD** | `(unique, 0x10000427, 4)` | `(unique, 0x100003af, 4), (const, 0x10, 4)` | Integer addition |
| 312 | `0x73c8ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 313 | `0x73c8ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000427, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x73c8f0` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| 315 | `0x73c8f0` | **INT_ADD** | `(unique, 0x1000042b, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 316 | `0x73c8f0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000042b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x73c8f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 318 | `0x73c8f4` | **INDIRECT** | `(ram, 0x8d6128, 4)` | `(ram, 0x8d6128, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x73c8f4` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x73c8f4` | **INDIRECT** | `(ram, 0xc8a7dc, 4)` | `(ram, 0xc8a7dc, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x73c8f4` | **INDIRECT** | `(ram, 0xc8a7e0, 4)` | `(ram, 0xc8a7e0, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x73c8f4` | **INDIRECT** | `(ram, 0xc8a7e4, 4)` | `(ram, 0xc8a7e4, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x73c8f4` | **INDIRECT** | `(ram, 0xc8a7e8, 4)` | `(ram, 0xc8a7e8, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x73c8f4` | **INDIRECT** | `(ram, 0xc8a7ec, 4)` | `(ram, 0xc8a7ec, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x73c8f4` | **INDIRECT** | `(ram, 0xc8a7f0, 4)` | `(ram, 0xc8a7f0, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x73c8f4` | **INDIRECT** | `(ram, 0xc8a7f4, 4)` | `(ram, 0xc8a7f4, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x73c8f4` | **INDIRECT** | `(ram, 0xc8a7f8, 4)` | `(ram, 0xc8a7f8, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x73c8f4` | **INDIRECT** | `(ram, 0xc8a7fc, 4)` | `(ram, 0xc8a7fc, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x73c8f4` | **INDIRECT** | `(ram, 0xc8a800, 4)` | `(ram, 0xc8a800, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x73c8f4` | **INDIRECT** | `(ram, 0xc8a804, 1)` | `(ram, 0xc8a804, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x73c8f4` | **INDIRECT** | `(ram, 0xc8a808, 4)` | `(ram, 0xc8a808, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 332 | `0x73c8fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 333 | `0x73c8fa` | **INDIRECT** | `(ram, 0x8d6128, 4)` | `(ram, 0x8d6128, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x73c8fa` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x73c8fa` | **INDIRECT** | `(ram, 0xc8a7dc, 4)` | `(ram, 0xc8a7dc, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x73c8fa` | **INDIRECT** | `(ram, 0xc8a7e0, 4)` | `(ram, 0xc8a7e0, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x73c8fa` | **INDIRECT** | `(ram, 0xc8a7e4, 4)` | `(ram, 0xc8a7e4, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x73c8fa` | **INDIRECT** | `(ram, 0xc8a7e8, 4)` | `(ram, 0xc8a7e8, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x73c8fa` | **INDIRECT** | `(ram, 0xc8a7ec, 4)` | `(ram, 0xc8a7ec, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x73c8fa` | **INDIRECT** | `(ram, 0xc8a7f0, 4)` | `(ram, 0xc8a7f0, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x73c8fa` | **INDIRECT** | `(ram, 0xc8a7f4, 4)` | `(ram, 0xc8a7f4, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x73c8fa` | **INDIRECT** | `(ram, 0xc8a7f8, 4)` | `(ram, 0xc8a7f8, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x73c8fa` | **INDIRECT** | `(ram, 0xc8a7fc, 4)` | `(ram, 0xc8a7fc, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x73c8fa` | **INDIRECT** | `(ram, 0xc8a800, 4)` | `(ram, 0xc8a800, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x73c8fa` | **INDIRECT** | `(ram, 0xc8a804, 1)` | `(ram, 0xc8a804, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x73c8fa` | **INDIRECT** | `(ram, 0xc8a808, 4)` | `(ram, 0xc8a808, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x73c8fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 348 | `0x73c8fd` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 349 | `0x73c900` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 350 | `0x73c900` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 351 | `0x73c901` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 352 | `0x73c901` | **INDIRECT** | `(ram, 0x8d6128, 4)` | `(ram, 0x8d6128, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x73c901` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x73c901` | **INDIRECT** | `(ram, 0xc8a7dc, 4)` | `(ram, 0xc8a7dc, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x73c901` | **INDIRECT** | `(ram, 0xc8a7e0, 4)` | `(ram, 0xc8a7e0, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x73c901` | **INDIRECT** | `(ram, 0xc8a7e4, 4)` | `(ram, 0xc8a7e4, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x73c901` | **INDIRECT** | `(ram, 0xc8a7e8, 4)` | `(ram, 0xc8a7e8, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x73c901` | **INDIRECT** | `(ram, 0xc8a7ec, 4)` | `(ram, 0xc8a7ec, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x73c901` | **INDIRECT** | `(ram, 0xc8a7f0, 4)` | `(ram, 0xc8a7f0, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x73c901` | **INDIRECT** | `(ram, 0xc8a7f4, 4)` | `(ram, 0xc8a7f4, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x73c901` | **INDIRECT** | `(ram, 0xc8a7f8, 4)` | `(ram, 0xc8a7f8, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x73c901` | **INDIRECT** | `(ram, 0xc8a7fc, 4)` | `(ram, 0xc8a7fc, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x73c901` | **INDIRECT** | `(ram, 0xc8a800, 4)` | `(ram, 0xc8a800, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x73c901` | **INDIRECT** | `(ram, 0xc8a804, 1)` | `(ram, 0xc8a804, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x73c901` | **INDIRECT** | `(ram, 0xc8a808, 4)` | `(ram, 0xc8a808, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x73c901` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 367 | `0x73c904` | **CBRANCH** | `` | `(ram, 0x73c870, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 368 | `0x73c904` | **COPY** | `(unique, 0x100003df, 4)` | `(unique, 0x100000b9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 369 | `0x73c90e` | **MULTIEQUAL** | `(ram, 0x8d6128, 4)` | `(ram, 0x8d6128, 4), (ram, 0x8d6128, 4)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x73c90e` | **MULTIEQUAL** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (ram, 0xb7cd64, 4)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x73c90e` | **MULTIEQUAL** | `(ram, 0xc8a7f4, 4)` | `(ram, 0xc8a7f4, 4), (ram, 0xc8a7f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x73c90e` | **MULTIEQUAL** | `(ram, 0xc8a7f8, 4)` | `(ram, 0xc8a7f8, 4), (ram, 0xc8a7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x73c90e` | **MULTIEQUAL** | `(ram, 0xc8a7fc, 4)` | `(ram, 0xc8a7fc, 4), (ram, 0xc8a7fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x73c90e` | **MULTIEQUAL** | `(ram, 0xc8a804, 1)` | `(ram, 0xc8a804, 1), (ram, 0xc8a804, 1)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x73c90e` | **MULTIEQUAL** | `(ram, 0xc8a808, 4)` | `(ram, 0xc8a808, 4), (ram, 0xc8a808, 4)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x73c90e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000059, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x73c90e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000069, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x73c90e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000079, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 379 | `0x73c916` | **FLOAT_MULT** | `(unique, 0x100000e9, 4)` | `(unique, 0x100002b3, 4), (const, 0x40200000, 4)` | Floating-point multiplication |
| | | | | | |
| 380 | `0x73c91c` | **INT_ADD** | `(unique, 0x1000042f, 4)` | `(unique, 0x100003af, 4), (const, 0x6, 4)` | Integer addition |
| 381 | `0x73c91c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| 382 | `0x73c91c` | **SUBPIECE** | `(register, 0xc, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 383 | `0x73c91c` | **INDIRECT** | `(ram, 0x8d6128, 4)` | `(ram, 0x8d6128, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x73c91c` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x73c91c` | **INDIRECT** | `(ram, 0xc8a7f4, 4)` | `(ram, 0xc8a7f4, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x73c91c` | **INDIRECT** | `(ram, 0xc8a7f8, 4)` | `(ram, 0xc8a7f8, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x73c91c` | **INDIRECT** | `(ram, 0xc8a7fc, 4)` | `(ram, 0xc8a7fc, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x73c91c` | **INDIRECT** | `(ram, 0xc8a804, 1)` | `(ram, 0xc8a804, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x73c91c` | **INDIRECT** | `(ram, 0xc8a808, 4)` | `(ram, 0xc8a808, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x73c91c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x73c936` | **FLOAT_MULT** | `(unique, 0x100000f5, 4)` | `(unique, 0x100002b3, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| | | | | | |
| 392 | `0x73c958` | **FLOAT_ADD** | `(unique, 0x10000101, 4)` | `(unique, 0x100002b3, 4), (unique, 0x100002b3, 4)` | Floating-point addition |
| | | | | | |
| 393 | `0x73c983` | **INT_ADD** | `(unique, 0x10000433, 4)` | `(stack, 0xc, 4), (const, 0x36, 4)` | Integer addition |
| 394 | `0x73c983` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 395 | `0x73c983` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000433, 4)` | Type cast without changing bit representation |
| | | | | | |
| 396 | `0x73c986` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 397 | `0x73c988` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 398 | `0x73c98e` | **CBRANCH** | `` | `(ram, 0x73ca15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 399 | `0x73c98e` | **COPY** | `(unique, 0x100003e7, 4)` | `(unique, 0x10000085, 4)` | Direct copy/assignment of a value |
| 400 | `0x73c98e` | **COPY** | `(unique, 0x100003eb, 4)` | `(unique, 0x10000085, 4)` | Direct copy/assignment of a value |
| 401 | `0x73c98e` | **COPY** | `(unique, 0x100003ef, 4)` | `(unique, 0x100002b3, 4)` | Direct copy/assignment of a value |
| 402 | `0x73c98e` | **COPY** | `(unique, 0x100003f3, 4)` | `(unique, 0x100002b3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 403 | `0x73c994` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 404 | `0x73c994` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 405 | `0x73c99b` | **FLOAT_NEG** | `(unique, 0x1000010a, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 406 | `0x73c99d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 407 | `0x73c9a8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 408 | `0x73c9a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 409 | `0x73c9ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 410 | `0x73c9ae` | **FLOAT_NEG** | `(unique, 0x10000112, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 411 | `0x73c9b6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 412 | `0x73c9b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 413 | `0x73c9b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 414 | `0x73c9b9` | **INDIRECT** | `(ram, 0x8d6128, 4)` | `(ram, 0x8d6128, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x73c9b9` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x73c9b9` | **INDIRECT** | `(ram, 0xc8a7dc, 4)` | `(unique, 0x100003e7, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x73c9b9` | **INDIRECT** | `(ram, 0xc8a7e0, 4)` | `(unique, 0x100000f5, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x73c9b9` | **INDIRECT** | `(ram, 0xc8a7e4, 4)` | `(unique, 0x100003eb, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x73c9b9` | **INDIRECT** | `(ram, 0xc8a7e8, 4)` | `(unique, 0x100003ef, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x73c9b9` | **INDIRECT** | `(ram, 0xc8a7ec, 4)` | `(unique, 0x10000101, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x73c9b9` | **INDIRECT** | `(ram, 0xc8a7f0, 4)` | `(unique, 0x100003f3, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x73c9b9` | **INDIRECT** | `(ram, 0xc8a7f4, 4)` | `(ram, 0xc8a7f4, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x73c9b9` | **INDIRECT** | `(ram, 0xc8a7f8, 4)` | `(ram, 0xc8a7f8, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x73c9b9` | **INDIRECT** | `(ram, 0xc8a7fc, 4)` | `(ram, 0xc8a7fc, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x73c9b9` | **INDIRECT** | `(ram, 0xc8a800, 4)` | `(unique, 0x100000e9, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x73c9b9` | **INDIRECT** | `(ram, 0xc8a804, 1)` | `(ram, 0xc8a804, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x73c9b9` | **INDIRECT** | `(ram, 0xc8a808, 4)` | `(ram, 0xc8a808, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 428 | `0x73c9bf` | **FLOAT_NEG** | `(unique, 0x1000011a, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 429 | `0x73c9c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 430 | `0x73c9c1` | **INDIRECT** | `(ram, 0x8d6128, 4)` | `(ram, 0x8d6128, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x73c9c1` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x73c9c1` | **INDIRECT** | `(ram, 0xc8a7dc, 4)` | `(ram, 0xc8a7dc, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x73c9c1` | **INDIRECT** | `(ram, 0xc8a7e0, 4)` | `(ram, 0xc8a7e0, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x73c9c1` | **INDIRECT** | `(ram, 0xc8a7e4, 4)` | `(ram, 0xc8a7e4, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x73c9c1` | **INDIRECT** | `(ram, 0xc8a7e8, 4)` | `(ram, 0xc8a7e8, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x73c9c1` | **INDIRECT** | `(ram, 0xc8a7ec, 4)` | `(ram, 0xc8a7ec, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x73c9c1` | **INDIRECT** | `(ram, 0xc8a7f0, 4)` | `(ram, 0xc8a7f0, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x73c9c1` | **INDIRECT** | `(ram, 0xc8a7f4, 4)` | `(ram, 0xc8a7f4, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x73c9c1` | **INDIRECT** | `(ram, 0xc8a7f8, 4)` | `(ram, 0xc8a7f8, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x73c9c1` | **INDIRECT** | `(ram, 0xc8a7fc, 4)` | `(ram, 0xc8a7fc, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x73c9c1` | **INDIRECT** | `(ram, 0xc8a800, 4)` | `(ram, 0xc8a800, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x73c9c1` | **INDIRECT** | `(ram, 0xc8a804, 1)` | `(ram, 0xc8a804, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x73c9c1` | **INDIRECT** | `(ram, 0xc8a808, 4)` | `(ram, 0xc8a808, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x73c9c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 445 | `0x73c9cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 446 | `0x73c9cc` | **INDIRECT** | `(ram, 0x8d6128, 4)` | `(ram, 0x8d6128, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x73c9cc` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x73c9cc` | **INDIRECT** | `(ram, 0xc8a7dc, 4)` | `(ram, 0xc8a7dc, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x73c9cc` | **INDIRECT** | `(ram, 0xc8a7e0, 4)` | `(ram, 0xc8a7e0, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x73c9cc` | **INDIRECT** | `(ram, 0xc8a7e4, 4)` | `(ram, 0xc8a7e4, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x73c9cc` | **INDIRECT** | `(ram, 0xc8a7e8, 4)` | `(ram, 0xc8a7e8, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x73c9cc` | **INDIRECT** | `(ram, 0xc8a7ec, 4)` | `(ram, 0xc8a7ec, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x73c9cc` | **INDIRECT** | `(ram, 0xc8a7f0, 4)` | `(ram, 0xc8a7f0, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x73c9cc` | **INDIRECT** | `(ram, 0xc8a7f4, 4)` | `(ram, 0xc8a7f4, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x73c9cc` | **INDIRECT** | `(ram, 0xc8a7f8, 4)` | `(ram, 0xc8a7f8, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x73c9cc` | **INDIRECT** | `(ram, 0xc8a7fc, 4)` | `(ram, 0xc8a7fc, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x73c9cc` | **INDIRECT** | `(ram, 0xc8a800, 4)` | `(ram, 0xc8a800, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x73c9cc` | **INDIRECT** | `(ram, 0xc8a804, 1)` | `(ram, 0xc8a804, 1), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x73c9cc` | **INDIRECT** | `(ram, 0xc8a808, 4)` | `(ram, 0xc8a808, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x73c9cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 461 | `0x73c9cf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 462 | `0x73c9d1` | **FLOAT_ABS** | `(unique, 0x10000122, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 463 | `0x73c9d3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 464 | `0x73c9d7` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f666666, 4), (unique, 0x10000122, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 465 | `0x73c9df` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 466 | `0x73c9f1` | **CBRANCH** | `` | `(ram, 0x73ca00, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 467 | `0x73c9f3` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 468 | `0x73c9fb` | **BRANCH** | `` | `(ram, 0x73cab9, 1)` | Unconditional jump to target address |
| | | | | | |
| 469 | `0x73ca00` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 470 | `0x73ca08` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 471 | `0x73ca10` | **BRANCH** | `` | `(ram, 0x73cac1, 1)` | Unconditional jump to target address |
| | | | | | |
| 472 | `0x73ca19` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 473 | `0x73ca19` | **INDIRECT** | `(ram, 0x8d6128, 4)` | `(ram, 0x8d6128, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x73ca19` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x73ca19` | **INDIRECT** | `(ram, 0xc8a7dc, 4)` | `(unique, 0x100003e7, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x73ca19` | **INDIRECT** | `(ram, 0xc8a7e0, 4)` | `(unique, 0x100000f5, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x73ca19` | **INDIRECT** | `(ram, 0xc8a7e4, 4)` | `(unique, 0x100003eb, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x73ca19` | **INDIRECT** | `(ram, 0xc8a7e8, 4)` | `(unique, 0x100003ef, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x73ca19` | **INDIRECT** | `(ram, 0xc8a7ec, 4)` | `(unique, 0x10000101, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x73ca19` | **INDIRECT** | `(ram, 0xc8a7f0, 4)` | `(unique, 0x100003f3, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x73ca19` | **INDIRECT** | `(ram, 0xc8a7f4, 4)` | `(ram, 0xc8a7f4, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x73ca19` | **INDIRECT** | `(ram, 0xc8a7f8, 4)` | `(ram, 0xc8a7f8, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x73ca19` | **INDIRECT** | `(ram, 0xc8a7fc, 4)` | `(ram, 0xc8a7fc, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x73ca19` | **INDIRECT** | `(ram, 0xc8a800, 4)` | `(unique, 0x100000e9, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x73ca19` | **INDIRECT** | `(ram, 0xc8a804, 1)` | `(ram, 0xc8a804, 1), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x73ca19` | **INDIRECT** | `(ram, 0xc8a808, 4)` | `(ram, 0xc8a808, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x73ca19` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x73ca19` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x73ca19` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x73ca19` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100003d3, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x73ca19` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100003d7, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x73ca19` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100003e3, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x73ca19` | **COPY** | `(unique, 0x100003d3, 4)` | `(unique, 0x100002b3, 4)` | Direct copy/assignment of a value |
| 494 | `0x73ca19` | **COPY** | `(unique, 0x100003d7, 4)` | `(unique, 0x10000101, 4)` | Direct copy/assignment of a value |
| 495 | `0x73ca19` | **COPY** | `(unique, 0x100003e3, 4)` | `(unique, 0x100002b3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 496 | `0x73ca26` | **FLOAT_ABS** | `(unique, 0x1000013e, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Floating-point absolute value |
| | | | | | |
| 497 | `0x73ca30` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 498 | `0x73ca3b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 499 | `0x73ca3b` | **INDIRECT** | `(ram, 0x8d6128, 4)` | `(ram, 0x8d6128, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x73ca3b` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x73ca3b` | **INDIRECT** | `(ram, 0xc8a7dc, 4)` | `(ram, 0xc8a7dc, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x73ca3b` | **INDIRECT** | `(ram, 0xc8a7e0, 4)` | `(ram, 0xc8a7e0, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x73ca3b` | **INDIRECT** | `(ram, 0xc8a7e4, 4)` | `(ram, 0xc8a7e4, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x73ca3b` | **INDIRECT** | `(ram, 0xc8a7e8, 4)` | `(ram, 0xc8a7e8, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x73ca3b` | **INDIRECT** | `(ram, 0xc8a7ec, 4)` | `(ram, 0xc8a7ec, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x73ca3b` | **INDIRECT** | `(ram, 0xc8a7f0, 4)` | `(ram, 0xc8a7f0, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x73ca3b` | **INDIRECT** | `(ram, 0xc8a7f4, 4)` | `(ram, 0xc8a7f4, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x73ca3b` | **INDIRECT** | `(ram, 0xc8a7f8, 4)` | `(ram, 0xc8a7f8, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x73ca3b` | **INDIRECT** | `(ram, 0xc8a7fc, 4)` | `(ram, 0xc8a7fc, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x73ca3b` | **INDIRECT** | `(ram, 0xc8a800, 4)` | `(ram, 0xc8a800, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x73ca3b` | **INDIRECT** | `(ram, 0xc8a804, 1)` | `(ram, 0xc8a804, 1), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x73ca3b` | **INDIRECT** | `(ram, 0xc8a808, 4)` | `(ram, 0xc8a808, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 513 | `0x73ca41` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 514 | `0x73ca41` | **INDIRECT** | `(ram, 0x8d6128, 4)` | `(ram, 0x8d6128, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x73ca41` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x73ca41` | **INDIRECT** | `(ram, 0xc8a7dc, 4)` | `(ram, 0xc8a7dc, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x73ca41` | **INDIRECT** | `(ram, 0xc8a7e0, 4)` | `(ram, 0xc8a7e0, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x73ca41` | **INDIRECT** | `(ram, 0xc8a7e4, 4)` | `(ram, 0xc8a7e4, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x73ca41` | **INDIRECT** | `(ram, 0xc8a7e8, 4)` | `(ram, 0xc8a7e8, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x73ca41` | **INDIRECT** | `(ram, 0xc8a7ec, 4)` | `(ram, 0xc8a7ec, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x73ca41` | **INDIRECT** | `(ram, 0xc8a7f0, 4)` | `(ram, 0xc8a7f0, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x73ca41` | **INDIRECT** | `(ram, 0xc8a7f4, 4)` | `(ram, 0xc8a7f4, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x73ca41` | **INDIRECT** | `(ram, 0xc8a7f8, 4)` | `(ram, 0xc8a7f8, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x73ca41` | **INDIRECT** | `(ram, 0xc8a7fc, 4)` | `(ram, 0xc8a7fc, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x73ca41` | **INDIRECT** | `(ram, 0xc8a800, 4)` | `(ram, 0xc8a800, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x73ca41` | **INDIRECT** | `(ram, 0xc8a804, 1)` | `(ram, 0xc8a804, 1), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x73ca41` | **INDIRECT** | `(ram, 0xc8a808, 4)` | `(ram, 0xc8a808, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x73ca41` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 529 | `0x73ca46` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 530 | `0x73ca46` | **INDIRECT** | `(ram, 0x8d6128, 4)` | `(ram, 0x8d6128, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x73ca46` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x73ca46` | **INDIRECT** | `(ram, 0xc8a7dc, 4)` | `(ram, 0xc8a7dc, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x73ca46` | **INDIRECT** | `(ram, 0xc8a7e0, 4)` | `(ram, 0xc8a7e0, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x73ca46` | **INDIRECT** | `(ram, 0xc8a7e4, 4)` | `(ram, 0xc8a7e4, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x73ca46` | **INDIRECT** | `(ram, 0xc8a7e8, 4)` | `(ram, 0xc8a7e8, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x73ca46` | **INDIRECT** | `(ram, 0xc8a7ec, 4)` | `(ram, 0xc8a7ec, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x73ca46` | **INDIRECT** | `(ram, 0xc8a7f0, 4)` | `(ram, 0xc8a7f0, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x73ca46` | **INDIRECT** | `(ram, 0xc8a7f4, 4)` | `(ram, 0xc8a7f4, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x73ca46` | **INDIRECT** | `(ram, 0xc8a7f8, 4)` | `(ram, 0xc8a7f8, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x73ca46` | **INDIRECT** | `(ram, 0xc8a7fc, 4)` | `(ram, 0xc8a7fc, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x73ca46` | **INDIRECT** | `(ram, 0xc8a800, 4)` | `(ram, 0xc8a800, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x73ca46` | **INDIRECT** | `(ram, 0xc8a804, 1)` | `(ram, 0xc8a804, 1), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x73ca46` | **INDIRECT** | `(ram, 0xc8a808, 4)` | `(ram, 0xc8a808, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x73ca46` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 545 | `0x73ca49` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000013e, 4), (const, 0x3f666666, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 546 | `0x73ca4c` | **CBRANCH** | `` | `(ram, 0x73ca9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 547 | `0x73ca52` | **INT_ADD** | `(unique, 0x10000437, 4)` | `(stack, 0x8, 4), (const, 0x36, 4)` | Integer addition |
| 548 | `0x73ca52` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 549 | `0x73ca52` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000437, 4)` | Type cast without changing bit representation |
| | | | | | |
| 550 | `0x73ca55` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 551 | `0x73ca57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 552 | `0x73ca59` | **CBRANCH** | `` | `(ram, 0x73ca88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 553 | `0x73ca5b` | **INT_ADD** | `(unique, 0x1000043b, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 554 | `0x73ca5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 555 | `0x73ca5b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 556 | `0x73ca5e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 557 | `0x73ca60` | **CBRANCH** | `` | `(ram, 0x73ca75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 558 | `0x73ca64` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 559 | `0x73ca64` | **INDIRECT** | `(ram, 0x8d6128, 4)` | `(ram, 0x8d6128, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x73ca64` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x73ca64` | **INDIRECT** | `(ram, 0xc8a7dc, 4)` | `(ram, 0xc8a7dc, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x73ca64` | **INDIRECT** | `(ram, 0xc8a7e0, 4)` | `(ram, 0xc8a7e0, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x73ca64` | **INDIRECT** | `(ram, 0xc8a7e4, 4)` | `(ram, 0xc8a7e4, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x73ca64` | **INDIRECT** | `(ram, 0xc8a7e8, 4)` | `(ram, 0xc8a7e8, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x73ca64` | **INDIRECT** | `(ram, 0xc8a7ec, 4)` | `(ram, 0xc8a7ec, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x73ca64` | **INDIRECT** | `(ram, 0xc8a7f0, 4)` | `(ram, 0xc8a7f0, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x73ca64` | **INDIRECT** | `(ram, 0xc8a7f4, 4)` | `(ram, 0xc8a7f4, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x73ca64` | **INDIRECT** | `(ram, 0xc8a7f8, 4)` | `(ram, 0xc8a7f8, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x73ca64` | **INDIRECT** | `(ram, 0xc8a7fc, 4)` | `(ram, 0xc8a7fc, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x73ca64` | **INDIRECT** | `(ram, 0xc8a800, 4)` | `(ram, 0xc8a800, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x73ca64` | **INDIRECT** | `(ram, 0xc8a804, 1)` | `(ram, 0xc8a804, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x73ca64` | **INDIRECT** | `(ram, 0xc8a808, 4)` | `(ram, 0xc8a808, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x73ca64` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x73ca64` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x73ca64` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x73ca64` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x73ca64` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x73ca64` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 579 | `0x73ca69` | **INT_ADD** | `(unique, 0x1000043f, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 580 | `0x73ca69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 581 | `0x73ca69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 582 | `0x73ca70` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 583 | `0x73ca70` | **INDIRECT** | `(ram, 0x8d6128, 4)` | `(ram, 0x8d6128, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x73ca70` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x73ca70` | **INDIRECT** | `(ram, 0xc8a7dc, 4)` | `(ram, 0xc8a7dc, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x73ca70` | **INDIRECT** | `(ram, 0xc8a7e0, 4)` | `(ram, 0xc8a7e0, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x73ca70` | **INDIRECT** | `(ram, 0xc8a7e4, 4)` | `(ram, 0xc8a7e4, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x73ca70` | **INDIRECT** | `(ram, 0xc8a7e8, 4)` | `(ram, 0xc8a7e8, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x73ca70` | **INDIRECT** | `(ram, 0xc8a7ec, 4)` | `(ram, 0xc8a7ec, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x73ca70` | **INDIRECT** | `(ram, 0xc8a7f0, 4)` | `(ram, 0xc8a7f0, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x73ca70` | **INDIRECT** | `(ram, 0xc8a7f4, 4)` | `(ram, 0xc8a7f4, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x73ca70` | **INDIRECT** | `(ram, 0xc8a7f8, 4)` | `(ram, 0xc8a7f8, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x73ca70` | **INDIRECT** | `(ram, 0xc8a7fc, 4)` | `(ram, 0xc8a7fc, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x73ca70` | **INDIRECT** | `(ram, 0xc8a800, 4)` | `(ram, 0xc8a800, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x73ca70` | **INDIRECT** | `(ram, 0xc8a804, 1)` | `(ram, 0xc8a804, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x73ca70` | **INDIRECT** | `(ram, 0xc8a808, 4)` | `(ram, 0xc8a808, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x73ca70` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x73ca70` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x73ca70` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x73ca70` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x73ca70` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x73ca70` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 603 | `0x73ca75` | **INT_ADD** | `(unique, 0x10000443, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 604 | `0x73ca75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 605 | `0x73ca75` | **MULTIEQUAL** | `(ram, 0x8d6128, 4)` | `(ram, 0x8d6128, 4), (ram, 0x8d6128, 4)` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x73ca75` | **MULTIEQUAL** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (ram, 0xb7cd64, 4)` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x73ca75` | **MULTIEQUAL** | `(ram, 0xc8a7dc, 4)` | `(ram, 0xc8a7dc, 4), (ram, 0xc8a7dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x73ca75` | **MULTIEQUAL** | `(ram, 0xc8a7e0, 4)` | `(ram, 0xc8a7e0, 4), (ram, 0xc8a7e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x73ca75` | **MULTIEQUAL** | `(ram, 0xc8a7e4, 4)` | `(ram, 0xc8a7e4, 4), (ram, 0xc8a7e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x73ca75` | **MULTIEQUAL** | `(ram, 0xc8a7e8, 4)` | `(ram, 0xc8a7e8, 4), (ram, 0xc8a7e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x73ca75` | **MULTIEQUAL** | `(ram, 0xc8a7ec, 4)` | `(ram, 0xc8a7ec, 4), (ram, 0xc8a7ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x73ca75` | **MULTIEQUAL** | `(ram, 0xc8a7f0, 4)` | `(ram, 0xc8a7f0, 4), (ram, 0xc8a7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x73ca75` | **MULTIEQUAL** | `(ram, 0xc8a7f4, 4)` | `(ram, 0xc8a7f4, 4), (ram, 0xc8a7f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x73ca75` | **MULTIEQUAL** | `(ram, 0xc8a7f8, 4)` | `(ram, 0xc8a7f8, 4), (ram, 0xc8a7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x73ca75` | **MULTIEQUAL** | `(ram, 0xc8a7fc, 4)` | `(ram, 0xc8a7fc, 4), (ram, 0xc8a7fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x73ca75` | **MULTIEQUAL** | `(ram, 0xc8a800, 4)` | `(ram, 0xc8a800, 4), (ram, 0xc8a800, 4)` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x73ca75` | **MULTIEQUAL** | `(ram, 0xc8a804, 1)` | `(ram, 0xc8a804, 1), (ram, 0xc8a804, 1)` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x73ca75` | **MULTIEQUAL** | `(ram, 0xc8a808, 4)` | `(ram, 0xc8a808, 4), (ram, 0xc8a808, 4)` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x73ca75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x73ca75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x73ca75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x73ca75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x73ca75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x73ca75` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x73ca75` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000443, 4)` | Type cast without changing bit representation |
| | | | | | |
| 626 | `0x73ca78` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 627 | `0x73ca7d` | **INT_ADD** | `(unique, 0x10000447, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 628 | `0x73ca7d` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x10000447, 4)` | Type cast without changing bit representation |
| | | | | | |
| 629 | `0x73ca86` | **BRANCH** | `` | `(ram, 0x73cac1, 1)` | Unconditional jump to target address |
| | | | | | |
| 630 | `0x73ca88` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 631 | `0x73ca90` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 632 | `0x73ca98` | **BRANCH** | `` | `(ram, 0x73caaa, 1)` | Unconditional jump to target address |
| | | | | | |
| 633 | `0x73ca9a` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 634 | `0x73caa2` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 635 | `0x73caaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x73caaa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 637 | `0x73caaf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 638 | `0x73cab9` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 639 | `0x73cab9` | **MULTIEQUAL** | `(ram, 0x8d6128, 4)` | `(ram, 0x8d6128, 4), (ram, 0x8d6128, 4)` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x73cab9` | **MULTIEQUAL** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (ram, 0xb7cd64, 4)` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x73cab9` | **MULTIEQUAL** | `(ram, 0xc8a7dc, 4)` | `(ram, 0xc8a7dc, 4), (ram, 0xc8a7dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x73cab9` | **MULTIEQUAL** | `(ram, 0xc8a7e0, 4)` | `(ram, 0xc8a7e0, 4), (ram, 0xc8a7e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x73cab9` | **MULTIEQUAL** | `(ram, 0xc8a7e4, 4)` | `(ram, 0xc8a7e4, 4), (ram, 0xc8a7e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x73cab9` | **MULTIEQUAL** | `(ram, 0xc8a7e8, 4)` | `(ram, 0xc8a7e8, 4), (ram, 0xc8a7e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x73cab9` | **MULTIEQUAL** | `(ram, 0xc8a7ec, 4)` | `(ram, 0xc8a7ec, 4), (ram, 0xc8a7ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x73cab9` | **MULTIEQUAL** | `(ram, 0xc8a7f0, 4)` | `(ram, 0xc8a7f0, 4), (ram, 0xc8a7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x73cab9` | **MULTIEQUAL** | `(ram, 0xc8a7f4, 4)` | `(ram, 0xc8a7f4, 4), (ram, 0xc8a7f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x73cab9` | **MULTIEQUAL** | `(ram, 0xc8a7f8, 4)` | `(ram, 0xc8a7f8, 4), (ram, 0xc8a7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x73cab9` | **MULTIEQUAL** | `(ram, 0xc8a7fc, 4)` | `(ram, 0xc8a7fc, 4), (ram, 0xc8a7fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x73cab9` | **MULTIEQUAL** | `(ram, 0xc8a800, 4)` | `(ram, 0xc8a800, 4), (ram, 0xc8a800, 4)` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x73cab9` | **MULTIEQUAL** | `(ram, 0xc8a804, 1)` | `(ram, 0xc8a804, 1), (ram, 0xc8a804, 1)` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x73cab9` | **MULTIEQUAL** | `(ram, 0xc8a808, 4)` | `(ram, 0xc8a808, 4), (ram, 0xc8a808, 4)` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x73cab9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x6600, 4), (unique, 0x7600, 4)` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x73cab9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x73cab9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x73cab9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x73cab9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x73cab9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x73cab9` | **PTRSUB** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 660 | `0x73cac1` | **CALL** | `(unique, 0x1000044f, 4)` | `(ram, 0x59c730, 8), (stack, 0xffffffffffffffa8, 4), (stac...` | Direct function call |
| 661 | `0x73cac1` | **INDIRECT** | `(ram, 0x8d6128, 4)` | `(ram, 0x8d6128, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x73cac1` | **MULTIEQUAL** | `(ram, 0x8d6128, 4)` | `(ram, 0x8d6128, 4), (ram, 0x8d6128, 4), (ram, 0x8d6128, 4)` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x73cac1` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x73cac1` | **MULTIEQUAL** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (ram, 0xb7cd64, 4), (ram, 0xb7cd64, 4)` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x73cac1` | **INDIRECT** | `(ram, 0xc8a7dc, 4)` | `(ram, 0xc8a7dc, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x73cac1` | **MULTIEQUAL** | `(ram, 0xc8a7dc, 4)` | `(ram, 0xc8a7dc, 4), (ram, 0xc8a7dc, 4), (ram, 0xc8a7dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x73cac1` | **INDIRECT** | `(ram, 0xc8a7e0, 4)` | `(ram, 0xc8a7e0, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x73cac1` | **MULTIEQUAL** | `(ram, 0xc8a7e0, 4)` | `(ram, 0xc8a7e0, 4), (ram, 0xc8a7e0, 4), (ram, 0xc8a7e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x73cac1` | **INDIRECT** | `(ram, 0xc8a7e4, 4)` | `(ram, 0xc8a7e4, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x73cac1` | **MULTIEQUAL** | `(ram, 0xc8a7e4, 4)` | `(ram, 0xc8a7e4, 4), (ram, 0xc8a7e4, 4), (ram, 0xc8a7e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x73cac1` | **INDIRECT** | `(ram, 0xc8a7e8, 4)` | `(ram, 0xc8a7e8, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x73cac1` | **MULTIEQUAL** | `(ram, 0xc8a7e8, 4)` | `(ram, 0xc8a7e8, 4), (ram, 0xc8a7e8, 4), (ram, 0xc8a7e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x73cac1` | **INDIRECT** | `(ram, 0xc8a7ec, 4)` | `(ram, 0xc8a7ec, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x73cac1` | **MULTIEQUAL** | `(ram, 0xc8a7ec, 4)` | `(ram, 0xc8a7ec, 4), (ram, 0xc8a7ec, 4), (ram, 0xc8a7ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x73cac1` | **INDIRECT** | `(ram, 0xc8a7f0, 4)` | `(ram, 0xc8a7f0, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x73cac1` | **MULTIEQUAL** | `(ram, 0xc8a7f0, 4)` | `(ram, 0xc8a7f0, 4), (ram, 0xc8a7f0, 4), (ram, 0xc8a7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x73cac1` | **INDIRECT** | `(ram, 0xc8a7f4, 4)` | `(ram, 0xc8a7f4, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x73cac1` | **MULTIEQUAL** | `(ram, 0xc8a7f4, 4)` | `(ram, 0xc8a7f4, 4), (ram, 0xc8a7f4, 4), (ram, 0xc8a7f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x73cac1` | **INDIRECT** | `(ram, 0xc8a7f8, 4)` | `(ram, 0xc8a7f8, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x73cac1` | **MULTIEQUAL** | `(ram, 0xc8a7f8, 4)` | `(ram, 0xc8a7f8, 4), (ram, 0xc8a7f8, 4), (ram, 0xc8a7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x73cac1` | **INDIRECT** | `(ram, 0xc8a7fc, 4)` | `(ram, 0xc8a7fc, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x73cac1` | **MULTIEQUAL** | `(ram, 0xc8a7fc, 4)` | `(ram, 0xc8a7fc, 4), (ram, 0xc8a7fc, 4), (ram, 0xc8a7fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x73cac1` | **INDIRECT** | `(ram, 0xc8a800, 4)` | `(ram, 0xc8a800, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x73cac1` | **MULTIEQUAL** | `(ram, 0xc8a800, 4)` | `(ram, 0xc8a800, 4), (ram, 0xc8a800, 4), (ram, 0xc8a800, 4)` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x73cac1` | **INDIRECT** | `(ram, 0xc8a804, 1)` | `(ram, 0xc8a804, 1), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x73cac1` | **MULTIEQUAL** | `(ram, 0xc8a804, 1)` | `(ram, 0xc8a804, 1), (ram, 0xc8a804, 1), (ram, 0xc8a804, 1)` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x73cac1` | **INDIRECT** | `(ram, 0xc8a808, 4)` | `(ram, 0xc8a808, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x73cac1` | **MULTIEQUAL** | `(ram, 0xc8a808, 4)` | `(ram, 0xc8a808, 4), (ram, 0xc8a808, 4), (ram, 0xc8a808, 4)` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x73cac1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (unique, 0x6600, 4), (reg...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x73cac1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x7600, 4), (uni...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x73cac1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x73cac1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x73cac1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x73cac1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x73cac1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x73cac1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x73cac1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x73cac1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x73cac1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x73cac1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x73cac1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x73cac1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x73cac1` | **PTRADD** | `(unique, 0x1000044b, 4)` | `(stack, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 704 | `0x73cac1` | **PTRSUB** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 705 | `0x73cac1` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000044b, 4)` | Type cast without changing bit representation |
| 706 | `0x73cac1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000044f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 707 | `0x73cac6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 708 | `0x73caca` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 709 | `0x73caca` | **INDIRECT** | `(ram, 0x8d6128, 4)` | `(ram, 0x8d6128, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x73caca` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x73caca` | **INDIRECT** | `(ram, 0xc8a7dc, 4)` | `(ram, 0xc8a7dc, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x73caca` | **INDIRECT** | `(ram, 0xc8a7e0, 4)` | `(ram, 0xc8a7e0, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x73caca` | **INDIRECT** | `(ram, 0xc8a7e4, 4)` | `(ram, 0xc8a7e4, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x73caca` | **INDIRECT** | `(ram, 0xc8a7e8, 4)` | `(ram, 0xc8a7e8, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x73caca` | **INDIRECT** | `(ram, 0xc8a7ec, 4)` | `(ram, 0xc8a7ec, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x73caca` | **INDIRECT** | `(ram, 0xc8a7f0, 4)` | `(ram, 0xc8a7f0, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x73caca` | **INDIRECT** | `(ram, 0xc8a7f4, 4)` | `(ram, 0xc8a7f4, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x73caca` | **INDIRECT** | `(ram, 0xc8a7f8, 4)` | `(ram, 0xc8a7f8, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x73caca` | **INDIRECT** | `(ram, 0xc8a7fc, 4)` | `(ram, 0xc8a7fc, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x73caca` | **INDIRECT** | `(ram, 0xc8a800, 4)` | `(ram, 0xc8a800, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x73caca` | **INDIRECT** | `(ram, 0xc8a804, 1)` | `(ram, 0xc8a804, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x73caca` | **INDIRECT** | `(ram, 0xc8a808, 4)` | `(ram, 0xc8a808, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 723 | `0x73cacc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 724 | `0x73cacc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 725 | `0x73cacf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 726 | `0x73cacf` | **INDIRECT** | `(ram, 0x8d6128, 4)` | `(ram, 0x8d6128, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x73cacf` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x73cacf` | **INDIRECT** | `(ram, 0xc8a7dc, 4)` | `(ram, 0xc8a7dc, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x73cacf` | **INDIRECT** | `(ram, 0xc8a7e0, 4)` | `(ram, 0xc8a7e0, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x73cacf` | **INDIRECT** | `(ram, 0xc8a7e4, 4)` | `(ram, 0xc8a7e4, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x73cacf` | **INDIRECT** | `(ram, 0xc8a7e8, 4)` | `(ram, 0xc8a7e8, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x73cacf` | **INDIRECT** | `(ram, 0xc8a7ec, 4)` | `(ram, 0xc8a7ec, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x73cacf` | **INDIRECT** | `(ram, 0xc8a7f0, 4)` | `(ram, 0xc8a7f0, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x73cacf` | **INDIRECT** | `(ram, 0xc8a7f4, 4)` | `(ram, 0xc8a7f4, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x73cacf` | **INDIRECT** | `(ram, 0xc8a7f8, 4)` | `(ram, 0xc8a7f8, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x73cacf` | **INDIRECT** | `(ram, 0xc8a7fc, 4)` | `(ram, 0xc8a7fc, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x73cacf` | **INDIRECT** | `(ram, 0xc8a800, 4)` | `(ram, 0xc8a800, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x73cacf` | **INDIRECT** | `(ram, 0xc8a804, 1)` | `(ram, 0xc8a804, 1), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x73cacf` | **INDIRECT** | `(ram, 0xc8a808, 4)` | `(ram, 0xc8a808, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x73cacf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 741 | `0x73cad2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 742 | `0x73cad2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 743 | `0x73cad8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 744 | `0x73cad8` | **INDIRECT** | `(ram, 0x8d6128, 4)` | `(ram, 0x8d6128, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x73cad8` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x73cad8` | **INDIRECT** | `(ram, 0xc8a7dc, 4)` | `(ram, 0xc8a7dc, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x73cad8` | **INDIRECT** | `(ram, 0xc8a7e0, 4)` | `(ram, 0xc8a7e0, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x73cad8` | **INDIRECT** | `(ram, 0xc8a7e4, 4)` | `(ram, 0xc8a7e4, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x73cad8` | **INDIRECT** | `(ram, 0xc8a7e8, 4)` | `(ram, 0xc8a7e8, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x73cad8` | **INDIRECT** | `(ram, 0xc8a7ec, 4)` | `(ram, 0xc8a7ec, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x73cad8` | **INDIRECT** | `(ram, 0xc8a7f0, 4)` | `(ram, 0xc8a7f0, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x73cad8` | **INDIRECT** | `(ram, 0xc8a7f4, 4)` | `(ram, 0xc8a7f4, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x73cad8` | **INDIRECT** | `(ram, 0xc8a7f8, 4)` | `(ram, 0xc8a7f8, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x73cad8` | **INDIRECT** | `(ram, 0xc8a7fc, 4)` | `(ram, 0xc8a7fc, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x73cad8` | **INDIRECT** | `(ram, 0xc8a800, 4)` | `(ram, 0xc8a800, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x73cad8` | **INDIRECT** | `(ram, 0xc8a804, 1)` | `(ram, 0xc8a804, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x73cad8` | **INDIRECT** | `(ram, 0xc8a808, 4)` | `(ram, 0xc8a808, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x73cad8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 759 | `0x73cadb` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 760 | `0x73cadb` | **INDIRECT** | `(ram, 0x8d6128, 4)` | `(ram, 0x8d6128, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x73cadb` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x73cadb` | **INDIRECT** | `(ram, 0xc8a7dc, 4)` | `(ram, 0xc8a7dc, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x73cadb` | **INDIRECT** | `(ram, 0xc8a7e0, 4)` | `(ram, 0xc8a7e0, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x73cadb` | **INDIRECT** | `(ram, 0xc8a7e4, 4)` | `(ram, 0xc8a7e4, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x73cadb` | **INDIRECT** | `(ram, 0xc8a7e8, 4)` | `(ram, 0xc8a7e8, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x73cadb` | **INDIRECT** | `(ram, 0xc8a7ec, 4)` | `(ram, 0xc8a7ec, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x73cadb` | **INDIRECT** | `(ram, 0xc8a7f0, 4)` | `(ram, 0xc8a7f0, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x73cadb` | **INDIRECT** | `(ram, 0xc8a7f4, 4)` | `(ram, 0xc8a7f4, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x73cadb` | **INDIRECT** | `(ram, 0xc8a7f8, 4)` | `(ram, 0xc8a7f8, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x73cadb` | **INDIRECT** | `(ram, 0xc8a7fc, 4)` | `(ram, 0xc8a7fc, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x73cadb` | **INDIRECT** | `(ram, 0xc8a800, 4)` | `(ram, 0xc8a800, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x73cadb` | **INDIRECT** | `(ram, 0xc8a804, 1)` | `(ram, 0xc8a804, 1), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x73cadb` | **INDIRECT** | `(ram, 0xc8a808, 4)` | `(ram, 0xc8a808, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x73cadb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x73cadb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x73cadb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x73cadb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x73cadb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x73cadb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 780 | `0x73cae1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 781 | `0x73cae7` | **CALL** | `(unique, 0x10000453, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (stack, 0x18, 4)...` | Direct function call |
| 782 | `0x73cae7` | **INDIRECT** | `(ram, 0x8d6128, 4)` | `(ram, 0x8d6128, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x73cae7` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x73cae7` | **INDIRECT** | `(ram, 0xc8a7dc, 4)` | `(ram, 0xc8a7dc, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x73cae7` | **INDIRECT** | `(ram, 0xc8a7e0, 4)` | `(ram, 0xc8a7e0, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x73cae7` | **INDIRECT** | `(ram, 0xc8a7e4, 4)` | `(ram, 0xc8a7e4, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x73cae7` | **INDIRECT** | `(ram, 0xc8a7e8, 4)` | `(ram, 0xc8a7e8, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x73cae7` | **INDIRECT** | `(ram, 0xc8a7ec, 4)` | `(ram, 0xc8a7ec, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x73cae7` | **INDIRECT** | `(ram, 0xc8a7f0, 4)` | `(ram, 0xc8a7f0, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x73cae7` | **INDIRECT** | `(ram, 0xc8a7f4, 4)` | `(ram, 0xc8a7f4, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x73cae7` | **INDIRECT** | `(ram, 0xc8a7f8, 4)` | `(ram, 0xc8a7f8, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x73cae7` | **INDIRECT** | `(ram, 0xc8a7fc, 4)` | `(ram, 0xc8a7fc, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x73cae7` | **INDIRECT** | `(ram, 0xc8a800, 4)` | `(ram, 0xc8a800, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x73cae7` | **INDIRECT** | `(ram, 0xc8a804, 1)` | `(ram, 0xc8a804, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x73cae7` | **INDIRECT** | `(ram, 0xc8a808, 4)` | `(ram, 0xc8a808, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x73cae7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x73cae7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x73cae7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x73cae7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x73cae7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x73cae7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x73cae7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000453, 4)` | Type cast without changing bit representation |
| | | | | | |
| 803 | `0x73caec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 804 | `0x73caee` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 805 | `0x73caf1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 806 | `0x73caf1` | **INDIRECT** | `(ram, 0x8d6128, 4)` | `(ram, 0x8d6128, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x73caf1` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x73caf1` | **INDIRECT** | `(ram, 0xc8a7dc, 4)` | `(ram, 0xc8a7dc, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x73caf1` | **INDIRECT** | `(ram, 0xc8a7e0, 4)` | `(ram, 0xc8a7e0, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x73caf1` | **INDIRECT** | `(ram, 0xc8a7e4, 4)` | `(ram, 0xc8a7e4, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x73caf1` | **INDIRECT** | `(ram, 0xc8a7e8, 4)` | `(ram, 0xc8a7e8, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x73caf1` | **INDIRECT** | `(ram, 0xc8a7ec, 4)` | `(ram, 0xc8a7ec, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x73caf1` | **INDIRECT** | `(ram, 0xc8a7f0, 4)` | `(ram, 0xc8a7f0, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)