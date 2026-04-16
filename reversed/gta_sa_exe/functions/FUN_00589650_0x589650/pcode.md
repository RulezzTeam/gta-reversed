_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00589650`

> **Function:** `FUN_00589650` | **Entry:** `0x589650` | **Total ops:** 1278

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_007195c0` | `0x7195c0` | — | [method.md](../FUN_007195c0_0x7195c0/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_00719430` | `0x719430` | — | [method.md](../FUN_00719430_0x719430/method.md) | No |
| `FUN_007194d0` | `0x7194d0` | — | [method.md](../FUN_007194d0_0x7194d0/method.md) | No |
| `FUN_007194f0` | `0x7194f0` | — | [method.md](../FUN_007194f0_0x7194f0/method.md) | No |
| `FUN_007195b0` | `0x7195b0` | — | [method.md](../FUN_007195b0_0x7195b0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00601070` | `0x601070` | — | [method.md](../FUN_00601070_0x601070/method.md) | No |
| `FUN_00573ee0` | `0x573ee0` | — | [method.md](../FUN_00573ee0_0x573ee0/method.md) | No |
| `FUN_00719490` | `0x719490` | — | [method.md](../FUN_00719490_0x719490/method.md) | No |
| `FUN_00719610` | `0x719610` | — | [method.md](../FUN_00719610_0x719610/method.md) | No |
| `FUN_00719380` | `0x719380` | — | [method.md](../FUN_00719380_0x719380/method.md) | No |
| `FUN_00719590` | `0x719590` | — | [method.md](../FUN_00719590_0x719590/method.md) | No |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_0071a700` | `0x71a700` | — | [method.md](../FUN_0071a700_0x71a700/method.md) | No |
| `FUN_00558e40` | `0x558e40` | — | [method.md](../FUN_00558e40_0x558e40/method.md) | No |
| `FUN_00728640` | `0x728640` | — | [method.md](../FUN_00728640_0x728640/method.md) | No |
| `FUN_00743cd0` | `0x743cd0` | — | [method.md](../FUN_00743cd0_0x743cd0/method.md) | No |
| `FUN_00406ce0` | `0x406ce0` | — | [method.md](../FUN_00406ce0_0x406ce0/method.md) | No |
| `FUN_00719510` | `0x719510` | — | [method.md](../FUN_00719510_0x719510/method.md) | No |
| `FUN_00821bb5` | `0x821bb5` | — | [method.md](../FUN_00821bb5_0x821bb5/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| short | short | — |
| int | int | — |
| float | float | — |
| float10 | float10 | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x589658` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43088, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x58965a` | **CBRANCH** | `` | `(ram, 0x58a155, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x589665` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f065, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x589667` | **CBRANCH** | `` | `(ram, 0x58a155, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x589673` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 5 | `0x589673` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x589673` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x589673` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x589673` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x589673` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x589678` | **INT_ADD** | `(unique, 0x100008b3, 4)` | `(register, 0x0, 4), (const, 0x718, 4)` | Integer addition |
| 11 | `0x589678` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x589678` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 13 | `0x589678` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x58967f` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 15 | `0x589682` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x5a0, 4)` | Integer addition |
| 16 | `0x589682` | **INT_ADD** | `(unique, 0x100008b7, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| 17 | `0x589682` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 18 | `0x589682` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100008b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x58968c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x589693` | **CBRANCH** | `` | `(ram, 0x5896a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x589695` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x5896a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x5896a5` | **CALL** | `` | `(ram, 0x7195c0, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 24 | `0x5896a5` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5896a5` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5896a5` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5896a5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5896a5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x5896c5` | **CALL** | `(unique, 0x100008bb, 4)` | `(ram, 0x7170c0, 8), (const, 0xe1, 4), (const, 0xe1, 4), (...` | Direct function call |
| 30 | `0x5896c5` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5896c5` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5896c5` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5896c5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5896c5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5896c5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100008bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x5896ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 37 | `0x5896cd` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 38 | `0x5896cd` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5896cd` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5896cd` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5896cd` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5896cd` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x5896d2` | **INT2FLOAT** | `(unique, 0x10000766, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 44 | `0x5896d8` | **FLOAT_MULT** | `(unique, 0x1000075a, 4)` | `(unique, 0x10000766, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 45 | `0x5896de` | **FLOAT_MULT** | `(unique, 0x1000075e, 4)` | `(unique, 0x1000075a, 4), (const, 0x44200000, 4)` | Floating-point multiplication |
| | | | | | |
| 46 | `0x5896e7` | **CALL** | `` | `(ram, 0x7194d0, 8), (unique, 0x1000075e, 4)` | Direct function call |
| 47 | `0x5896e7` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5896e7` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5896e7` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5896e7` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5896e7` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x5896ee` | **CALL** | `` | `(ram, 0x7194f0, 8), (const, 0x0, 4)` | Direct function call |
| 53 | `0x5896ee` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5896ee` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5896ee` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5896ee` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5896ee` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x5896f5` | **CALL** | `` | `(ram, 0x7195b0, 8), (const, 0x1, 4)` | Direct function call |
| 59 | `0x5896f5` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5896f5` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5896f5` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5896f5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5896f5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x589717` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 65 | `0x589717` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x589717` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x589717` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x589717` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x589717` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x58972a` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 71 | `0x58972a` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x58972a` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x58972a` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x58972a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x58972a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x589745` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 77 | `0x589745` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x589745` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x589745` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x589745` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x589745` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x589765` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601070, 8)` | Direct function call |
| 83 | `0x589765` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x589765` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x589765` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x589765` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x589765` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x58976a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x58976c` | **CBRANCH** | `` | `(ram, 0x589834, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x589775` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x16, 4)` | Signed integer less-than (<) |
| 91 | `0x589775` | **CBRANCH** | `` | `(ram, 0x589780, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x58977a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x20, 4), (stack, 0xffffffffffffffe0, 4)` | Signed integer less-than (<) |
| 93 | `0x58977a` | **CBRANCH** | `` | `(ram, 0x589834, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x589780` | **INT2FLOAT** | `(unique, 0x10000797, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 95 | `0x589795` | **FLOAT_MULT** | `(unique, 0x1000076f, 4)` | `(unique, 0x10000797, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 96 | `0x5897a3` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x42200000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x5897ab` | **FLOAT_MULT** | `(unique, 0x10000773, 4)` | `(unique, 0x1000076f, 4), (const, 0x430c0000, 4)` | Floating-point multiplication |
| | | | | | |
| 98 | `0x5897ad` | **FLOAT_SUB** | `(unique, 0x10000783, 4)` | `(unique, 0x10000797, 4), (unique, 0x10000773, 4)` | Floating-point subtraction |
| | | | | | |
| 99 | `0x5897b1` | **FLOAT_MULT** | `(unique, 0x10000777, 4)` | `(unique, 0x1000076f, 4), (const, 0x41700000, 4)` | Floating-point multiplication |
| | | | | | |
| 100 | `0x5897b7` | **FLOAT_ADD** | `(unique, 0x10000787, 4)` | `(unique, 0x10000777, 4), (unique, 0x10000783, 4)` | Floating-point addition |
| | | | | | |
| 101 | `0x5897bd` | **INT2FLOAT** | `(unique, 0x100007b3, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 102 | `0x5897c3` | **FLOAT_MULT** | `(unique, 0x1000079f, 4)` | `(unique, 0x100007b3, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 103 | `0x5897c9` | **FLOAT_MULT** | `(unique, 0x100007a3, 4)` | `(unique, 0x1000079f, 4), (const, 0x432a0000, 4)` | Floating-point multiplication |
| | | | | | |
| 104 | `0x5897cf` | **FLOAT_ADD** | `(unique, 0x100007a7, 4)` | `(unique, 0x100007a3, 4), (const, 0x42200000, 4)` | Floating-point addition |
| | | | | | |
| 105 | `0x5897db` | **FLOAT_MULT** | `(unique, 0x1000077b, 4)` | `(unique, 0x1000076f, 4), (const, 0x42fe0000, 4)` | Floating-point multiplication |
| | | | | | |
| 106 | `0x5897e1` | **FLOAT_ADD** | `(unique, 0x1000077f, 4)` | `(unique, 0x1000077b, 4), (unique, 0x10000783, 4)` | Floating-point addition |
| | | | | | |
| 107 | `0x5897eb` | **CALL** | `(unique, 0x100008c3, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 108 | `0x5897eb` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5897eb` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5897eb` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5897eb` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5897eb` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5897eb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5897eb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000077f, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5897eb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100007a7, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5897eb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000787, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5897eb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100008c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x5897f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 119 | `0x5897fe` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 120 | `0x589808` | **CALL** | `` | `(ram, 0x573ee0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 121 | `0x589808` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x589808` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x589808` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x589808` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x589808` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x589808` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x589808` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x589808` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x589808` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x589808` | **COPY** | `(unique, 0x10000869, 4)` | `(const, 0x86613c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x58982f` | **BRANCH** | `` | `(ram, 0x5898d7, 1)` | Unconditional jump to target address |
| | | | | | |
| 132 | `0x589834` | **INT2FLOAT** | `(unique, 0x100007d7, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 133 | `0x589849` | **FLOAT_MULT** | `(unique, 0x100007bb, 4)` | `(unique, 0x100007d7, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 134 | `0x589857` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x42200000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x58985f` | **FLOAT_MULT** | `(unique, 0x100007bf, 4)` | `(unique, 0x100007bb, 4), (const, 0x430c0000, 4)` | Floating-point multiplication |
| | | | | | |
| 136 | `0x589861` | **FLOAT_SUB** | `(unique, 0x100007cb, 4)` | `(unique, 0x100007d7, 4), (unique, 0x100007bf, 4)` | Floating-point subtraction |
| | | | | | |
| 137 | `0x589867` | **INT2FLOAT** | `(unique, 0x100007f3, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 138 | `0x58986d` | **FLOAT_MULT** | `(unique, 0x100007df, 4)` | `(unique, 0x100007f3, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 139 | `0x589873` | **FLOAT_MULT** | `(unique, 0x100007e3, 4)` | `(unique, 0x100007df, 4), (const, 0x432a0000, 4)` | Floating-point multiplication |
| | | | | | |
| 140 | `0x589879` | **FLOAT_ADD** | `(unique, 0x100007e7, 4)` | `(unique, 0x100007e3, 4), (const, 0x42200000, 4)` | Floating-point addition |
| | | | | | |
| 141 | `0x589885` | **FLOAT_MULT** | `(unique, 0x100007c3, 4)` | `(unique, 0x100007bb, 4), (const, 0x42fe0000, 4)` | Floating-point multiplication |
| | | | | | |
| 142 | `0x58988b` | **FLOAT_ADD** | `(unique, 0x100007c7, 4)` | `(unique, 0x100007c3, 4), (unique, 0x100007cb, 4)` | Floating-point addition |
| | | | | | |
| 143 | `0x589895` | **CALL** | `(unique, 0x100008bf, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 144 | `0x589895` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xc78, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x589895` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xc78, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x589895` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0xc78, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x589895` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x589895` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x589895` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x589895` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100007c7, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x589895` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100007e7, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x589895` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100007cb, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x589895` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100008bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x58989a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 155 | `0x5898a8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 156 | `0x5898b2` | **CALL** | `` | `(ram, 0x573ee0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 157 | `0x5898b2` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xc92, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5898b2` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xc92, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5898b2` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0xc92, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5898b2` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5898b2` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5898b2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5898b2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5898b2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5898b2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5898b2` | **COPY** | `(unique, 0x1000086d, 4)` | `(const, 0x86613c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x5898d7` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x5898d7` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x5898d7` | **MULTIEQUAL** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (ram, 0xb7014e, 1)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x5898d7` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x5898d7` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x5898d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x5898d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x5898d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x5898d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 176 | `0x5898d9` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 177 | `0x5898d9` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5898d9` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5898d9` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5898d9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5898d9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5898d9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5898d9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5898d9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5898d9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 186 | `0x5898e4` | **CALL** | `` | `(ram, 0x719490, 8), (const, 0x1, 4)` | Direct function call |
| 187 | `0x5898e4` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5898e4` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5898e4` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5898e4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5898e4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5898e4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5898e4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5898e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5898e4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 196 | `0x5898eb` | **CALL** | `` | `(ram, 0x719610, 8), (const, 0x1, 4)` | Direct function call |
| 197 | `0x5898eb` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5898eb` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5898eb` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5898eb` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5898eb` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5898eb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5898eb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5898eb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5898eb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 206 | `0x5898f0` | **INT2FLOAT** | `(unique, 0x10000807, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 207 | `0x5898f6` | **FLOAT_MULT** | `(unique, 0x100007fb, 4)` | `(unique, 0x10000807, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 208 | `0x5898fc` | **FLOAT_MULT** | `(unique, 0x100007ff, 4)` | `(unique, 0x100007fb, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| | | | | | |
| 209 | `0x589906` | **INT2FLOAT** | `(unique, 0x1000081b, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 210 | `0x58990c` | **FLOAT_MULT** | `(unique, 0x1000080f, 4)` | `(unique, 0x1000081b, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 211 | `0x589912` | **FLOAT_MULT** | `(unique, 0x10000813, 4)` | `(unique, 0x1000080f, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| | | | | | |
| 212 | `0x58991b` | **CALL** | `` | `(ram, 0x719380, 8), (unique, 0x10000813, 4), (unique, 0x1...` | Direct function call |
| 213 | `0x58991b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x58991b` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x58991b` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x58991b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x58991b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x58991b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x58991b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x58991b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x58991b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 222 | `0x58993b` | **CALL** | `(unique, 0x100008c7, 4)` | `(ram, 0x7170c0, 8), (const, 0xe1, 4), (const, 0xe1, 4), (...` | Direct function call |
| 223 | `0x58993b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x58993b` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x58993b` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x58993b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x58993b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x58993b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x58993b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x58993b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x58993b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x58993b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100008c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x589940` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 234 | `0x589943` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 235 | `0x589943` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x589943` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x589943` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x589943` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x589943` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x589943` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x589943` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x589943` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x589943` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 244 | `0x58994a` | **CALL** | `` | `(ram, 0x719590, 8), (const, 0x0, 4)` | Direct function call |
| 245 | `0x58994a` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x58994a` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x58994a` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x58994a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x58994a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x58994a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x58994a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x58994a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x58994a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 254 | `0x58994f` | **INT_SEXT** | `(register, 0x1c, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 255 | `0x589956` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 256 | `0x589968` | **INT2FLOAT** | `(unique, 0x10000306, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 257 | `0x58996c` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x866c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 258 | `0x58997a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x1000088d, 4)` | Direct function call |
| 259 | `0x58997a` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x58997a` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x58997a` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x58997a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x58997a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x58997a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x58997a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x58997a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x58997a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x58997a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x58997a` | **COPY** | `(unique, 0x1000088d, 4)` | `(const, 0x866c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 270 | `0x58998a` | **CALL** | `` | `(ram, 0x71a700, 8), (stack, 0xffffffffffffffe0, 4), (regi...` | Direct function call |
| 271 | `0x58998a` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x58998a` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x58998a` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x58998a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x58998a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x58998a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x58998a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x58998a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x58998a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x58998a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 281 | `0x58999e` | **CALL** | `(unique, 0x100008cb, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 282 | `0x58999e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x58999e` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x58999e` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x58999e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x58999e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x58999e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x58999e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x58999e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x58999e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x58999e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x58999e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100008cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x5899bd` | **CALL** | `(unique, 0x100008cf, 4)` | `(ram, 0x7170c0, 8), (const, 0xc8, 4), (const, 0xc8, 4), (...` | Direct function call |
| 294 | `0x5899bd` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x5899bd` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x5899bd` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x5899bd` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x5899bd` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x5899bd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x5899bd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x5899bd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x5899bd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x5899bd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x5899bd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100008cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x5899c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 306 | `0x5899c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 307 | `0x5899c7` | **INT_SEXT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe4, 2)` | Sign-extend integer to a larger bit-width |
| 308 | `0x5899c7` | **SUBPIECE** | `(stack, 0xffffffffffffffe4, 2)` | `(unique, 0x10000306, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 309 | `0x5899d6` | **INT2FLOAT** | `(unique, 0x1000035e, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 310 | `0x5899de` | **INT_SEXT** | `(register, 0x18, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 311 | `0x5899e5` | **CALL** | `(unique, 0x100008d3, 10)` | `(ram, 0x558e40, 8), (const, 0x40, 4), (const, 0x0, 4), (c...` | Direct function call |
| 312 | `0x5899e5` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5899e5` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5899e5` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5899e5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x5899e5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x5899e5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5899e5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5899e5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5899e5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x5899e5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5899e5` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100008d3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x5899ea` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3a83126f, 4)` | P-code operation |
| 324 | `0x5899ea` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 325 | `0x5899f0` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x42c80000, 4)` | P-code operation |
| 326 | `0x5899f0` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 327 | `0x5899f6` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 328 | `0x589a0b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (unique, 0xa900, 4)` | Direct function call |
| 329 | `0x589a0b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x589a0b` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x589a0b` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x589a0b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x589a0b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x589a0b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x589a0b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x589a0b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x589a0b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x589a0b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 339 | `0x589a23` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (register, 0x0, 4)` | Direct function call |
| 340 | `0x589a23` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x589a23` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x589a23` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x589a23` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x589a23` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x589a23` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x589a23` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x589a23` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x589a23` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x589a23` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 350 | `0x589a28` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 351 | `0x589a33` | **INT2FLOAT** | `(unique, 0x1000037a, 4)` | `(unique, 0x6c00, 4)` | P-code operation |
| | | | | | |
| 352 | `0x589a3d` | **CALL** | `` | `(ram, 0x728640, 8), (unique, 0x1000035e, 4), (unique, 0x1...` | Direct function call |
| 353 | `0x589a3d` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x589a3d` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x589a3d` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x589a3d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x589a3d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x589a3d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x589a3d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x589a3d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x589a3d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x589a3d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 363 | `0x589a5b` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 364 | `0x589a5b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x589a5b` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x589a5b` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x589a5b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x589a5b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x589a5b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x589a5b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x589a5b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x589a5b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x589a5b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 374 | `0x589a7b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601070, 8)` | Direct function call |
| 375 | `0x589a7b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x589a7b` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x589a7b` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x589a7b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x589a7b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x589a7b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x589a7b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x589a7b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x589a7b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x589a7b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 385 | `0x589a80` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 386 | `0x589a82` | **CBRANCH** | `` | `(ram, 0x589b50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 387 | `0x589a88` | **INT_SEXT** | `(register, 0x14, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 388 | `0x589a94` | **INT2FLOAT** | `(unique, 0x10000392, 4)` | `(register, 0x14, 4)` | P-code operation |
| | | | | | |
| 389 | `0x589aa1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10000889, 4)` | Direct function call |
| 390 | `0x589aa1` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x589aa1` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x589aa1` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x589aa1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x589aa1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x589aa1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x589aa1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x589aa1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x589aa1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x589aa1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x589aa1` | **COPY** | `(unique, 0x10000889, 4)` | `(const, 0x866bf8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 401 | `0x589aad` | **CALL** | `` | `(ram, 0x71a700, 8), (stack, 0xffffffffffffffe0, 4), (uniq...` | Direct function call |
| 402 | `0x589aad` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x589aad` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x589aad` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x589aad` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x589aad` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x589aad` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x589aad` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x589aad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x589aad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x589aad` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 412 | `0x589ac1` | **CALL** | `(unique, 0x10000905, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 413 | `0x589ac1` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x589ac1` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x589ac1` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x589ac1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x589ac1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x589ac1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x589ac1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x589ac1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x589ac1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x589ac1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x589ac1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000905, 4)` | Type cast without changing bit representation |
| | | | | | |
| 424 | `0x589ae2` | **CALL** | `(unique, 0x10000909, 4)` | `(ram, 0x7170c0, 8), (const, 0xc8, 4), (const, 0xc8, 4), (...` | Direct function call |
| 425 | `0x589ae2` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x589ae2` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x589ae2` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x589ae2` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x589ae2` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x589ae2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x589ae2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x589ae2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x589ae2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x589ae2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x589ae2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000909, 4)` | Type cast without changing bit representation |
| | | | | | |
| 436 | `0x589aeb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 437 | `0x589aed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 438 | `0x589afc` | **CALL** | `(unique, 0x1000090d, 10)` | `(ram, 0x558e40, 8), (const, 0xe1, 4), (const, 0x0, 4), (c...` | Direct function call |
| 439 | `0x589afc` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x589afc` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x589afc` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x589afc` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x589afc` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x589afc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x589afc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x589afc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x589afc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x589afc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x589afc` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000090d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 450 | `0x589b01` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3a83126f, 4)` | P-code operation |
| 451 | `0x589b01` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 452 | `0x589b07` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x42c80000, 4)` | P-code operation |
| 453 | `0x589b07` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 454 | `0x589b0d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 455 | `0x589b22` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (unique, 0xa900, 4)` | Direct function call |
| 456 | `0x589b22` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x589b22` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x589b22` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x589b22` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x589b22` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x589b22` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x589b22` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x589b22` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x589b22` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x589b22` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 466 | `0x589b3a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (register, 0x0, 4)` | Direct function call |
| 467 | `0x589b3a` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x589b3a` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x589b3a` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x589b3a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x589b3a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x589b3a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x589b3a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x589b3a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x589b3a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x589b3a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 477 | `0x589b40` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x18, 4), (unique, 0x10000865, 4)` | Integer addition |
| | | | | | |
| 478 | `0x589b47` | **INT2FLOAT** | `(unique, 0x100004ae, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| | | | | | |
| 479 | `0x589b4b` | **BRANCH** | `` | `(ram, 0x589c95, 1)` | Unconditional jump to target address |
| | | | | | |
| 480 | `0x589b57` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x16, 4)` | Signed integer less-than (<) |
| 481 | `0x589b57` | **CBRANCH** | `` | `(ram, 0x589cbf, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 482 | `0x589b60` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x20, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 483 | `0x589b60` | **CBRANCH** | `` | `(ram, 0x589cbf, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 484 | `0x589b66` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 485 | `0x589b72` | **INT2FLOAT** | `(unique, 0x1000040a, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 486 | `0x589b7f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10000885, 4)` | Direct function call |
| 487 | `0x589b7f` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x589b7f` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x589b7f` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x589b7f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x589b7f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x589b7f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x589b7f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x589b7f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x589b7f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x589b7f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x589b7f` | **COPY** | `(unique, 0x10000885, 4)` | `(const, 0x866bf0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 498 | `0x589b8b` | **CALL** | `` | `(ram, 0x71a700, 8), (stack, 0xffffffffffffffe0, 4), (uniq...` | Direct function call |
| 499 | `0x589b8b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x589b8b` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x589b8b` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x589b8b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x589b8b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x589b8b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x589b8b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x589b8b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x589b8b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x589b8b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 509 | `0x589b95` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743cd0, 8), (register, 0x1c, 4)` | Direct function call |
| 510 | `0x589b95` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xa9d, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x589b95` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xa9d, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x589b95` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0xa9d, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x589b95` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa9d, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x589b95` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa9d, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x589b95` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xa9d, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x589b95` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa9d, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x589b95` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa9d, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x589b95` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa9d, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x589b95` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa9d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 520 | `0x589b9a` | **LOAD** | `(unique, 0x100008dd, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 521 | `0x589b9a` | **PTRSUB** | `(unique, 0x10000899, 4)` | `(const, 0x0, 4), (const, 0xb78eb4, 4)` | Pointer subtraction or struct field offset access |
| 522 | `0x589b9a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000899, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 523 | `0x589b9a` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x100008dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 524 | `0x589ba1` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffbb, 4)` | Integer addition |
| | | | | | |
| 525 | `0x589ba4` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 526 | `0x589ba4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000089d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 527 | `0x589ba4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100008e1, 4)` | Load value from memory address |
| 528 | `0x589ba4` | **FLOAT_MULT** | `(unique, 0x1000042e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 529 | `0x589ba4` | **PTRSUB** | `(unique, 0x1000089d, 4)` | `(const, 0x0, 4), (const, 0xb78f40, 4)` | Pointer subtraction or struct field offset access |
| 530 | `0x589ba4` | **CAST** | `(unique, 0x100008e1, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 531 | `0x589bab` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 532 | `0x589bab` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100008a1, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 533 | `0x589bab` | **PTRSUB** | `(unique, 0x100008a1, 4)` | `(const, 0x0, 4), (const, 0xb78f40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 534 | `0x589bba` | **CALL** | `(unique, 0x100008e5, 10)` | `(ram, 0x558e40, 8), (register, 0x0, 4)` | Direct function call |
| 535 | `0x589bba` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x589bba` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x589bba` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x589bba` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x589bba` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x589bba` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x589bba` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x589bba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x589bba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x589bba` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x589bba` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100008e5, 10)` | Type cast without changing bit representation |
| | | | | | |
| 546 | `0x589bbf` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x4479c000, 4)` | P-code operation |
| | | | | | |
| 547 | `0x589bca` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 548 | `0x589bcd` | **CBRANCH** | `` | `(ram, 0x589bdb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 549 | `0x589bd1` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 550 | `0x589bd9` | **BRANCH** | `` | `(ram, 0x589c0b, 1)` | Unconditional jump to target address |
| | | | | | |
| 551 | `0x589bdb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100008ef, 4)` | Load value from memory address |
| 552 | `0x589bdb` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 553 | `0x589bdb` | **CAST** | `(unique, 0x100008ef, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 554 | `0x589bde` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3dcccccd, 4)` | P-code operation |
| 555 | `0x589bde` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 556 | `0x589be4` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 557 | `0x589be6` | **FLOAT2FLOAT** | `(unique, 0xb4b00, 10)` | `(unique, 0x1000042e, 4)` | P-code operation |
| 558 | `0x589be6` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb4b00, 10)` | Floating-point division |
| | | | | | |
| 559 | `0x589bea` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 560 | `0x589bf5` | **CALL** | `(unique, 0x100008f3, 10)` | `(ram, 0x406ce0, 8), (unique, 0xa900, 4)` | Direct function call |
| 561 | `0x589bf5` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xbd8, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x589bf5` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xbd8, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x589bf5` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0xbd8, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x589bf5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xbd8, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x589bf5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xbd8, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x589bf5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xbd8, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x589bf5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbd8, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x589bf5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbd8, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x589bf5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbd8, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x589bf5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbd8, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x589bf5` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100008f3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 572 | `0x589bfa` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x1000042e, 4)` | P-code operation |
| 573 | `0x589bfa` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 574 | `0x589c01` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3a83126f, 4)` | P-code operation |
| 575 | `0x589c01` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 576 | `0x589c07` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 577 | `0x589c0b` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x589c0b` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x589c0b` | **MULTIEQUAL** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (ram, 0xb7014e, 1)` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x589c0b` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x589c0b` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x589c0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x589c0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x589c0b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x589c0b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x589c0b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x589c0b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 588 | `0x589c17` | **CALL** | `(unique, 0x100008fd, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 589 | `0x589c17` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xb1f, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x589c17` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xb1f, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x589c17` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0xb1f, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x589c17` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xb1f, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x589c17` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xb1f, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x589c17` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb1f, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x589c17` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb1f, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x589c17` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb1f, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x589c17` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb1f, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x589c17` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb1f, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x589c17` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100008fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 600 | `0x589c36` | **CALL** | `(unique, 0x10000901, 4)` | `(ram, 0x7170c0, 8), (const, 0xc8, 4), (const, 0xc8, 4), (...` | Direct function call |
| 601 | `0x589c36` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xb31, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x589c36` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xb31, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x589c36` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0xb31, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x589c36` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xb31, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x589c36` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xb31, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x589c36` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb31, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x589c36` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb31, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x589c36` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb31, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x589c36` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb31, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x589c36` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb31, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x589c36` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000901, 4)` | Type cast without changing bit representation |
| | | | | | |
| 612 | `0x589c3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 613 | `0x589c42` | **FLOAT_MULT** | `(unique, 0x1000047a, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| | | | | | |
| 614 | `0x589c48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 615 | `0x589c68` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (unique, 0x1000047a, 4), (const, 0x0,...` | Direct function call |
| 616 | `0x589c68` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xb75, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x589c68` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xb75, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x589c68` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0xb75, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x589c68` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xb75, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x589c68` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xb75, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x589c68` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb75, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x589c68` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb75, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x589c68` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb75, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x589c68` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb75, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x589c68` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb75, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 626 | `0x589c80` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (register, 0x0, 4)` | Direct function call |
| 627 | `0x589c80` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xb8c, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x589c80` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xb8c, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x589c80` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0xb8c, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x589c80` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xb8c, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x589c80` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xb8c, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x589c80` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb8c, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x589c80` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb8c, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x589c80` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb8c, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x589c80` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb8c, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x589c80` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 637 | `0x589c95` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x589c95` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x589c95` | **MULTIEQUAL** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (ram, 0xb7014e, 1)` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x589c95` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x589c95` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x589c95` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x589c95` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x589c95` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x589c95` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x589c95` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x589c95` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x589c95` | **INT_SEXT** | `(unique, 0x10000865, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 649 | `0x589c9a` | **CALL** | `` | `(ram, 0x728640, 8), (unique, 0x1000035e, 4), (unique, 0x1...` | Direct function call |
| 650 | `0x589c9a` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x589c9a` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x589c9a` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x589c9a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x589c9a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x589c9a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x589c9a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x589c9a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x589c9a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x589c9a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 660 | `0x589cb8` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 661 | `0x589cb8` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x589cb8` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x589cb8` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x589cb8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x589cb8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x589cb8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x589cb8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x589cb8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x589cb8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x589cb8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 671 | `0x589cbf` | **INT_SEXT** | `(register, 0x14, 4)` | `(register, 0x14, 2)` | Sign-extend integer to a larger bit-width |
| 672 | `0x589cbf` | **MULTIEQUAL** | `(register, 0x14, 2)` | `(register, 0x0, 2), (register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x589cbf` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x589cbf` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x589cbf` | **MULTIEQUAL** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (ram, 0xb7014e, 1), (ram, 0xb7014e, 1)` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x589cbf` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x589cbf` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x589cbf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x589cbf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x589cbf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x589cbf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x589cbf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 683 | `0x589cd8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10000881, 4)` | Direct function call |
| 684 | `0x589cd8` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x589cd8` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x589cd8` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x589cd8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x589cd8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x589cd8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x589cd8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x589cd8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x589cd8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x589cd8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x589cd8` | **COPY** | `(unique, 0x10000881, 4)` | `(const, 0x866be4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 695 | `0x589ce4` | **CALL** | `` | `(ram, 0x71a700, 8), (stack, 0xffffffffffffffe0, 4), (regi...` | Direct function call |
| 696 | `0x589ce4` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x589ce4` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x589ce4` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x589ce4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x589ce4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x589ce4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x589ce4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x589ce4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x589ce4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x589ce4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 706 | `0x589cf8` | **CALL** | `(unique, 0x10000917, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 707 | `0x589cf8` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x589cf8` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x589cf8` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x589cf8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x589cf8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x589cf8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x589cf8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x589cf8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x589cf8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x589cf8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x589cf8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000917, 4)` | Type cast without changing bit representation |
| | | | | | |
| 718 | `0x589d19` | **CALL** | `(unique, 0x1000091b, 4)` | `(ram, 0x7170c0, 8), (const, 0xc8, 4), (const, 0xc8, 4), (...` | Direct function call |
| 719 | `0x589d19` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x589d19` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x589d19` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x589d19` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x589d19` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x589d19` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x589d19` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x589d19` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x589d19` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x589d19` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x589d19` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000091b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 730 | `0x589d22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 731 | `0x589d24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 732 | `0x589d30` | **CALL** | `(unique, 0x1000091f, 10)` | `(ram, 0x558e40, 8), (const, 0x16, 4), (const, 0x0, 4), (c...` | Direct function call |
| 733 | `0x589d30` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x589d30` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x589d30` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x589d30` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x589d30` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x589d30` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x589d30` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x589d30` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x589d30` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x589d30` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x589d30` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000091f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 744 | `0x589d35` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3a83126f, 4)` | P-code operation |
| 745 | `0x589d35` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 746 | `0x589d3b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x42c80000, 4)` | P-code operation |
| 747 | `0x589d3b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 748 | `0x589d41` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 749 | `0x589d56` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (unique, 0xa900, 4)` | Direct function call |
| 750 | `0x589d56` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x589d56` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x589d56` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x589d56` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x589d56` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x589d56` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x589d56` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x589d56` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x589d56` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x589d56` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 760 | `0x589d6e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (register, 0x0, 4)` | Direct function call |
| 761 | `0x589d6e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x589d6e` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x589d6e` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x589d6e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x589d6e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x589d6e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x589d6e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x589d6e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x589d6e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x589d6e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 771 | `0x589d73` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 772 | `0x589d7a` | **INT2FLOAT** | `(unique, 0x10000532, 4)` | `(unique, 0x6c00, 4)` | P-code operation |

---

[Next part →](pcode_2.md)