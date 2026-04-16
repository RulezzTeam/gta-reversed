# P-code Listing: `FUN_00455000`

> **Function:** `FUN_00455000` | **Entry:** `0x455000` | **Total ops:** 134

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821bb5` | `0x821bb5` | — | [method.md](../FUN_00821bb5_0x821bb5/method.md) | No |
| `FUN_00718600` | `0x718600` | — | [method.md](../FUN_00718600_0x718600/method.md) | No |
| `FUN_007195b0` | `0x7195b0` | — | [method.md](../FUN_007195b0_0x7195b0/method.md) | No |
| `FUN_007195c0` | `0x7195c0` | — | [method.md](../FUN_007195c0_0x7195c0/method.md) | No |
| `FUN_0069de90` | `0x69de90` | — | [method.md](../FUN_0069de90_0x69de90/method.md) | No |
| `FUN_00719380` | `0x719380` | — | [method.md](../FUN_00719380_0x719380/method.md) | No |
| `FUN_00719610` | `0x719610` | — | [method.md](../FUN_00719610_0x719610/method.md) | No |
| `FUN_007194e0` | `0x7194e0` | — | [method.md](../FUN_007194e0_0x7194e0/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_00719430` | `0x719430` | — | [method.md](../FUN_00719430_0x719430/method.md) | No |
| `FUN_00719490` | `0x719490` | — | [method.md](../FUN_00719490_0x719490/method.md) | No |
| `FUN_0071a700` | `0x71a700` | — | [method.md](../FUN_0071a700_0x71a700/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| undefined4 * | undefined4 | — |
| ushort | ushort | — |
| short | short | — |
| int * | int | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45500a` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(ram, 0x978678, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x45500e` | **CBRANCH** | `` | `(ram, 0x4551b8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x455015` | **COPY** | `(register, 0x14, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x455017` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x978678, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x45501a` | **CBRANCH** | `` | `(ram, 0x4551ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x455024` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x97869c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x455029` | **COPY** | `(unique, 0x1000017d, 2)` | `(ram, 0x978678, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x455030` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 8 | `0x455030` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x455030` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(unique, 0x1000017d, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x455030` | **MULTIEQUAL** | `(register, 0x14, 2)` | `(register, 0x14, 2), (register, 0x14, 2)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x455030` | **MULTIEQUAL** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (ram, 0x978678, 2)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x455030` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x455032` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x455034` | **CBRANCH** | `` | `(ram, 0x4550b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x455041` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x10000147, 4), (unique, 0x1...` | Direct function call |
| 16 | `0x455041` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x455041` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x455041` | **PTRSUB** | `(unique, 0x10000143, 4)` | `(const, 0x0, 4), (const, 0x859b10, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x455041` | **PTRSUB** | `(unique, 0x10000147, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x455050` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x1000014b, 4), (unique, 0x1...` | Direct function call |
| 21 | `0x455050` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x455050` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x455050` | **PTRSUB** | `(unique, 0x1000014b, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x455050` | **PTRSUB** | `(unique, 0x1000014f, 4)` | `(const, 0x0, 4), (const, 0xc1b100, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x455058` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc1b100, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x455058` | **MULTIEQUAL** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (ram, 0x978678, 2)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x455058` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x45505d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x45505d` | **MULTIEQUAL** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (ram, 0x978678, 2)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x45505d` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x45505f` | **CALL** | `` | `(ram, 0x7195b0, 8), (const, 0x1, 4)` | Direct function call |
| 32 | `0x45505f` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x45505f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x455068` | **CALL** | `` | `(ram, 0x7195c0, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 35 | `0x455068` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x455068` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x45507a` | **INT_SDIV** | `(unique, 0x1000012e, 4)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Signed integer division |
| | | | | | |
| 38 | `0x45508b` | **INT2FLOAT** | `(unique, 0x1000007c, 4)` | `(unique, 0x1000012e, 4)` | P-code operation |
| | | | | | |
| 39 | `0x455093` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x455093` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x455096` | **FLOAT_MULT** | `(unique, 0x10000084, 4)` | `(unique, 0x10000191, 4), (const, 0x3d088889, 4)` | Floating-point multiplication |
| 42 | `0x455096` | **CAST** | `(unique, 0x10000191, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x4550a0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000007c, 4), (unique, 0x10000084, 4)` | Floating-point less-than |
| | | | | | |
| 44 | `0x4550a7` | **CBRANCH** | `` | `(ram, 0x4550fe, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x4550b3` | **BRANCH** | `` | `(ram, 0x455102, 1)` | Unconditional jump to target address |
| 46 | `0x4550b3` | **COPY** | `(unique, 0x10000181, 4)` | `(unique, 0x1000007c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x4550b5` | **LOAD** | `(unique, 0x10000189, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x4550b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x4550b5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000189, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x4550b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x4550ba` | **CBRANCH** | `` | `(ram, 0x4550e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x4550bc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000018d, 4)` | Load value from memory address |
| 53 | `0x4550bc` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 54 | `0x4550bc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 55 | `0x4550bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 56 | `0x4550bc` | **CAST** | `(unique, 0x1000018d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x4550c0` | **CBRANCH** | `` | `(ram, 0x45505d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x4550d3` | **CALL** | `` | `(ram, 0x69de90, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 59 | `0x4550d3` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4550d3` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4550d3` | **PTRSUB** | `(unique, 0x10000153, 4)` | `(const, 0x0, 4), (const, 0xc1b100, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x4550db` | **BRANCH** | `` | `(ram, 0x455058, 1)` | Unconditional jump to target address |
| | | | | | |
| 63 | `0x455102` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x455102` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000181, 4), (unique, 0x10000084, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x455102` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x455105` | **FLOAT_MULT** | `(unique, 0x100000c4, 4)` | `(unique, 0x10000195, 4), (const, 0x3d088889, 4)` | Floating-point multiplication |
| 67 | `0x455105` | **CAST** | `(unique, 0x10000195, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x45510f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000007c, 4), (unique, 0x100000c4, 4)` | Floating-point less-than |
| | | | | | |
| 69 | `0x455116` | **CBRANCH** | `` | `(ram, 0x455124, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x455122` | **BRANCH** | `` | `(ram, 0x455128, 1)` | Unconditional jump to target address |
| 71 | `0x455122` | **COPY** | `(unique, 0x10000185, 4)` | `(unique, 0x1000007c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x455128` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000185, 4), (unique, 0x100000c4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x455132` | **CALL** | `` | `(ram, 0x719380, 8), (stack, 0xfffffffffffffff8, 4), (stac...` | Direct function call |
| 74 | `0x455132` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x455132` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x455139` | **CALL** | `` | `(ram, 0x719610, 8), (const, 0x0, 4)` | Direct function call |
| 77 | `0x455139` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x455139` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x45513e` | **INT2FLOAT** | `(unique, 0x1000013f, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 80 | `0x45514a` | **CALL** | `` | `(ram, 0x7194e0, 8), (unique, 0x1000013f, 4)` | Direct function call |
| 81 | `0x45514a` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x45514a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x455151` | **INT_ADD** | `(unique, 0x1000019d, 4)` | `(unique, 0x10000199, 4), (const, 0xfffffffb, 4)` | Integer addition |
| 84 | `0x455151` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x455151` | **CAST** | `(unique, 0x10000199, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 86 | `0x455151` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x455159` | **INT_ADD** | `(unique, 0x100001a5, 4)` | `(unique, 0x100001a1, 4), (const, 0xfffffffa, 4)` | Integer addition |
| 88 | `0x455159` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x455159` | **CAST** | `(unique, 0x100001a1, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 90 | `0x455159` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x45515e` | **INT_ADD** | `(unique, 0x100001ad, 4)` | `(unique, 0x100001a9, 4), (const, 0xfffffff9, 4)` | Integer addition |
| 92 | `0x45515e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x45515e` | **CAST** | `(unique, 0x100001a9, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 94 | `0x45515e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x455164` | **LOAD** | `(unique, 0x10000179, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x455164` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 97 | `0x455164` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000179, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 98 | `0x45516e` | **CALL** | `(unique, 0x100001b1, 4)` | `(ram, 0x7170c0, 8), (unique, 0x17000, 1), (unique, 0x1700...` | Direct function call |
| 99 | `0x45516e` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x45516e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x45516e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x455173` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 103 | `0x455176` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 104 | `0x455176` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x455176` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x45517d` | **CALL** | `` | `(ram, 0x719490, 8), (const, 0x3, 4)` | Direct function call |
| 107 | `0x45517d` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x45517d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x455182` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x455182` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x455185` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x455185` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffff9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x45518b` | **CALL** | `` | `(ram, 0x71a700, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 114 | `0x45518b` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x45518b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x455197` | **COPY** | `(unique, 0x1000017f, 2)` | `(ram, 0x978678, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x45519a` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(unique, 0x1000017f, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x45519a` | **MULTIEQUAL** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (ram, 0x978678, 2)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x45519a` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x45519a` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x45519d` | **INT_ADD** | `(register, 0x14, 2)` | `(register, 0x14, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 122 | `0x45519e` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x14, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 123 | `0x4551a1` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 124 | `0x4551a6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (unique, 0x100001b5, 4)` | Signed integer less-than (<) |
| 125 | `0x4551a6` | **CBRANCH** | `` | `(ram, 0x455030, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 126 | `0x4551a6` | **CAST** | `(unique, 0x100001b5, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x4551ae` | **COPY** | `(ram, 0x978678, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 128 | `0x4551ae` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 129 | `0x4551b8` | **MULTIEQUAL** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (ram, 0x978678, 2)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x4551b8` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 131 | `0x4551bb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 132 | `0x4551bb` | **COPY** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2)` | Direct copy/assignment of a value |
| 133 | `0x4551bb` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SDIV** | Signed integer division |
| **INT2FLOAT** | P-code operation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_LESS** | Floating-point less-than |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |