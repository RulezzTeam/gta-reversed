# P-code Listing: `FUN_00584850`

> **Function:** `FUN_00584850` | **Entry:** `0x584850` | **Total ops:** 135

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00583350` | `0x583350` | — | [method.md](../FUN_00583350_0x583350/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_00728520` | `0x728520` | — | [method.md](../FUN_00728520_0x728520/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| int | int | — |
| float | float | — |
| float[9] | float[9 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x584858` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67a1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x58485a` | **CBRANCH** | `` | `(ram, 0x584896, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x58485c` | **INT2FLOAT** | `(unique, 0x10000057, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 3 | `0x584867` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x58486b` | **FLOAT_MULT** | `(unique, 0x1000004b, 4)` | `(unique, 0x10000057, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 5 | `0x584872` | **FLOAT_MULT** | `(unique, 0x1000004f, 4)` | `(unique, 0x1000004b, 4), (stack, 0x8, 4)` | Floating-point multiplication |
| | | | | | |
| 6 | `0x58487a` | **INT2FLOAT** | `(unique, 0x1000006b, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 7 | `0x584880` | **FLOAT_MULT** | `(unique, 0x1000005f, 4)` | `(unique, 0x1000006b, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 8 | `0x584886` | **FLOAT_MULT** | `(unique, 0x10000063, 4)` | `(unique, 0x1000005f, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x58488e` | **CALL** | `` | `(ram, 0x583350, 8), (unique, 0x7600, 4)` | Direct function call |
| 10 | `0x58488e` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x58488e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x58488e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x58488e` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x1000004f, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x58488e` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x10000063, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x58488e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x58488e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x58488e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x58488e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x58488e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x58488e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x58488e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x58488e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x58488e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x58488e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x58488e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x584896` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x10, 4)` | P-code operation |
| 27 | `0x584896` | **MULTIEQUAL** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (ram, 0xba67a1, 1)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x584896` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x584896` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x584896` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x584896` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x584896` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x584896` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x584896` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x584896` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x584896` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x584896` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x584896` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x584896` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x584896` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x584896` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x584896` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x58489e` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3f490fdb, 4)` | P-code operation |
| 44 | `0x58489e` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 45 | `0x5848a6` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 46 | `0x5848a8` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x14, 4)` | P-code operation |
| | | | | | |
| 47 | `0x5848ac` | **COPY** | `(stack, 0x10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x5848b0` | **CBRANCH** | `` | `(ram, 0x5848b8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x5848b2` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x4f800000, 4)` | P-code operation |
| 50 | `0x5848b2` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 51 | `0x5848b8` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x5848bc` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x18, 4)` | P-code operation |
| | | | | | |
| 53 | `0x5848c0` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 54 | `0x5848c2` | **CBRANCH** | `` | `(ram, 0x5848d0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x5848c4` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x4f800000, 4)` | P-code operation |
| 56 | `0x5848c4` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 57 | `0x5848d0` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100000b1, 4)` | P-code operation |
| 58 | `0x5848d0` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x5848d0` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x5848d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x5848d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x5848d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x5848d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x5848d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x5848d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x5848d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x5848d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x5848d0` | **CAST** | `(unique, 0x100000b1, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x5848d4` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(unique, 0x100000b5, 4), (const, 0x1, 4)` | Integer addition |
| 70 | `0x5848d4` | **CAST** | `(unique, 0x100000b5, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| 71 | `0x5848d4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x5848dc` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3fc90fdb, 4)` | P-code operation |
| 73 | `0x5848dc` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 74 | `0x5848e2` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 75 | `0x5848e6` | **CALLOTHER** | `(unique, 0x100000bd, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 76 | `0x5848e6` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000bd, 10)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x5848ea` | **CALLOTHER** | `(unique, 0x100000c7, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 78 | `0x5848ea` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000c7, 10)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x5848ec` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 80 | `0x5848f2` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 81 | `0x5848f4` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 82 | `0x5848f6` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 83 | `0x5848f8` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0x8, 4)` | P-code operation |
| 84 | `0x5848f8` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 85 | `0x5848fc` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 86 | `0x5848fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 87 | `0x5848fc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5848fc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5848fc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5848fc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5848fc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5848fc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5848fc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5848fc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5848fc` | **PTRSUB** | `(unique, 0x10000085, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 96 | `0x5848fc` | **INT_MULT** | `(unique, 0x1000009d, 4)` | `(unique, 0x100000d1, 4), (const, 0x2, 4)` | Integer multiplication |
| 97 | `0x5848fc` | **INT_ADD** | `(unique, 0x100000a1, 4)` | `(unique, 0x1000009d, 4), (const, 0xffffffff, 4)` | Integer addition |
| 98 | `0x5848fc` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000085, 4), (unique, 0x100000a1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 99 | `0x5848fc` | **CAST** | `(unique, 0x100000d1, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x584902` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x0, 4)` | P-code operation |
| 101 | `0x584902` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 102 | `0x584908` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 103 | `0x58490a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 104 | `0x58490c` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xc, 4)` | P-code operation |
| 105 | `0x58490c` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 106 | `0x584910` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 107 | `0x584910` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7900, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 108 | `0x584910` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x584910` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x584910` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x584910` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x584910` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x584910` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x584910` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x584910` | **PTRSUB** | `(unique, 0x10000091, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 116 | `0x584910` | **INT_MULT** | `(unique, 0x100000a9, 4)` | `(unique, 0x100000d5, 4), (const, 0x2, 4)` | Integer multiplication |
| 117 | `0x584910` | **PTRADD** | `(unique, 0x7900, 4)` | `(unique, 0x10000091, 4), (unique, 0x100000a9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 118 | `0x584910` | **CAST** | `(unique, 0x100000d5, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x584916` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100000d9, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 120 | `0x584916` | **CBRANCH** | `` | `(ram, 0x5848d0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 121 | `0x584916` | **CAST** | `(unique, 0x100000d9, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x58494f` | **CALL** | `` | `(ram, 0x728520, 8), (stack, 0xfffffffffffffff8, 4), (stac...` | Direct function call |
| 123 | `0x58494f` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x58494f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x58494f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x58494f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x58494f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x58494f` | **INDIRECT** | `(stack, 0x10, 4)` | `(register, 0x0, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x58494f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x58494f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x584957` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 132 | `0x584957` | **COPY** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1)` | Direct copy/assignment of a value |
| 133 | `0x584957` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 134 | `0x584957` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT2FLOAT** | P-code operation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_MULT** | Floating-point multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT2FLOAT** | P-code operation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_ADD** | Floating-point addition |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |