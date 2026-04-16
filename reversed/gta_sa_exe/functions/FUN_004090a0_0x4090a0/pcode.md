# P-code Listing: `FUN_004090a0`

> **Function:** `FUN_004090a0` | **Entry:** `0x4090a0` | **Total ops:** 154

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
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int * | int | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4090a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x4090aa` | **CBRANCH** | `` | `(ram, 0x4090b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4090ac` | **INT_ADD** | `(unique, 0x10000132, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 3 | `0x4090ac` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000132, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4090af` | **BRANCH** | `` | `(ram, 0x4090b6, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x4090b1` | **PTRSUB** | `(unique, 0x1000012e, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x4090b1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000012e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4090b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 8 | `0x4090b6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x4090b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x4090b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x4090c6` | **FLOAT_MULT** | `(unique, 0x10000021, 4)` | `(unique, 0x17200, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 12 | `0x4090d7` | **FLOAT_ADD** | `(unique, 0x10000025, 4)` | `(unique, 0x10000021, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 13 | `0x4090dd` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000025, 4)` | P-code operation |
| | | | | | |
| 14 | `0x4090e0` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 15 | `0x4090e0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x4090eb` | **FLOAT_MULT** | `(unique, 0x1000003d, 4)` | `(unique, 0x17200, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 17 | `0x4090f1` | **FLOAT_ADD** | `(unique, 0x10000041, 4)` | `(unique, 0x1000003d, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 18 | `0x4090f7` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000041, 4)` | P-code operation |
| | | | | | |
| 19 | `0x4090fa` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 20 | `0x4090fa` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x409109` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x409110` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (unique, 0x100000c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x409110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x409112` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x409116` | **INT_AND** | `(register, 0x14, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 26 | `0x40911b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000136, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 27 | `0x40911b` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 28 | `0x40911b` | **CAST** | `(unique, 0x10000136, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x40911e` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 30 | `0x40911f` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffff0, 4)` | Bitwise AND |
| | | | | | |
| 31 | `0x409125` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x409125` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (unique, 0x100000c4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x40912c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x1000013a, 4)` | Signed integer less-than (<) |
| 34 | `0x40912c` | **CBRANCH** | `` | `(ram, 0x409133, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 35 | `0x40912c` | **COPY** | `(unique, 0x1000012a, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 36 | `0x40912c` | **CAST** | `(unique, 0x1000013a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x40912e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x409133` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000012a, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x409137` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x1000013e, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 40 | `0x409137` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 41 | `0x409137` | **CAST** | `(unique, 0x1000013e, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x40913a` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 43 | `0x40913b` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x1c, 4)` | Bitwise AND |
| | | | | | |
| 44 | `0x409142` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000142, 4)` | Signed integer less-than (<) |
| 45 | `0x409142` | **CBRANCH** | `` | `(ram, 0x409149, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 46 | `0x409142` | **COPY** | `(unique, 0x10000122, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 47 | `0x409142` | **CAST** | `(unique, 0x10000142, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x409144` | **COPY** | `(register, 0x0, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x409149` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer multiplication |
| 50 | `0x409149` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000122, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x40914c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 52 | `0x40914e` | **LOAD** | `(unique, 0x10000146, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 53 | `0x40914e` | **PTRSUB** | `(unique, 0x100000d0, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x40914e` | **INT_MULT** | `(unique, 0x100000e0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 55 | `0x40914e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000d0, 4), (unique, 0x100000e0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 56 | `0x40914e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000146, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x409155` | **INT_NOTEQUAL** | `(unique, 0x10000114, 1)` | `(unique, 0x10000110, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x409157` | **CBRANCH** | `` | `(ram, 0x409176, 1), (unique, 0x10000114, 1)` | Conditional branch based on boolean condition |
| 59 | `0x409157` | **MULTIEQUAL** | `(unique, 0x10000110, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x409157` | **MULTIEQUAL** | `(unique, 0x10000115, 4)` | `(ram, 0xb6f03c, 4), (unique, 0x10000115, 4), (ram, 0xb6f0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x409160` | **LOAD** | `(unique, 0x1000014a, 4)` | `(const, 0x1a1, 4), (unique, 0x10000110, 4)` | Load value from memory address |
| 62 | `0x409160` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000014a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x409162` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x409162` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x409165` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000079, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 66 | `0x409165` | **INT_AND** | `(unique, 0x10000079, 4)` | `(unique, 0x17200, 4), (const, 0x2400, 4)` | Bitwise AND |
| | | | | | |
| 67 | `0x409168` | **LOAD** | `(unique, 0x1000014e, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x409168` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000110, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 69 | `0x409168` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000014e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x40916b` | **CBRANCH** | `` | `(ram, 0x409172, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x40916d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 72 | `0x40916f` | **INT_ADD** | `(unique, 0x10000152, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 73 | `0x40916f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x40916f` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 75 | `0x40916f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(unique, 0x10000115, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x40916f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000152, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x409178` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x1c, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 78 | `0x40917b` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 79 | `0x40917e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 80 | `0x409183` | **LOAD** | `(unique, 0x10000156, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 81 | `0x409183` | **PTRSUB** | `(unique, 0x100000d8, 4)` | `(const, 0x0, 4), (const, 0xb992c0, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x409183` | **INT_MULT** | `(unique, 0x100000f0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 83 | `0x409183` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000d8, 4), (unique, 0x100000f0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 84 | `0x409183` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000156, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x40918a` | **INT_NOTEQUAL** | `(unique, 0x1000011d, 1)` | `(unique, 0x10000119, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 86 | `0x40918c` | **CBRANCH** | `` | `(ram, 0x4091a6, 1), (unique, 0x1000011d, 1)` | Conditional branch based on boolean condition |
| 87 | `0x40918c` | **MULTIEQUAL** | `(unique, 0x10000119, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x40918c` | **MULTIEQUAL** | `(unique, 0x1000011e, 4)` | `(unique, 0x10000115, 4), (unique, 0x1000011e, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 89 | `0x409190` | **LOAD** | `(unique, 0x1000015a, 4)` | `(const, 0x1a1, 4), (unique, 0x10000119, 4)` | Load value from memory address |
| 90 | `0x409190` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000015a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x409192` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x409192` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x409195` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000085, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 94 | `0x409195` | **INT_AND** | `(unique, 0x10000085, 4)` | `(unique, 0x17200, 4), (const, 0x2400, 4)` | Bitwise AND |
| | | | | | |
| 95 | `0x409198` | **LOAD** | `(unique, 0x1000015e, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x409198` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000119, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 97 | `0x409198` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000015e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x40919b` | **CBRANCH** | `` | `(ram, 0x4091a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x40919d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 100 | `0x40919f` | **INT_ADD** | `(unique, 0x10000162, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 101 | `0x40919f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x40919f` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 103 | `0x40919f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(unique, 0x1000011e, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x40919f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x4091ad` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000166, 4)` | Signed integer less-than (<) |
| 106 | `0x4091ad` | **CBRANCH** | `` | `(ram, 0x4091b4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 107 | `0x4091ad` | **COPY** | `(unique, 0x10000126, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 108 | `0x4091ad` | **CAST** | `(unique, 0x10000166, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x4091af` | **COPY** | `(register, 0x4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x4091b4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000126, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 111 | `0x4091b9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x1000016a, 4)` | Signed integer less-than (<) |
| 112 | `0x4091b9` | **CBRANCH** | `` | `(ram, 0x4091c0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 113 | `0x4091b9` | **CAST** | `(unique, 0x1000016a, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x4091bb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x4091c0` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer multiplication |
| 116 | `0x4091c0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 117 | `0x4091c3` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 118 | `0x4091c5` | **LOAD** | `(unique, 0x1000016e, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 119 | `0x4091c5` | **PTRSUB** | `(unique, 0x100000d4, 4)` | `(const, 0x0, 4), (const, 0xb7d0bc, 4)` | Pointer subtraction or struct field offset access |
| 120 | `0x4091c5` | **INT_MULT** | `(unique, 0x10000100, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 121 | `0x4091c5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000d4, 4), (unique, 0x10000100, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 122 | `0x4091c5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000016e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x4091cc` | **INT_NOTEQUAL** | `(unique, 0x100000c3, 1)` | `(unique, 0x100000bf, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 124 | `0x4091ce` | **CBRANCH** | `` | `(ram, 0x4091e6, 1), (unique, 0x100000c3, 1)` | Conditional branch based on boolean condition |
| 125 | `0x4091ce` | **MULTIEQUAL** | `(unique, 0x100000bf, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x4091ce` | **MULTIEQUAL** | `(unique, 0x100000c4, 4)` | `(unique, 0x1000011e, 4), (unique, 0x100000c4, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 127 | `0x4091d0` | **LOAD** | `(unique, 0x10000172, 4)` | `(const, 0x1a1, 4), (unique, 0x100000bf, 4)` | Load value from memory address |
| 128 | `0x4091d0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x4091d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x4091d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x4091d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000009d, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 132 | `0x4091d5` | **INT_AND** | `(unique, 0x1000009d, 4)` | `(unique, 0x17200, 4), (const, 0x2400, 4)` | Bitwise AND |
| | | | | | |
| 133 | `0x4091d8` | **LOAD** | `(unique, 0x10000176, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x4091d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000bf, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 135 | `0x4091d8` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000176, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x4091db` | **CBRANCH** | `` | `(ram, 0x4091e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x4091dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 138 | `0x4091df` | **INT_ADD** | `(unique, 0x1000017a, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 139 | `0x4091df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x4091df` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 141 | `0x4091df` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(unique, 0x100000c4, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4091df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x4091e6` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 144 | `0x4091e6` | **COPY** | `(ram, 0xb6f03c, 4)` | `(unique, 0x100000c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x4091ea` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000017e, 4), (const, 0x78, 4)` | Signed integer less-than (<) |
| 146 | `0x4091ea` | **CBRANCH** | `` | `(ram, 0x409125, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 147 | `0x4091ea` | **CAST** | `(unique, 0x1000017e, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x4091f4` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 149 | `0x4091fc` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000182, 4), (const, 0x78, 4)` | Signed integer less-than (<) |
| 150 | `0x4091fc` | **CBRANCH** | `` | `(ram, 0x409110, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 151 | `0x4091fc` | **CAST** | `(unique, 0x10000182, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x409209` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 153 | `0x409209` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT2FLOAT** | P-code operation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |