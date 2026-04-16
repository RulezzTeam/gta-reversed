# P-code Listing: `FUN_0058c080`

> **Function:** `FUN_0058c080` | **Entry:** `0x58c080` | **Total ops:** 178

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00464980` | `0x464980` | — | [method.md](../FUN_00464980_0x464980/method.md) | No |
| `FUN_00719380` | `0x719380` | — | [method.md](../FUN_00719380_0x719380/method.md) | No |
| `FUN_00719430` | `0x719430` | — | [method.md](../FUN_00719430_0x719430/method.md) | No |
| `FUN_00719600` | `0x719600` | — | [method.md](../FUN_00719600_0x719600/method.md) | No |
| `FUN_00719610` | `0x719610` | — | [method.md](../FUN_00719610_0x719610/method.md) | No |
| `FUN_007194d0` | `0x7194d0` | — | [method.md](../FUN_007194d0_0x7194d0/method.md) | No |
| `FUN_007194e0` | `0x7194e0` | — | [method.md](../FUN_007194e0_0x7194e0/method.md) | No |
| `FUN_007195c0` | `0x7195c0` | — | [method.md](../FUN_007195c0_0x7195c0/method.md) | No |
| `FUN_007195e0` | `0x7195e0` | — | [method.md](../FUN_007195e0_0x7195e0/method.md) | No |
| `FUN_007195b0` | `0x7195b0` | — | [method.md](../FUN_007195b0_0x7195b0/method.md) | No |
| `FUN_00719510` | `0x719510` | — | [method.md](../FUN_00719510_0x719510/method.md) | No |
| `FUN_00719590` | `0x719590` | — | [method.md](../FUN_00719590_0x719590/method.md) | No |
| `FUN_00719570` | `0x719570` | — | [method.md](../FUN_00719570_0x719570/method.md) | No |
| `FUN_00719490` | `0x719490` | — | [method.md](../FUN_00719490_0x719490/method.md) | No |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_0069de90` | `0x69de90` | — | [method.md](../FUN_0069de90_0x69de90/method.md) | No |
| `FUN_0069e160` | `0x69e160` | — | [method.md](../FUN_0069e160_0x69e160/method.md) | No |
| `FUN_0071a700` | `0x71a700` | — | [method.md](../FUN_0071a700_0x71a700/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58c092` | **CALL** | `` | `(ram, 0x464980, 8), (stack, 0x4, 4)` | Direct function call |
| 1 | `0x58c092` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x58c092` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x58c09a` | **PTRSUB** | `(unique, 0x1000021e, 4)` | `(const, 0x0, 4), (const, 0xa913ec, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x58c09a` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000021e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x58c09f` | **COPY** | `(register, 0x14, 4)` | `(const, 0x60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x58c0a4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000222, 4)` | Load value from memory address |
| 7 | `0x58c0a4` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x58c0a4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x58c0a4` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x58c0a4` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x58c0a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x58c0a4` | **CAST** | `(unique, 0x10000222, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x58c0a7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x58c0a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x58c0ac` | **CBRANCH** | `` | `(ram, 0x58c238, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x58c0b2` | **INT_ADD** | `(unique, 0x1000022a, 4)` | `(unique, 0x10000226, 4), (const, 0x1f, 4)` | Integer addition |
| 17 | `0x58c0b2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x58c0b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (register, 0xc, 1)` | Integer equality comparison (==) |
| 19 | `0x58c0b2` | **SUBPIECE** | `(register, 0xc, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 20 | `0x58c0b2` | **CAST** | `(unique, 0x10000226, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 21 | `0x58c0b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x58c0b5` | **CBRANCH** | `` | `(ram, 0x58c238, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x58c0bb` | **INT2FLOAT** | `(unique, 0x10000152, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 24 | `0x58c0c4` | **FLOAT_MULT** | `(unique, 0x1000013e, 4)` | `(unique, 0x10000152, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x58c0ca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 26 | `0x58c0ca` | **FLOAT_MULT** | `(unique, 0x10000142, 4)` | `(unique, 0x1000013e, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 27 | `0x58c0cc` | **FLOAT_MULT** | `(unique, 0x10000146, 4)` | `(unique, 0x10000142, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 28 | `0x58c0d6` | **INT2FLOAT** | `(unique, 0x10000166, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 29 | `0x58c0dc` | **FLOAT_MULT** | `(unique, 0x1000015a, 4)` | `(unique, 0x10000166, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 30 | `0x58c0e2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x58c0e2` | **FLOAT_MULT** | `(unique, 0x1000015e, 4)` | `(unique, 0x1000015a, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 32 | `0x58c0e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x58c0e8` | **CALL** | `` | `(ram, 0x719380, 8), (unique, 0x1000015e, 4), (unique, 0x1...` | Direct function call |
| 34 | `0x58c0e8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x58c0e8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x58c0ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x58c0ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x58c0f1` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 39 | `0x58c0f1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x58c0f1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x58c0f8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000022e, 4)` | Load value from memory address |
| 42 | `0x58c0f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x58c0f8` | **CAST** | `(unique, 0x1000022e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x58c0fc` | **CALL** | `` | `(ram, 0x719600, 8), (unique, 0x17000, 1)` | Direct function call |
| 45 | `0x58c0fc` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x58c0fc` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x58c101` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000232, 4)` | Load value from memory address |
| 48 | `0x58c101` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x58c101` | **CAST** | `(unique, 0x10000232, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x58c107` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x58c109` | **CBRANCH** | `` | `(ram, 0x58c10f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x58c10b` | **COPY** | `(stack, 0xfffffffffffffe5c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x58c10d` | **BRANCH** | `` | `(ram, 0x58c11c, 1)` | Unconditional jump to target address |
| | | | | | |
| 54 | `0x58c10f` | **INT_ADD** | `(unique, 0x1000023a, 4)` | `(unique, 0x10000236, 4), (const, 0x9, 4)` | Integer addition |
| 55 | `0x58c10f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x58c10f` | **CAST** | `(unique, 0x10000236, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 57 | `0x58c10f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x58c112` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x58c114` | **CBRANCH** | `` | `(ram, 0x58c11a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x58c116` | **COPY** | `(stack, 0xfffffffffffffe5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x58c118` | **BRANCH** | `` | `(ram, 0x58c11c, 1)` | Unconditional jump to target address |
| | | | | | |
| 62 | `0x58c11a` | **COPY** | `(stack, 0xfffffffffffffe5c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x58c11c` | **CALL** | `` | `(ram, 0x719610, 8), (stack, 0xfffffffffffffe5c, 4)` | Direct function call |
| 64 | `0x58c11c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x58c11c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x58c11c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x58c121` | **INT2FLOAT** | `(unique, 0x1000017a, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 68 | `0x58c12b` | **FLOAT_MULT** | `(unique, 0x1000016e, 4)` | `(unique, 0x1000017a, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 69 | `0x58c131` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x58c131` | **FLOAT_MULT** | `(unique, 0x10000172, 4)` | `(unique, 0x1000016e, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 71 | `0x58c131` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x58c137` | **CALL** | `` | `(ram, 0x7194d0, 8), (unique, 0x10000172, 4)` | Direct function call |
| 73 | `0x58c137` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x58c137` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x58c13c` | **INT2FLOAT** | `(unique, 0x1000018e, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 76 | `0x58c142` | **FLOAT_MULT** | `(unique, 0x10000182, 4)` | `(unique, 0x1000018e, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 77 | `0x58c148` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x58c148` | **FLOAT_MULT** | `(unique, 0x10000186, 4)` | `(unique, 0x10000182, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 79 | `0x58c148` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x58c14e` | **CALL** | `` | `(ram, 0x7194e0, 8), (unique, 0x10000186, 4)` | Direct function call |
| 81 | `0x58c14e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x58c14e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x58c155` | **INT_ADD** | `(unique, 0x10000242, 4)` | `(unique, 0x1000023e, 4), (const, 0xa, 4)` | Integer addition |
| 84 | `0x58c155` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x58c155` | **CAST** | `(unique, 0x1000023e, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 86 | `0x58c155` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000242, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x58c15b` | **CALL** | `` | `(ram, 0x7195c0, 8), (unique, 0x17000, 1), (const, 0x0, 4)` | Direct function call |
| 88 | `0x58c15b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x58c15b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x58c160` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x58c160` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x58c164` | **CALL** | `` | `(ram, 0x7195e0, 8), (unique, 0x17200, 4)` | Direct function call |
| 93 | `0x58c164` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x58c164` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x58c16b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000246, 4)` | Load value from memory address |
| 96 | `0x58c16b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 97 | `0x58c16b` | **CAST** | `(unique, 0x10000246, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x58c16f` | **CALL** | `` | `(ram, 0x7195b0, 8), (unique, 0x17000, 1)` | Direct function call |
| 99 | `0x58c16f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x58c16f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x58c174` | **INT_ADD** | `(unique, 0x1000024e, 4)` | `(unique, 0x1000024a, 4), (const, 0x19, 4)` | Integer addition |
| 102 | `0x58c174` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x58c174` | **CAST** | `(unique, 0x1000024a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 104 | `0x58c174` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x58c178` | **CALL** | `` | `(ram, 0x719510, 8), (unique, 0x17200, 4)` | Direct function call |
| 106 | `0x58c178` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x58c178` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x58c17f` | **INT_ADD** | `(unique, 0x10000256, 4)` | `(unique, 0x10000252, 4), (const, 0x1e, 4)` | Integer addition |
| 109 | `0x58c17f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x58c17f` | **CAST** | `(unique, 0x10000252, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 111 | `0x58c17f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000256, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x58c185` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 113 | `0x58c187` | **CBRANCH** | `` | `(ram, 0x58c191, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x58c18a` | **CALL** | `` | `(ram, 0x719590, 8), (unique, 0x17000, 1)` | Direct function call |
| 115 | `0x58c18a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x58c18a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x58c18f` | **BRANCH** | `` | `(ram, 0x58c19c, 1)` | Unconditional jump to target address |
| | | | | | |
| 118 | `0x58c193` | **INT_ADD** | `(unique, 0x1000025e, 4)` | `(unique, 0x1000025a, 4), (const, 0x1d, 4)` | Integer addition |
| 119 | `0x58c193` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x58c193` | **CAST** | `(unique, 0x1000025a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 121 | `0x58c193` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x58c197` | **CALL** | `` | `(ram, 0x719570, 8), (unique, 0x17000, 1)` | Direct function call |
| 123 | `0x58c197` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x58c197` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x58c19c` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x58c19c` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 127 | `0x58c19e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000262, 4)` | Load value from memory address |
| 128 | `0x58c19e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 129 | `0x58c19e` | **CAST** | `(unique, 0x10000262, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x58c1a5` | **CALL** | `` | `(ram, 0x719490, 8), (unique, 0x17000, 1)` | Direct function call |
| 131 | `0x58c1a5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x58c1a5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x58c1b3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x6600, 4)` | Direct function call |
| 134 | `0x58c1b3` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x58c1b3` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 136 | `0x58c1b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x58c1b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x58c1bb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 139 | `0x58c1c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x58c1c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x58c1ce` | **CALL** | `` | `(ram, 0x69de90, 8), (register, 0x0, 4), (unique, 0x17200,...` | Direct function call |
| 142 | `0x58c1ce` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x58c1ce` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 144 | `0x58c1d3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 145 | `0x58c1d8` | **CALL** | `` | `(ram, 0x69e160, 8), (unique, 0x7600, 4)` | Direct function call |
| 146 | `0x58c1d8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x58c1d8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 148 | `0x58c1dd` | **INT2FLOAT** | `(unique, 0x100001a2, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 149 | `0x58c1e3` | **INT2FLOAT** | `(unique, 0x100001c2, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 150 | `0x58c1f2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 151 | `0x58c1f6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x58c1f6` | **FLOAT_SUB** | `(unique, 0x10000196, 4)` | `(const, 0x43e00000, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 153 | `0x58c1f6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x58c1ff` | **FLOAT_MULT** | `(unique, 0x100001a6, 4)` | `(unique, 0x100001a2, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 155 | `0x58c205` | **FLOAT_MULT** | `(unique, 0x1000019a, 4)` | `(unique, 0x100001a6, 4), (unique, 0x10000196, 4)` | Floating-point multiplication |
| | | | | | |
| 156 | `0x58c207` | **FLOAT_SUB** | `(unique, 0x1000019e, 4)` | `(unique, 0x100001a2, 4), (unique, 0x1000019a, 4)` | Floating-point subtraction |
| | | | | | |
| 157 | `0x58c213` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x58c213` | **FLOAT_SUB** | `(unique, 0x100001b6, 4)` | `(const, 0x44200000, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 159 | `0x58c213` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 160 | `0x58c218` | **FLOAT_MULT** | `(unique, 0x100001c6, 4)` | `(unique, 0x100001c2, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 161 | `0x58c21e` | **FLOAT_MULT** | `(unique, 0x100001ba, 4)` | `(unique, 0x100001c6, 4), (unique, 0x100001b6, 4)` | Floating-point multiplication |
| | | | | | |
| 162 | `0x58c220` | **FLOAT_SUB** | `(unique, 0x100001be, 4)` | `(unique, 0x100001c2, 4), (unique, 0x100001ba, 4)` | Floating-point subtraction |
| | | | | | |
| 163 | `0x58c229` | **CALL** | `` | `(ram, 0x71a700, 8), (unique, 0x100001be, 4), (unique, 0x1...` | Direct function call |
| 164 | `0x58c229` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x58c229` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0x58c230` | **CALL** | `` | `(ram, 0x719590, 8), (const, 0x0, 4)` | Direct function call |
| 167 | `0x58c230` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x58c230` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 169 | `0x58c238` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x58c238` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x58c238` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x58c23b` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 173 | `0x58c23b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 174 | `0x58c23c` | **CBRANCH** | `` | `(ram, 0x58c0a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x58c24c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 176 | `0x58c24c` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 177 | `0x58c24c` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **RETURN** | Return from current function |