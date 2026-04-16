# P-code Listing: `FUN_00711ef0`

> **Function:** `FUN_00711ef0` | **Entry:** `0x711ef0` | **Total ops:** 634

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0056a490` | `0x56a490` | — | [method.md](../FUN_0056a490_0x56a490/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| char | char | — |
| int | int | — |
| uint | uint | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x711ef7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x711efa` | **CBRANCH** | `` | `(ram, 0x711f13, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x711efc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x711efd` | **CBRANCH** | `` | `(ram, 0x711f09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x711eff` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x42200000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x711f07` | **BRANCH** | `` | `(ram, 0x711f1b, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0x711f09` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x42a00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x711f11` | **BRANCH** | `` | `(ram, 0x711f1b, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x711f13` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x42340000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x711f1b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x711f20` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x711f24` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x1c, 4)` | Signed integer less-than (<) |
| 12 | `0x711f24` | **CBRANCH** | `` | `(ram, 0x7122fb, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x711f30` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x711f30` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x711f30` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x711f30` | **MULTIEQUAL** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (ram, 0xc6a8a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x711f30` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x711f30` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x711f30` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x711f30` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x711f30` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x711f30` | **MULTIEQUAL** | `(stack, 0x24, 1)` | `(stack, 0x24, 1), (stack, 0x24, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x711f32` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc6a8ef, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x711f37` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 25 | `0x711f37` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 26 | `0x711f37` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x711f37` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x711f3a` | **CBRANCH** | `` | `(ram, 0x711f4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x711f3c` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x44, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x711f3f` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 31 | `0x711f45` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000564, 4), (const, 0xc6aa87, 4)` | Signed integer less-than (<) |
| 32 | `0x711f45` | **CBRANCH** | `` | `(ram, 0x711f37, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 33 | `0x711f45` | **CAST** | `(unique, 0x10000564, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x711f4f` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x18, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 35 | `0x711f4f` | **CBRANCH** | `` | `(ram, 0x7122e8, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x711f5d` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x44, 4)` | Integer multiplication |
| | | | | | |
| 37 | `0x711f64` | **PTRSUB** | `(unique, 0x100002ff, 4)` | `(const, 0x0, 4), (const, 0xc6a8b0, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x711f64` | **INT_MULT** | `(unique, 0x100003f3, 4)` | `(register, 0x18, 4), (const, 0x11, 4)` | Integer multiplication |
| 39 | `0x711f64` | **PTRADD** | `(unique, 0x10000532, 4)` | `(unique, 0x100002ff, 4), (unique, 0x100003f3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 40 | `0x711f64` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000532, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x711f6c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (stack, 0x4, 4)` | Store value to memory address |
| 42 | `0x711f6c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x711f6c` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x711f72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 45 | `0x711f72` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x711f72` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x711f72` | **PTRSUB** | `(unique, 0x10000313, 4)` | `(const, 0x0, 4), (const, 0xc6a8b4, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x711f72` | **INT_MULT** | `(unique, 0x100003fb, 4)` | `(register, 0x18, 4), (const, 0x11, 4)` | Integer multiplication |
| 49 | `0x711f72` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000313, 4), (unique, 0x100003fb, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x711f75` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 51 | `0x711f75` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x711f75` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x711f75` | **PTRSUB** | `(unique, 0x10000327, 4)` | `(const, 0x0, 4), (const, 0xc6a8b8, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x711f75` | **INT_MULT** | `(unique, 0x10000403, 4)` | `(register, 0x18, 4), (const, 0x11, 4)` | Integer multiplication |
| 55 | `0x711f75` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000327, 4), (unique, 0x10000403, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x711f7c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 57 | `0x711f7c` | **FLOAT_SUB** | `(unique, 0x10000065, 4)` | `(stack, 0x10, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 58 | `0x711f89` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x711f89` | **FLOAT_SUB** | `(unique, 0x10000079, 4)` | `(stack, 0x14, 4), (unique, 0x10000536, 4)` | Floating-point subtraction |
| 60 | `0x711f89` | **PTRSUB** | `(unique, 0x10000303, 4)` | `(const, 0x0, 4), (const, 0xc6a8b4, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x711f89` | **INT_MULT** | `(unique, 0x1000040b, 4)` | `(register, 0x18, 4), (const, 0x11, 4)` | Integer multiplication |
| 62 | `0x711f89` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000303, 4), (unique, 0x1000040b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 63 | `0x711f89` | **CAST** | `(unique, 0x10000536, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x711f97` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x711f97` | **FLOAT_SUB** | `(unique, 0x10000085, 4)` | `(stack, 0x18, 4), (unique, 0x1000053a, 4)` | Floating-point subtraction |
| 66 | `0x711f97` | **PTRSUB** | `(unique, 0x10000317, 4)` | `(const, 0x0, 4), (const, 0xc6a8b8, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x711f97` | **INT_MULT** | `(unique, 0x10000413, 4)` | `(register, 0x18, 4), (const, 0x11, 4)` | Integer multiplication |
| 68 | `0x711f97` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000317, 4), (unique, 0x10000413, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 69 | `0x711f97` | **CAST** | `(unique, 0x1000053a, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x711f9e` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 71 | `0x711f9e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x711f9e` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x711f9e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x711f9e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x711f9e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x711f9e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x711f9e` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x711f9e` | **INDIRECT** | `(stack, 0x24, 1)` | `(stack, 0x24, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x711fa7` | **FLOAT_MULT** | `(unique, 0x10000095, 4)` | `(unique, 0x10000065, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point multiplication |
| | | | | | |
| 80 | `0x711faf` | **FLOAT_MULT** | `(unique, 0x100000b9, 4)` | `(unique, 0x10000079, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point multiplication |
| | | | | | |
| 81 | `0x711fb7` | **FLOAT_MULT** | `(unique, 0x100000f9, 4)` | `(unique, 0x10000085, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point multiplication |
| | | | | | |
| 82 | `0x711fc1` | **FLOAT_MULT** | `(unique, 0x100000a9, 4)` | `(unique, 0x10000095, 4), (const, 0x4019999a, 4)` | Floating-point multiplication |
| | | | | | |
| 83 | `0x711fcb` | **FLOAT_MULT** | `(unique, 0x100000d1, 4)` | `(unique, 0x100000b9, 4), (const, 0x4019999a, 4)` | Floating-point multiplication |
| | | | | | |
| 84 | `0x711fd5` | **FLOAT_MULT** | `(unique, 0x10000105, 4)` | `(unique, 0x100000f9, 4), (const, 0x4019999a, 4)` | Floating-point multiplication |
| | | | | | |
| 85 | `0x711fdf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 86 | `0x711fdf` | **FLOAT_ADD** | `(unique, 0x1000012d, 4)` | `(unique, 0x100000a9, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 87 | `0x711fef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x711fef` | **FLOAT_ADD** | `(unique, 0x100000e5, 4)` | `(unique, 0x100000d1, 4), (unique, 0x1000053e, 4)` | Floating-point addition |
| 89 | `0x711fef` | **PTRSUB** | `(unique, 0x10000307, 4)` | `(const, 0x0, 4), (const, 0xc6a8b4, 4)` | Pointer subtraction or struct field offset access |
| 90 | `0x711fef` | **INT_MULT** | `(unique, 0x1000041b, 4)` | `(register, 0x18, 4), (const, 0x11, 4)` | Integer multiplication |
| 91 | `0x711fef` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000307, 4), (unique, 0x1000041b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 92 | `0x711fef` | **CAST** | `(unique, 0x1000053e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x711ffa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x711ffa` | **FLOAT_ADD** | `(unique, 0x1000011d, 4)` | `(unique, 0x10000105, 4), (unique, 0x10000542, 4)` | Floating-point addition |
| 95 | `0x711ffa` | **PTRSUB** | `(unique, 0x1000031b, 4)` | `(const, 0x0, 4), (const, 0xc6a8b8, 4)` | Pointer subtraction or struct field offset access |
| 96 | `0x711ffa` | **INT_MULT** | `(unique, 0x10000423, 4)` | `(register, 0x18, 4), (const, 0x11, 4)` | Integer multiplication |
| 97 | `0x711ffa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000031b, 4), (unique, 0x10000423, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 98 | `0x711ffa` | **CAST** | `(unique, 0x10000542, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x71200b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 100 | `0x71201c` | **CBRANCH** | `` | `(ram, 0x712045, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x71202c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 102 | `0x712035` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (register, 0x18, 4), (unique, 0x7f00,...` | Direct function call |
| 103 | `0x712035` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x712035` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x712035` | **INDIRECT** | `(stack, 0x10, 4)` | `(unique, 0x1000012d, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x712035` | **INDIRECT** | `(stack, 0x14, 4)` | `(unique, 0x100000e5, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x712035` | **INDIRECT** | `(stack, 0x18, 4)` | `(unique, 0x1000011d, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x712035` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x712035` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x712035` | **INDIRECT** | `(stack, 0x24, 1)` | `(stack, 0x24, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x71203d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 112 | `0x71203f` | **CBRANCH** | `` | `(ram, 0x7122e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x712045` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 114 | `0x712045` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x712045` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x712045` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x712045` | **MULTIEQUAL** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (ram, 0xc6a8a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x712045` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x712045` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(unique, 0x1000012d, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x712045` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x712045` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(unique, 0x100000e5, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x712045` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x712045` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(unique, 0x1000011d, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x712045` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x712045` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x712045` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x712045` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x712045` | **INDIRECT** | `(stack, 0x24, 1)` | `(stack, 0x24, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x712045` | **MULTIEQUAL** | `(stack, 0x24, 1)` | `(stack, 0x24, 1), (stack, 0x24, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 130 | `0x71204a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000065, 4)` | P-code operation |
| | | | | | |
| 131 | `0x71204e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000079, 4)` | P-code operation |
| | | | | | |
| 132 | `0x712053` | **CALLOTHER** | `(unique, 0x10000546, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 133 | `0x712053` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x10000546, 10)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x71205a` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 135 | `0x712060` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 136 | `0x712060` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x712060` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x712060` | **PTRSUB** | `(unique, 0x10000397, 4)` | `(const, 0x0, 4), (const, 0xc6a8e4, 4)` | Pointer subtraction or struct field offset access |
| 139 | `0x712060` | **INT_MULT** | `(unique, 0x1000042f, 4)` | `(register, 0x18, 4), (const, 0x11, 4)` | Integer multiplication |
| 140 | `0x712060` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000397, 4), (unique, 0x1000042f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x71206f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003e7, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 142 | `0x71206f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 143 | `0x71206f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x71206f` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x71206f` | **PTRSUB** | `(unique, 0x100003e7, 4)` | `(const, 0x0, 4), (const, 0xc6a8ef, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 146 | `0x712073` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000039b, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 147 | `0x712073` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 148 | `0x712073` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x712073` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x712073` | **PTRSUB** | `(unique, 0x1000039b, 4)` | `(const, 0x0, 4), (const, 0xc6a8e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 151 | `0x712077` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 152 | `0x712077` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x712077` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x712077` | **PTRSUB** | `(unique, 0x10000377, 4)` | `(const, 0x0, 4), (const, 0xc6a8d8, 4)` | Pointer subtraction or struct field offset access |
| 155 | `0x712077` | **INT_MULT** | `(unique, 0x10000437, 4)` | `(register, 0x18, 4), (const, 0x11, 4)` | Integer multiplication |
| 156 | `0x712077` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000377, 4), (unique, 0x10000437, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x71207e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003eb, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 158 | `0x71207e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 159 | `0x71207e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x71207e` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x71207e` | **PTRSUB** | `(unique, 0x100003eb, 4)` | `(const, 0x0, 4), (const, 0xc6a8f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 162 | `0x71208a` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x10000169, 4), (const, 0x3e8, 4)` | Integer addition |
| 163 | `0x71208a` | **INT_MULT** | `(unique, 0x10000169, 4)` | `(register, 0x8, 4), (const, 0xfffffff4, 4)` | Integer multiplication |
| | | | | | |
| 164 | `0x71208c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 165 | `0x712093` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x14, 4)` | Store value to memory address |
| 166 | `0x712093` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x712093` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x712093` | **PTRSUB** | `(unique, 0x1000037b, 4)` | `(const, 0x0, 4), (const, 0xc6a8dc, 4)` | Pointer subtraction or struct field offset access |
| 169 | `0x712093` | **INT_MULT** | `(unique, 0x1000043f, 4)` | `(register, 0x18, 4), (const, 0x11, 4)` | Integer multiplication |
| 170 | `0x712093` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000037b, 4), (unique, 0x1000043f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 171 | `0x712096` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| 172 | `0x712096` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 173 | `0x712096` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x712096` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x712096` | **PTRSUB** | `(unique, 0x10000373, 4)` | `(const, 0x0, 4), (const, 0xc6a8d4, 4)` | Pointer subtraction or struct field offset access |
| 176 | `0x712096` | **INT_MULT** | `(unique, 0x10000447, 4)` | `(register, 0x18, 4), (const, 0x11, 4)` | Integer multiplication |
| 177 | `0x712096` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000373, 4), (unique, 0x10000447, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 178 | `0x712099` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 179 | `0x712099` | **INT_ADD** | `(unique, 0x10000550, 4)` | `(unique, 0x6d00, 4), (const, 0x8d5250, 4)` | Integer addition |
| 180 | `0x712099` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 181 | `0x712099` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000550, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x7120a0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 183 | `0x7120a0` | **FLOAT_ADD** | `(unique, 0x10000175, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 184 | `0x7120a2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x100001...` | Store value to memory address |
| 185 | `0x7120a2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x7120a2` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 187 | `0x7120a4` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 188 | `0x7120a4` | **INT_ADD** | `(unique, 0x10000554, 4)` | `(unique, 0x6d00, 4), (const, 0x8d5268, 4)` | Integer addition |
| 189 | `0x7120a4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 190 | `0x7120a4` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000554, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x7120ab` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x7120ab` | **FLOAT_ADD** | `(unique, 0x10000181, 4)` | `(unique, 0xa900, 4), (unique, 0x10000558, 4)` | Floating-point addition |
| 193 | `0x7120ab` | **PTRSUB** | `(unique, 0x1000030b, 4)` | `(const, 0x0, 4), (const, 0xc6a8b4, 4)` | Pointer subtraction or struct field offset access |
| 194 | `0x7120ab` | **INT_MULT** | `(unique, 0x1000044f, 4)` | `(register, 0x18, 4), (const, 0x11, 4)` | Integer multiplication |
| 195 | `0x7120ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000030b, 4), (unique, 0x1000044f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 196 | `0x7120ab` | **CAST** | `(unique, 0x10000558, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x7120ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 198 | `0x7120ae` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x7120ae` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x7120ae` | **PTRSUB** | `(unique, 0x1000030f, 4)` | `(const, 0x0, 4), (const, 0xc6a8b4, 4)` | Pointer subtraction or struct field offset access |
| 201 | `0x7120ae` | **INT_MULT** | `(unique, 0x10000457, 4)` | `(register, 0x18, 4), (const, 0x11, 4)` | Integer multiplication |
| 202 | `0x7120ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000030f, 4), (unique, 0x10000457, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 203 | `0x7120b1` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 204 | `0x7120b1` | **INT_ADD** | `(unique, 0x1000055c, 4)` | `(unique, 0x6d00, 4), (const, 0x8d5280, 4)` | Integer addition |
| 205 | `0x7120b1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 206 | `0x7120b1` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000055c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x7120b8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x7120b8` | **FLOAT_ADD** | `(unique, 0x1000018d, 4)` | `(unique, 0xa900, 4), (unique, 0x10000560, 4)` | Floating-point addition |
| 209 | `0x7120b8` | **PTRSUB** | `(unique, 0x1000031f, 4)` | `(const, 0x0, 4), (const, 0xc6a8b8, 4)` | Pointer subtraction or struct field offset access |
| 210 | `0x7120b8` | **INT_MULT** | `(unique, 0x1000045f, 4)` | `(register, 0x18, 4), (const, 0x11, 4)` | Integer multiplication |
| 211 | `0x7120b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000031f, 4), (unique, 0x1000045f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 212 | `0x7120b8` | **CAST** | `(unique, 0x10000560, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x7120bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 214 | `0x7120bb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x7120bb` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x7120bb` | **PTRSUB** | `(unique, 0x10000323, 4)` | `(const, 0x0, 4), (const, 0xc6a8b8, 4)` | Pointer subtraction or struct field offset access |
| 217 | `0x7120bb` | **INT_MULT** | `(unique, 0x10000467, 4)` | `(register, 0x18, 4), (const, 0x11, 4)` | Integer multiplication |
| 218 | `0x7120bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000323, 4), (unique, 0x10000467, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 219 | `0x7120be` | **CBRANCH** | `` | `(ram, 0x712245, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x7120c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 221 | `0x7120c5` | **CBRANCH** | `` | `(ram, 0x71217f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x7120cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 223 | `0x7120cc` | **CBRANCH** | `` | `(ram, 0x7122e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x7120d2` | **INT2FLOAT** | `(unique, 0x100001d9, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 225 | `0x7120d6` | **PTRSUB** | `(unique, 0x1000034f, 4)` | `(const, 0x0, 4), (const, 0xc6a8c8, 4)` | Pointer subtraction or struct field offset access |
| 226 | `0x7120d6` | **INT_MULT** | `(unique, 0x1000046f, 4)` | `(register, 0x18, 4), (const, 0x11, 4)` | Integer multiplication |
| 227 | `0x7120d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000034f, 4), (unique, 0x1000046f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 228 | `0x7120db` | **FLOAT_MULT** | `(unique, 0x100001a1, 4)` | `(unique, 0x100001d9, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 229 | `0x7120e1` | **FLOAT_ADD** | `(unique, 0x100001a5, 4)` | `(unique, 0x100001a1, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| | | | | | |
| 230 | `0x7120eb` | **FLOAT_MULT** | `(unique, 0x100001ad, 4)` | `(unique, 0x10000065, 4), (unique, 0x100001a5, 4)` | Floating-point multiplication |
| | | | | | |
| 231 | `0x7120f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 232 | `0x7120f9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x7120f9` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 234 | `0x7120fc` | **FLOAT_MULT** | `(unique, 0x100001b9, 4)` | `(unique, 0x10000079, 4), (unique, 0x100001a5, 4)` | Floating-point multiplication |
| | | | | | |
| 235 | `0x71210a` | **FLOAT_MULT** | `(unique, 0x100001c5, 4)` | `(unique, 0x10000085, 4), (unique, 0x100001a5, 4)` | Floating-point multiplication |
| | | | | | |
| 236 | `0x71210c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 237 | `0x71210c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x71210c` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x71210c` | **PTRSUB** | `(unique, 0x1000035b, 4)` | `(const, 0x0, 4), (const, 0xc6a8cc, 4)` | Pointer subtraction or struct field offset access |
| 240 | `0x71210c` | **INT_MULT** | `(unique, 0x10000477, 4)` | `(register, 0x18, 4), (const, 0x11, 4)` | Integer multiplication |
| 241 | `0x71210c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000035b, 4), (unique, 0x10000477, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 242 | `0x712117` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 243 | `0x712117` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x712117` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x712117` | **PTRSUB** | `(unique, 0x10000367, 4)` | `(const, 0x0, 4), (const, 0xc6a8d0, 4)` | Pointer subtraction or struct field offset access |
| 246 | `0x712117` | **INT_MULT** | `(unique, 0x1000047f, 4)` | `(register, 0x18, 4), (const, 0x11, 4)` | Integer multiplication |
| 247 | `0x712117` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000367, 4), (unique, 0x1000047f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 248 | `0x71211c` | **PTRSUB** | `(unique, 0x1000032b, 4)` | `(const, 0x0, 4), (const, 0xc6a8bc, 4)` | Pointer subtraction or struct field offset access |
| 249 | `0x71211c` | **INT_MULT** | `(unique, 0x10000487, 4)` | `(register, 0x18, 4), (const, 0x11, 4)` | Integer multiplication |
| 250 | `0x71211c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000032b, 4), (unique, 0x10000487, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 251 | `0x71211f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 252 | `0x71211f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x71211f` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 254 | `0x712122` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 255 | `0x712122` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x712122` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x712122` | **PTRSUB** | `(unique, 0x10000337, 4)` | `(const, 0x0, 4), (const, 0xc6a8c0, 4)` | Pointer subtraction or struct field offset access |
| 258 | `0x712122` | **INT_MULT** | `(unique, 0x1000048f, 4)` | `(register, 0x18, 4), (const, 0x11, 4)` | Integer multiplication |
| 259 | `0x712122` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000337, 4), (unique, 0x1000048f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 260 | `0x712125` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 261 | `0x712125` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x712125` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x712125` | **PTRSUB** | `(unique, 0x10000343, 4)` | `(const, 0x0, 4), (const, 0xc6a8c4, 4)` | Pointer subtraction or struct field offset access |
| 264 | `0x712125` | **INT_MULT** | `(unique, 0x10000497, 4)` | `(register, 0x18, 4), (const, 0x11, 4)` | Integer multiplication |
| 265 | `0x712125` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000343, 4), (unique, 0x10000497, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 266 | `0x712128` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 267 | `0x712128` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x712128` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x712128` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x712128` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x712128` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x712128` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x712128` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x712128` | **INDIRECT** | `(stack, 0x24, 1)` | `(stack, 0x24, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 275 | `0x71212d` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x7f, 1)` | Bitwise AND |
| 276 | `0x71212d` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 277 | `0x71212f` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x80, 1)` | Integer addition |
| | | | | | |
| 278 | `0x712131` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003b7, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 279 | `0x712131` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 280 | `0x712131` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x712131` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x712131` | **PTRSUB** | `(unique, 0x100003b7, 4)` | `(const, 0x0, 4), (const, 0xc6a8eb, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 283 | `0x712134` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003ab, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 284 | `0x712134` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 285 | `0x712134` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x712134` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x712134` | **PTRSUB** | `(unique, 0x100003ab, 4)` | `(const, 0x0, 4), (const, 0xc6a8ea, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 288 | `0x712137` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000039f, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 289 | `0x712137` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 290 | `0x712137` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x712137` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x712137` | **PTRSUB** | `(unique, 0x1000039f, 4)` | `(const, 0x0, 4), (const, 0xc6a8e9, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 293 | `0x71213a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 294 | `0x71213a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x71213a` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x71213a` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x71213a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x71213a` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x71213a` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x71213a` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x71213a` | **INDIRECT** | `(stack, 0x24, 1)` | `(stack, 0x24, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 302 | `0x71213f` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x7f, 1)` | Bitwise AND |
| 303 | `0x71213f` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 304 | `0x712141` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x80, 1)` | Integer addition |
| | | | | | |
| 305 | `0x712143` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003db, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 306 | `0x712143` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 307 | `0x712143` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x712143` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x712143` | **PTRSUB** | `(unique, 0x100003db, 4)` | `(const, 0x0, 4), (const, 0xc6a8ee, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 310 | `0x712146` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003cf, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 311 | `0x712146` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 312 | `0x712146` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x712146` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x712146` | **PTRSUB** | `(unique, 0x100003cf, 4)` | `(const, 0x0, 4), (const, 0xc6a8ed, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 315 | `0x712149` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003c3, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 316 | `0x712149` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 317 | `0x712149` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x712149` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x712149` | **PTRSUB** | `(unique, 0x100003c3, 4)` | `(const, 0x0, 4), (const, 0xc6a8ec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 320 | `0x71214c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 321 | `0x71214c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x71214c` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x71214c` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x71214c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x71214c` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x71214c` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x71214c` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x71214c` | **INDIRECT** | `(stack, 0x24, 1)` | `(stack, 0x24, 1), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 329 | `0x712155` | **INT2FLOAT** | `(unique, 0x10000221, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 330 | `0x712163` | **FLOAT_MULT** | `(unique, 0x100001ed, 4)` | `(unique, 0x10000221, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 331 | `0x712169` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000225, 4), (const, 0x1f4, 4)` | Integer addition |
| 332 | `0x712169` | **INT_MULT** | `(unique, 0x10000225, 4)` | `(register, 0x8, 4), (const, 0xfffffffa, 4)` | Integer multiplication |
| | | | | | |
| 333 | `0x71216b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 334 | `0x71216b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x71216b` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x71216b` | **PTRSUB** | `(unique, 0x1000037f, 4)` | `(const, 0x0, 4), (const, 0xc6a8dc, 4)` | Pointer subtraction or struct field offset access |
| 337 | `0x71216b` | **INT_MULT** | `(unique, 0x1000049f, 4)` | `(register, 0x18, 4), (const, 0x11, 4)` | Integer multiplication |
| 338 | `0x71216b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000037f, 4), (unique, 0x1000049f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 339 | `0x71216e` | **FLOAT_MULT** | `(unique, 0x100001f1, 4)` | `(unique, 0x100001ed, 4), (const, 0x3dccccd0, 4)` | Floating-point multiplication |
| | | | | | |
| 340 | `0x712174` | **FLOAT_ADD** | `(unique, 0x100001f5, 4)` | `(unique, 0x100001f1, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 341 | `0x71217a` | **BRANCH** | `` | `(ram, 0x7122df, 1)` | Unconditional jump to target address |
| | | | | | |
| 342 | `0x71217f` | **INT2FLOAT** | `(unique, 0x10000265, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 343 | `0x712183` | **PTRSUB** | `(unique, 0x10000353, 4)` | `(const, 0x0, 4), (const, 0xc6a8c8, 4)` | Pointer subtraction or struct field offset access |
| 344 | `0x712183` | **INT_MULT** | `(unique, 0x100004a7, 4)` | `(register, 0x18, 4), (const, 0x11, 4)` | Integer multiplication |
| 345 | `0x712183` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000353, 4), (unique, 0x100004a7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 346 | `0x712188` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003a3, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 347 | `0x712188` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1e, 1)` | Store value to memory address |
| 348 | `0x712188` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x712188` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x712188` | **PTRSUB** | `(unique, 0x100003a3, 4)` | `(const, 0x0, 4), (const, 0xc6a8e9, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 351 | `0x71218c` | **FLOAT_MULT** | `(unique, 0x1000022d, 4)` | `(unique, 0x10000265, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 352 | `0x712192` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003af, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 353 | `0x712192` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xf, 1)` | Store value to memory address |
| 354 | `0x712192` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x712192` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x712192` | **PTRSUB** | `(unique, 0x100003af, 4)` | `(const, 0x0, 4), (const, 0xc6a8ea, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 357 | `0x712196` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003bb, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 358 | `0x712196` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xa, 1)` | Store value to memory address |
| 359 | `0x712196` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x712196` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x712196` | **PTRSUB** | `(unique, 0x100003bb, 4)` | `(const, 0x0, 4), (const, 0xc6a8eb, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 362 | `0x71219a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003c7, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 363 | `0x71219a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x50, 1)` | Store value to memory address |
| 364 | `0x71219a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x71219a` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x71219a` | **PTRSUB** | `(unique, 0x100003c7, 4)` | `(const, 0x0, 4), (const, 0xc6a8ec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 367 | `0x71219e` | **FLOAT_ADD** | `(unique, 0x10000231, 4)` | `(unique, 0x1000022d, 4), (const, 0x40400000, 4)` | Floating-point addition |
| | | | | | |
| 368 | `0x7121a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003d3, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 369 | `0x7121a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xf, 1)` | Store value to memory address |
| 370 | `0x7121a4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x7121a4` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x7121a4` | **PTRSUB** | `(unique, 0x100003d3, 4)` | `(const, 0x0, 4), (const, 0xc6a8ed, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 373 | `0x7121ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003df, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 374 | `0x7121ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xa, 1)` | Store value to memory address |
| 375 | `0x7121ac` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x7121ac` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x7121ac` | **PTRSUB** | `(unique, 0x100003df, 4)` | `(const, 0x0, 4), (const, 0xc6a8ee, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 378 | `0x7121b0` | **FLOAT_MULT** | `(unique, 0x10000239, 4)` | `(unique, 0x10000065, 4), (unique, 0x10000231, 4)` | Floating-point multiplication |
| | | | | | |
| 379 | `0x7121be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 380 | `0x7121be` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x7121be` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 382 | `0x7121c1` | **FLOAT_MULT** | `(unique, 0x10000245, 4)` | `(unique, 0x10000079, 4), (unique, 0x10000231, 4)` | Floating-point multiplication |
| | | | | | |
| 383 | `0x7121cf` | **FLOAT_MULT** | `(unique, 0x10000251, 4)` | `(unique, 0x10000085, 4), (unique, 0x10000231, 4)` | Floating-point multiplication |
| | | | | | |
| 384 | `0x7121d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 385 | `0x7121d1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x7121d1` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x7121d1` | **PTRSUB** | `(unique, 0x1000035f, 4)` | `(const, 0x0, 4), (const, 0xc6a8cc, 4)` | Pointer subtraction or struct field offset access |
| 388 | `0x7121d1` | **INT_MULT** | `(unique, 0x100004af, 4)` | `(register, 0x18, 4), (const, 0x11, 4)` | Integer multiplication |
| 389 | `0x7121d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000035f, 4), (unique, 0x100004af, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 390 | `0x7121dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 391 | `0x7121dc` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x7121dc` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x7121dc` | **PTRSUB** | `(unique, 0x1000036b, 4)` | `(const, 0x0, 4), (const, 0xc6a8d0, 4)` | Pointer subtraction or struct field offset access |
| 394 | `0x7121dc` | **INT_MULT** | `(unique, 0x100004b7, 4)` | `(register, 0x18, 4), (const, 0x11, 4)` | Integer multiplication |
| 395 | `0x7121dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000036b, 4), (unique, 0x100004b7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 396 | `0x7121e1` | **PTRSUB** | `(unique, 0x1000032f, 4)` | `(const, 0x0, 4), (const, 0xc6a8bc, 4)` | Pointer subtraction or struct field offset access |
| 397 | `0x7121e1` | **INT_MULT** | `(unique, 0x100004bf, 4)` | `(register, 0x18, 4), (const, 0x11, 4)` | Integer multiplication |
| 398 | `0x7121e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000032f, 4), (unique, 0x100004bf, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 399 | `0x7121e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 400 | `0x7121e4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x7121e4` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 402 | `0x7121e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 403 | `0x7121e7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x7121e7` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x7121e7` | **PTRSUB** | `(unique, 0x1000033b, 4)` | `(const, 0x0, 4), (const, 0xc6a8c0, 4)` | Pointer subtraction or struct field offset access |
| 406 | `0x7121e7` | **INT_MULT** | `(unique, 0x100004c7, 4)` | `(register, 0x18, 4), (const, 0x11, 4)` | Integer multiplication |
| 407 | `0x7121e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000033b, 4), (unique, 0x100004c7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 408 | `0x7121ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 409 | `0x7121ea` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x7121ea` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x7121ea` | **PTRSUB** | `(unique, 0x10000347, 4)` | `(const, 0x0, 4), (const, 0xc6a8c4, 4)` | Pointer subtraction or struct field offset access |
| 412 | `0x7121ea` | **INT_MULT** | `(unique, 0x100004cf, 4)` | `(register, 0x18, 4), (const, 0x11, 4)` | Integer multiplication |
| 413 | `0x7121ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000347, 4), (unique, 0x100004cf, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 414 | `0x7121ed` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 415 | `0x7121ed` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x7121ed` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x7121ed` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x7121ed` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x7121ed` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x7121ed` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x7121ed` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x7121ed` | **INDIRECT** | `(stack, 0x24, 1)` | `(stack, 0x24, 1), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 423 | `0x7121f6` | **INT2FLOAT** | `(unique, 0x100002f9, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 424 | `0x7121ff` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0x7d, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 425 | `0x712204` | **FLOAT_MULT** | `(unique, 0x100002e5, 4)` | `(unique, 0x100002f9, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 426 | `0x71220a` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 427 | `0x71220d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 428 | `0x71220d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x71220d` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x71220d` | **PTRSUB** | `(unique, 0x10000383, 4)` | `(const, 0x0, 4), (const, 0xc6a8dc, 4)` | Pointer subtraction or struct field offset access |
| 431 | `0x71220d` | **INT_MULT** | `(unique, 0x100004d7, 4)` | `(register, 0x18, 4), (const, 0x11, 4)` | Integer multiplication |
| 432 | `0x71220d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000383, 4), (unique, 0x100004d7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 433 | `0x712210` | **FLOAT_MULT** | `(unique, 0x100002e9, 4)` | `(unique, 0x100002e5, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 434 | `0x712216` | **FLOAT_ADD** | `(unique, 0x100002ed, 4)` | `(unique, 0x100002e9, 4), (ram, 0x858ca0, 4)` | Floating-point addition |
| | | | | | |
| 435 | `0x71221c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 436 | `0x71221c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x71221c` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x71221c` | **PTRSUB** | `(unique, 0x1000038f, 4)` | `(const, 0x0, 4), (const, 0xc6a8e0, 4)` | Pointer subtraction or struct field offset access |
| 439 | `0x71221c` | **INT_MULT** | `(unique, 0x100004df, 4)` | `(register, 0x18, 4), (const, 0x11, 4)` | Integer multiplication |
| 440 | `0x71221c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000038f, 4), (unique, 0x100004df, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 441 | `0x71221f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 442 | `0x71221f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x71221f` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x71221f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x71221f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x71221f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x71221f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x71221f` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x71221f` | **INDIRECT** | `(stack, 0x24, 1)` | `(stack, 0x24, 1), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 450 | `0x712224` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000279, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 451 | `0x712224` | **INT_AND** | `(unique, 0x10000279, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 452 | `0x712226` | **CBRANCH** | `` | `(ram, 0x71222f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 453 | `0x712228` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xf4240, 4)` | Store value to memory address |
| 454 | `0x712228` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x712228` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x712228` | **PTRSUB** | `(unique, 0x10000387, 4)` | `(const, 0x0, 4), (const, 0xc6a8dc, 4)` | Pointer subtraction or struct field offset access |
| 457 | `0x712228` | **INT_MULT** | `(unique, 0x100004e7, 4)` | `(register, 0x18, 4), (const, 0x11, 4)` | Integer multiplication |
| 458 | `0x712228` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000387, 4), (unique, 0x100004e7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 459 | `0x71222f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 460 | `0x71222f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x71222f` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x71222f` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x71222f` | **MULTIEQUAL** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (ram, 0xc6a8a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x71222f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x71222f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x71222f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x71222f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x71222f` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x71222f` | **INDIRECT** | `(stack, 0x24, 1)` | `(stack, 0x24, 1), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 470 | `0x712234` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000281, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 471 | `0x712234` | **INT_AND** | `(unique, 0x10000281, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 472 | `0x712236` | **CBRANCH** | `` | `(ram, 0x7122e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 473 | `0x71223c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003ef, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 474 | `0x71223c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 475 | `0x71223c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x71223c` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x71223c` | **PTRSUB** | `(unique, 0x100003ef, 4)` | `(const, 0x0, 4), (const, 0xc6a8f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 478 | `0x712240` | **BRANCH** | `` | `(ram, 0x7122e2, 1)` | Unconditional jump to target address |
| | | | | | |
| 479 | `0x712245` | **INT2FLOAT** | `(unique, 0x100002c1, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 480 | `0x712249` | **PTRSUB** | `(unique, 0x10000357, 4)` | `(const, 0x0, 4), (const, 0xc6a8c8, 4)` | Pointer subtraction or struct field offset access |
| 481 | `0x712249` | **INT_MULT** | `(unique, 0x100004ef, 4)` | `(register, 0x18, 4), (const, 0x11, 4)` | Integer multiplication |
| 482 | `0x712249` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000357, 4), (unique, 0x100004ef, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 483 | `0x71224e` | **FLOAT_MULT** | `(unique, 0x10000289, 4)` | `(unique, 0x100002c1, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 484 | `0x712254` | **FLOAT_ADD** | `(unique, 0x1000028d, 4)` | `(unique, 0x10000289, 4), (const, 0x40800000, 4)` | Floating-point addition |
| | | | | | |
| 485 | `0x71225e` | **FLOAT_MULT** | `(unique, 0x10000295, 4)` | `(unique, 0x10000065, 4), (unique, 0x1000028d, 4)` | Floating-point multiplication |
| | | | | | |
| 486 | `0x71226c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 487 | `0x71226c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x71226c` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 489 | `0x71226e` | **FLOAT_MULT** | `(unique, 0x100002a1, 4)` | `(unique, 0x10000079, 4), (unique, 0x1000028d, 4)` | Floating-point multiplication |
| | | | | | |
| 490 | `0x71227c` | **FLOAT_MULT** | `(unique, 0x100002ad, 4)` | `(unique, 0x10000085, 4), (unique, 0x1000028d, 4)` | Floating-point multiplication |
| | | | | | |
| 491 | `0x71227e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 492 | `0x71227e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x71227e` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x71227e` | **PTRSUB** | `(unique, 0x10000363, 4)` | `(const, 0x0, 4), (const, 0xc6a8cc, 4)` | Pointer subtraction or struct field offset access |
| 495 | `0x71227e` | **INT_MULT** | `(unique, 0x100004f7, 4)` | `(register, 0x18, 4), (const, 0x11, 4)` | Integer multiplication |
| 496 | `0x71227e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000363, 4), (unique, 0x100004f7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 497 | `0x712289` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 498 | `0x712289` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x712289` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x712289` | **PTRSUB** | `(unique, 0x1000036f, 4)` | `(const, 0x0, 4), (const, 0xc6a8d0, 4)` | Pointer subtraction or struct field offset access |
| 501 | `0x712289` | **INT_MULT** | `(unique, 0x100004ff, 4)` | `(register, 0x18, 4), (const, 0x11, 4)` | Integer multiplication |
| 502 | `0x712289` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000036f, 4), (unique, 0x100004ff, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 503 | `0x71228e` | **PTRSUB** | `(unique, 0x10000333, 4)` | `(const, 0x0, 4), (const, 0xc6a8bc, 4)` | Pointer subtraction or struct field offset access |
| 504 | `0x71228e` | **INT_MULT** | `(unique, 0x10000507, 4)` | `(register, 0x18, 4), (const, 0x11, 4)` | Integer multiplication |
| 505 | `0x71228e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000333, 4), (unique, 0x10000507, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 506 | `0x712291` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 507 | `0x712291` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x712291` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 509 | `0x712293` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 510 | `0x712293` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x712293` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x712293` | **PTRSUB** | `(unique, 0x1000033f, 4)` | `(const, 0x0, 4), (const, 0xc6a8c0, 4)` | Pointer subtraction or struct field offset access |
| 513 | `0x712293` | **INT_MULT** | `(unique, 0x1000050f, 4)` | `(register, 0x18, 4), (const, 0x11, 4)` | Integer multiplication |
| 514 | `0x712293` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000033f, 4), (unique, 0x1000050f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 515 | `0x712296` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 516 | `0x712296` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x712296` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x712296` | **PTRSUB** | `(unique, 0x1000034b, 4)` | `(const, 0x0, 4), (const, 0xc6a8c4, 4)` | Pointer subtraction or struct field offset access |
| 519 | `0x712296` | **INT_MULT** | `(unique, 0x10000517, 4)` | `(register, 0x18, 4), (const, 0x11, 4)` | Integer multiplication |
| 520 | `0x712296` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000034b, 4), (unique, 0x10000517, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 521 | `0x712299` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 522 | `0x712299` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x712299` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x712299` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x712299` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x712299` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x712299` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x712299` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x712299` | **INDIRECT** | `(stack, 0x24, 1)` | `(stack, 0x24, 1), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 530 | `0x71229e` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x3f, 1)` | Bitwise AND |
| 531 | `0x71229e` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 532 | `0x7122a0` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x50, 1)` | Integer addition |
| | | | | | |
| 533 | `0x7122a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003bf, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 534 | `0x7122a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 535 | `0x7122a2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x7122a2` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x7122a2` | **PTRSUB** | `(unique, 0x100003bf, 4)` | `(const, 0x0, 4), (const, 0xc6a8eb, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 538 | `0x7122a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003b3, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 539 | `0x7122a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 540 | `0x7122a5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x7122a5` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x7122a5` | **PTRSUB** | `(unique, 0x100003b3, 4)` | `(const, 0x0, 4), (const, 0xc6a8ea, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 543 | `0x7122a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003a7, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 544 | `0x7122a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 545 | `0x7122a8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x7122a8` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x7122a8` | **PTRSUB** | `(unique, 0x100003a7, 4)` | `(const, 0x0, 4), (const, 0xc6a8e9, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 548 | `0x7122ab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 549 | `0x7122ab` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x7122ab` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x7122ab` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x7122ab` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x7122ab` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x7122ab` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x7122ab` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x7122ab` | **INDIRECT** | `(stack, 0x24, 1)` | `(stack, 0x24, 1), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 557 | `0x7122b0` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x3f, 1)` | Bitwise AND |
| 558 | `0x7122b0` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 559 | `0x7122b2` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0xb4, 1)` | Integer addition |
| | | | | | |
| 560 | `0x7122b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003e3, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 561 | `0x7122b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 562 | `0x7122b4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x7122b4` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x7122b4` | **PTRSUB** | `(unique, 0x100003e3, 4)` | `(const, 0x0, 4), (const, 0xc6a8ee, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 565 | `0x7122b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003d7, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 566 | `0x7122b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 567 | `0x7122b7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x7122b7` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x7122b7` | **PTRSUB** | `(unique, 0x100003d7, 4)` | `(const, 0x0, 4), (const, 0xc6a8ed, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 570 | `0x7122ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003cb, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 571 | `0x7122ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 572 | `0x7122ba` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x617, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x7122ba` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x617, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x7122ba` | **PTRSUB** | `(unique, 0x100003cb, 4)` | `(const, 0x0, 4), (const, 0xc6a8ec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 575 | `0x7122bd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 576 | `0x7122bd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x7122bd` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x7122bd` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x7122bd` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x7122bd` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x7122bd` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x7122bd` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x7122bd` | **INDIRECT** | `(stack, 0x24, 1)` | `(stack, 0x24, 1), (const, 0x61a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 584 | `0x7122c6` | **INT2FLOAT** | `(unique, 0x10000215, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 585 | `0x7122ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x14, 4)` | Store value to memory address |
| 586 | `0x7122ca` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x7122ca` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x7122ca` | **PTRSUB** | `(unique, 0x1000038b, 4)` | `(const, 0x0, 4), (const, 0xc6a8dc, 4)` | Pointer subtraction or struct field offset access |
| 589 | `0x7122ca` | **INT_MULT** | `(unique, 0x1000051f, 4)` | `(register, 0x18, 4), (const, 0x11, 4)` | Integer multiplication |
| 590 | `0x7122ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000038b, 4), (unique, 0x1000051f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 591 | `0x7122cd` | **FLOAT_MULT** | `(unique, 0x1000020d, 4)` | `(unique, 0x10000215, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 592 | `0x7122d3` | **FLOAT_MULT** | `(unique, 0x10000205, 4)` | `(unique, 0x1000020d, 4), (const, 0x3eccccce, 4)` | Floating-point multiplication |
| | | | | | |
| 593 | `0x7122d9` | **FLOAT_ADD** | `(unique, 0x100001fd, 4)` | `(unique, 0x10000205, 4), (const, 0x3f4ccccd, 4)` | Floating-point addition |
| | | | | | |
| 594 | `0x7122df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 595 | `0x7122df` | **MULTIEQUAL** | `(unique, 0x100001f9, 4)` | `(unique, 0x100001f5, 4), (unique, 0x100001fd, 4)` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x7122df` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x7122df` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x7122df` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x7122df` | **MULTIEQUAL** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (ram, 0xc6a8a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x7122df` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x7122df` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x7122df` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x7122df` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x7122df` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x7122df` | **MULTIEQUAL** | `(stack, 0x24, 1)` | `(stack, 0x24, 1), (stack, 0x24, 1)` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x7122df` | **PTRSUB** | `(unique, 0x10000393, 4)` | `(const, 0x0, 4), (const, 0xc6a8e0, 4)` | Pointer subtraction or struct field offset access |
| 607 | `0x7122df` | **INT_MULT** | `(unique, 0x10000527, 4)` | `(register, 0x18, 4), (const, 0x11, 4)` | Integer multiplication |
| 608 | `0x7122df` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000393, 4), (unique, 0x10000527, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 609 | `0x7122e2` | **INT_ADD** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x1, 4)` | Integer addition |
| 610 | `0x7122e2` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x7122e2` | **MULTIEQUAL** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (ram, 0xc6a8a4, 4), (ram, 0xc6a8a4, 4...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x7122e2` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x7122e2` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x7122e2` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x7122e2` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x7122e2` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x7122e2` | **MULTIEQUAL** | `(stack, 0x24, 1)` | `(stack, 0x24, 1), (stack, 0x24, 1), (stack, 0x24, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 618 | `0x7122e8` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x7122e8` | **MULTIEQUAL** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (ram, 0xc6a8a4, 4), (ram, 0xc6a8a4, 4...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x7122e8` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x7122e8` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x7122e8` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x7122e8` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x7122e8` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x7122e8` | **MULTIEQUAL** | `(stack, 0x24, 1)` | `(stack, 0x24, 1), (stack, 0x24, 1), (stack, 0x24, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 626 | `0x7122ef` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 627 | `0x7122f2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (stack, 0x1c, 4)` | Signed integer less-than (<) |
| 628 | `0x7122f2` | **CBRANCH** | `` | `(ram, 0x711f30, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 629 | `0x7122fb` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x7122fb` | **MULTIEQUAL** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (ram, 0xc6a8a4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 631 | `0x7122ff` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 632 | `0x7122ff` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 633 | `0x7122ff` | **COPY** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALL** | Direct function call |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT2FLOAT** | P-code operation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT2FLOAT** | P-code operation |
| **INT_AND** | Bitwise AND |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |