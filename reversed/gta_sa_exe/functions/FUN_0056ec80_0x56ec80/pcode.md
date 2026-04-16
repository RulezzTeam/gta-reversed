# P-code Listing: `FUN_0056ec80`

> **Function:** `FUN_0056ec80` | **Entry:** `0x56ec80` | **Total ops:** 612

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053fb80` | `0x53fb80` | — | [method.md](../FUN_0053fb80_0x53fb80/method.md) | No |
| `FUN_0053fbd0` | `0x53fbd0` | — | [method.md](../FUN_0053fbd0_0x53fbd0/method.md) | No |
| `?` | `(const, 0x10000000, 4)` | — | — | No |
| `?` | `(const, 0x10000004, 4)` | — | — | No |
| `FUN_0053ff90` | `0x53ff90` | — | [method.md](../FUN_0053ff90_0x53ff90/method.md) | No |
| `FUN_0050a970` | `0x50a970` | — | [method.md](../FUN_0050a970_0x50a970/method.md) | No |
| `FUN_0050ad20` | `0x50ad20` | — | [method.md](../FUN_0050ad20_0x50ad20/method.md) | No |
| `?` | `(const, 0x67, 4)` | — | — | No |
| `FUN_0073b430` | `0x73b430` | — | [method.md](../FUN_0073b430_0x73b430/method.md) | No |
| `FUN_0073fb10` | `0x73fb10` | — | [method.md](../FUN_0073fb10_0x73fb10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| short | short | — |
| undefined4 * | undefined4 | — |
| char * | char | — |
| float10 | float10 | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56ec80` | **COPY** | `(unique, 0x1000023d, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x56ec86` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 2 | `0x56ec86` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x56ec89` | **CBRANCH** | `` | `(ram, 0x56ef81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x56ec9f` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fb80, 8)` | Direct function call |
| 5 | `0x56ec9f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x56ec9f` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x56ec9f` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x56ec9f` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x56ec9f` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x56ec9f` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x56ec9f` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x56ec9f` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x56ec9f` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x56ec9f` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x56ec9f` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x56ec9f` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x56ec9f` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x56ec9f` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x56ec9f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x56ec9f` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x56eca4` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 22 | `0x56ecab` | **INT2FLOAT** | `(unique, 0x10000056, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 23 | `0x56ecaf` | **FLOAT_MULT** | `(unique, 0x10000042, 4)` | `(unique, 0x10000056, 4), (unique, 0x1000023d, 4)` | Floating-point multiplication |
| | | | | | |
| 24 | `0x56ecb3` | **FLOAT_MULT** | `(unique, 0x10000046, 4)` | `(unique, 0x10000042, 4), (const, 0x39aec33e, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x56ecb9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x56ecb9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000245, 4)` | Load value from memory address |
| 27 | `0x56ecb9` | **FLOAT_ADD** | `(unique, 0x1000004a, 4)` | `(unique, 0x10000046, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 28 | `0x56ecb9` | **CAST** | `(unique, 0x10000245, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x56ecbc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x56ecbc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000249, 4), (unique, 0x10...` | Store value to memory address |
| 31 | `0x56ecbc` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x56ecbc` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x56ecbc` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x56ecbc` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x56ecbc` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x56ecbc` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x56ecbc` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x56ecbc` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x56ecbc` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x56ecbc` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x56ecbc` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x56ecbc` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x56ecbc` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x56ecbc` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x56ecbc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x56ecbc` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x56ecbc` | **COPY** | `(unique, 0x10000241, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 48 | `0x56ecbc` | **CAST** | `(unique, 0x10000249, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x56ecc4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb73402, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x56ecc6` | **CBRANCH** | `` | `(ram, 0x56ecf3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x56ecd4` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fbd0, 8)` | Direct function call |
| 52 | `0x56ecd4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x56ecd4` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x56ecd4` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x56ecd4` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x56ecd4` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x56ecd4` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x56ecd4` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x56ecd4` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x56ecd4` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x56ecd4` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x56ecd4` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x56ecd4` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x56ecd4` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x56ecd4` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x56ecd4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x56ecd4` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x56ecd9` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 69 | `0x56ece0` | **INT2FLOAT** | `(unique, 0x10000096, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 70 | `0x56ece4` | **FLOAT_MULT** | `(unique, 0x10000062, 4)` | `(unique, 0x10000096, 4), (unique, 0x10000241, 4)` | Floating-point multiplication |
| | | | | | |
| 71 | `0x56ece8` | **FLOAT_MULT** | `(unique, 0x10000066, 4)` | `(unique, 0x10000062, 4), (const, 0x39aec33e, 4)` | Floating-point multiplication |
| | | | | | |
| 72 | `0x56ecee` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 73 | `0x56ecee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000251, 4)` | Load value from memory address |
| 74 | `0x56ecee` | **FLOAT_ADD** | `(unique, 0x1000006a, 4)` | `(unique, 0x10000066, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 75 | `0x56ecee` | **CAST** | `(unique, 0x10000251, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x56ecf1` | **BRANCH** | `` | `(ram, 0x56ed1c, 1)` | Unconditional jump to target address |
| | | | | | |
| 77 | `0x56ecff` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fbd0, 8)` | Direct function call |
| 78 | `0x56ecff` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x56ecff` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x56ecff` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x56ecff` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x56ecff` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x56ecff` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x56ecff` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x56ecff` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x56ecff` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x56ecff` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x56ecff` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x56ecff` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x56ecff` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x56ecff` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x56ecff` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x56ecff` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x56ed04` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 95 | `0x56ed0b` | **INT2FLOAT** | `(unique, 0x10000086, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 96 | `0x56ed0f` | **FLOAT_MULT** | `(unique, 0x1000007e, 4)` | `(unique, 0x10000086, 4), (unique, 0x10000241, 4)` | Floating-point multiplication |
| | | | | | |
| 97 | `0x56ed13` | **FLOAT_MULT** | `(unique, 0x10000076, 4)` | `(unique, 0x1000007e, 4), (const, 0x39aec33e, 4)` | Floating-point multiplication |
| | | | | | |
| 98 | `0x56ed19` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 99 | `0x56ed19` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000024d, 4)` | Load value from memory address |
| 100 | `0x56ed19` | **FLOAT_SUB** | `(unique, 0x10000072, 4)` | `(unique, 0xa900, 4), (unique, 0x10000076, 4)` | Floating-point subtraction |
| 101 | `0x56ed19` | **CAST** | `(unique, 0x1000024d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x56ed1c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 103 | `0x56ed1c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000255, 4), (unique, 0x10...` | Store value to memory address |
| 104 | `0x56ed1c` | **MULTIEQUAL** | `(unique, 0x1000006e, 4)` | `(unique, 0x1000006a, 4), (unique, 0x10000072, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x56ed1c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x56ed1c` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x56ed1c` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x56ed1c` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x56ed1c` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x56ed1c` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x56ed1c` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x56ed1c` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x56ed1c` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x56ed1c` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x56ed1c` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x56ed1c` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x56ed1c` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x56ed1c` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x56ed1c` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x56ed1c` | **MULTIEQUAL** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x56ed1c` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x56ed1c` | **MULTIEQUAL** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x56ed1c` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x56ed1c` | **MULTIEQUAL** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x56ed1c` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x56ed1c` | **MULTIEQUAL** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x56ed1c` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x56ed1c` | **MULTIEQUAL** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x56ed1c` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x56ed1c` | **MULTIEQUAL** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x56ed1c` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x56ed1c` | **MULTIEQUAL** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (ram, 0xb73402, 1)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x56ed1c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x56ed1c` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x56ed1c` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x56ed1c` | **MULTIEQUAL** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x56ed1c` | **CAST** | `(unique, 0x10000255, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x56ed24` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 139 | `0x56ed24` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000259, 4)` | Load value from memory address |
| 140 | `0x56ed24` | **CAST** | `(unique, 0x10000259, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x56ed2f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f666666, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 142 | `0x56ed32` | **CBRANCH** | `` | `(ram, 0x56ed37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x56ed34` | **CALLOTHER** | `(unique, 0x100001f9, 4)` | `(const, 0x10000000, 4), (const, 0xefb281020056ed34, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| 144 | `0x56ed34` | **PTRADD** | `(unique, 0x100001fd, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 145 | `0x56ed34` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100001fd, 4), (unique,...` | Special/user-defined call (intrinsic, syscall, ... |
| 146 | `0x56ed34` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x56ed34` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x56ed34` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x56ed34` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x56ed34` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x56ed34` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x56ed34` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x56ed34` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x56ed34` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x56ed34` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x56ed34` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x56ed34` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x56ed34` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x56ed34` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x56ed34` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x56ed34` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 162 | `0x56ed37` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 163 | `0x56ed37` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000025d, 4)` | Load value from memory address |
| 164 | `0x56ed37` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x56ed37` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x56ed37` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x56ed37` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x56ed37` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x56ed37` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x56ed37` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x56ed37` | **MULTIEQUAL** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x56ed37` | **MULTIEQUAL** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x56ed37` | **MULTIEQUAL** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x56ed37` | **MULTIEQUAL** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x56ed37` | **MULTIEQUAL** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x56ed37` | **MULTIEQUAL** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x56ed37` | **MULTIEQUAL** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (ram, 0xb73402, 1)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x56ed37` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x56ed37` | **MULTIEQUAL** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x56ed37` | **CAST** | `(unique, 0x1000025d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x56ed3f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0xbf666666, 4)` | Floating-point less-than |
| | | | | | |
| 182 | `0x56ed4a` | **CBRANCH** | `` | `(ram, 0x56ed4f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x56ed4c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000201, 4), (const, 0x66, 1)` | Store value to memory address |
| 184 | `0x56ed4c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x56ed4c` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x56ed4c` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x56ed4c` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x56ed4c` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x56ed4c` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x56ed4c` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x56ed4c` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x56ed4c` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x56ed4c` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x56ed4c` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x56ed4c` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x56ed4c` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x56ed4c` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x56ed4c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x56ed4c` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x56ed4c` | **PTRADD** | `(unique, 0x10000201, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 201 | `0x56ed4c` | **PTRADD** | `(unique, 0x10000205, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 202 | `0x56ed4c` | **PTRADD** | `(unique, 0x10000209, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 203 | `0x56ed4c` | **PTRADD** | `(unique, 0x1000020d, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 204 | `0x56ed4c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000205, 4), (const, 0x66, 1)` | Store value to memory address |
| 205 | `0x56ed4c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000209, 4), (const, 0x66, 1)` | Store value to memory address |
| 206 | `0x56ed4c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000020d, 4), (const, 0xbf, 1)` | Store value to memory address |
| | | | | | |
| 207 | `0x56ed4f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 208 | `0x56ed4f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000261, 4)` | Load value from memory address |
| 209 | `0x56ed4f` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x56ed4f` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x56ed4f` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x56ed4f` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x56ed4f` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x56ed4f` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x56ed4f` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x56ed4f` | **MULTIEQUAL** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x56ed4f` | **MULTIEQUAL** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x56ed4f` | **MULTIEQUAL** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x56ed4f` | **MULTIEQUAL** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x56ed4f` | **MULTIEQUAL** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x56ed4f` | **MULTIEQUAL** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x56ed4f` | **MULTIEQUAL** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (ram, 0xb73402, 1)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x56ed4f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x56ed4f` | **MULTIEQUAL** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x56ed4f` | **CAST** | `(unique, 0x10000261, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x56ed5a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f666666, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 227 | `0x56ed5d` | **CBRANCH** | `` | `(ram, 0x56ed62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x56ed5f` | **CALLOTHER** | `(unique, 0x10000221, 4)` | `(const, 0x10000000, 4), (const, 0xefb281020056ed5f, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| 229 | `0x56ed5f` | **PTRADD** | `(unique, 0x10000225, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 230 | `0x56ed5f` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10000225, 4), (unique,...` | Special/user-defined call (intrinsic, syscall, ... |
| 231 | `0x56ed5f` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x56ed5f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x56ed5f` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0xae2, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x56ed5f` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x56ed5f` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x56ed5f` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x56ed5f` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x56ed5f` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x56ed5f` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x56ed5f` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x56ed5f` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x56ed5f` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x56ed5f` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x56ed5f` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x56ed5f` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x56ed5f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 247 | `0x56ed62` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 248 | `0x56ed62` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000265, 4)` | Load value from memory address |
| 249 | `0x56ed62` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x56ed62` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x56ed62` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x56ed62` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x56ed62` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x56ed62` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x56ed62` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x56ed62` | **MULTIEQUAL** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x56ed62` | **MULTIEQUAL** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x56ed62` | **MULTIEQUAL** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x56ed62` | **MULTIEQUAL** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x56ed62` | **MULTIEQUAL** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x56ed62` | **MULTIEQUAL** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x56ed62` | **MULTIEQUAL** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (ram, 0xb73402, 1)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x56ed62` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x56ed62` | **MULTIEQUAL** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x56ed62` | **CAST** | `(unique, 0x10000265, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x56ed65` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0xbf666666, 4)` | Floating-point less-than |
| | | | | | |
| 267 | `0x56ed70` | **CBRANCH** | `` | `(ram, 0x56ed75, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x56ed72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000229, 4), (const, 0x66, 1)` | Store value to memory address |
| 269 | `0x56ed72` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x56ed72` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x56ed72` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x56ed72` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x56ed72` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x56ed72` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x56ed72` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x56ed72` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x56ed72` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x56ed72` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x56ed72` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x56ed72` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x56ed72` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x56ed72` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x56ed72` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x56ed72` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x56ed72` | **PTRADD** | `(unique, 0x10000229, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 286 | `0x56ed72` | **PTRADD** | `(unique, 0x1000022d, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 287 | `0x56ed72` | **PTRADD** | `(unique, 0x10000231, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 288 | `0x56ed72` | **PTRADD** | `(unique, 0x10000235, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 289 | `0x56ed72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000022d, 4), (const, 0x66, 1)` | Store value to memory address |
| 290 | `0x56ed72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000231, 4), (const, 0x66, 1)` | Store value to memory address |
| 291 | `0x56ed72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000235, 4), (const, 0xbf, 1)` | Store value to memory address |
| | | | | | |
| 292 | `0x56ed75` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x56ed75` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x56ed75` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x56ed75` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x56ed75` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x56ed75` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x56ed75` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x56ed75` | **MULTIEQUAL** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x56ed75` | **MULTIEQUAL** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x56ed75` | **MULTIEQUAL** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x56ed75` | **MULTIEQUAL** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x56ed75` | **MULTIEQUAL** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x56ed75` | **MULTIEQUAL** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x56ed75` | **MULTIEQUAL** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (ram, 0xb73402, 1)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x56ed75` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x56ed75` | **MULTIEQUAL** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 308 | `0x56ed77` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53ff90, 8)` | Direct function call |
| 309 | `0x56ed77` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x56ed77` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x56ed77` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x56ed77` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x56ed77` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x56ed77` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x56ed77` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x56ed77` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x56ed77` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x56ed77` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x56ed77` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x56ed77` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x56ed77` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x56ed77` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x56ed77` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x56ed77` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 325 | `0x56ed7c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 326 | `0x56ed7f` | **CBRANCH** | `` | `(ram, 0x56ef80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 327 | `0x56ed8f` | **CALL** | `` | `(ram, 0x50a970, 8), (unique, 0x100001b9, 4), (const, 0x3e...` | Direct function call |
| 328 | `0x56ed8f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x56ed8f` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x56ed8f` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x56ed8f` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x56ed8f` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x56ed8f` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x56ed8f` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x56ed8f` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x56ed8f` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x56ed8f` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x56ed8f` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x56ed8f` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x56ed8f` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x56ed8f` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x56ed8f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x56ed8f` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x56ed8f` | **PTRSUB** | `(unique, 0x100001b9, 4)` | `(const, 0x0, 4), (const, 0xb6f028, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 345 | `0x56ed9c` | **CALL** | `(unique, 0x10000269, 10)` | `(ram, 0x50ad20, 8)` | Direct function call |
| 346 | `0x56ed9c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x56ed9c` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x56ed9c` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x56ed9c` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x56ed9c` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x56ed9c` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x56ed9c` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x56ed9c` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x56ed9c` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x56ed9c` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x56ed9c` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x56ed9c` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x56ed9c` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x56ed9c` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x56ed9c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x56ed9c` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x56ed9c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000269, 10)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x56eda1` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c0efa35, 4)` | P-code operation |
| 364 | `0x56eda1` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 365 | `0x56edac` | **CALLOTHER** | `(unique, 0x10000273, 10)` | `(const, 0x67, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 366 | `0x56edac` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000273, 10)` | Type cast without changing bit representation |
| | | | | | |
| 367 | `0x56edb0` | **FLOAT2FLOAT** | `(unique, 0xb4b00, 10)` | `(ram, 0xc3efa4, 4)` | P-code operation |
| 368 | `0x56edb0` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb4b00, 10)` | Floating-point division |
| | | | | | |
| 369 | `0x56edb6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 370 | `0x56edb6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000027d, 4)` | Load value from memory address |
| 371 | `0x56edb6` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 372 | `0x56edb6` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 373 | `0x56edb6` | **CAST** | `(unique, 0x1000027d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x56edb9` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb6f9bc, 4)` | P-code operation |
| | | | | | |
| 375 | `0x56edbf` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 376 | `0x56edc1` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 377 | `0x56edc5` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb6f9c0, 4)` | P-code operation |
| | | | | | |
| 378 | `0x56edcb` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 379 | `0x56edcd` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 380 | `0x56edd1` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb6f9c4, 4)` | P-code operation |
| | | | | | |
| 381 | `0x56edd7` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 382 | `0x56edd9` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 383 | `0x56eddf` | **CALL** | `(unique, 0x10000281, 10)` | `(ram, 0x50ad20, 8)` | Direct function call |
| 384 | `0x56eddf` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x56eddf` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x56eddf` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x56eddf` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x56eddf` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x56eddf` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x56eddf` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x56eddf` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x56eddf` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x56eddf` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x56eddf` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x56eddf` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x56eddf` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x56eddf` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x56eddf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x56eddf` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x56eddf` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0xa900, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x56eddf` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0xa900, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x56eddf` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0xa900, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x56eddf` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000281, 10)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x56ede4` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c0efa35, 4)` | P-code operation |
| 405 | `0x56ede4` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 406 | `0x56edea` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 407 | `0x56edea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000028b, 4)` | Load value from memory address |
| 408 | `0x56edea` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 409 | `0x56edea` | **CAST** | `(unique, 0x1000028b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x56eded` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb6f99c, 4)` | P-code operation |
| | | | | | |
| 411 | `0x56edf3` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 412 | `0x56edf5` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 413 | `0x56edf9` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb6f9a0, 4)` | P-code operation |
| | | | | | |
| 414 | `0x56edff` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 415 | `0x56ee01` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 416 | `0x56ee05` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0xb6f9a4, 4)` | P-code operation |
| 417 | `0x56ee05` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 418 | `0x56ee0d` | **CALLOTHER** | `(unique, 0x1000028f, 10)` | `(const, 0x67, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 419 | `0x56ee0d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000028f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 420 | `0x56ee11` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 421 | `0x56ee15` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 422 | `0x56ee17` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 423 | `0x56ee1b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 424 | `0x56ee1f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 425 | `0x56ee21` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 426 | `0x56ee27` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 427 | `0x56ee33` | **FLOAT_SUB** | `(unique, 0x10000169, 4)` | `(ram, 0xb6f9ac, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 428 | `0x56ee3d` | **FLOAT_SUB** | `(unique, 0x1000017d, 4)` | `(ram, 0xb6f9b0, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 429 | `0x56ee45` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb6f9b4, 4)` | P-code operation |
| | | | | | |
| 430 | `0x56ee4b` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 431 | `0x56ee4d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 432 | `0x56ee51` | **FLOAT_SUB** | `(unique, 0x1000016d, 4)` | `(unique, 0x10000169, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point subtraction |
| | | | | | |
| 433 | `0x56ee67` | **FLOAT_SUB** | `(unique, 0x100000e2, 4)` | `(unique, 0x1000017d, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point subtraction |
| | | | | | |
| 434 | `0x56ee77` | **FLOAT_SUB** | `(unique, 0x100000ee, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point subtraction |
| | | | | | |
| 435 | `0x56ee94` | **FLOAT_MULT** | `(unique, 0x10000189, 4)` | `(unique, 0x1000016d, 4), (const, 0x43480000, 4)` | Floating-point multiplication |
| | | | | | |
| 436 | `0x56eea4` | **FLOAT_MULT** | `(unique, 0x1000019d, 4)` | `(unique, 0x100000e2, 4), (const, 0x43480000, 4)` | Floating-point multiplication |
| | | | | | |
| 437 | `0x56eeae` | **FLOAT_MULT** | `(unique, 0x10000102, 4)` | `(unique, 0x100000ee, 4), (const, 0x43480000, 4)` | Floating-point multiplication |
| | | | | | |
| 438 | `0x56eeba` | **FLOAT_ADD** | `(unique, 0x1000018d, 4)` | `(unique, 0x10000189, 4), (ram, 0xb6f9cc, 4)` | Floating-point addition |
| | | | | | |
| 439 | `0x56eeca` | **FLOAT_ADD** | `(unique, 0x100001a1, 4)` | `(ram, 0xb6f9d0, 4), (unique, 0x1000019d, 4)` | Floating-point addition |
| | | | | | |
| 440 | `0x56eed8` | **FLOAT_ADD** | `(unique, 0x100001b1, 4)` | `(ram, 0xb6f9d4, 4), (unique, 0x10000102, 4)` | Floating-point addition |
| | | | | | |
| 441 | `0x56eee0` | **CALL** | `` | `(ram, 0x73b430, 8), (const, 0x1f, 4), (const, 0x1388, 4)` | Direct function call |
| 442 | `0x56eee0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x56eee0` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x56eee0` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x56eee0` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x56eee0` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x56eee0` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x56eee0` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x56eee0` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x56eee0` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x56eee0` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x56eee0` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x56eee0` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x56eee0` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x56eee0` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x56eee0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x56eee0` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x56eee0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x1000018d, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x56eee0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100001a1, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x56eee0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100001b1, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x56eee0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x1000016d, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x56eee0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100000e2, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x56eee0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100000ee, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x56eee0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x56eee0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x56eee0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x56eee0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0xa900, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x56eee0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000017d, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x56eee0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0xa900, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 470 | `0x56eeea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 471 | `0x56eeec` | **CBRANCH** | `` | `(ram, 0x56eef3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 472 | `0x56eeee` | **INT_ADD** | `(unique, 0x10000299, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 473 | `0x56eeee` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000299, 4)` | Type cast without changing bit representation |
| | | | | | |
| 474 | `0x56eef1` | **BRANCH** | `` | `(ram, 0x56eef8, 1)` | Unconditional jump to target address |
| | | | | | |
| 475 | `0x56eef3` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 476 | `0x56eef8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 477 | `0x56eef8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 478 | `0x56ef08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 479 | `0x56ef08` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 480 | `0x56ef0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 481 | `0x56ef0b` | **PTRSUB** | `(unique, 0x100001bd, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 482 | `0x56ef0b` | **INT_MULT** | `(unique, 0x100001c9, 4)` | `(stack, 0x4, 4), (const, 0x64, 4)` | Integer multiplication |
| 483 | `0x56ef0b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001bd, 4), (unique, 0x100001c9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 484 | `0x56ef16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 485 | `0x56ef16` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 486 | `0x56ef1d` | **INT_ADD** | `(unique, 0x1000029d, 4)` | `(unique, 0x17200, 4), (const, 0x470, 4)` | Integer addition |
| 487 | `0x56ef1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 488 | `0x56ef1d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000029d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 489 | `0x56ef23` | **PTRSUB** | `(unique, 0x100001c1, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 490 | `0x56ef23` | **INT_MULT** | `(unique, 0x100001d5, 4)` | `(stack, 0x4, 4), (const, 0x64, 4)` | Integer multiplication |
| 491 | `0x56ef23` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001c1, 4), (unique, 0x100001d5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 492 | `0x56ef2f` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfdffffff, 4)` | Bitwise AND |
| | | | | | |
| 493 | `0x56ef34` | **INT_ADD** | `(unique, 0x100002a1, 4)` | `(unique, 0x17200, 4), (const, 0x470, 4)` | Integer addition |
| 494 | `0x56ef34` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 495 | `0x56ef34` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x56ef34` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x56ef34` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x56ef34` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x56ef34` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x56ef34` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x56ef34` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x56ef34` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x56ef34` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x56ef34` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x56ef34` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x56ef34` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x56ef34` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x56ef34` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x56ef34` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x56ef34` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x56ef34` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 512 | `0x56ef3c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 513 | `0x56ef41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 514 | `0x56ef45` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 515 | `0x56ef4a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 516 | `0x56ef57` | **INT_AND** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Bitwise AND |
| 517 | `0x56ef57` | **SUBPIECE** | `(register, 0xc, 1)` | `(unique, 0x10000239, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 518 | `0x56ef57` | **INT_RIGHT** | `(unique, 0x10000239, 4)` | `(unique, 0x17200, 4), (const, 0x19, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 519 | `0x56ef5a` | **CALL** | `` | `(ram, 0x73fb10, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 520 | `0x56ef5a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x56ef5a` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x56ef5a` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x56ef5a` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x56ef5a` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x56ef5a` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x56ef5a` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x56ef5a` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x56ef5a` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x56ef5a` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x56ef5a` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x56ef5a` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x56ef5a` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x56ef5a` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x56ef5a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x56ef5a` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x56ef5a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x56ef5a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x56ef5a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x56ef5a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x56ef5a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x56ef5a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x56ef5a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x56ef5a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x56ef5a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x56ef5a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x56ef5a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x56ef5a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x56ef5a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x56ef5a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x56ef5a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 551 | `0x56ef5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 552 | `0x56ef61` | **INT_ADD** | `(unique, 0x100002a5, 4)` | `(unique, 0x17200, 4), (const, 0x470, 4)` | Integer addition |
| 553 | `0x56ef61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 554 | `0x56ef61` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 555 | `0x56ef67` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 556 | `0x56ef6a` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x19, 4)` | Left bit shift |
| | | | | | |
| 557 | `0x56ef6d` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 558 | `0x56ef6f` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2000000, 4)` | Bitwise AND |
| | | | | | |
| 559 | `0x56ef77` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 560 | `0x56ef79` | **INT_ADD** | `(unique, 0x100002a9, 4)` | `(unique, 0x17200, 4), (const, 0x470, 4)` | Integer addition |
| 561 | `0x56ef79` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 562 | `0x56ef79` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x56ef79` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x56ef79` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x56ef79` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x56ef79` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x56ef79` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x56ef79` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x56ef79` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x56ef79` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x56ef79` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x56ef79` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x56ef79` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x56ef79` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x56ef79` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x56ef79` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x56ef79` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x56ef79` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 579 | `0x56ef81` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x56ef81` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x56ef81` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x56ef81` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x56ef81` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x56ef81` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x56ef81` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x56ef81` | **MULTIEQUAL** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x56ef81` | **MULTIEQUAL** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x56ef81` | **MULTIEQUAL** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x56ef81` | **MULTIEQUAL** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x56ef81` | **MULTIEQUAL** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x56ef81` | **MULTIEQUAL** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x56ef81` | **MULTIEQUAL** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (ram, 0xb73402, 1), (ram, 0xb73402, 1)` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x56ef81` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x56ef81` | **MULTIEQUAL** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 595 | `0x56ef85` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 596 | `0x56ef85` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 597 | `0x56ef85` | **COPY** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4)` | Direct copy/assignment of a value |
| 598 | `0x56ef85` | **COPY** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4)` | Direct copy/assignment of a value |
| 599 | `0x56ef85` | **COPY** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4)` | Direct copy/assignment of a value |
| 600 | `0x56ef85` | **COPY** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4)` | Direct copy/assignment of a value |
| 601 | `0x56ef85` | **COPY** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4)` | Direct copy/assignment of a value |
| 602 | `0x56ef85` | **COPY** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4)` | Direct copy/assignment of a value |
| 603 | `0x56ef85` | **COPY** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4)` | Direct copy/assignment of a value |
| 604 | `0x56ef85` | **COPY** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4)` | Direct copy/assignment of a value |
| 605 | `0x56ef85` | **COPY** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4)` | Direct copy/assignment of a value |
| 606 | `0x56ef85` | **COPY** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4)` | Direct copy/assignment of a value |
| 607 | `0x56ef85` | **COPY** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4)` | Direct copy/assignment of a value |
| 608 | `0x56ef85` | **COPY** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4)` | Direct copy/assignment of a value |
| 609 | `0x56ef85` | **COPY** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1)` | Direct copy/assignment of a value |
| 610 | `0x56ef85` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 611 | `0x56ef85` | **COPY** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESS** | Floating-point less-than |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_DIV** | Floating-point division |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_XOR** | Bitwise exclusive OR |
| **RETURN** | Return from current function |