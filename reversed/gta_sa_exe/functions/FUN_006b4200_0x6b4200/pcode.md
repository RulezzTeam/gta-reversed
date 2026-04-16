# P-code Listing: `FUN_006b4200`

> **Function:** `FUN_006b4200` | **Entry:** `0x6b4200` | **Total ops:** 161

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `thunk_FUN_00408258` | `0x563470` | — | [method.md](../thunk_FUN_00408258_0x563470/method.md) | No |
| `FUN_006ae0d0` | `0x6ae0d0` | — | [method.md](../FUN_006ae0d0_0x6ae0d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b420f` | **INT_ADD** | `(unique, 0x100001c2, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x6b420f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6b420f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6b4212` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x6b4214` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x6b4216` | **INT_ADD** | `(unique, 0x100001c6, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 6 | `0x6b4216` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x6b4219` | **CBRANCH** | `` | `(ram, 0x6b421e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x6b421b` | **INT_ADD** | `(unique, 0x100001ca, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 9 | `0x6b421b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x6b421e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x6b421e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x6b4220` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x6b4222` | **FLOAT_SUB** | `(unique, 0x1000015b, 4)` | `(unique, 0xa900, 4), (ram, 0x858ca0, 4)` | Floating-point subtraction |
| | | | | | |
| 14 | `0x6b4228` | **INT_ADD** | `(unique, 0x100001ce, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 15 | `0x6b4228` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x6b422b` | **CBRANCH** | `` | `(ram, 0x6b4230, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x6b422d` | **INT_ADD** | `(unique, 0x100001d2, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 18 | `0x6b422d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x6b4230` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x6b4230` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x6b4232` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x6b4234` | **FLOAT_ADD** | `(unique, 0x10000178, 4)` | `(unique, 0xa900, 4), (ram, 0x858ca0, 4)` | Floating-point addition |
| | | | | | |
| 23 | `0x6b423a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 24 | `0x6b4241` | **CBRANCH** | `` | `(ram, 0x6b4246, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x6b4243` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 26 | `0x6b4246` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 27 | `0x6b4246` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x6b4248` | **INT_ADD** | `(unique, 0x100001d6, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 29 | `0x6b4248` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x6b4248` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x6b424b` | **FLOAT_SUB** | `(unique, 0x10000185, 4)` | `(unique, 0xa900, 4), (ram, 0x858ca0, 4)` | Floating-point subtraction |
| | | | | | |
| 32 | `0x6b4255` | **CBRANCH** | `` | `(ram, 0x6b425c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x6b4257` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 34 | `0x6b425a` | **BRANCH** | `` | `(ram, 0x6b425f, 1)` | Unconditional jump to target address |
| | | | | | |
| 35 | `0x6b425c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 36 | `0x6b425f` | **INT_ADD** | `(unique, 0x100001da, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 37 | `0x6b425f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x6b425f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x6b425f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x6b4265` | **FLOAT_ADD** | `(unique, 0x10000191, 4)` | `(unique, 0xa900, 4), (ram, 0x858ca0, 4)` | Floating-point addition |
| | | | | | |
| 41 | `0x6b426f` | **FLOAT_MULT** | `(unique, 0x1000015f, 4)` | `(unique, 0x1000015b, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 42 | `0x6b4275` | **FLOAT_ADD** | `(unique, 0x10000163, 4)` | `(unique, 0x1000015f, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 43 | `0x6b427f` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000163, 4)` | P-code operation |
| | | | | | |
| 44 | `0x6b4282` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 45 | `0x6b4282` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6b4282` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x6b428a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 48 | `0x6b428a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6b428a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x6b4291` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 51 | `0x6b4291` | **CBRANCH** | `` | `(ram, 0x6b42b2, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x6b429a` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000163, 4)` | P-code operation |
| | | | | | |
| 53 | `0x6b429d` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 54 | `0x6b429d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6b429d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x6b42a5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 57 | `0x6b42a5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6b42a5` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x6b42b0` | **BRANCH** | `` | `(ram, 0x6b42b8, 1)` | Unconditional jump to target address |
| | | | | | |
| 60 | `0x6b42b2` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x6b42b8` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x6b42b8` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x6b42b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x6b42bf` | **FLOAT_MULT** | `(unique, 0x100000a2, 4)` | `(unique, 0x10000185, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 65 | `0x6b42c5` | **FLOAT_ADD** | `(unique, 0x100000a6, 4)` | `(unique, 0x100000a2, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 66 | `0x6b42cf` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000a6, 4)` | P-code operation |
| | | | | | |
| 67 | `0x6b42d2` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 68 | `0x6b42d2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6b42d2` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x6b42da` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 71 | `0x6b42da` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6b42da` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x6b42e1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 74 | `0x6b42e1` | **CBRANCH** | `` | `(ram, 0x6b42fc, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x6b42ea` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000a6, 4)` | P-code operation |
| | | | | | |
| 76 | `0x6b42ed` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 77 | `0x6b42ed` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x6b42ed` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x6b42f5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 80 | `0x6b42f5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6b42f5` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x6b42fc` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x6b42fc` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x6b42fc` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x6b4303` | **FLOAT_MULT** | `(unique, 0x100000d2, 4)` | `(unique, 0x10000178, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 86 | `0x6b4309` | **FLOAT_ADD** | `(unique, 0x100000d6, 4)` | `(unique, 0x100000d2, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 87 | `0x6b4313` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000d6, 4)` | P-code operation |
| | | | | | |
| 88 | `0x6b4316` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 89 | `0x6b4316` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6b4316` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x6b431e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 92 | `0x6b431e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6b431e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x6b4326` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x77, 4)` | Signed integer less-than (<) |
| 95 | `0x6b4326` | **CBRANCH** | `` | `(ram, 0x6b4343, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x6b432f` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000d6, 4)` | P-code operation |
| | | | | | |
| 97 | `0x6b4332` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 98 | `0x6b4332` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6b4332` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x6b433a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 101 | `0x6b433a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6b433a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x6b4341` | **BRANCH** | `` | `(ram, 0x6b4348, 1)` | Unconditional jump to target address |
| | | | | | |
| 104 | `0x6b4343` | **COPY** | `(register, 0xc, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x6b4348` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x6b4348` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x6b4348` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 108 | `0x6b434f` | **FLOAT_MULT** | `(unique, 0x10000106, 4)` | `(unique, 0x10000191, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 109 | `0x6b4355` | **FLOAT_ADD** | `(unique, 0x1000010a, 4)` | `(unique, 0x10000106, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 110 | `0x6b435f` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000010a, 4)` | P-code operation |
| | | | | | |
| 111 | `0x6b4362` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 112 | `0x6b4362` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6b4362` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x6b436a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 115 | `0x6b436a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6b436a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x6b4372` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x77, 4)` | Signed integer less-than (<) |
| 118 | `0x6b4372` | **CBRANCH** | `` | `(ram, 0x6b4391, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x6b437b` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000010a, 4)` | P-code operation |
| | | | | | |
| 120 | `0x6b437e` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 121 | `0x6b437e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6b437e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x6b4386` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 124 | `0x6b4386` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6b4386` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x6b438f` | **BRANCH** | `` | `(ram, 0x6b4399, 1)` | Unconditional jump to target address |
| | | | | | |
| 127 | `0x6b4391` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x6b4399` | **INT_EQUAL** | `(register, 0x200, 1)` | `(ram, 0xb7cd78, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 129 | `0x6b4399` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x6b4399` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x6b4399` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x6b43a2` | **CBRANCH** | `` | `(ram, 0x6b43ad, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x6b43a4` | **INT_ADD** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 134 | `0x6b43ab` | **BRANCH** | `` | `(ram, 0x6b43bb, 1)` | Unconditional jump to target address |
| | | | | | |
| 135 | `0x6b43ad` | **CALL** | `` | `(ram, 0x563470, 8)` | Direct function call |
| 136 | `0x6b43ad` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6b43ad` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x6b43b2` | **COPY** | `(ram, 0xb7cd78, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x6b43c3` | **INT_SLESSEQUAL** | `(unique, 0x100001a4, 1)` | `(unique, 0x100001a5, 4), (stack, 0xffffffffffffffe8, 4)` | Signed integer less-than-or-equal (<=) |
| 140 | `0x6b43c3` | **CBRANCH** | `` | `(ram, 0x6b4403, 1), (unique, 0x100001a4, 1)` | Conditional branch based on boolean condition |
| 141 | `0x6b43c3` | **MULTIEQUAL** | `(unique, 0x100001a5, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x6b43c3` | **MULTIEQUAL** | `(unique, 0x100001a9, 4)` | `(unique, 0x100001b4, 4), (ram, 0x858ca0, 4), (ram, 0x858c...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x6b43c3` | **MULTIEQUAL** | `(unique, 0x100001ad, 2)` | `(unique, 0x100001b8, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x6b43c3` | **COPY** | `(unique, 0x100001be, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x6b43c7` | **INT_SLESSEQUAL** | `(unique, 0x100001af, 1)` | `(unique, 0x100001b0, 4), (register, 0xc, 4)` | Signed integer less-than-or-equal (<=) |
| 146 | `0x6b43c7` | **CBRANCH** | `` | `(ram, 0x6b43f6, 1), (unique, 0x100001af, 1)` | Conditional branch based on boolean condition |
| 147 | `0x6b43c7` | **MULTIEQUAL** | `(unique, 0x100001b0, 4)` | `(unique, 0x100001ba, 4), (unique, 0x100001be, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x6b43c7` | **MULTIEQUAL** | `(unique, 0x100001b4, 4)` | `(ram, 0x858ca0, 4), (unique, 0x100001a9, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x6b43c7` | **MULTIEQUAL** | `(unique, 0x100001b8, 2)` | `(ram, 0xb7cd78, 2), (unique, 0x100001ad, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 150 | `0x6b43e4` | **CALL** | `` | `(ram, 0x6ae0d0, 8)` | Direct function call |
| 151 | `0x6b43e4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(unique, 0x100001b4, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6b43e4` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100001b8, 2), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x6b43e9` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x100001b0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 154 | `0x6b43ec` | **COPY** | `(unique, 0x100001ba, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x6b43fa` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x100001a5, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 156 | `0x6b4403` | **COPY** | `(ram, 0x858ca0, 4)` | `(unique, 0x100001a9, 4)` | Direct copy/assignment of a value |
| 157 | `0x6b4403` | **COPY** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100001ad, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x6b440a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 159 | `0x6b440a` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 160 | `0x6b440a` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT2FLOAT** | P-code operation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |