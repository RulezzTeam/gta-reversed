# P-code Listing: `FUN_0071a620`

> **Function:** `FUN_0071a620` | **Entry:** `0x71a620` | **Total ops:** 99

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0071a220` | `0x71a220` | — | [method.md](../FUN_0071a220_0x71a220/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71a631` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x71a220, 8), (const, 0x0, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 1 | `0x71a631` | **INDIRECT** | `(ram, 0xc71a68, 4)` | `(ram, 0xc71a68, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x71a631` | **INDIRECT** | `(ram, 0xc71a79, 1)` | `(ram, 0xc71a79, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x71a631` | **INDIRECT** | `(ram, 0xc71a7a, 1)` | `(ram, 0xc71a7a, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x71a631` | **INDIRECT** | `(ram, 0xc71a88, 4)` | `(ram, 0xc71a88, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x71a631` | **INDIRECT** | `(ram, 0xc71a8c, 4)` | `(ram, 0xc71a8c, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x71a631` | **INDIRECT** | `(ram, 0xc71a90, 4)` | `(ram, 0xc71a90, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x71a63f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc71a79, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x71a641` | **CBRANCH** | `` | `(ram, 0x71a677, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x71a64d` | **FLOAT_MULT** | `(unique, 0x10000035, 4)` | `(ram, 0xc71a8c, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x71a653` | **FLOAT_ADD** | `(unique, 0x10000039, 4)` | `(unique, 0x10000035, 4), (const, 0x40800000, 4)` | Floating-point addition |
| | | | | | |
| 11 | `0x71a659` | **FLOAT_SUB** | `(unique, 0x1000003d, 4)` | `(stack, 0x8, 4), (unique, 0x10000039, 4)` | Floating-point subtraction |
| | | | | | |
| 12 | `0x71a65d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x1000003d, 4)` | Store value to memory address |
| 13 | `0x71a65d` | **INDIRECT** | `(ram, 0xc71a68, 4)` | `(ram, 0xc71a68, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x71a65d` | **INDIRECT** | `(ram, 0xc71a79, 1)` | `(ram, 0xc71a79, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x71a65d` | **INDIRECT** | `(ram, 0xc71a7a, 1)` | `(ram, 0xc71a7a, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x71a65d` | **INDIRECT** | `(ram, 0xc71a88, 4)` | `(ram, 0xc71a88, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x71a65d` | **INDIRECT** | `(ram, 0xc71a8c, 4)` | `(ram, 0xc71a8c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x71a65d` | **INDIRECT** | `(ram, 0xc71a90, 4)` | `(ram, 0xc71a90, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x71a665` | **FLOAT_MULT** | `(unique, 0x10000051, 4)` | `(ram, 0xc71a8c, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 20 | `0x71a66b` | **FLOAT_ADD** | `(unique, 0x10000055, 4)` | `(unique, 0x10000051, 4), (const, 0x40800000, 4)` | Floating-point addition |
| | | | | | |
| 21 | `0x71a671` | **FLOAT_ADD** | `(unique, 0x10000059, 4)` | `(unique, 0x10000055, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 22 | `0x71a675` | **BRANCH** | `` | `(ram, 0x71a6b1, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0x71a67d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc71a7a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x71a683` | **CBRANCH** | `` | `(ram, 0x71a699, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x71a68b` | **FLOAT_SUB** | `(unique, 0x10000085, 4)` | `(ram, 0xc71a90, 4), (const, 0x40800000, 4)` | Floating-point subtraction |
| | | | | | |
| 26 | `0x71a691` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x10000085, 4)` | Store value to memory address |
| 27 | `0x71a691` | **INDIRECT** | `(ram, 0xc71a68, 4)` | `(ram, 0xc71a68, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x71a691` | **INDIRECT** | `(ram, 0xc71a79, 1)` | `(ram, 0xc71a79, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x71a691` | **INDIRECT** | `(ram, 0xc71a7a, 1)` | `(ram, 0xc71a7a, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x71a691` | **INDIRECT** | `(ram, 0xc71a88, 4)` | `(ram, 0xc71a88, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x71a691` | **INDIRECT** | `(ram, 0xc71a8c, 4)` | `(ram, 0xc71a8c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x71a691` | **INDIRECT** | `(ram, 0xc71a90, 4)` | `(ram, 0xc71a90, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x71a697` | **BRANCH** | `` | `(ram, 0x71a6ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 34 | `0x71a69d` | **FLOAT_SUB** | `(unique, 0x1000001d, 4)` | `(stack, 0x8, 4), (const, 0x40800000, 4)` | Floating-point subtraction |
| | | | | | |
| 35 | `0x71a6a3` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x1000001d, 4)` | Store value to memory address |
| 36 | `0x71a6a3` | **INDIRECT** | `(ram, 0xc71a68, 4)` | `(ram, 0xc71a68, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x71a6a3` | **INDIRECT** | `(ram, 0xc71a79, 1)` | `(ram, 0xc71a79, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x71a6a3` | **INDIRECT** | `(ram, 0xc71a7a, 1)` | `(ram, 0xc71a7a, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x71a6a3` | **INDIRECT** | `(ram, 0xc71a88, 4)` | `(ram, 0xc71a88, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x71a6a3` | **INDIRECT** | `(ram, 0xc71a8c, 4)` | `(ram, 0xc71a8c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x71a6a3` | **INDIRECT** | `(ram, 0xc71a90, 4)` | `(ram, 0xc71a90, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x71a6a5` | **COPY** | `(unique, 0x100000d5, 4)` | `(ram, 0xc71a88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x71a6ab` | **MULTIEQUAL** | `(ram, 0xc71a68, 4)` | `(ram, 0xc71a68, 4), (ram, 0xc71a68, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x71a6ab` | **MULTIEQUAL** | `(ram, 0xc71a79, 1)` | `(ram, 0xc71a79, 1), (ram, 0xc71a79, 1)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x71a6ab` | **MULTIEQUAL** | `(ram, 0xc71a7a, 1)` | `(ram, 0xc71a7a, 1), (ram, 0xc71a7a, 1)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x71a6ab` | **MULTIEQUAL** | `(ram, 0xc71a88, 4)` | `(ram, 0xc71a88, 4), (ram, 0xc71a88, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x71a6ab` | **MULTIEQUAL** | `(ram, 0xc71a8c, 4)` | `(ram, 0xc71a8c, 4), (ram, 0xc71a8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x71a6ab` | **MULTIEQUAL** | `(ram, 0xc71a90, 4)` | `(ram, 0xc71a90, 4), (ram, 0xc71a90, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x71a6ab` | **FLOAT_ADD** | `(unique, 0x10000061, 4)` | `(unique, 0x10000069, 4), (const, 0x40800000, 4)` | Floating-point addition |
| 50 | `0x71a6ab` | **MULTIEQUAL** | `(unique, 0x10000069, 4)` | `(stack, 0x8, 4), (unique, 0x100000d5, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x71a6b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 52 | `0x71a6b1` | **INDIRECT** | `(ram, 0xc71a68, 4)` | `(ram, 0xc71a68, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x71a6b1` | **MULTIEQUAL** | `(ram, 0xc71a68, 4)` | `(ram, 0xc71a68, 4), (ram, 0xc71a68, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x71a6b1` | **INDIRECT** | `(ram, 0xc71a79, 1)` | `(ram, 0xc71a79, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x71a6b1` | **MULTIEQUAL** | `(ram, 0xc71a79, 1)` | `(ram, 0xc71a79, 1), (ram, 0xc71a79, 1)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x71a6b1` | **INDIRECT** | `(ram, 0xc71a7a, 1)` | `(ram, 0xc71a7a, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x71a6b1` | **MULTIEQUAL** | `(ram, 0xc71a7a, 1)` | `(ram, 0xc71a7a, 1), (ram, 0xc71a7a, 1)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x71a6b1` | **INDIRECT** | `(ram, 0xc71a88, 4)` | `(ram, 0xc71a88, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x71a6b1` | **MULTIEQUAL** | `(ram, 0xc71a88, 4)` | `(ram, 0xc71a88, 4), (ram, 0xc71a88, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x71a6b1` | **INDIRECT** | `(ram, 0xc71a8c, 4)` | `(ram, 0xc71a8c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x71a6b1` | **MULTIEQUAL** | `(ram, 0xc71a8c, 4)` | `(ram, 0xc71a8c, 4), (ram, 0xc71a8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x71a6b1` | **INDIRECT** | `(ram, 0xc71a90, 4)` | `(ram, 0xc71a90, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x71a6b1` | **MULTIEQUAL** | `(ram, 0xc71a90, 4)` | `(ram, 0xc71a90, 4), (ram, 0xc71a90, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x71a6b1` | **MULTIEQUAL** | `(unique, 0x1000005d, 4)` | `(unique, 0x10000059, 4), (unique, 0x10000061, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x71a6b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x71a6bf` | **FLOAT_SUB** | `(unique, 0x10000029, 4)` | `(stack, 0xc, 4), (const, 0x40800000, 4)` | Floating-point subtraction |
| | | | | | |
| 67 | `0x71a6c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 68 | `0x71a6c5` | **INDIRECT** | `(ram, 0xc71a68, 4)` | `(ram, 0xc71a68, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x71a6c5` | **INDIRECT** | `(ram, 0xc71a79, 1)` | `(ram, 0xc71a79, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x71a6c5` | **INDIRECT** | `(ram, 0xc71a7a, 1)` | `(ram, 0xc71a7a, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x71a6c5` | **INDIRECT** | `(ram, 0xc71a88, 4)` | `(ram, 0xc71a88, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x71a6c5` | **INDIRECT** | `(ram, 0xc71a8c, 4)` | `(ram, 0xc71a8c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x71a6c5` | **INDIRECT** | `(ram, 0xc71a90, 4)` | `(ram, 0xc71a90, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x71a6c5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x71a6ce` | **FLOAT_MULT** | `(unique, 0x10000091, 4)` | `(ram, 0xc71a68, 4), (const, 0x42000000, 4)` | Floating-point multiplication |
| | | | | | |
| 76 | `0x71a6d4` | **FLOAT_MULT** | `(unique, 0x10000095, 4)` | `(unique, 0x10000091, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 77 | `0x71a6e0` | **FLOAT_ADD** | `(unique, 0x100000b5, 4)` | `(ram, 0xc71a68, 4), (ram, 0xc71a68, 4)` | Floating-point addition |
| | | | | | |
| 78 | `0x71a6e2` | **FLOAT_ADD** | `(unique, 0x10000099, 4)` | `(unique, 0x100000b5, 4), (unique, 0x10000095, 4)` | Floating-point addition |
| | | | | | |
| 79 | `0x71a6e4` | **FLOAT_MULT** | `(unique, 0x1000009d, 4)` | `(unique, 0x10000099, 4), (unique, 0x100000b1, 4)` | Floating-point multiplication |
| 80 | `0x71a6e4` | **INT2FLOAT** | `(unique, 0x100000b1, 4)` | `(unique, 0x100000c5, 4)` | P-code operation |
| 81 | `0x71a6e4` | **INT_ZEXT** | `(unique, 0x100000c5, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 82 | `0x71a6e8` | **FLOAT_ADD** | `(unique, 0x100000a1, 4)` | `(unique, 0x1000009d, 4), (stack, 0xc, 4)` | Floating-point addition |
| | | | | | |
| 83 | `0x71a6ec` | **FLOAT_ADD** | `(unique, 0x100000a5, 4)` | `(unique, 0x100000a1, 4), (const, 0x40800000, 4)` | Floating-point addition |
| | | | | | |
| 84 | `0x71a6f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 85 | `0x71a6f2` | **INDIRECT** | `(ram, 0xc71a68, 4)` | `(ram, 0xc71a68, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x71a6f2` | **INDIRECT** | `(ram, 0xc71a79, 1)` | `(ram, 0xc71a79, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x71a6f2` | **INDIRECT** | `(ram, 0xc71a7a, 1)` | `(ram, 0xc71a7a, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x71a6f2` | **INDIRECT** | `(ram, 0xc71a88, 4)` | `(ram, 0xc71a88, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x71a6f2` | **INDIRECT** | `(ram, 0xc71a8c, 4)` | `(ram, 0xc71a8c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x71a6f2` | **INDIRECT** | `(ram, 0xc71a90, 4)` | `(ram, 0xc71a90, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x71a6f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x71a6f5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 93 | `0x71a6f5` | **COPY** | `(ram, 0xc71a68, 4)` | `(ram, 0xc71a68, 4)` | Direct copy/assignment of a value |
| 94 | `0x71a6f5` | **COPY** | `(ram, 0xc71a79, 1)` | `(ram, 0xc71a79, 1)` | Direct copy/assignment of a value |
| 95 | `0x71a6f5` | **COPY** | `(ram, 0xc71a7a, 1)` | `(ram, 0xc71a7a, 1)` | Direct copy/assignment of a value |
| 96 | `0x71a6f5` | **COPY** | `(ram, 0xc71a88, 4)` | `(ram, 0xc71a88, 4)` | Direct copy/assignment of a value |
| 97 | `0x71a6f5` | **COPY** | `(ram, 0xc71a8c, 4)` | `(ram, 0xc71a8c, 4)` | Direct copy/assignment of a value |
| 98 | `0x71a6f5` | **COPY** | `(ram, 0xc71a90, 4)` | `(ram, 0xc71a90, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT2FLOAT** | P-code operation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |