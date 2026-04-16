# P-code Listing: `FUN_00724b60`

> **Function:** `FUN_00724b60` | **Entry:** `0x724b60` | **Total ops:** 213

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x724b60` | **COPY** | `(unique, 0x1000020a, 4)` | `(ram, 0xc7c6f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x724b6b` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(ram, 0xc7c6f8, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 2 | `0x724b6b` | **CBRANCH** | `` | `(ram, 0x724d30, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x724b76` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x724b78` | **CBRANCH** | `` | `(ram, 0x724b7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x724b7a` | **INT_ADD** | `(unique, 0x10000212, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 6 | `0x724b7a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000212, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x724b7d` | **BRANCH** | `` | `(ram, 0x724b84, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x724b7f` | **PTRSUB** | `(unique, 0x1000020e, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x724b7f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000020e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x724b84` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x724b89` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 12 | `0x724b89` | **FLOAT_SUB** | `(unique, 0x1000001f, 4)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 13 | `0x724b91` | **INT_MULT** | `(register, 0x18, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x58, 4)` | Integer multiplication |
| | | | | | |
| 14 | `0x724b94` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x724b94` | **FLOAT_SUB** | `(unique, 0x100000a3, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 16 | `0x724b94` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x724b9b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x724b9b` | **FLOAT_SUB** | `(unique, 0x1000007b, 4)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 19 | `0x724b9b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x724ba0` | **FLOAT_MULT** | `(unique, 0x10000073, 4)` | `(unique, 0x1000007b, 4), (unique, 0x1000007b, 4)` | Floating-point multiplication |
| | | | | | |
| 21 | `0x724ba4` | **FLOAT_MULT** | `(unique, 0x1000008f, 4)` | `(unique, 0x100000a3, 4), (unique, 0x100000a3, 4)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x724ba6` | **FLOAT_ADD** | `(unique, 0x1000006b, 4)` | `(unique, 0x1000008f, 4), (unique, 0x10000073, 4)` | Floating-point addition |
| | | | | | |
| 23 | `0x724baa` | **FLOAT_MULT** | `(unique, 0x1000003f, 4)` | `(unique, 0x1000001f, 4), (unique, 0x1000001f, 4)` | Floating-point multiplication |
| | | | | | |
| 24 | `0x724bac` | **FLOAT_ADD** | `(unique, 0x10000043, 4)` | `(unique, 0x1000003f, 4), (unique, 0x1000006b, 4)` | Floating-point addition |
| | | | | | |
| 25 | `0x724bae` | **FLOAT_SQRT** | `(unique, 0x1000004b, 4)` | `(unique, 0x10000043, 4)` | Floating-point square root |
| | | | | | |
| 26 | `0x724bb6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000013e, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 27 | `0x724bb6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000216, 4), (unique, 0x10...` | Store value to memory address |
| 28 | `0x724bb6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x724bb6` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x724bb6` | **PTRSUB** | `(unique, 0x1000013e, 4)` | `(const, 0x0, 4), (const, 0xc7d2a8, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x724bb6` | **CAST** | `(unique, 0x10000216, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x724bbc` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000004b, 4), (stack, 0x64, 4)` | Floating-point less-than |
| 33 | `0x724bbc` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000004b, 4), (stack, 0x64, 4)` | Floating-point equality comparison |
| | | | | | |
| 34 | `0x724bc2` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x724bc5` | **CBRANCH** | `` | `(ram, 0x724d2f, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x724bd7` | **FLOAT_MULT** | `(unique, 0x100000cb, 4)` | `(stack, 0x64, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 37 | `0x724bdd` | **PTRSUB** | `(unique, 0x100000ee, 4)` | `(const, 0x0, 4), (const, 0xc7d258, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x724bdd` | **INT_MULT** | `(unique, 0x1000016a, 4)` | `(unique, 0x1000020a, 4), (const, 0x16, 4)` | Integer multiplication |
| 39 | `0x724bdd` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000ee, 4), (unique, 0x1000016a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x724be3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 41 | `0x724be3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x724be3` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x724be5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 44 | `0x724be5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x724be5` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x724be5` | **PTRSUB** | `(unique, 0x100000f2, 4)` | `(const, 0x0, 4), (const, 0xc7d25c, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x724be5` | **INT_MULT** | `(unique, 0x10000172, 4)` | `(unique, 0x1000020a, 4), (const, 0x16, 4)` | Integer multiplication |
| 48 | `0x724be5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000f2, 4), (unique, 0x10000172, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x724bec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 50 | `0x724bec` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x724bec` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x724bec` | **PTRSUB** | `(unique, 0x100000f6, 4)` | `(const, 0x0, 4), (const, 0xc7d260, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x724bec` | **INT_MULT** | `(unique, 0x1000017a, 4)` | `(unique, 0x1000020a, 4), (const, 0x16, 4)` | Integer multiplication |
| 54 | `0x724bec` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000f6, 4), (unique, 0x1000017a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x724bf7` | **PTRSUB** | `(unique, 0x100000fa, 4)` | `(const, 0x0, 4), (const, 0xc7d264, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x724bf7` | **INT_MULT** | `(unique, 0x10000182, 4)` | `(unique, 0x1000020a, 4), (const, 0x16, 4)` | Integer multiplication |
| 57 | `0x724bf7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000fa, 4), (unique, 0x10000182, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x724bfd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x10, 4)` | Store value to memory address |
| 59 | `0x724bfd` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x724bfd` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x724bff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x14, 4)` | Store value to memory address |
| 62 | `0x724bff` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x724bff` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x724bff` | **PTRSUB** | `(unique, 0x100000fe, 4)` | `(const, 0x0, 4), (const, 0xc7d268, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x724bff` | **INT_MULT** | `(unique, 0x1000018a, 4)` | `(unique, 0x1000020a, 4), (const, 0x16, 4)` | Integer multiplication |
| 66 | `0x724bff` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000fe, 4), (unique, 0x1000018a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x724c06` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x18, 4)` | Store value to memory address |
| 68 | `0x724c06` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x724c06` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x724c06` | **PTRSUB** | `(unique, 0x10000102, 4)` | `(const, 0x0, 4), (const, 0xc7d26c, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x724c06` | **INT_MULT** | `(unique, 0x10000192, 4)` | `(unique, 0x1000020a, 4), (const, 0x16, 4)` | Integer multiplication |
| 72 | `0x724c06` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000102, 4), (unique, 0x10000192, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x724c11` | **PTRSUB** | `(unique, 0x10000106, 4)` | `(const, 0x0, 4), (const, 0xc7d270, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x724c11` | **INT_MULT** | `(unique, 0x1000019a, 4)` | `(unique, 0x1000020a, 4), (const, 0x16, 4)` | Integer multiplication |
| 75 | `0x724c11` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000106, 4), (unique, 0x1000019a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x724c17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x1c, 4)` | Store value to memory address |
| 77 | `0x724c17` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x724c17` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x724c1d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x20, 4)` | Store value to memory address |
| 80 | `0x724c1d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x724c1d` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x724c1d` | **PTRSUB** | `(unique, 0x1000010a, 4)` | `(const, 0x0, 4), (const, 0xc7d274, 4)` | Pointer subtraction or struct field offset access |
| 83 | `0x724c1d` | **INT_MULT** | `(unique, 0x100001a2, 4)` | `(unique, 0x1000020a, 4), (const, 0x16, 4)` | Integer multiplication |
| 84 | `0x724c1d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000010a, 4), (unique, 0x100001a2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x724c20` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x24, 4)` | Store value to memory address |
| 86 | `0x724c20` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x724c20` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x724c20` | **PTRSUB** | `(unique, 0x1000010e, 4)` | `(const, 0x0, 4), (const, 0xc7d278, 4)` | Pointer subtraction or struct field offset access |
| 89 | `0x724c20` | **INT_MULT** | `(unique, 0x100001aa, 4)` | `(unique, 0x1000020a, 4), (const, 0x16, 4)` | Integer multiplication |
| 90 | `0x724c20` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000010e, 4), (unique, 0x100001aa, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x724c2b` | **PTRSUB** | `(unique, 0x10000112, 4)` | `(const, 0x0, 4), (const, 0xc7d27c, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x724c2b` | **INT_MULT** | `(unique, 0x100001b2, 4)` | `(unique, 0x1000020a, 4), (const, 0x16, 4)` | Integer multiplication |
| 93 | `0x724c2b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000112, 4), (unique, 0x100001b2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x724c31` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x28, 4)` | Store value to memory address |
| 95 | `0x724c31` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x724c31` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x724c37` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x2c, 4)` | Store value to memory address |
| 98 | `0x724c37` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x724c37` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x724c37` | **PTRSUB** | `(unique, 0x10000116, 4)` | `(const, 0x0, 4), (const, 0xc7d280, 4)` | Pointer subtraction or struct field offset access |
| 101 | `0x724c37` | **INT_MULT** | `(unique, 0x100001ba, 4)` | `(unique, 0x1000020a, 4), (const, 0x16, 4)` | Integer multiplication |
| 102 | `0x724c37` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000116, 4), (unique, 0x100001ba, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x724c3e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x30, 4)` | Store value to memory address |
| 104 | `0x724c3e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x724c3e` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x724c3e` | **PTRSUB** | `(unique, 0x1000011a, 4)` | `(const, 0x0, 4), (const, 0xc7d284, 4)` | Pointer subtraction or struct field offset access |
| 107 | `0x724c3e` | **INT_MULT** | `(unique, 0x100001c2, 4)` | `(unique, 0x1000020a, 4), (const, 0x16, 4)` | Integer multiplication |
| 108 | `0x724c3e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000011a, 4), (unique, 0x100001c2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x724c49` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x34, 4)` | Store value to memory address |
| 110 | `0x724c49` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x724c49` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x724c49` | **PTRSUB** | `(unique, 0x1000011e, 4)` | `(const, 0x0, 4), (const, 0xc7d288, 4)` | Pointer subtraction or struct field offset access |
| 113 | `0x724c49` | **INT_MULT** | `(unique, 0x100001ca, 4)` | `(unique, 0x1000020a, 4), (const, 0x16, 4)` | Integer multiplication |
| 114 | `0x724c49` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000011e, 4), (unique, 0x100001ca, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x724c53` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x38, 4)` | Store value to memory address |
| 116 | `0x724c53` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x724c53` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x724c53` | **PTRSUB** | `(unique, 0x10000122, 4)` | `(const, 0x0, 4), (const, 0xc7d28c, 4)` | Pointer subtraction or struct field offset access |
| 119 | `0x724c53` | **INT_MULT** | `(unique, 0x100001d2, 4)` | `(unique, 0x1000020a, 4), (const, 0x16, 4)` | Integer multiplication |
| 120 | `0x724c53` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000122, 4), (unique, 0x100001d2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x724c5d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x3c, 4)` | Store value to memory address |
| 122 | `0x724c5d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x724c5d` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x724c5d` | **PTRSUB** | `(unique, 0x10000126, 4)` | `(const, 0x0, 4), (const, 0xc7d290, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x724c5d` | **INT_MULT** | `(unique, 0x100001da, 4)` | `(unique, 0x1000020a, 4), (const, 0x16, 4)` | Integer multiplication |
| 126 | `0x724c5d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000126, 4), (unique, 0x100001da, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x724c67` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x40, 4)` | Store value to memory address |
| 128 | `0x724c67` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x724c67` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x724c67` | **PTRSUB** | `(unique, 0x1000012a, 4)` | `(const, 0x0, 4), (const, 0xc7d294, 4)` | Pointer subtraction or struct field offset access |
| 131 | `0x724c67` | **INT_MULT** | `(unique, 0x100001e2, 4)` | `(unique, 0x1000020a, 4), (const, 0x16, 4)` | Integer multiplication |
| 132 | `0x724c67` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000012a, 4), (unique, 0x100001e2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x724c71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x44, 4)` | Store value to memory address |
| 134 | `0x724c71` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x724c71` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x724c71` | **PTRSUB** | `(unique, 0x1000012e, 4)` | `(const, 0x0, 4), (const, 0xc7d298, 4)` | Pointer subtraction or struct field offset access |
| 137 | `0x724c71` | **INT_MULT** | `(unique, 0x100001ea, 4)` | `(unique, 0x1000020a, 4), (const, 0x16, 4)` | Integer multiplication |
| 138 | `0x724c71` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000012e, 4), (unique, 0x100001ea, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x724c7b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x48, 4)` | Store value to memory address |
| 140 | `0x724c7b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x724c7b` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x724c7b` | **PTRSUB** | `(unique, 0x10000132, 4)` | `(const, 0x0, 4), (const, 0xc7d29c, 4)` | Pointer subtraction or struct field offset access |
| 143 | `0x724c7b` | **INT_MULT** | `(unique, 0x100001f2, 4)` | `(unique, 0x1000020a, 4), (const, 0x16, 4)` | Integer multiplication |
| 144 | `0x724c7b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000132, 4), (unique, 0x100001f2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x724c85` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4c, 4)` | Store value to memory address |
| 146 | `0x724c85` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x724c85` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x724c85` | **PTRSUB** | `(unique, 0x10000136, 4)` | `(const, 0x0, 4), (const, 0xc7d2a0, 4)` | Pointer subtraction or struct field offset access |
| 149 | `0x724c85` | **INT_MULT** | `(unique, 0x100001fa, 4)` | `(unique, 0x1000020a, 4), (const, 0x16, 4)` | Integer multiplication |
| 150 | `0x724c85` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000136, 4), (unique, 0x100001fa, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x724c8f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x50, 4)` | Store value to memory address |
| 152 | `0x724c8f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x724c8f` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x724c8f` | **PTRSUB** | `(unique, 0x1000013a, 4)` | `(const, 0x0, 4), (const, 0xc7d2a4, 4)` | Pointer subtraction or struct field offset access |
| 155 | `0x724c8f` | **INT_MULT** | `(unique, 0x10000202, 4)` | `(unique, 0x1000020a, 4), (const, 0x16, 4)` | Integer multiplication |
| 156 | `0x724c8f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000013a, 4), (unique, 0x10000202, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x724c99` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000146, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 158 | `0x724c99` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x54, 1)` | Store value to memory address |
| 159 | `0x724c99` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x724c99` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x724c99` | **PTRSUB** | `(unique, 0x10000146, 4)` | `(const, 0x0, 4), (const, 0xc7d2ac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 162 | `0x724ca3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000014a, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 163 | `0x724ca3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x58, 1)` | Store value to memory address |
| 164 | `0x724ca3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x724ca3` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x724ca3` | **PTRSUB** | `(unique, 0x1000014a, 4)` | `(const, 0x0, 4), (const, 0xc7d2ad, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 167 | `0x724ca9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000152, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 168 | `0x724ca9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x5c, 1)` | Store value to memory address |
| 169 | `0x724ca9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x724ca9` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x724ca9` | **PTRSUB** | `(unique, 0x10000152, 4)` | `(const, 0x0, 4), (const, 0xc7d2ae, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 172 | `0x724caf` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000015a, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 173 | `0x724caf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x60, 1)` | Store value to memory address |
| 174 | `0x724caf` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x724caf` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x724caf` | **PTRSUB** | `(unique, 0x1000015a, 4)` | `(const, 0x0, 4), (const, 0xc7d2af, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 177 | `0x724cb5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000142, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 178 | `0x724cb5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000021a, 4)` | Load value from memory address |
| 179 | `0x724cb5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000cb, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 180 | `0x724cb5` | **PTRSUB** | `(unique, 0x10000142, 4)` | `(const, 0x0, 4), (const, 0xc7d2a8, 4)` | Pointer subtraction or struct field offset access |
| 181 | `0x724cb5` | **CAST** | `(unique, 0x1000021a, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x724cc0` | **CBRANCH** | `` | `(ram, 0x724d26, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x724ce3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 184 | `0x724ce3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x724ce3` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 186 | `0x724ce8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000014e, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 187 | `0x724ce8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 188 | `0x724ce8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x724ce8` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x724ce8` | **PTRSUB** | `(unique, 0x1000014e, 4)` | `(const, 0x0, 4), (const, 0xc7d2ad, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 191 | `0x724cff` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 192 | `0x724cff` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x724cff` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 194 | `0x724d04` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000156, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 195 | `0x724d04` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 196 | `0x724d04` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x724d04` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x724d04` | **PTRSUB** | `(unique, 0x10000156, 4)` | `(const, 0x0, 4), (const, 0xc7d2ae, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 199 | `0x724d1b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 200 | `0x724d1b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x724d1b` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 202 | `0x724d20` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000015e, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 203 | `0x724d20` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 204 | `0x724d20` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x724d20` | **PTRSUB** | `(unique, 0x1000015e, 4)` | `(const, 0x0, 4), (const, 0xc7d2af, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 206 | `0x724d26` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x1000020a, 4), (const, 0x1, 4)` | Integer addition |
| 207 | `0x724d26` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 208 | `0x724d30` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x724d30` | **MULTIEQUAL** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (ram, 0xc7c6f8, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 210 | `0x724d32` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 211 | `0x724d32` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 212 | `0x724d32` | **COPY** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |