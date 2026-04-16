# P-code Listing: `FUN_00517bf0`

> **Function:** `FUN_00517bf0` | **Entry:** `0x517bf0` | **Total ops:** 345

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0050eae0` | `0x50eae0` | — | [method.md](../FUN_0050eae0_0x50eae0/method.md) | No |
| `FUN_0056a490` | `0x56a490` | — | [method.md](../FUN_0056a490_0x56a490/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| char | char | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x517bf5` | **INT2FLOAT** | `(unique, 0x100001c8, 4)` | `(ram, 0xb7cb84, 4)` | P-code operation |
| | | | | | |
| 1 | `0x517bfe` | **INT_SLESS** | `(register, 0x207, 1)` | `(ram, 0xb7cb84, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 2 | `0x517c04` | **CBRANCH** | `` | `(ram, 0x517c0c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x517c06` | **FLOAT_ADD** | `(unique, 0x100001c0, 4)` | `(unique, 0x100001c8, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 4 | `0x517c0c` | **LOAD** | `(unique, 0x100002d4, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x517c0c` | **MULTIEQUAL** | `(unique, 0x100001c4, 4)` | `(unique, 0x100001c8, 4), (unique, 0x100001c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x517c0c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x517c0c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x517c17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x517c19` | **COPY** | `(unique, 0x100001d7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x517c19` | **COPY** | `(unique, 0x100001d8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x517c1b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x517c1d` | **CBRANCH** | `` | `(ram, 0x517cb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 13 | `0x517c1d` | **COPY** | `(unique, 0x100001e6, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x517c23` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x517c2b` | **CALL** | `` | `(ram, 0x50eae0, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 16 | `0x517c2b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x517c2b` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x517c2b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x517c2b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x517c2b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x517c30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x517c30` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x517c36` | **INT_ADD** | `(unique, 0x100002d8, 4)` | `(unique, 0x17200, 4), (const, 0x19c, 4)` | Integer addition |
| 24 | `0x517c36` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x517c36` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x517c41` | **FLOAT_SUB** | `(unique, 0x1000002f, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point subtraction |
| | | | | | |
| 27 | `0x517c45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x517c47` | **INT_ADD** | `(unique, 0x100002dc, 4)` | `(unique, 0x17200, 4), (const, 0x1a0, 4)` | Integer addition |
| 29 | `0x517c47` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x517c47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x517c4a` | **FLOAT_SUB** | `(unique, 0x100000c3, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffff8, 4)` | Floating-point subtraction |
| | | | | | |
| 32 | `0x517c4e` | **INT_ADD** | `(unique, 0x100002e0, 4)` | `(unique, 0x17200, 4), (const, 0x1a4, 4)` | Integer addition |
| 33 | `0x517c4e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x517c4e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x517c51` | **INT_ADD** | `(unique, 0x100002e4, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 36 | `0x517c51` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x517c51` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x517c54` | **FLOAT_SUB** | `(unique, 0x1000009b, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffffc, 4)` | Floating-point subtraction |
| | | | | | |
| 39 | `0x517c58` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 40 | `0x517c5a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x517c5e` | **FLOAT_MULT** | `(unique, 0x10000093, 4)` | `(unique, 0x1000009b, 4), (unique, 0x1000009b, 4)` | Floating-point multiplication |
| | | | | | |
| 42 | `0x517c62` | **FLOAT_MULT** | `(unique, 0x100000af, 4)` | `(unique, 0x100000c3, 4), (unique, 0x100000c3, 4)` | Floating-point multiplication |
| | | | | | |
| 43 | `0x517c64` | **FLOAT_ADD** | `(unique, 0x1000008b, 4)` | `(unique, 0x100000af, 4), (unique, 0x10000093, 4)` | Floating-point addition |
| | | | | | |
| 44 | `0x517c68` | **FLOAT_MULT** | `(unique, 0x1000004f, 4)` | `(unique, 0x1000002f, 4), (unique, 0x1000002f, 4)` | Floating-point multiplication |
| | | | | | |
| 45 | `0x517c6a` | **FLOAT_ADD** | `(unique, 0x10000053, 4)` | `(unique, 0x1000004f, 4), (unique, 0x1000008b, 4)` | Floating-point addition |
| | | | | | |
| 46 | `0x517c6c` | **FLOAT_SQRT** | `(unique, 0x1000005b, 4)` | `(unique, 0x10000053, 4)` | Floating-point square root |
| | | | | | |
| 47 | `0x517c74` | **CBRANCH** | `` | `(ram, 0x517ca6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 48 | `0x517c74` | **COPY** | `(unique, 0x100002d2, 1)` | `(unique, 0x100001d7, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x517c76` | **INT_ADD** | `(unique, 0x100002e8, 4)` | `(unique, 0x17200, 4), (const, 0x598, 4)` | Integer addition |
| 50 | `0x517c76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 51 | `0x517c76` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x517c7c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x16, 4)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x517c7f` | **CBRANCH** | `` | `(ram, 0x517c86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x517c81` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x517c84` | **CBRANCH** | `` | `(ram, 0x517ca6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x517c8a` | **COPY** | `(unique, 0x100001d6, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x517c8c` | **FLOAT_MULT** | `(unique, 0x100000e8, 4)` | `(unique, 0x17200, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 58 | `0x517c96` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000005b, 4), (const, 0x41000000, 4)` | Floating-point less-than |
| | | | | | |
| 59 | `0x517ca1` | **CBRANCH** | `` | `(ram, 0x517ca6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x517ca3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002ec, 4), (const, 0x1, 1)` | Store value to memory address |
| 61 | `0x517ca3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x517ca3` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x517ca3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 64 | `0x517ca3` | **CAST** | `(unique, 0x100002ec, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x517ca6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x517ca6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x517ca6` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x517ca6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x10...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x517ca6` | **MULTIEQUAL** | `(unique, 0x100001d5, 1)` | `(unique, 0x100002d2, 1), (unique, 0x100002d2, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x517ca6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x517cab` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100002f0, 4), (unique, 0x1000005b, 4)` | Floating-point less-than |
| 72 | `0x517cab` | **CAST** | `(unique, 0x100002f0, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x517cae` | **CBRANCH** | `` | `(ram, 0x517cb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x517cb0` | **COPY** | `(unique, 0x100001d4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x517cb2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100001e6, 4), (unique, 0x17200, 4), (unique, 0...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x517cb2` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x517cb2` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x517cb2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x517cb2` | **MULTIEQUAL** | `(unique, 0x100001d2, 1)` | `(unique, 0x100001d8, 1), (unique, 0x100001d5, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x517cb2` | **COPY** | `(unique, 0x100002ba, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x517cb6` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (stack, 0x4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 82 | `0x517cc1` | **CBRANCH** | `` | `(ram, 0x517d94, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x517cca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x517cca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x517ccd` | **CBRANCH** | `` | `(ram, 0x517d6f, 1), (unique, 0x100001d2, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x517cd7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 87 | `0x517cd7` | **FLOAT_SUB** | `(unique, 0x1000010c, 4)` | `(unique, 0x100001c4, 4), (unique, 0x100002f8, 4)` | Floating-point subtraction |
| 88 | `0x517cd7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x20, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 89 | `0x517cd7` | **CAST** | `(unique, 0x100002f8, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x517cdd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x517cdd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x517ce2` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100002fc, 4), (unique, 0x1000010c, 4)` | Floating-point less-than |
| 93 | `0x517ce2` | **CAST** | `(unique, 0x100002fc, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x517ce5` | **CBRANCH** | `` | `(ram, 0x517d93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x517ceb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 96 | `0x517ced` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x517cef` | **CBRANCH** | `` | `(ram, 0x517d3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x517cfe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 99 | `0x517d00` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0x517d08` | **CALL** | `` | `(ram, 0x50eae0, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 101 | `0x517d08` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x517d08` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(unique, 0x100002c2, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x517d08` | **COPY** | `(unique, 0x100002c2, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x517d0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 105 | `0x517d0d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x517d21` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 107 | `0x517d26` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x19c, 4)` | Integer addition |
| | | | | | |
| 108 | `0x517d2d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (register, 0x4, 4), (unique, 0x7600, ...` | Direct function call |
| 109 | `0x517d2d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x517d2d` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x517d3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x517d3c` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x517d3c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x517d3c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x517d40` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xa, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 116 | `0x517d40` | **CBRANCH** | `` | `(ram, 0x517d4f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 117 | `0x517d40` | **COPY** | `(unique, 0x100002ca, 4)` | `(unique, 0x100002ba, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x517d42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x517d42` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 120 | `0x517d42` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x517d46` | **CBRANCH** | `` | `(ram, 0x517d4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x517d48` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 123 | `0x517d48` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x517d48` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(unique, 0x100002ca, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x517d48` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x517d4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x517d4f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 128 | `0x517d4f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x517d4f` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(unique, 0x100002ca, 4), (unique, 0x100002ca, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x517d4f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x517d53` | **CBRANCH** | `` | `(ram, 0x517d93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x517d55` | **INT_ADD** | `(unique, 0x10000304, 4)` | `(unique, 0x10000300, 4), (const, 0x79, 4)` | Integer addition |
| 133 | `0x517d55` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x517d55` | **CAST** | `(unique, 0x10000300, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 135 | `0x517d55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000304, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x517d58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 137 | `0x517d5a` | **CBRANCH** | `` | `(ram, 0x517d93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x517d5c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 139 | `0x517d5e` | **CBRANCH** | `` | `(ram, 0x517d93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x517d64` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 141 | `0x517d64` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x517d64` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x517d64` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x517d6b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 145 | `0x517d6d` | **BRANCH** | `` | `(ram, 0x517d81, 1)` | Unconditional jump to target address |
| 146 | `0x517d6d` | **COPY** | `(unique, 0x100002be, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x517d6f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 148 | `0x517d72` | **CBRANCH** | `` | `(ram, 0x517d93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x517d74` | **LOAD** | `(unique, 0x100002f4, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x517d74` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 151 | `0x517d74` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x517d77` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 153 | `0x517d77` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x517d77` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x517d77` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x517d7e` | **COPY** | `(register, 0x206, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x517d81` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 158 | `0x517d81` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100002be, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x517d81` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x517d81` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x517d81` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x517d81` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x517d81` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x517d81` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 165 | `0x517d81` | **CAST** | `(unique, 0x10000308, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x517d84` | **CBRANCH** | `` | `(ram, 0x517d93, 1), (unique, 0x100001e1, 1)` | Conditional branch based on boolean condition |
| 167 | `0x517d84` | **BOOL_NEGATE** | `(unique, 0x100001e1, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 168 | `0x517d8a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x517d8a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 170 | `0x517d8d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 171 | `0x517d8d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x517d8d` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x517d8d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x19, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 174 | `0x517d8d` | **CAST** | `(unique, 0x1000030c, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x517d90` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 176 | `0x517d90` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x517d90` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x517d90` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 179 | `0x517d94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x517d94` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x517d94` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x517d94` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x517d97` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 184 | `0x517d9a` | **CBRANCH** | `` | `(ram, 0x517da6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x517da0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 186 | `0x517da0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x517da0` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x517da0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x20, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 189 | `0x517da0` | **CAST** | `(unique, 0x10000310, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x517da6` | **LOAD** | `(unique, 0x100002b6, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x517da6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x517da6` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x517da6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 194 | `0x517da6` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100002b6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 195 | `0x517da9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 196 | `0x517dab` | **CBRANCH** | `` | `(ram, 0x517dcc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x517dad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 198 | `0x517db0` | **CBRANCH** | `` | `(ram, 0x517dcc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x517db6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x517db6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 201 | `0x517db9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 202 | `0x517db9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 203 | `0x517dbc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 204 | `0x517dbc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x517dbc` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x517dbc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x19, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 207 | `0x517dbc` | **CAST** | `(unique, 0x10000314, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x517dbf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 209 | `0x517dbf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x517dbf` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x517dbf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 212 | `0x517dc2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 213 | `0x517dc2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x517dc2` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x517dc2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 216 | `0x517dc9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 217 | `0x517dc9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x517dc9` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x517dc9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 220 | `0x517dcc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x517dcc` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x517dcc` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x517dcc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 224 | `0x517dd2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000318, 4), (const, 0x0, 1)` | Store value to memory address |
| 225 | `0x517dd2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x517dd2` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x517dd2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 228 | `0x517dd2` | **CAST** | `(unique, 0x10000318, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x517ddc` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 230 | `0x517de3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 231 | `0x517de3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 232 | `0x517de6` | **FLOAT_SUB** | `(unique, 0x10000178, 4)` | `(unique, 0x1000032c, 4), (stack, 0xfffffffffffffff0, 4)` | Floating-point subtraction |
| 233 | `0x517de6` | **CAST** | `(unique, 0x1000032c, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x517dea` | **FLOAT_ABS** | `(unique, 0x1000017c, 4)` | `(unique, 0x10000178, 4)` | Floating-point absolute value |
| | | | | | |
| 235 | `0x517dec` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x1000017c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 236 | `0x517df7` | **CBRANCH** | `` | `(ram, 0x517e2e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x517dfd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 238 | `0x517dfd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x517dfd` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x517dfd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 241 | `0x517e04` | **INT_ADD** | `(unique, 0x10000356, 4)` | `(unique, 0x10000352, 4), (const, 0x79, 4)` | Integer addition |
| 242 | `0x517e04` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 243 | `0x517e04` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x517e04` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x517e04` | **CAST** | `(unique, 0x10000352, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 246 | `0x517e04` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000356, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x517e08` | **BRANCH** | `` | `(ram, 0x517e74, 1)` | Unconditional jump to target address |
| | | | | | |
| 248 | `0x517e0a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 249 | `0x517e0a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 250 | `0x517e0d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 251 | `0x517e0d` | **FLOAT_SUB** | `(unique, 0x1000018c, 4)` | `(unique, 0x10000324, 4), (unique, 0x10000328, 4)` | Floating-point subtraction |
| 252 | `0x517e0d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 253 | `0x517e0d` | **CAST** | `(unique, 0x10000324, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 254 | `0x517e0d` | **CAST** | `(unique, 0x10000328, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x517e10` | **FLOAT_ABS** | `(unique, 0x10000190, 4)` | `(unique, 0x1000018c, 4)` | Floating-point absolute value |
| | | | | | |
| 256 | `0x517e12` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000190, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 257 | `0x517e1d` | **CBRANCH** | `` | `(ram, 0x517e2e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x517e1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 259 | `0x517e1f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 260 | `0x517e22` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3, 4)` | Store value to memory address |
| 261 | `0x517e22` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x517e22` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x517e22` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 264 | `0x517e29` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 265 | `0x517e29` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x517e29` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x517e29` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 268 | `0x517e2c` | **BRANCH** | `` | `(ram, 0x517e77, 1)` | Unconditional jump to target address |
| | | | | | |
| 269 | `0x517e2e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100001c4, 4)` | P-code operation |
| | | | | | |
| 270 | `0x517e32` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 271 | `0x517e32` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0x10000330, 4)` | P-code operation |
| 272 | `0x517e32` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 273 | `0x517e32` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x19, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 274 | `0x517e32` | **CAST** | `(unique, 0x10000330, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x517e35` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 276 | `0x517e35` | **FLOAT2FLOAT** | `(unique, 0xb4b00, 10)` | `(unique, 0x10000334, 4)` | P-code operation |
| 277 | `0x517e35` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb4b00, 10)` | Floating-point division |
| 278 | `0x517e35` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 279 | `0x517e35` | **CAST** | `(unique, 0x10000334, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x517e38` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x43340000, 4)` | P-code operation |
| 281 | `0x517e38` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 282 | `0x517e3e` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x43870000, 4)` | P-code operation |
| 283 | `0x517e3e` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 284 | `0x517e44` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c8efa35, 4)` | P-code operation |
| 285 | `0x517e44` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 286 | `0x517e4a` | **CALLOTHER** | `(unique, 0x10000338, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 287 | `0x517e4a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000338, 10)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x517e4c` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 289 | `0x517e4c` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 290 | `0x517e52` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 291 | `0x517e52` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 292 | `0x517e58` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 293 | `0x517e58` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000342, 4)` | P-code operation |
| 294 | `0x517e58` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 295 | `0x517e58` | **CAST** | `(unique, 0x10000342, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x517e5b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 297 | `0x517e5b` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0x10000346, 4)` | P-code operation |
| 298 | `0x517e5b` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 299 | `0x517e5b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 300 | `0x517e5b` | **CAST** | `(unique, 0x10000346, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x517e5e` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 302 | `0x517e60` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 303 | `0x517e60` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x1000034a, 4)` | P-code operation |
| 304 | `0x517e60` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 305 | `0x517e60` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 306 | `0x517e60` | **CAST** | `(unique, 0x1000034a, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x517e63` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 308 | `0x517e63` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 309 | `0x517e63` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x517e63` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x517e63` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 312 | `0x517e63` | **CAST** | `(unique, 0x1000034e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x517e66` | **BRANCH** | `` | `(ram, 0x517e77, 1)` | Unconditional jump to target address |
| | | | | | |
| 314 | `0x517e6c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 315 | `0x517e6c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x517e6c` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x517e6c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 318 | `0x517e6c` | **CAST** | `(unique, 0x10000320, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 319 | `0x517e6f` | **BRANCH** | `` | `(ram, 0x517e77, 1)` | Unconditional jump to target address |
| | | | | | |
| 320 | `0x517e71` | **LOAD** | `(unique, 0x1000031c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 321 | `0x517e71` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 322 | `0x517e71` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000031c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x517e74` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 324 | `0x517e74` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x517e74` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x517e74` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x517e74` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x517e74` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x517e74` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 330 | `0x517e74` | **CAST** | `(unique, 0x1000035a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x517e77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 332 | `0x517e77` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x517e77` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x517e77` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 335 | `0x517e7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 336 | `0x517e7d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 337 | `0x517e81` | **INT_ADD** | `(unique, 0x1000035e, 4)` | `(unique, 0x17200, 4), (const, 0xb4, 4)` | Integer addition |
| 338 | `0x517e81` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 339 | `0x517e81` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x517e81` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x517e81` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000035e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x517e8b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 343 | `0x517e8b` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 344 | `0x517e8b` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT2FLOAT** | P-code operation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_ADD** | Floating-point addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **STORE** | Store value to memory address |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_DIV** | Floating-point division |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |