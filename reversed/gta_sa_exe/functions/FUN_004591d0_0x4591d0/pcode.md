# P-code Listing: `FUN_004591d0`

> **Function:** `FUN_004591d0` | **Entry:** `0x4591d0` | **Total ops:** 123

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0073b1c0` | `0x73b1c0` | — | [method.md](../FUN_0073b1c0_0x73b1c0/method.md) | No |
| `thunk_FUN_01568940` | `0x459180` | — | [method.md](../thunk_FUN_01568940_0x459180/method.md) | No |
| `FUN_004555a0` | `0x4555a0` | — | [method.md](../FUN_004555a0_0x4555a0/method.md) | No |
| `thunk_FUN_0156df10` | `0x457380` | — | [method.md](../thunk_FUN_0156df10_0x457380/method.md) | No |
| `FUN_005e6320` | `0x5e6320` | — | [method.md](../FUN_005e6320_0x5e6320/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int * | int | — |
| float | float | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4591d9` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(register, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 1 | `0x4591d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x4591d9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4591df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000002d, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x4591df` | **INT_AND** | `(unique, 0x1000002d, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x4591e6` | **CBRANCH** | `` | `(ram, 0x45931a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4591ec` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(register, 0x4, 4), (const, 0x474, 4)` | Integer addition |
| 7 | `0x4591ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x4591ec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x4591f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000031, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x4591f2` | **INT_AND** | `(unique, 0x10000031, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 11 | `0x4591f5` | **CBRANCH** | `` | `(ram, 0x45931a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4591fb` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(register, 0x4, 4), (const, 0x5a0, 4)` | Integer addition |
| 13 | `0x4591fb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x459201` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x459209` | **BRANCH** | `` | `(ram, 0x459210, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x459210` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 17 | `0x459210` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6800, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x459210` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x459210` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x459210` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x459210` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x459212` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x459214` | **CBRANCH** | `` | `(ram, 0x4592ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x45921a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x45921d` | **CBRANCH** | `` | `(ram, 0x4592ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x459223` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x459223` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x459226` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x459228` | **CBRANCH** | `` | `(ram, 0x459239, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x45922c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x73b1c0, 8)` | Direct function call |
| 31 | `0x45922c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x45922c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x45922c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x459231` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x459233` | **CBRANCH** | `` | `(ram, 0x4592ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x459239` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x459239` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x459239` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x459239` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x45923e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x459243` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x45924a` | **CALL** | `` | `(ram, 0x459180, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 43 | `0x45924a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x45924a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x45924a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x45924a` | **COPY** | `(unique, 0x100000f0, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 47 | `0x45924a` | **COPY** | `(unique, 0x100000f4, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x459253` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 49 | `0x459255` | **FLOAT_ADD** | `(unique, 0x10000051, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3e99999a, 4)` | Floating-point addition |
| | | | | | |
| 50 | `0x45925b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 51 | `0x45925b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000c9, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 52 | `0x45925b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000124, 4)` | Load value from memory address |
| 53 | `0x45925b` | **PTRSUB** | `(unique, 0x100000c9, 4)` | `(const, 0x0, 4), (const, 0x8a5f50, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x45925b` | **CAST** | `(unique, 0x10000124, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x459263` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x459263` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x459266` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000059, 2)` | Zero-extend integer to a larger bit-width |
| 58 | `0x459266` | **INT_RIGHT** | `(unique, 0x10000059, 2)` | `(unique, 0x17100, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 59 | `0x45926e` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (unique, 0x10000128, 4)` | Signed integer less-than (<) |
| 60 | `0x45926e` | **CBRANCH** | `` | `(ram, 0x459272, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 61 | `0x45926e` | **COPY** | `(unique, 0x10000108, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 62 | `0x45926e` | **CAST** | `(unique, 0x10000128, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x459270` | **COPY** | `(unique, 0x1000010c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x459272` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000108, 4), (unique, 0x1000010c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x459291` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4555a0, 8), (stack, 0xfffffffffffffff4, 4), (stac...` | Direct function call |
| 66 | `0x459291` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x459291` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x459291` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000110, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x459291` | **COPY** | `(unique, 0x10000110, 4)` | `(unique, 0x10000051, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x459299` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x45929b` | **CBRANCH** | `` | `(ram, 0x4592ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x4592a1` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(register, 0x4, 4), (const, 0x478, 4)` | Integer addition |
| 73 | `0x4592a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 74 | `0x4592a1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x4592a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 76 | `0x4592a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x4592a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x4592ac` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0x80000, 4)` | Bitwise AND |
| 79 | `0x4592ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x4592b1` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 81 | `0x4592b1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000cd, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 82 | `0x4592b1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000130, 4)` | Load value from memory address |
| 83 | `0x4592b1` | **PTRSUB** | `(unique, 0x100000cd, 4)` | `(const, 0x0, 4), (const, 0x8a5f50, 4)` | Pointer subtraction or struct field offset access |
| 84 | `0x4592b1` | **CAST** | `(unique, 0x10000130, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x4592b9` | **CBRANCH** | `` | `(ram, 0x4592da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x4592bb` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000077, 2)` | Zero-extend integer to a larger bit-width |
| 87 | `0x4592bb` | **INT_RIGHT** | `(unique, 0x10000077, 2)` | `(unique, 0x17100, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 88 | `0x4592bf` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x1000013c, 4), (unique, 0x10000140, 4)` | Signed integer less-than (<) |
| 89 | `0x4592bf` | **CBRANCH** | `` | `(ram, 0x4592c3, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 90 | `0x4592bf` | **COPY** | `(unique, 0x10000100, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 91 | `0x4592bf` | **CAST** | `(unique, 0x1000013c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 92 | `0x4592bf` | **CAST** | `(unique, 0x10000140, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x4592c1` | **COPY** | `(unique, 0x10000104, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x4592c3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000100, 4), (unique, 0x10000104, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 95 | `0x4592c8` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x4592d8` | **BRANCH** | `` | `(ram, 0x4592f7, 1)` | Unconditional jump to target address |
| | | | | | |
| 97 | `0x4592da` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000095, 2)` | Zero-extend integer to a larger bit-width |
| 98 | `0x4592da` | **INT_RIGHT** | `(unique, 0x10000095, 2)` | `(unique, 0x17100, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 99 | `0x4592de` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000134, 4), (unique, 0x10000138, 4)` | Signed integer less-than (<) |
| 100 | `0x4592de` | **CBRANCH** | `` | `(ram, 0x4592e2, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 101 | `0x4592de` | **COPY** | `(unique, 0x100000f8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 102 | `0x4592de` | **CAST** | `(unique, 0x10000134, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 103 | `0x4592de` | **CAST** | `(unique, 0x10000138, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x4592e0` | **COPY** | `(unique, 0x100000fc, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x4592e2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000f8, 4), (unique, 0x100000fc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x4592e7` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x4592f7` | **CALL** | `` | `(ram, 0x457380, 8), (unique, 0x100000f0, 4), (unique, 0x1...` | Direct function call |
| 108 | `0x4592f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x4592f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x4592f7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4592f7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4592f7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x4592ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x4592ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x4592ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x459303` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x459306` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 118 | `0x459306` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 119 | `0x45930b` | **CBRANCH** | `` | `(ram, 0x45920b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x459315` | **CALL** | `` | `(ram, 0x5e6320, 8)` | Direct function call |
| 121 | `0x459315` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x459321` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_ADD** | Floating-point addition |
| **INT_MULT** | Integer multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |