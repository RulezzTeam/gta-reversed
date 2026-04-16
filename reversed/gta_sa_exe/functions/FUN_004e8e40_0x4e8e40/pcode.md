# P-code Listing: `FUN_004e8e40`

> **Function:** `FUN_004e8e40` | **Entry:** `0x4e8e40` | **Total ops:** 605

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00558e40` | `0x558e40` | — | [method.md](../FUN_00558e40_0x558e40/method.md) | No |
| `FUN_004d9c10` | `0x4d9c10` | — | [method.md](../FUN_004d9c10_0x4d9c10/method.md) | No |
| `FUN_0040a0ed` | `0x40a0ed` | — | [method.md](../FUN_0040a0ed_0x40a0ed/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| undefined4 * | undefined4 | — |
| char | char | — |
| int | int | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e8e49` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4e8e4e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x4e8e4e` | **COPY** | `(unique, 0x10000514, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x4e8e52` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x4e8e52` | **CBRANCH** | `` | `(ram, 0x4e8e54, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4e8e52` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 6 | `0x4e8e52` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0xfffffff...` | Store value to memory address |
| 7 | `0x4e8e52` | **BRANCH** | `` | `(ram, 0x4e8e52, 1)` | Unconditional jump to target address |
| 8 | `0x4e8e52` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x4e8e52` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000514, 4), (unique, 0x10000518, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x4e8e52` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4e8e52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x4e8e52` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x4e8e52` | **COPY** | `(unique, 0x10000518, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x4e8e54` | **INT_ADD** | `(unique, 0x10000520, 4)` | `(unique, 0x1000051c, 4), (const, 0x2, 4)` | Integer addition |
| 15 | `0x4e8e54` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000524, 4), (const, 0xfff...` | Store value to memory address |
| 16 | `0x4e8e54` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4e8e54` | **CAST** | `(unique, 0x1000051c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 18 | `0x4e8e54` | **CAST** | `(unique, 0x15e00, 4)` | `(unique, 0x10000520, 4)` | Type cast without changing bit representation |
| 19 | `0x4e8e54` | **CAST** | `(unique, 0x10000524, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4e8e5b` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x4e8e5d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x15e00, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 22 | `0x4e8e5e` | **CALL** | `(unique, 0x10000528, 10)` | `(ram, 0x558e40, 8), (const, 0x136, 4)` | Direct function call |
| 23 | `0x4e8e5e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4e8e5e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000528, 10)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x4e8e66` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 26 | `0x4e8e66` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| | | | | | |
| 27 | `0x4e8e71` | **CBRANCH** | `` | `(ram, 0x4e8e94, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x4e8e78` | **CALL** | `(unique, 0x10000532, 10)` | `(ram, 0x558e40, 8), (const, 0x137, 4)` | Direct function call |
| 29 | `0x4e8e78` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4e8e78` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000532, 10)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x4e8e7d` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 32 | `0x4e8e7d` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point inequality comparison |
| | | | | | |
| 33 | `0x4e8e8b` | **CBRANCH** | `` | `(ram, 0x4e8e94, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x4e8e8d` | **COPY** | `(stack, 0xffffffffffffffe0, 1)` | `(const, 0xe, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x4e8e92` | **BRANCH** | `` | `(ram, 0x4e8eb3, 1)` | Unconditional jump to target address |
| | | | | | |
| 36 | `0x4e8e94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x4e8e99` | **CALL** | `(unique, 0x1000053c, 10)` | `(ram, 0x558e40, 8), (const, 0x138, 4)` | Direct function call |
| 38 | `0x4e8e99` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0xba8, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4e8e99` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000053c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x4e8e9e` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 41 | `0x4e8e9e` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point inequality comparison |
| | | | | | |
| 42 | `0x4e8eac` | **CBRANCH** | `` | `(ram, 0x4e8eb5, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x4e8eae` | **COPY** | `(stack, 0xffffffffffffffe0, 1)` | `(const, 0xf, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x4e8eb3` | **COPY** | `(register, 0xc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 45 | `0x4e8eb3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x4e8eb5` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x4e8eb5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x4e8eba` | **CALL** | `(unique, 0x10000546, 10)` | `(ram, 0x558e40, 8), (const, 0x139, 4)` | Direct function call |
| 49 | `0x4e8eba` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4e8eba` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000546, 10)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x4e8ebf` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 52 | `0x4e8ebf` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| | | | | | |
| 53 | `0x4e8ecd` | **CBRANCH** | `` | `(ram, 0x4e8ed9, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x4e8ecf` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0xc, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 55 | `0x4e8ed2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0xc, 1)` | Store value to memory address |
| 56 | `0x4e8ed2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4e8ed2` | **PTRSUB** | `(unique, 0x1000033c, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x4e8ed2` | **INT_ADD** | `(unique, 0x10000570, 4)` | `(unique, 0x1000056c, 4), (register, 0x0, 4)` | Integer addition |
| 59 | `0x4e8ed2` | **CAST** | `(unique, 0x1000056c, 4)` | `(unique, 0x1000033c, 4)` | Type cast without changing bit representation |
| 60 | `0x4e8ed2` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000570, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x4e8ed7` | **BRANCH** | `` | `(ram, 0x4e8f15, 1)` | Unconditional jump to target address |
| | | | | | |
| 62 | `0x4e8ede` | **CALL** | `(unique, 0x10000550, 10)` | `(ram, 0x558e40, 8), (const, 0x139, 4)` | Direct function call |
| 63 | `0x4e8ede` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0xb35, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4e8ede` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000550, 10)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x4e8ee3` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 66 | `0x4e8ee3` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point inequality comparison |
| | | | | | |
| 67 | `0x4e8ef1` | **CBRANCH** | `` | `(ram, 0x4e8f17, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x4e8ef8` | **CALL** | `(unique, 0x1000055a, 10)` | `(ram, 0x558e40, 8), (const, 0x138, 4)` | Direct function call |
| 69 | `0x4e8ef8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0xb6c, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4e8ef8` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000055a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x4e8efd` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 72 | `0x4e8efd` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| | | | | | |
| 73 | `0x4e8f0b` | **CBRANCH** | `` | `(ram, 0x4e8f17, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x4e8f0d` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0xc, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 75 | `0x4e8f10` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0xd, 1)` | Store value to memory address |
| 76 | `0x4e8f10` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0xba2, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4e8f10` | **PTRSUB** | `(unique, 0x1000034c, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x4e8f10` | **INT_ADD** | `(unique, 0x10000568, 4)` | `(unique, 0x10000564, 4), (register, 0x4, 4)` | Integer addition |
| 79 | `0x4e8f10` | **CAST** | `(unique, 0x10000564, 4)` | `(unique, 0x1000034c, 4)` | Type cast without changing bit representation |
| 80 | `0x4e8f10` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000568, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x4e8f15` | **INT_ADD** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Integer addition |
| 82 | `0x4e8f15` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x4e8f17` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x4e8f17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x4e8f1c` | **CALL** | `(unique, 0x10000574, 10)` | `(ram, 0x558e40, 8), (const, 0x13b, 4)` | Direct function call |
| 86 | `0x4e8f1c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4e8f1c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000574, 10)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x4e8f21` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 89 | `0x4e8f21` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point inequality comparison |
| | | | | | |
| 90 | `0x4e8f2f` | **CBRANCH** | `` | `(ram, 0x4e8f55, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x4e8f36` | **CALL** | `(unique, 0x1000057e, 10)` | `(ram, 0x558e40, 8), (const, 0x13c, 4)` | Direct function call |
| 92 | `0x4e8f36` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4e8f36` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000057e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x4e8f3b` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 95 | `0x4e8f3b` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| | | | | | |
| 96 | `0x4e8f49` | **CBRANCH** | `` | `(ram, 0x4e8f55, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x4e8f4b` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0xc, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 98 | `0x4e8f4e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x6, 1)` | Store value to memory address |
| 99 | `0x4e8f4e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4e8f4e` | **PTRSUB** | `(unique, 0x1000035c, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 101 | `0x4e8f4e` | **INT_ADD** | `(unique, 0x1000058c, 4)` | `(unique, 0x10000588, 4), (register, 0x8, 4)` | Integer addition |
| 102 | `0x4e8f4e` | **CAST** | `(unique, 0x10000588, 4)` | `(unique, 0x1000035c, 4)` | Type cast without changing bit representation |
| 103 | `0x4e8f4e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000058c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x4e8f53` | **INT_ADD** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 105 | `0x4e8f55` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x4e8f55` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 107 | `0x4e8f5a` | **CALL** | `(unique, 0x10000590, 10)` | `(ram, 0x558e40, 8), (const, 0x12e, 4)` | Direct function call |
| 108 | `0x4e8f5a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4e8f5a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000590, 10)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x4e8f5f` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 111 | `0x4e8f5f` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| | | | | | |
| 112 | `0x4e8f6d` | **CBRANCH** | `` | `(ram, 0x4e8f93, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x4e8f74` | **CALL** | `(unique, 0x1000059a, 10)` | `(ram, 0x558e40, 8), (const, 0x13a, 4)` | Direct function call |
| 114 | `0x4e8f74` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4e8f74` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000059a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x4e8f79` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 117 | `0x4e8f79` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point inequality comparison |
| | | | | | |
| 118 | `0x4e8f87` | **CBRANCH** | `` | `(ram, 0x4e8f93, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x4e8f89` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0xc, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 120 | `0x4e8f8c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x3, 1)` | Store value to memory address |
| 121 | `0x4e8f8c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4e8f8c` | **PTRSUB** | `(unique, 0x1000036c, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 123 | `0x4e8f8c` | **INT_ADD** | `(unique, 0x100005d6, 4)` | `(unique, 0x100005d2, 4), (register, 0x0, 4)` | Integer addition |
| 124 | `0x4e8f8c` | **CAST** | `(unique, 0x100005d2, 4)` | `(unique, 0x1000036c, 4)` | Type cast without changing bit representation |
| 125 | `0x4e8f8c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100005d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x4e8f91` | **BRANCH** | `` | `(ram, 0x4e8ff3, 1)` | Unconditional jump to target address |
| | | | | | |
| 127 | `0x4e8f93` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 128 | `0x4e8f98` | **CALL** | `(unique, 0x100005a4, 10)` | `(ram, 0x558e40, 8), (const, 0x13c, 4)` | Direct function call |
| 129 | `0x4e8f98` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0xa84, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4e8f98` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005a4, 10)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x4e8f9d` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 132 | `0x4e8f9d` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point inequality comparison |
| | | | | | |
| 133 | `0x4e8fab` | **CBRANCH** | `` | `(ram, 0x4e8fd1, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x4e8fb2` | **CALL** | `(unique, 0x100005ae, 10)` | `(ram, 0x558e40, 8), (const, 0x13d, 4)` | Direct function call |
| 135 | `0x4e8fb2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0xabb, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x4e8fb2` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005ae, 10)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x4e8fb7` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 138 | `0x4e8fb7` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| | | | | | |
| 139 | `0x4e8fc5` | **CBRANCH** | `` | `(ram, 0x4e8fd1, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x4e8fc7` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0xc, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 141 | `0x4e8fca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x4, 1)` | Store value to memory address |
| 142 | `0x4e8fca` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4e8fca` | **PTRSUB** | `(unique, 0x1000037c, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 144 | `0x4e8fca` | **INT_ADD** | `(unique, 0x100005ce, 4)` | `(unique, 0x100005ca, 4), (register, 0x4, 4)` | Integer addition |
| 145 | `0x4e8fca` | **CAST** | `(unique, 0x100005ca, 4)` | `(unique, 0x1000037c, 4)` | Type cast without changing bit representation |
| 146 | `0x4e8fca` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100005ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x4e8fcf` | **BRANCH** | `` | `(ram, 0x4e8ff3, 1)` | Unconditional jump to target address |
| | | | | | |
| 148 | `0x4e8fd1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 149 | `0x4e8fd6` | **CALL** | `(unique, 0x100005b8, 10)` | `(ram, 0x558e40, 8), (const, 0x13d, 4)` | Direct function call |
| 150 | `0x4e8fd6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4e8fd6` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005b8, 10)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x4e8fdb` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 153 | `0x4e8fdb` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point inequality comparison |
| | | | | | |
| 154 | `0x4e8fe9` | **CBRANCH** | `` | `(ram, 0x4e8ff5, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x4e8feb` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0xc, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 156 | `0x4e8fee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x5, 1)` | Store value to memory address |
| 157 | `0x4e8fee` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0xb2f, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4e8fee` | **PTRSUB** | `(unique, 0x1000038c, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 159 | `0x4e8fee` | **INT_ADD** | `(unique, 0x100005c6, 4)` | `(unique, 0x100005c2, 4), (register, 0x8, 4)` | Integer addition |
| 160 | `0x4e8fee` | **CAST** | `(unique, 0x100005c2, 4)` | `(unique, 0x1000038c, 4)` | Type cast without changing bit representation |
| 161 | `0x4e8fee` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100005c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x4e8ff3` | **INT_ADD** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Integer addition |
| 163 | `0x4e8ff3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 164 | `0x4e8ff5` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x4e8ff5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 166 | `0x4e8ffa` | **CALL** | `(unique, 0x100005da, 10)` | `(ram, 0x558e40, 8), (const, 0x13e, 4)` | Direct function call |
| 167 | `0x4e8ffa` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4e8ffa` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005da, 10)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x4e8fff` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 170 | `0x4e8fff` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| | | | | | |
| 171 | `0x4e900d` | **CBRANCH** | `` | `(ram, 0x4e9019, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x4e900f` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0xc, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 173 | `0x4e9012` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x7, 1)` | Store value to memory address |
| 174 | `0x4e9012` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4e9012` | **PTRSUB** | `(unique, 0x1000039c, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 176 | `0x4e9012` | **INT_ADD** | `(unique, 0x100005fa, 4)` | `(unique, 0x100005f6, 4), (register, 0x0, 4)` | Integer addition |
| 177 | `0x4e9012` | **CAST** | `(unique, 0x100005f6, 4)` | `(unique, 0x1000039c, 4)` | Type cast without changing bit representation |
| 178 | `0x4e9012` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100005fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x4e9017` | **BRANCH** | `` | `(ram, 0x4e903b, 1)` | Unconditional jump to target address |
| | | | | | |
| 180 | `0x4e901e` | **CALL** | `(unique, 0x100005e4, 10)` | `(ram, 0x558e40, 8), (const, 0x13e, 4)` | Direct function call |
| 181 | `0x4e901e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0xa47, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x4e901e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005e4, 10)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x4e9023` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 184 | `0x4e9023` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point inequality comparison |
| | | | | | |
| 185 | `0x4e9031` | **CBRANCH** | `` | `(ram, 0x4e903d, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x4e9033` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0xc, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 187 | `0x4e9036` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x8, 1)` | Store value to memory address |
| 188 | `0x4e9036` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x4e9036` | **PTRSUB** | `(unique, 0x100003ac, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 190 | `0x4e9036` | **INT_ADD** | `(unique, 0x100005f2, 4)` | `(unique, 0x100005ee, 4), (register, 0x4, 4)` | Integer addition |
| 191 | `0x4e9036` | **CAST** | `(unique, 0x100005ee, 4)` | `(unique, 0x100003ac, 4)` | Type cast without changing bit representation |
| 192 | `0x4e9036` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100005f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x4e903b` | **INT_ADD** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Integer addition |
| 194 | `0x4e903b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 195 | `0x4e903d` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x4e903d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 197 | `0x4e9042` | **CALL** | `(unique, 0x100005fe, 10)` | `(ram, 0x558e40, 8), (const, 0x13f, 4)` | Direct function call |
| 198 | `0x4e9042` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4e9042` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005fe, 10)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x4e9047` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 201 | `0x4e9047` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| | | | | | |
| 202 | `0x4e9055` | **CBRANCH** | `` | `(ram, 0x4e9061, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x4e9057` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0xc, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 204 | `0x4e905a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x9, 1)` | Store value to memory address |
| 205 | `0x4e905a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4e905a` | **PTRSUB** | `(unique, 0x100003bc, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 207 | `0x4e905a` | **INT_ADD** | `(unique, 0x10000644, 4)` | `(unique, 0x10000640, 4), (register, 0x8, 4)` | Integer addition |
| 208 | `0x4e905a` | **CAST** | `(unique, 0x10000640, 4)` | `(unique, 0x100003bc, 4)` | Type cast without changing bit representation |
| 209 | `0x4e905a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000644, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x4e905f` | **BRANCH** | `` | `(ram, 0x4e90db, 1)` | Unconditional jump to target address |
| | | | | | |
| 211 | `0x4e9066` | **CALL** | `(unique, 0x10000608, 10)` | `(ram, 0x558e40, 8), (const, 0x13f, 4)` | Direct function call |
| 212 | `0x4e9066` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4e9066` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000608, 10)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x4e906b` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 215 | `0x4e906b` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point inequality comparison |
| | | | | | |
| 216 | `0x4e9079` | **CBRANCH** | `` | `(ram, 0x4e90b9, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x4e9080` | **CALL** | `(unique, 0x10000612, 10)` | `(ram, 0x558e40, 8), (const, 0x130, 4)` | Direct function call |
| 218 | `0x4e9080` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x997, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4e9080` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000612, 10)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x4e9085` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 221 | `0x4e9085` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| | | | | | |
| 222 | `0x4e9093` | **CBRANCH** | `` | `(ram, 0x4e90b9, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x4e909a` | **CALL** | `(unique, 0x1000061c, 10)` | `(ram, 0x558e40, 8), (const, 0x140, 4)` | Direct function call |
| 224 | `0x4e909a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x4e909a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000061c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x4e909f` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 227 | `0x4e909f` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| | | | | | |
| 228 | `0x4e90ad` | **CBRANCH** | `` | `(ram, 0x4e90b9, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x4e90af` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0xc, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 230 | `0x4e90b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0xa, 1)` | Store value to memory address |
| 231 | `0x4e90b2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x4e90b2` | **PTRSUB** | `(unique, 0x100003cc, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 233 | `0x4e90b2` | **INT_ADD** | `(unique, 0x1000063c, 4)` | `(unique, 0x10000638, 4), (register, 0x0, 4)` | Integer addition |
| 234 | `0x4e90b2` | **CAST** | `(unique, 0x10000638, 4)` | `(unique, 0x100003cc, 4)` | Type cast without changing bit representation |
| 235 | `0x4e90b2` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000063c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x4e90b7` | **BRANCH** | `` | `(ram, 0x4e90db, 1)` | Unconditional jump to target address |
| | | | | | |
| 237 | `0x4e90b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 238 | `0x4e90be` | **CALL** | `(unique, 0x10000626, 10)` | `(ram, 0x558e40, 8), (const, 0x140, 4)` | Direct function call |
| 239 | `0x4e90be` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x4e90be` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000626, 10)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x4e90c3` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 242 | `0x4e90c3` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point inequality comparison |
| | | | | | |
| 243 | `0x4e90d1` | **CBRANCH** | `` | `(ram, 0x4e90dd, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x4e90d3` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0xc, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 245 | `0x4e90d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0xb, 1)` | Store value to memory address |
| 246 | `0x4e90d6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0xa41, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x4e90d6` | **PTRSUB** | `(unique, 0x100003dc, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 248 | `0x4e90d6` | **INT_ADD** | `(unique, 0x10000634, 4)` | `(unique, 0x10000630, 4), (register, 0x4, 4)` | Integer addition |
| 249 | `0x4e90d6` | **CAST** | `(unique, 0x10000630, 4)` | `(unique, 0x100003dc, 4)` | Type cast without changing bit representation |
| 250 | `0x4e90d6` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000634, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x4e90db` | **INT_ADD** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Integer addition |
| 252 | `0x4e90db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 253 | `0x4e90dd` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x4e90dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 255 | `0x4e90e2` | **CALL** | `(unique, 0x10000648, 10)` | `(ram, 0x558e40, 8), (const, 0x141, 4)` | Direct function call |
| 256 | `0x4e90e2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x4e90e2` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000648, 10)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x4e90e7` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 259 | `0x4e90e7` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| | | | | | |
| 260 | `0x4e90f5` | **CBRANCH** | `` | `(ram, 0x4e9101, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x4e90f7` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0xc, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 262 | `0x4e90fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1b, 1)` | Store value to memory address |
| 263 | `0x4e90fa` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x4e90fa` | **PTRSUB** | `(unique, 0x100003ec, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 265 | `0x4e90fa` | **INT_ADD** | `(unique, 0x10000668, 4)` | `(unique, 0x10000664, 4), (register, 0x8, 4)` | Integer addition |
| 266 | `0x4e90fa` | **CAST** | `(unique, 0x10000664, 4)` | `(unique, 0x100003ec, 4)` | Type cast without changing bit representation |
| 267 | `0x4e90fa` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000668, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x4e90ff` | **BRANCH** | `` | `(ram, 0x4e9123, 1)` | Unconditional jump to target address |
| | | | | | |
| 269 | `0x4e9106` | **CALL** | `(unique, 0x10000652, 10)` | `(ram, 0x558e40, 8), (const, 0x141, 4)` | Direct function call |
| 270 | `0x4e9106` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4e9106` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000652, 10)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x4e910b` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 273 | `0x4e910b` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point inequality comparison |
| | | | | | |
| 274 | `0x4e9119` | **CBRANCH** | `` | `(ram, 0x4e9125, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 275 | `0x4e911b` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0xc, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 276 | `0x4e911e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1c, 1)` | Store value to memory address |
| 277 | `0x4e911e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x95a, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x4e911e` | **PTRSUB** | `(unique, 0x100003fc, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 279 | `0x4e911e` | **INT_ADD** | `(unique, 0x10000660, 4)` | `(unique, 0x1000065c, 4), (register, 0x0, 4)` | Integer addition |
| 280 | `0x4e911e` | **CAST** | `(unique, 0x1000065c, 4)` | `(unique, 0x100003fc, 4)` | Type cast without changing bit representation |
| 281 | `0x4e911e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000660, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x4e9123` | **INT_ADD** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Integer addition |
| 283 | `0x4e9123` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 284 | `0x4e9125` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x4e9125` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 286 | `0x4e912a` | **CALL** | `(unique, 0x1000066c, 10)` | `(ram, 0x558e40, 8), (const, 0x142, 4)` | Direct function call |
| 287 | `0x4e912a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x4e912a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000066c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0x4e912f` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 290 | `0x4e912f` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| | | | | | |
| 291 | `0x4e913d` | **CBRANCH** | `` | `(ram, 0x4e9149, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x4e913f` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0xc, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 293 | `0x4e9142` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1d, 1)` | Store value to memory address |
| 294 | `0x4e9142` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x4e9142` | **PTRSUB** | `(unique, 0x1000040c, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 296 | `0x4e9142` | **INT_ADD** | `(unique, 0x1000068c, 4)` | `(unique, 0x10000688, 4), (register, 0x4, 4)` | Integer addition |
| 297 | `0x4e9142` | **CAST** | `(unique, 0x10000688, 4)` | `(unique, 0x1000040c, 4)` | Type cast without changing bit representation |
| 298 | `0x4e9142` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000068c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x4e9147` | **BRANCH** | `` | `(ram, 0x4e916b, 1)` | Unconditional jump to target address |
| | | | | | |
| 300 | `0x4e914e` | **CALL** | `(unique, 0x10000676, 10)` | `(ram, 0x558e40, 8), (const, 0x142, 4)` | Direct function call |
| 301 | `0x4e914e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x4e914e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000676, 10)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x4e9153` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 304 | `0x4e9153` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point inequality comparison |
| | | | | | |
| 305 | `0x4e9161` | **CBRANCH** | `` | `(ram, 0x4e916d, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 306 | `0x4e9163` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0xc, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 307 | `0x4e9166` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1e, 1)` | Store value to memory address |
| 308 | `0x4e9166` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x91d, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x4e9166` | **PTRSUB** | `(unique, 0x1000041c, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 310 | `0x4e9166` | **INT_ADD** | `(unique, 0x10000684, 4)` | `(unique, 0x10000680, 4), (register, 0x8, 4)` | Integer addition |
| 311 | `0x4e9166` | **CAST** | `(unique, 0x10000680, 4)` | `(unique, 0x1000041c, 4)` | Type cast without changing bit representation |
| 312 | `0x4e9166` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000684, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x4e916b` | **INT_ADD** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Integer addition |
| 314 | `0x4e916b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 315 | `0x4e916d` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x4e916d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 317 | `0x4e9172` | **CALL** | `(unique, 0x10000690, 10)` | `(ram, 0x558e40, 8), (const, 0x143, 4)` | Direct function call |
| 318 | `0x4e9172` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x4e9172` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000690, 10)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x4e9177` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 321 | `0x4e9177` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| | | | | | |
| 322 | `0x4e9185` | **CBRANCH** | `` | `(ram, 0x4e9191, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 323 | `0x4e9187` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0xc, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 324 | `0x4e918a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 325 | `0x4e918a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x4e918a` | **PTRSUB** | `(unique, 0x1000042c, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 327 | `0x4e918a` | **INT_ADD** | `(unique, 0x100006cc, 4)` | `(unique, 0x100006c8, 4), (register, 0x0, 4)` | Integer addition |
| 328 | `0x4e918a` | **CAST** | `(unique, 0x100006c8, 4)` | `(unique, 0x1000042c, 4)` | Type cast without changing bit representation |
| 329 | `0x4e918a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100006cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x4e918f` | **BRANCH** | `` | `(ram, 0x4e91f1, 1)` | Unconditional jump to target address |
| | | | | | |
| 331 | `0x4e9196` | **CALL** | `(unique, 0x1000069a, 10)` | `(ram, 0x558e40, 8), (const, 0x144, 4)` | Direct function call |
| 332 | `0x4e9196` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x4e9196` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000069a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x4e919b` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 335 | `0x4e919b` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point inequality comparison |
| | | | | | |
| 336 | `0x4e91a9` | **CBRANCH** | `` | `(ram, 0x4e91cf, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 337 | `0x4e91b0` | **CALL** | `(unique, 0x100006a4, 10)` | `(ram, 0x558e40, 8), (const, 0x145, 4)` | Direct function call |
| 338 | `0x4e91b0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x86c, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x4e91b0` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100006a4, 10)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x4e91b5` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 341 | `0x4e91b5` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| | | | | | |
| 342 | `0x4e91c3` | **CBRANCH** | `` | `(ram, 0x4e91cf, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 343 | `0x4e91c5` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0xc, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 344 | `0x4e91c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 1)` | Store value to memory address |
| 345 | `0x4e91c8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x4e91c8` | **PTRSUB** | `(unique, 0x1000043c, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 347 | `0x4e91c8` | **INT_ADD** | `(unique, 0x100006c4, 4)` | `(unique, 0x100006c0, 4), (register, 0x4, 4)` | Integer addition |
| 348 | `0x4e91c8` | **CAST** | `(unique, 0x100006c0, 4)` | `(unique, 0x1000043c, 4)` | Type cast without changing bit representation |
| 349 | `0x4e91c8` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100006c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x4e91cd` | **BRANCH** | `` | `(ram, 0x4e91f1, 1)` | Unconditional jump to target address |
| | | | | | |
| 351 | `0x4e91cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 352 | `0x4e91d4` | **CALL** | `(unique, 0x100006ae, 10)` | `(ram, 0x558e40, 8), (const, 0x146, 4)` | Direct function call |
| 353 | `0x4e91d4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x4e91d4` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100006ae, 10)` | Type cast without changing bit representation |
| | | | | | |
| 355 | `0x4e91d9` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 356 | `0x4e91d9` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point inequality comparison |
| | | | | | |
| 357 | `0x4e91e7` | **CBRANCH** | `` | `(ram, 0x4e91f3, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 358 | `0x4e91e9` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0xc, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 359 | `0x4e91ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x2, 1)` | Store value to memory address |
| 360 | `0x4e91ec` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x4e91ec` | **PTRSUB** | `(unique, 0x1000044c, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 362 | `0x4e91ec` | **INT_ADD** | `(unique, 0x100006bc, 4)` | `(unique, 0x100006b8, 4), (register, 0x8, 4)` | Integer addition |
| 363 | `0x4e91ec` | **CAST** | `(unique, 0x100006b8, 4)` | `(unique, 0x1000044c, 4)` | Type cast without changing bit representation |
| 364 | `0x4e91ec` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100006bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x4e91f1` | **INT_ADD** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Integer addition |
| 366 | `0x4e91f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 367 | `0x4e91f3` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x4e91f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 369 | `0x4e91f8` | **CALL** | `(unique, 0x100006d0, 10)` | `(ram, 0x558e40, 8), (const, 0x12e, 4)` | Direct function call |
| 370 | `0x4e91f8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x4e91f8` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100006d0, 10)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x4e91fd` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 373 | `0x4e91fd` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| | | | | | |
| 374 | `0x4e920b` | **CBRANCH** | `` | `(ram, 0x4e921a, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 375 | `0x4e920d` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0xc, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 376 | `0x4e9210` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x10, 1)` | Store value to memory address |
| 377 | `0x4e9210` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x4e9210` | **PTRSUB** | `(unique, 0x1000045c, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 379 | `0x4e9210` | **INT_ADD** | `(unique, 0x100007ec, 4)` | `(unique, 0x100007e8, 4), (register, 0x0, 4)` | Integer addition |
| 380 | `0x4e9210` | **CAST** | `(unique, 0x100007e8, 4)` | `(unique, 0x1000045c, 4)` | Type cast without changing bit representation |
| 381 | `0x4e9210` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100007ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x4e9215` | **BRANCH** | `` | `(ram, 0x4e947f, 1)` | Unconditional jump to target address |
| | | | | | |
| 383 | `0x4e921f` | **CALL** | `(unique, 0x100006da, 10)` | `(ram, 0x558e40, 8), (const, 0x12e, 4)` | Direct function call |
| 384 | `0x4e921f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x4e921f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100006da, 10)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x4e9224` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 387 | `0x4e9224` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point inequality comparison |
| | | | | | |
| 388 | `0x4e9232` | **CBRANCH** | `` | `(ram, 0x4e925b, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 389 | `0x4e9239` | **CALL** | `(unique, 0x100006e4, 10)` | `(ram, 0x558e40, 8), (const, 0x12f, 4)` | Direct function call |
| 390 | `0x4e9239` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x4e9239` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100006e4, 10)` | Type cast without changing bit representation |
| | | | | | |
| 392 | `0x4e923e` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 393 | `0x4e923e` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| | | | | | |
| 394 | `0x4e924c` | **CBRANCH** | `` | `(ram, 0x4e925b, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 395 | `0x4e924e` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0xc, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 396 | `0x4e9251` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x11, 1)` | Store value to memory address |
| 397 | `0x4e9251` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x4e9251` | **PTRSUB** | `(unique, 0x1000046c, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 399 | `0x4e9251` | **INT_ADD** | `(unique, 0x100007e4, 4)` | `(unique, 0x100007e0, 4), (register, 0x4, 4)` | Integer addition |
| 400 | `0x4e9251` | **CAST** | `(unique, 0x100007e0, 4)` | `(unique, 0x1000046c, 4)` | Type cast without changing bit representation |
| 401 | `0x4e9251` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100007e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 402 | `0x4e9256` | **BRANCH** | `` | `(ram, 0x4e947f, 1)` | Unconditional jump to target address |
| | | | | | |
| 403 | `0x4e925b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 404 | `0x4e9260` | **CALL** | `(unique, 0x100006ee, 10)` | `(ram, 0x558e40, 8), (const, 0x12f, 4)` | Direct function call |
| 405 | `0x4e9260` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x4e9260` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100006ee, 10)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x4e9265` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 408 | `0x4e9265` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point inequality comparison |
| | | | | | |
| 409 | `0x4e9273` | **CBRANCH** | `` | `(ram, 0x4e929c, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 410 | `0x4e927a` | **CALL** | `(unique, 0x100006f8, 10)` | `(ram, 0x558e40, 8), (const, 0x143, 4)` | Direct function call |
| 411 | `0x4e927a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x4e927a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100006f8, 10)` | Type cast without changing bit representation |
| | | | | | |
| 413 | `0x4e927f` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 414 | `0x4e927f` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| | | | | | |
| 415 | `0x4e928d` | **CBRANCH** | `` | `(ram, 0x4e929c, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 416 | `0x4e928f` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0xc, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 417 | `0x4e9292` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x12, 1)` | Store value to memory address |
| 418 | `0x4e9292` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x4e9292` | **PTRSUB** | `(unique, 0x1000047c, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 420 | `0x4e9292` | **INT_ADD** | `(unique, 0x100007dc, 4)` | `(unique, 0x100007d8, 4), (register, 0x8, 4)` | Integer addition |
| 421 | `0x4e9292` | **CAST** | `(unique, 0x100007d8, 4)` | `(unique, 0x1000047c, 4)` | Type cast without changing bit representation |
| 422 | `0x4e9292` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100007dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 423 | `0x4e9297` | **BRANCH** | `` | `(ram, 0x4e947f, 1)` | Unconditional jump to target address |
| | | | | | |
| 424 | `0x4e929c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 425 | `0x4e92a1` | **CALL** | `(unique, 0x10000702, 10)` | `(ram, 0x558e40, 8), (const, 0x143, 4)` | Direct function call |
| 426 | `0x4e92a1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x4e92a1` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000702, 10)` | Type cast without changing bit representation |
| | | | | | |
| 428 | `0x4e92a6` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 429 | `0x4e92a6` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point inequality comparison |
| | | | | | |
| 430 | `0x4e92b4` | **CBRANCH** | `` | `(ram, 0x4e92dd, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 431 | `0x4e92bb` | **CALL** | `(unique, 0x1000070c, 10)` | `(ram, 0x558e40, 8), (const, 0x130, 4)` | Direct function call |
| 432 | `0x4e92bb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x4e92bb` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000070c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 434 | `0x4e92c0` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 435 | `0x4e92c0` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| | | | | | |
| 436 | `0x4e92ce` | **CBRANCH** | `` | `(ram, 0x4e92dd, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 437 | `0x4e92d0` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0xc, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 438 | `0x4e92d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x13, 1)` | Store value to memory address |
| 439 | `0x4e92d3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x539, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x4e92d3` | **PTRSUB** | `(unique, 0x1000048c, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 441 | `0x4e92d3` | **INT_ADD** | `(unique, 0x100007d4, 4)` | `(unique, 0x100007d0, 4), (register, 0x0, 4)` | Integer addition |
| 442 | `0x4e92d3` | **CAST** | `(unique, 0x100007d0, 4)` | `(unique, 0x1000048c, 4)` | Type cast without changing bit representation |
| 443 | `0x4e92d3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100007d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0x4e92d8` | **BRANCH** | `` | `(ram, 0x4e947f, 1)` | Unconditional jump to target address |
| | | | | | |
| 445 | `0x4e92dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 446 | `0x4e92e2` | **CALL** | `(unique, 0x10000716, 10)` | `(ram, 0x558e40, 8), (const, 0x130, 4)` | Direct function call |
| 447 | `0x4e92e2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x4e92e2` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000716, 10)` | Type cast without changing bit representation |
| | | | | | |
| 449 | `0x4e92e7` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 450 | `0x4e92e7` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point inequality comparison |
| | | | | | |
| 451 | `0x4e92f5` | **CBRANCH** | `` | `(ram, 0x4e931e, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 452 | `0x4e92fc` | **CALL** | `(unique, 0x10000720, 10)` | `(ram, 0x558e40, 8), (const, 0x131, 4)` | Direct function call |
| 453 | `0x4e92fc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x4e92fc` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000720, 10)` | Type cast without changing bit representation |
| | | | | | |
| 455 | `0x4e9301` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 456 | `0x4e9301` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| | | | | | |
| 457 | `0x4e930f` | **CBRANCH** | `` | `(ram, 0x4e931e, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 458 | `0x4e9311` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0xc, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 459 | `0x4e9314` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x14, 1)` | Store value to memory address |
| 460 | `0x4e9314` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x4e9314` | **PTRSUB** | `(unique, 0x1000049c, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 462 | `0x4e9314` | **INT_ADD** | `(unique, 0x100007cc, 4)` | `(unique, 0x100007c8, 4), (register, 0x4, 4)` | Integer addition |
| 463 | `0x4e9314` | **CAST** | `(unique, 0x100007c8, 4)` | `(unique, 0x1000049c, 4)` | Type cast without changing bit representation |
| 464 | `0x4e9314` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100007cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 465 | `0x4e9319` | **BRANCH** | `` | `(ram, 0x4e947f, 1)` | Unconditional jump to target address |
| | | | | | |
| 466 | `0x4e931e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 467 | `0x4e9323` | **CALL** | `(unique, 0x1000072a, 10)` | `(ram, 0x558e40, 8), (const, 0x131, 4)` | Direct function call |
| 468 | `0x4e9323` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x4e9323` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000072a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 470 | `0x4e9328` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 471 | `0x4e9328` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point inequality comparison |
| | | | | | |
| 472 | `0x4e9336` | **CBRANCH** | `` | `(ram, 0x4e935f, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 473 | `0x4e933d` | **CALL** | `(unique, 0x10000734, 10)` | `(ram, 0x558e40, 8), (const, 0x132, 4)` | Direct function call |
| 474 | `0x4e933d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x4e933d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000734, 10)` | Type cast without changing bit representation |
| | | | | | |
| 476 | `0x4e9342` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 477 | `0x4e9342` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| | | | | | |
| 478 | `0x4e9350` | **CBRANCH** | `` | `(ram, 0x4e935f, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 479 | `0x4e9352` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0xc, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 480 | `0x4e9355` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x15, 1)` | Store value to memory address |
| 481 | `0x4e9355` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x4e9355` | **PTRSUB** | `(unique, 0x100004ac, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 483 | `0x4e9355` | **INT_ADD** | `(unique, 0x100007c4, 4)` | `(unique, 0x100007c0, 4), (register, 0x8, 4)` | Integer addition |
| 484 | `0x4e9355` | **CAST** | `(unique, 0x100007c0, 4)` | `(unique, 0x100004ac, 4)` | Type cast without changing bit representation |
| 485 | `0x4e9355` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100007c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x4e935a` | **BRANCH** | `` | `(ram, 0x4e947f, 1)` | Unconditional jump to target address |
| | | | | | |
| 487 | `0x4e935f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 488 | `0x4e9364` | **CALL** | `(unique, 0x1000073e, 10)` | `(ram, 0x558e40, 8), (const, 0x132, 4)` | Direct function call |
| 489 | `0x4e9364` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x4e9364` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000073e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 491 | `0x4e9369` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 492 | `0x4e9369` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point inequality comparison |
| | | | | | |
| 493 | `0x4e9377` | **CBRANCH** | `` | `(ram, 0x4e93a0, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 494 | `0x4e937e` | **CALL** | `(unique, 0x10000748, 10)` | `(ram, 0x558e40, 8), (const, 0x133, 4)` | Direct function call |
| 495 | `0x4e937e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x4e937e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000748, 10)` | Type cast without changing bit representation |
| | | | | | |
| 497 | `0x4e9383` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 498 | `0x4e9383` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| | | | | | |
| 499 | `0x4e9391` | **CBRANCH** | `` | `(ram, 0x4e93a0, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 500 | `0x4e9393` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0xc, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 501 | `0x4e9396` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x16, 1)` | Store value to memory address |
| 502 | `0x4e9396` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x4e9396` | **PTRSUB** | `(unique, 0x100004bc, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 504 | `0x4e9396` | **INT_ADD** | `(unique, 0x100007bc, 4)` | `(unique, 0x100007b8, 4), (register, 0x0, 4)` | Integer addition |
| 505 | `0x4e9396` | **CAST** | `(unique, 0x100007b8, 4)` | `(unique, 0x100004bc, 4)` | Type cast without changing bit representation |
| 506 | `0x4e9396` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100007bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 507 | `0x4e939b` | **BRANCH** | `` | `(ram, 0x4e947f, 1)` | Unconditional jump to target address |
| | | | | | |
| 508 | `0x4e93a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 509 | `0x4e93a5` | **CALL** | `(unique, 0x10000752, 10)` | `(ram, 0x558e40, 8), (const, 0x133, 4)` | Direct function call |
| 510 | `0x4e93a5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x4e93a5` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000752, 10)` | Type cast without changing bit representation |
| | | | | | |
| 512 | `0x4e93aa` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 513 | `0x4e93aa` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point inequality comparison |
| | | | | | |
| 514 | `0x4e93b8` | **CBRANCH** | `` | `(ram, 0x4e93e1, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 515 | `0x4e93bf` | **CALL** | `(unique, 0x1000075c, 10)` | `(ram, 0x558e40, 8), (const, 0x134, 4)` | Direct function call |
| 516 | `0x4e93bf` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x4e93bf` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000075c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 518 | `0x4e93c4` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 519 | `0x4e93c4` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| | | | | | |
| 520 | `0x4e93d2` | **CBRANCH** | `` | `(ram, 0x4e93e1, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 521 | `0x4e93d4` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0xc, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 522 | `0x4e93d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x17, 1)` | Store value to memory address |
| 523 | `0x4e93d7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x709, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x4e93d7` | **PTRSUB** | `(unique, 0x100004cc, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 525 | `0x4e93d7` | **INT_ADD** | `(unique, 0x100007b4, 4)` | `(unique, 0x100007b0, 4), (register, 0x4, 4)` | Integer addition |
| 526 | `0x4e93d7` | **CAST** | `(unique, 0x100007b0, 4)` | `(unique, 0x100004cc, 4)` | Type cast without changing bit representation |
| 527 | `0x4e93d7` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100007b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 528 | `0x4e93dc` | **BRANCH** | `` | `(ram, 0x4e947f, 1)` | Unconditional jump to target address |
| | | | | | |
| 529 | `0x4e93e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 530 | `0x4e93e6` | **CALL** | `(unique, 0x10000766, 10)` | `(ram, 0x558e40, 8), (const, 0x134, 4)` | Direct function call |
| 531 | `0x4e93e6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x710, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x4e93e6` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000766, 10)` | Type cast without changing bit representation |
| | | | | | |
| 533 | `0x4e93eb` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 534 | `0x4e93eb` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point inequality comparison |
| | | | | | |
| 535 | `0x4e93f9` | **CBRANCH** | `` | `(ram, 0x4e941f, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 536 | `0x4e9400` | **CALL** | `(unique, 0x10000770, 10)` | `(ram, 0x558e40, 8), (const, 0x135, 4)` | Direct function call |
| 537 | `0x4e9400` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x4e9400` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000770, 10)` | Type cast without changing bit representation |
| | | | | | |
| 539 | `0x4e9405` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 540 | `0x4e9405` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| | | | | | |
| 541 | `0x4e9413` | **CBRANCH** | `` | `(ram, 0x4e941f, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 542 | `0x4e9415` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0xc, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 543 | `0x4e9418` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x18, 1)` | Store value to memory address |
| 544 | `0x4e9418` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x77d, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x4e9418` | **PTRSUB** | `(unique, 0x100004dc, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 546 | `0x4e9418` | **INT_ADD** | `(unique, 0x100007ac, 4)` | `(unique, 0x100007a8, 4), (register, 0x8, 4)` | Integer addition |
| 547 | `0x4e9418` | **CAST** | `(unique, 0x100007a8, 4)` | `(unique, 0x100004dc, 4)` | Type cast without changing bit representation |
| 548 | `0x4e9418` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100007ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 549 | `0x4e941d` | **BRANCH** | `` | `(ram, 0x4e947f, 1)` | Unconditional jump to target address |
| | | | | | |
| 550 | `0x4e941f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 551 | `0x4e9424` | **CALL** | `(unique, 0x1000077a, 10)` | `(ram, 0x558e40, 8), (const, 0x135, 4)` | Direct function call |
| 552 | `0x4e9424` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x784, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x4e9424` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000077a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 554 | `0x4e9429` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 555 | `0x4e9429` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point inequality comparison |
| | | | | | |
| 556 | `0x4e9437` | **CBRANCH** | `` | `(ram, 0x4e945d, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 557 | `0x4e943e` | **CALL** | `(unique, 0x10000784, 10)` | `(ram, 0x558e40, 8), (const, 0xb5, 4)` | Direct function call |
| 558 | `0x4e943e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x4e943e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000784, 10)` | Type cast without changing bit representation |
| | | | | | |
| 560 | `0x4e9443` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x40800000, 4)` | P-code operation |
| 561 | `0x4e9443` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point inequality comparison |
| | | | | | |
| 562 | `0x4e9451` | **CBRANCH** | `` | `(ram, 0x4e945d, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 563 | `0x4e9453` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0xc, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 564 | `0x4e9456` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x19, 1)` | Store value to memory address |
| 565 | `0x4e9456` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x4e9456` | **PTRSUB** | `(unique, 0x100004ec, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 567 | `0x4e9456` | **INT_ADD** | `(unique, 0x100007a4, 4)` | `(unique, 0x100007a0, 4), (register, 0x0, 4)` | Integer addition |
| 568 | `0x4e9456` | **CAST** | `(unique, 0x100007a0, 4)` | `(unique, 0x100004ec, 4)` | Type cast without changing bit representation |
| 569 | `0x4e9456` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100007a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 570 | `0x4e945b` | **BRANCH** | `` | `(ram, 0x4e947f, 1)` | Unconditional jump to target address |
| | | | | | |
| 571 | `0x4e945d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 572 | `0x4e9462` | **CALL** | `(unique, 0x1000078e, 10)` | `(ram, 0x558e40, 8), (const, 0xb5, 4)` | Direct function call |
| 573 | `0x4e9462` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x4e9462` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000078e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 575 | `0x4e9467` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x40800000, 4)` | P-code operation |
| 576 | `0x4e9467` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point inequality comparison |
| | | | | | |
| 577 | `0x4e9475` | **CBRANCH** | `` | `(ram, 0x4e9481, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 578 | `0x4e9477` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0xc, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 579 | `0x4e947a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1a, 1)` | Store value to memory address |
| 580 | `0x4e947a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x82f, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x4e947a` | **PTRSUB** | `(unique, 0x100004fc, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 582 | `0x4e947a` | **INT_ADD** | `(unique, 0x1000079c, 4)` | `(unique, 0x10000798, 4), (register, 0x4, 4)` | Integer addition |
| 583 | `0x4e947a` | **CAST** | `(unique, 0x10000798, 4)` | `(unique, 0x100004fc, 4)` | Type cast without changing bit representation |
| 584 | `0x4e947a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000079c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 585 | `0x4e947f` | **INT_ADD** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Integer addition |
| 586 | `0x4e947f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 587 | `0x4e9481` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0xc, 1)` | Sign-extend integer to a larger bit-width |
| 588 | `0x4e9481` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x4e9481` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 590 | `0x4e9484` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 591 | `0x4e948a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d9c10, 8), (const, 0x0, 4), (unique, 0x6600, 4)` | Direct function call |
| 592 | `0x4e948a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 593 | `0x4e948f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 594 | `0x4e948f` | **PTRSUB** | `(unique, 0x1000050c, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 595 | `0x4e948f` | **INT_ADD** | `(unique, 0x100007f4, 4)` | `(unique, 0x100007f0, 4), (register, 0x0, 4)` | Integer addition |
| 596 | `0x4e948f` | **COPY** | `(register, 0x0, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| 597 | `0x4e948f` | **CAST** | `(unique, 0x100007f0, 4)` | `(unique, 0x1000050c, 4)` | Type cast without changing bit representation |
| 598 | `0x4e948f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100007f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 599 | `0x4e949a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| 600 | `0x4e949a` | **CBRANCH** | `` | `(ram, 0x4e94b1, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 601 | `0x4e94a1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x40a0ed, 8)` | Direct function call |
| 602 | `0x4e94a1` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 1)` | Return from current function |
| 603 | `0x4e94a1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 604 | `0x4e94b7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **LOAD** | Load value from memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |