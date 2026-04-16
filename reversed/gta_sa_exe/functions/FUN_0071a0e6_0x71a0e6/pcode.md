# P-code Listing: `FUN_0071a0e6`

> **Function:** `FUN_0071a0e6` | **Entry:** `0x71a0e6` | **Total ops:** 118

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0069db50` | `0x69db50` | — | [method.md](../FUN_0069db50_0x69db50/method.md) | No |
| `FUN_0069e160` | `0x69e160` | — | [method.md](../FUN_0069e160_0x69e160/method.md) | No |
| `FUN_00719750` | `0x719750` | — | [method.md](../FUN_00719750_0x719750/method.md) | No |
| `FUN_00719670` | `0x719670` | — | [method.md](../FUN_00719670_0x719670/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |
| float | float | — |
| float10 | float10 | — |
| uint | uint | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71a0e6` | **COPY** | `(unique, 0x10000095, 4)` | `(stack, 0x19c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x71a0f0` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x71a0f8` | **COPY** | `(unique, 0x10000064, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x71a0fd` | **COPY** | `(unique, 0x1000005d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x71a0ff` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x69db50, 8)` | Direct function call |
| 5 | `0x71a0ff` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x71a0ff` | **INDIRECT** | `(stack, 0x19c, 4)` | `(stack, 0x19c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x71a0ff` | **INDIRECT** | `(stack, 0x1a0, 1)` | `(stack, 0x1a0, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x71a0ff` | **INDIRECT** | `(stack, 0x1a4, 1)` | `(stack, 0x1a4, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x71a104` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 10 | `0x71a10e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x71a112` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x71a112` | **MULTIEQUAL** | `(stack, 0x19c, 4)` | `(stack, 0x19c, 4), (stack, 0x19c, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x71a112` | **MULTIEQUAL** | `(stack, 0x1a0, 1)` | `(stack, 0x1a0, 1), (stack, 0x1a0, 1)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x71a112` | **MULTIEQUAL** | `(stack, 0x1a4, 1)` | `(stack, 0x1a4, 1), (stack, 0x1a4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x71a118` | **COPY** | `(register, 0x4, 4)` | `(const, 0x18f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x71a11d` | **INT_LESS** | `(unique, 0x19000, 1)` | `(register, 0x8, 4), (const, 0x190, 4)` | Unsigned integer less-than (<) |
| 17 | `0x71a11d` | **CBRANCH** | `` | `(ram, 0x71a121, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 18 | `0x71a11d` | **COPY** | `(unique, 0x10000099, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x71a11f` | **COPY** | `(unique, 0x1000009d, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x71a121` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000099, 4), (unique, 0x1000009d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x71a123` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x100000a1, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 22 | `0x71a123` | **CBRANCH** | `` | `(ram, 0x71a133, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 23 | `0x71a123` | **CAST** | `(unique, 0x100000a1, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x71a125` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(unique, 0x10000095, 4), (register, 0x0, 4)` | Integer addition |
| 25 | `0x71a125` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x71a128` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x71a12c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 28 | `0x71a12c` | **INDIRECT** | `(stack, 0x19c, 4)` | `(stack, 0x19c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x71a12c` | **INDIRECT** | `(stack, 0x1a0, 1)` | `(stack, 0x1a0, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x71a12c` | **INDIRECT** | `(stack, 0x1a4, 1)` | `(stack, 0x1a4, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x71a12c` | **PTRSUB** | `(unique, 0x1000006d, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x71a12c` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000006d, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x71a130` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 34 | `0x71a131` | **BRANCH** | `` | `(ram, 0x71a112, 1)` | Unconditional jump to target address |
| | | | | | |
| 35 | `0x71a138` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 36 | `0x71a138` | **INDIRECT** | `(stack, 0x19c, 4)` | `(stack, 0x19c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x71a138` | **INDIRECT** | `(stack, 0x1a0, 1)` | `(stack, 0x1a0, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x71a138` | **INDIRECT** | `(stack, 0x1a4, 1)` | `(stack, 0x1a4, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x71a138` | **PTRSUB** | `(unique, 0x1000007d, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x71a138` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000007d, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x71a13d` | **CALL** | `` | `(ram, 0x69e160, 8)` | Direct function call |
| 42 | `0x71a13d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x71a13d` | **INDIRECT** | `(stack, 0x19c, 4)` | `(stack, 0x19c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x71a13d` | **INDIRECT** | `(stack, 0x1a0, 1)` | `(stack, 0x1a0, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x71a13d` | **INDIRECT** | `(stack, 0x1a4, 1)` | `(stack, 0x1a4, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x71a145` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x71a150` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 48 | `0x71a150` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x7600, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x71a150` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x71a150` | **MULTIEQUAL** | `(stack, 0x19c, 4)` | `(stack, 0x19c, 4), (stack, 0x19c, 4), (stack, 0x19c, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x71a150` | **MULTIEQUAL** | `(stack, 0x1a0, 1)` | `(stack, 0x1a0, 1), (stack, 0x1a0, 1), (stack, 0x1a0, 1), ...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x71a150` | **MULTIEQUAL** | `(stack, 0x1a4, 1)` | `(stack, 0x1a4, 1), (stack, 0x1a4, 1), (stack, 0x1a4, 1), ...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x71a150` | **MULTIEQUAL** | `(unique, 0x1000005a, 1)` | `(unique, 0x1000005d, 1), (unique, 0x1000005a, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x71a150` | **MULTIEQUAL** | `(unique, 0x10000062, 1)` | `(unique, 0x10000064, 1), (unique, 0x10000062, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x71a152` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x71a15b` | **CBRANCH** | `` | `(ram, 0x71a165, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x71a15d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x1a0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x71a15f` | **CBRANCH** | `` | `(ram, 0x71a1f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x71a165` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x71a167` | **CBRANCH** | `` | `(ram, 0x71a1f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x71a16d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7e, 1)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x71a16f` | **CBRANCH** | `` | `(ram, 0x71a1a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x71a171` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x1a0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x71a173` | **CBRANCH** | `` | `(ram, 0x71a181, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x71a17b` | **CBRANCH** | `` | `(ram, 0x71a1f7, 1), (unique, 0x10000062, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x71a17f` | **CBRANCH** | `` | `(ram, 0x71a1f7, 1), (unique, 0x1000005a, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x71a181` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 68 | `0x71a181` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 69 | `0x71a184` | **PTRADD** | `(unique, 0x10000089, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x71a185` | **INT_NOTEQUAL** | `(unique, 0x1000008d, 1)` | `(unique, 0x17000, 1), (const, 0x7e, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 71 | `0x71a187` | **CBRANCH** | `` | `(ram, 0x71a198, 1), (unique, 0x1000008d, 1)` | Conditional branch based on boolean condition |
| 72 | `0x71a187` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x10000089, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x71a187` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x71a190` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000089, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 75 | `0x71a190` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 76 | `0x71a198` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000089, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x71a19b` | **CBRANCH** | `` | `(ram, 0x71a1a2, 1), (unique, 0x1000005a, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x71a19d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 79 | `0x71a19d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7e, 1)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x71a1a0` | **CBRANCH** | `` | `(ram, 0x71a150, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x71a1a2` | **COPY** | `(unique, 0x10000063, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x71a1a7` | **BRANCH** | `` | `(ram, 0x71a150, 1)` | Unconditional jump to target address |
| | | | | | |
| 83 | `0x71a1a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x1a0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x71a1ab` | **CBRANCH** | `` | `(ram, 0x71a1b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x71a1ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x71a1af` | **CBRANCH** | `` | `(ram, 0x71a1b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x71a1b7` | **CBRANCH** | `` | `(ram, 0x71a1f7, 1), (unique, 0x10000062, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x71a1c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x1a4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x71a1c5` | **CBRANCH** | `` | `(ram, 0x71a1df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x71a1c7` | **CALL** | `(unique, 0x100000af, 10)` | `(ram, 0x719750, 8)` | Direct function call |
| 91 | `0x71a1c7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x71a1c7` | **INDIRECT** | `(stack, 0x19c, 4)` | `(stack, 0x19c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x71a1c7` | **INDIRECT** | `(stack, 0x1a0, 1)` | `(stack, 0x1a0, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x71a1c7` | **INDIRECT** | `(stack, 0x1a4, 1)` | `(stack, 0x1a4, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x71a1c7` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000af, 10)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x71a1cc` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 97 | `0x71a1cc` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 98 | `0x71a1d3` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x71a1d4` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 100 | `0x71a1d4` | **COPY** | `(stack, 0x4, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x71a1d8` | **COPY** | `(unique, 0x1000005c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x71a1da` | **BRANCH** | `` | `(ram, 0x71a150, 1)` | Unconditional jump to target address |
| | | | | | |
| 103 | `0x71a1df` | **CALL** | `(unique, 0x100000a5, 10)` | `(ram, 0x719670, 8)` | Direct function call |
| 104 | `0x71a1df` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x71a1df` | **INDIRECT** | `(stack, 0x19c, 4)` | `(stack, 0x19c, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x71a1df` | **INDIRECT** | `(stack, 0x1a0, 1)` | `(stack, 0x1a0, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x71a1df` | **INDIRECT** | `(stack, 0x1a4, 1)` | `(stack, 0x1a4, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x71a1df` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000a5, 10)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x71a1e4` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 110 | `0x71a1e4` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 111 | `0x71a1eb` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x71a1ec` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 113 | `0x71a1ec` | **COPY** | `(stack, 0x4, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x71a1f0` | **COPY** | `(unique, 0x1000005b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x71a1f2` | **BRANCH** | `` | `(ram, 0x71a150, 1)` | Unconditional jump to target address |
| | | | | | |
| 116 | `0x71a1f7` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 117 | `0x71a203` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |