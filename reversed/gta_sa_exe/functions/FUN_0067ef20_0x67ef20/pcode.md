_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0067ef20`

> **Function:** `FUN_0067ef20` | **Entry:** `0x67ef20` | **Total ops:** 886

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005429f0` | `0x5429f0` | — | [method.md](../FUN_005429f0_0x5429f0/method.md) | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_00514b80` | `0x514b80` | — | [method.md](../FUN_00514b80_0x514b80/method.md) | No |
| `FUN_00822130` | `0x822130` | — | [method.md](../FUN_00822130_0x822130/method.md) | No |
| `FUN_004e28a0` | `0x4e28a0` | — | [method.md](../FUN_004e28a0_0x4e28a0/method.md) | No |
| `FUN_004e0ee0` | `0x4e0ee0` | — | [method.md](../FUN_004e0ee0_0x4e0ee0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67ef2b` | **INT_ADD** | `(unique, 0x10000558, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 1 | `0x67ef2b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000558, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x67ef32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x67ef34` | **INT_ADD** | `(unique, 0x1000055c, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 4 | `0x67ef34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x67ef34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000055c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x67ef37` | **INT_ADD** | `(unique, 0x10000560, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 7 | `0x67ef37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x67ef37` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000560, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x67ef3e` | **INT_ADD** | `(unique, 0x10000564, 4)` | `(register, 0x4, 4), (const, 0xd, 4)` | Integer addition |
| 10 | `0x67ef3e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x67ef3e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000564, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x67ef41` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x67ef4b` | **CBRANCH** | `` | `(ram, 0x67f103, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x67ef51` | **INT_ADD** | `(unique, 0x100005f0, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 15 | `0x67ef51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x67ef51` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x67ef54` | **INT_ADD** | `(unique, 0x100005f4, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 18 | `0x67ef54` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x67ef54` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x67ef57` | **INT_ADD** | `(unique, 0x100005f8, 4)` | `(stack, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 21 | `0x67ef57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x67ef57` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x67ef5d` | **FLOAT_MULT** | `(unique, 0x1000004a, 4)` | `(unique, 0xa900, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 24 | `0x67ef66` | **INT_ADD** | `(unique, 0x100005fc, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 25 | `0x67ef66` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x67ef66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x67ef6d` | **FLOAT_MULT** | `(unique, 0x1000036b, 4)` | `(unique, 0xa900, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 28 | `0x67ef76` | **INT_ADD** | `(unique, 0x10000600, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 29 | `0x67ef76` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x67ef76` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x67ef7b` | **FLOAT_MULT** | `(unique, 0x10000072, 4)` | `(unique, 0xa900, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x67ef87` | **FLOAT_MULT** | `(unique, 0x1000005e, 4)` | `(unique, 0x1000004a, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 33 | `0x67ef8f` | **FLOAT_MULT** | `(unique, 0x1000036f, 4)` | `(unique, 0x1000036b, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 34 | `0x67ef97` | **FLOAT_MULT** | `(unique, 0x10000387, 4)` | `(unique, 0x10000072, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 35 | `0x67ef9f` | **FLOAT_MULT** | `(unique, 0x1000039b, 4)` | `(unique, 0x1000005e, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 36 | `0x67efb1` | **FLOAT_MULT** | `(unique, 0x10000373, 4)` | `(unique, 0x1000036f, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 37 | `0x67efbf` | **FLOAT_MULT** | `(unique, 0x1000038b, 4)` | `(unique, 0x10000387, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x67efd5` | **CALL** | `` | `(ram, 0x5429f0, 8), (unique, 0x1000039b, 4), (unique, 0x1...` | Direct function call |
| 39 | `0x67efd5` | **INDIRECT** | `(ram, 0x8d2f38, 4)` | `(ram, 0x8d2f38, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x67efd5` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x67efd5` | **INDIRECT** | `(ram, 0x8d2f40, 4)` | `(ram, 0x8d2f40, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x67efd5` | **INDIRECT** | `(ram, 0x8d2f44, 4)` | `(ram, 0x8d2f44, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x67efd5` | **INDIRECT** | `(ram, 0x8d2f58, 4)` | `(ram, 0x8d2f58, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x67efd5` | **INDIRECT** | `(ram, 0x8d2f5c, 4)` | `(ram, 0x8d2f5c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x67efd5` | **INDIRECT** | `(ram, 0x8d2f60, 4)` | `(ram, 0x8d2f60, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x67efd5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x67efda` | **INT_ADD** | `(unique, 0x10000604, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 48 | `0x67efda` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x67efda` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000604, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x67efdd` | **INT_ADD** | `(unique, 0x10000608, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 51 | `0x67efdd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x67efdd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000608, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x67efe0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 54 | `0x67efe4` | **FLOAT_MULT** | `(unique, 0x100000ba, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 55 | `0x67efe8` | **FLOAT_MULT** | `(unique, 0x100000ce, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 56 | `0x67efea` | **FLOAT_ADD** | `(unique, 0x100000b2, 4)` | `(unique, 0x100000ce, 4), (unique, 0x100000ba, 4)` | Floating-point addition |
| | | | | | |
| 57 | `0x67efee` | **FLOAT_MULT** | `(unique, 0x1000009e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 58 | `0x67eff0` | **FLOAT_ADD** | `(unique, 0x100000a2, 4)` | `(unique, 0x1000009e, 4), (unique, 0x100000b2, 4)` | Floating-point addition |
| | | | | | |
| 59 | `0x67f002` | **FLOAT_MULT** | `(unique, 0x100003a7, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0x8d2f44, 4)` | Floating-point multiplication |
| | | | | | |
| 60 | `0x67f008` | **FLOAT_MULT** | `(unique, 0x100003ab, 4)` | `(unique, 0x100003a7, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 61 | `0x67f010` | **FLOAT_MULT** | `(unique, 0x100003af, 4)` | `(unique, 0x100003ab, 4), (unique, 0x100003ab, 4)` | Floating-point multiplication |
| | | | | | |
| 62 | `0x67f018` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100000a2, 4), (unique, 0x100003af, 4)` | Floating-point less-than |
| | | | | | |
| 63 | `0x67f01b` | **CBRANCH** | `` | `(ram, 0x67f023, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x67f01d` | **FLOAT_MULT** | `(unique, 0x100003b3, 4)` | `(unique, 0x100003ab, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| | | | | | |
| 65 | `0x67f023` | **MULTIEQUAL** | `(unique, 0x100003b7, 4)` | `(unique, 0x100003ab, 4), (unique, 0x100003b3, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x67f025` | **FLOAT_MULT** | `(unique, 0x100003bb, 4)` | `(unique, 0x100003b7, 4), (unique, 0x100003b7, 4)` | Floating-point multiplication |
| | | | | | |
| 67 | `0x67f02d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100000a2, 4), (unique, 0x100003bb, 4)` | Floating-point less-than |
| | | | | | |
| 68 | `0x67f030` | **CBRANCH** | `` | `(ram, 0x67f067, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x67f042` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 70 | `0x67f042` | **INDIRECT** | `(ram, 0x8d2f38, 4)` | `(ram, 0x8d2f38, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x67f042` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x67f042` | **INDIRECT** | `(ram, 0x8d2f40, 4)` | `(ram, 0x8d2f40, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x67f042` | **INDIRECT** | `(ram, 0x8d2f44, 4)` | `(ram, 0x8d2f44, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x67f042` | **INDIRECT** | `(ram, 0x8d2f58, 4)` | `(ram, 0x8d2f58, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x67f042` | **INDIRECT** | `(ram, 0x8d2f5c, 4)` | `(ram, 0x8d2f5c, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x67f042` | **INDIRECT** | `(ram, 0x8d2f60, 4)` | `(ram, 0x8d2f60, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x67f042` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x67f05c` | **INT_ADD** | `(unique, 0x1000060c, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 79 | `0x67f05c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 80 | `0x67f05c` | **INDIRECT** | `(ram, 0x8d2f38, 4)` | `(ram, 0x8d2f38, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x67f05c` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x67f05c` | **INDIRECT** | `(ram, 0x8d2f40, 4)` | `(ram, 0x8d2f40, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x67f05c` | **INDIRECT** | `(ram, 0x8d2f44, 4)` | `(ram, 0x8d2f44, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x67f05c` | **INDIRECT** | `(ram, 0x8d2f58, 4)` | `(ram, 0x8d2f58, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x67f05c` | **INDIRECT** | `(ram, 0x8d2f5c, 4)` | `(ram, 0x8d2f5c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x67f05c` | **INDIRECT** | `(ram, 0x8d2f60, 4)` | `(ram, 0x8d2f60, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x67f05c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x67f05c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000060c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x67f05f` | **INT_ADD** | `(unique, 0x10000610, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 90 | `0x67f05f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 91 | `0x67f05f` | **INDIRECT** | `(ram, 0x8d2f38, 4)` | `(ram, 0x8d2f38, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x67f05f` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x67f05f` | **INDIRECT** | `(ram, 0x8d2f40, 4)` | `(ram, 0x8d2f40, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x67f05f` | **INDIRECT** | `(ram, 0x8d2f44, 4)` | `(ram, 0x8d2f44, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x67f05f` | **INDIRECT** | `(ram, 0x8d2f58, 4)` | `(ram, 0x8d2f58, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x67f05f` | **INDIRECT** | `(ram, 0x8d2f5c, 4)` | `(ram, 0x8d2f5c, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x67f05f` | **INDIRECT** | `(ram, 0x8d2f60, 4)` | `(ram, 0x8d2f60, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x67f05f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x67f05f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000610, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x67f062` | **BRANCH** | `` | `(ram, 0x67f43d, 1)` | Unconditional jump to target address |
| | | | | | |
| 101 | `0x67f067` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 102 | `0x67f06c` | **FLOAT_MULT** | `(unique, 0x100000fa, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 103 | `0x67f074` | **INT_ADD** | `(unique, 0x10000614, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 104 | `0x67f074` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x67f074` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000614, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x67f077` | **FLOAT_MULT** | `(unique, 0x100003d3, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 107 | `0x67f07d` | **INT_ADD** | `(unique, 0x10000618, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 108 | `0x67f07d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x67f07d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000618, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x67f080` | **FLOAT_MULT** | `(unique, 0x1000012e, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 111 | `0x67f08e` | **FLOAT_SQRT** | `(unique, 0x10000116, 4)` | `(unique, 0x100000a2, 4)` | Floating-point square root |
| | | | | | |
| 112 | `0x67f090` | **FLOAT_DIV** | `(unique, 0x10000112, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000116, 4)` | Floating-point division |
| | | | | | |
| 113 | `0x67f09a` | **FLOAT_MULT** | `(unique, 0x1000010e, 4)` | `(unique, 0x10000112, 4), (unique, 0x100000fa, 4)` | Floating-point multiplication |
| | | | | | |
| 114 | `0x67f0a0` | **FLOAT_MULT** | `(unique, 0x100003cb, 4)` | `(unique, 0x100003d3, 4), (unique, 0x10000112, 4)` | Floating-point multiplication |
| | | | | | |
| 115 | `0x67f0aa` | **FLOAT_MULT** | `(unique, 0x1000013a, 4)` | `(unique, 0x1000012e, 4), (unique, 0x10000112, 4)` | Floating-point multiplication |
| | | | | | |
| 116 | `0x67f0b6` | **FLOAT_MULT** | `(unique, 0x100003bf, 4)` | `(unique, 0x1000010e, 4), (unique, 0x100003b7, 4)` | Floating-point multiplication |
| | | | | | |
| 117 | `0x67f0bc` | **FLOAT_MULT** | `(unique, 0x100003c7, 4)` | `(unique, 0x100003cb, 4), (unique, 0x100003b7, 4)` | Floating-point multiplication |
| | | | | | |
| 118 | `0x67f0c2` | **FLOAT_MULT** | `(unique, 0x100003c3, 4)` | `(unique, 0x100003b7, 4), (unique, 0x1000013a, 4)` | Floating-point multiplication |
| | | | | | |
| 119 | `0x67f0c6` | **INT_ADD** | `(unique, 0x1000061c, 4)` | `(stack, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 120 | `0x67f0c6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 121 | `0x67f0c6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000061c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x67f0d0` | **FLOAT_MULT** | `(unique, 0x100003e7, 4)` | `(unique, 0x100003bf, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 123 | `0x67f0e0` | **FLOAT_MULT** | `(unique, 0x100003eb, 4)` | `(unique, 0x100003c7, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 124 | `0x67f0ec` | **FLOAT_MULT** | `(unique, 0x100003df, 4)` | `(unique, 0x100003c3, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 125 | `0x67f0fe` | **BRANCH** | `` | `(ram, 0x67f436, 1)` | Unconditional jump to target address |
| | | | | | |
| 126 | `0x67f103` | **INT_ADD** | `(unique, 0x10000568, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 127 | `0x67f103` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x67f103` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000568, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x67f10c` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 130 | `0x67f10e` | **CBRANCH** | `` | `(ram, 0x67f116, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 131 | `0x67f10e` | **COPY** | `(unique, 0x10000554, 4)` | `(ram, 0x8d2f38, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x67f110` | **FLOAT_MULT** | `(unique, 0x1000041d, 4)` | `(ram, 0x8d2f38, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 133 | `0x67f116` | **INT_ADD** | `(unique, 0x1000056c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 134 | `0x67f116` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x67f116` | **MULTIEQUAL** | `(unique, 0x10000419, 4)` | `(unique, 0x10000554, 4), (unique, 0x1000041d, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x67f116` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000056c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x67f119` | **INT_ADD** | `(unique, 0x10000570, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 138 | `0x67f119` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x67f119` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000570, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x67f11f` | **FLOAT_MULT** | `(unique, 0x1000044d, 4)` | `(unique, 0xa900, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 141 | `0x67f125` | **INT_ADD** | `(unique, 0x10000574, 4)` | `(stack, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 142 | `0x67f125` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 143 | `0x67f125` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000574, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x67f12b` | **INT_ADD** | `(unique, 0x10000578, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 145 | `0x67f12b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x67f12b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000578, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x67f132` | **FLOAT_MULT** | `(unique, 0x10000441, 4)` | `(unique, 0xa900, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 148 | `0x67f13b` | **INT_ADD** | `(unique, 0x1000057c, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 149 | `0x67f13b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x67f13b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000057c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x67f140` | **FLOAT_MULT** | `(unique, 0x1000014a, 4)` | `(unique, 0xa900, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 152 | `0x67f14c` | **FLOAT_MULT** | `(unique, 0x10000429, 4)` | `(unique, 0x1000044d, 4), (unique, 0x10000419, 4)` | Floating-point multiplication |
| | | | | | |
| 153 | `0x67f152` | **FLOAT_MULT** | `(unique, 0x1000042d, 4)` | `(unique, 0x10000441, 4), (unique, 0x10000419, 4)` | Floating-point multiplication |
| | | | | | |
| 154 | `0x67f158` | **FLOAT_MULT** | `(unique, 0x10000425, 4)` | `(unique, 0x1000014a, 4), (unique, 0x10000419, 4)` | Floating-point multiplication |
| | | | | | |
| 155 | `0x67f162` | **FLOAT_MULT** | `(unique, 0x10000156, 4)` | `(unique, 0x10000429, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 156 | `0x67f16a` | **FLOAT_MULT** | `(unique, 0x10000431, 4)` | `(unique, 0x1000042d, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 157 | `0x67f174` | **FLOAT_MULT** | `(unique, 0x10000462, 4)` | `(unique, 0x10000425, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 158 | `0x67f17c` | **FLOAT_MULT** | `(unique, 0x10000476, 4)` | `(unique, 0x10000156, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 159 | `0x67f18e` | **FLOAT_MULT** | `(unique, 0x10000435, 4)` | `(unique, 0x10000431, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 160 | `0x67f19c` | **FLOAT_MULT** | `(unique, 0x10000466, 4)` | `(unique, 0x10000462, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 161 | `0x67f1b2` | **CALL** | `` | `(ram, 0x5429f0, 8), (unique, 0x10000476, 4), (unique, 0x1...` | Direct function call |
| 162 | `0x67f1b2` | **INDIRECT** | `(ram, 0x8d2f38, 4)` | `(ram, 0x8d2f38, 4), (const, 0x97f, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x67f1b2` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0x97f, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x67f1b2` | **INDIRECT** | `(ram, 0x8d2f40, 4)` | `(ram, 0x8d2f40, 4), (const, 0x97f, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x67f1b2` | **INDIRECT** | `(ram, 0x8d2f44, 4)` | `(ram, 0x8d2f44, 4), (const, 0x97f, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x67f1b2` | **INDIRECT** | `(ram, 0x8d2f58, 4)` | `(ram, 0x8d2f58, 4), (const, 0x97f, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x67f1b2` | **INDIRECT** | `(ram, 0x8d2f5c, 4)` | `(ram, 0x8d2f5c, 4), (const, 0x97f, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x67f1b2` | **INDIRECT** | `(ram, 0x8d2f60, 4)` | `(ram, 0x8d2f60, 4), (const, 0x97f, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x67f1b2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x97f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 170 | `0x67f1b7` | **INT_ADD** | `(unique, 0x10000580, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 171 | `0x67f1b7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x67f1b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000580, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x67f1bc` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 174 | `0x67f1bc` | **CBRANCH** | `` | `(ram, 0x67f36f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x67f1c2` | **INT_ADD** | `(unique, 0x10000584, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 176 | `0x67f1c2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x67f1c2` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 178 | `0x67f1c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000584, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x67f1c5` | **INT_ADD** | `(unique, 0x10000588, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 180 | `0x67f1c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x67f1c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000588, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x67f1c8` | **CALLOTHER** | `(unique, 0x1000058c, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 183 | `0x67f1c8` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000058c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x67f1cc` | **INT_ADD** | `(unique, 0x10000596, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 185 | `0x67f1cc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 186 | `0x67f1cc` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 187 | `0x67f1cc` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 188 | `0x67f1cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000596, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x67f1d1` | **INT_ADD** | `(unique, 0x1000059a, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 190 | `0x67f1d1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x67f1d1` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 192 | `0x67f1d1` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 193 | `0x67f1d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000059a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x67f1d4` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 195 | `0x67f1da` | **INT_ADD** | `(unique, 0x1000059e, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 196 | `0x67f1da` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x67f1da` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 198 | `0x67f1da` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 199 | `0x67f1da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000059e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x67f1dd` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 201 | `0x67f1e1` | **INT_ADD** | `(unique, 0x100005a2, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 202 | `0x67f1e1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 203 | `0x67f1e1` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 204 | `0x67f1e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x67f1e4` | **CALLOTHER** | `(unique, 0x100005a6, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 206 | `0x67f1e4` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005a6, 10)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x67f1e6` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 208 | `0x67f1ea` | **INT_ADD** | `(unique, 0x100005b0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 209 | `0x67f1ea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x67f1ea` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 211 | `0x67f1ea` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 212 | `0x67f1ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x67f1ed` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 214 | `0x67f1f3` | **INT_ADD** | `(unique, 0x100005b4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 215 | `0x67f1f3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 216 | `0x67f1f3` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 217 | `0x67f1f3` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 218 | `0x67f1f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x67f1f6` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 220 | `0x67f1fa` | **INT_ADD** | `(unique, 0x100005b8, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 221 | `0x67f1fa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 222 | `0x67f1fa` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 223 | `0x67f1fa` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 224 | `0x67f1fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x67f1fd` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 226 | `0x67f201` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 227 | `0x67f205` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 228 | `0x67f207` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 229 | `0x67f211` | **FLOAT_ADD** | `(unique, 0x10000166, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 230 | `0x67f21d` | **FLOAT_ADD** | `(unique, 0x10000172, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 231 | `0x67f22d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f400000, 4), (unique, 0x10000172, 4)` | Floating-point less-than |
| | | | | | |
| 232 | `0x67f230` | **CBRANCH** | `` | `(ram, 0x67f23c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x67f238` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x67f23c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 235 | `0x67f23c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000172, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 236 | `0x67f246` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 237 | `0x67f249` | **CBRANCH** | `` | `(ram, 0x67f24e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x67f24b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 239 | `0x67f24e` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 240 | `0x67f255` | **CALL** | `(unique, 0x100005bc, 10)` | `(ram, 0x514b80, 8), (const, 0x2, 4)` | Direct function call |
| 241 | `0x67f255` | **INDIRECT** | `(ram, 0x8d2f38, 4)` | `(ram, 0x8d2f38, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x67f255` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x67f255` | **INDIRECT** | `(ram, 0x8d2f40, 4)` | `(ram, 0x8d2f40, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x67f255` | **INDIRECT** | `(ram, 0x8d2f44, 4)` | `(ram, 0x8d2f44, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x67f255` | **INDIRECT** | `(ram, 0x8d2f58, 4)` | `(ram, 0x8d2f58, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x67f255` | **INDIRECT** | `(ram, 0x8d2f5c, 4)` | `(ram, 0x8d2f5c, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x67f255` | **INDIRECT** | `(ram, 0x8d2f60, 4)` | `(ram, 0x8d2f60, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x67f255` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x67f255` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005bc, 10)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x67f25a` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x42c80000, 4)` | P-code operation |
| 251 | `0x67f25a` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 252 | `0x67f260` | **INT_ADD** | `(unique, 0x100005c6, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 253 | `0x67f260` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 254 | `0x67f260` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 255 | `0x67f260` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| 256 | `0x67f260` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x67f268` | **CBRANCH** | `` | `(ram, 0x67f2b1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x67f26a` | **INT_ADD** | `(unique, 0x100005ca, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 259 | `0x67f26a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 260 | `0x67f26a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x67f26d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 262 | `0x67f26f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 263 | `0x67f272` | **CBRANCH** | `` | `(ram, 0x67f277, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x67f274` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 265 | `0x67f277` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 266 | `0x67f27e` | **CALL** | `(unique, 0x100005ce, 10)` | `(ram, 0x514b80, 8), (const, 0x2, 4)` | Direct function call |
| 267 | `0x67f27e` | **INDIRECT** | `(ram, 0x8d2f38, 4)` | `(ram, 0x8d2f38, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x67f27e` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x67f27e` | **INDIRECT** | `(ram, 0x8d2f40, 4)` | `(ram, 0x8d2f40, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x67f27e` | **INDIRECT** | `(ram, 0x8d2f44, 4)` | `(ram, 0x8d2f44, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x67f27e` | **INDIRECT** | `(ram, 0x8d2f58, 4)` | `(ram, 0x8d2f58, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x67f27e` | **INDIRECT** | `(ram, 0x8d2f5c, 4)` | `(ram, 0x8d2f5c, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x67f27e` | **INDIRECT** | `(ram, 0x8d2f60, 4)` | `(ram, 0x8d2f60, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x67f27e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x67f27e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005ce, 10)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x67f283` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x42c80000, 4)` | P-code operation |
| 277 | `0x67f283` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 278 | `0x67f289` | **INT_ADD** | `(unique, 0x100005d8, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 279 | `0x67f289` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 280 | `0x67f289` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 281 | `0x67f289` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| 282 | `0x67f289` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x67f28c` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3d4ccccd, 4)` | P-code operation |
| 284 | `0x67f28c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 285 | `0x67f292` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 286 | `0x67f292` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 287 | `0x67f298` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 288 | `0x67f2a2` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 289 | `0x67f2a5` | **CBRANCH** | `` | `(ram, 0x67f2b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 290 | `0x67f2a9` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 291 | `0x67f2af` | **BRANCH** | `` | `(ram, 0x67f2b5, 1)` | Unconditional jump to target address |
| | | | | | |
| 292 | `0x67f2b1` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 293 | `0x67f2b5` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 294 | `0x67f2b5` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x67f2b5` | **MULTIEQUAL** | `(ram, 0x8d2f38, 4)` | `(ram, 0x8d2f38, 4), (ram, 0x8d2f38, 4), (ram, 0x8d2f38, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x67f2b5` | **MULTIEQUAL** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (ram, 0x8d2f3c, 4), (ram, 0x8d2f3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x67f2b5` | **MULTIEQUAL** | `(ram, 0x8d2f40, 4)` | `(ram, 0x8d2f40, 4), (ram, 0x8d2f40, 4), (ram, 0x8d2f40, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x67f2b5` | **MULTIEQUAL** | `(ram, 0x8d2f44, 4)` | `(ram, 0x8d2f44, 4), (ram, 0x8d2f44, 4), (ram, 0x8d2f44, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x67f2b5` | **MULTIEQUAL** | `(ram, 0x8d2f58, 4)` | `(ram, 0x8d2f58, 4), (ram, 0x8d2f58, 4), (ram, 0x8d2f58, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x67f2b5` | **MULTIEQUAL** | `(ram, 0x8d2f5c, 4)` | `(ram, 0x8d2f5c, 4), (ram, 0x8d2f5c, 4), (ram, 0x8d2f5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x67f2b5` | **MULTIEQUAL** | `(ram, 0x8d2f60, 4)` | `(ram, 0x8d2f60, 4), (ram, 0x8d2f60, 4), (ram, 0x8d2f60, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x67f2b5` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 303 | `0x67f2bc` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c03126f, 4)` | P-code operation |
| 304 | `0x67f2bc` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 305 | `0x67f2c4` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000166, 4)` | P-code operation |
| | | | | | |
| 306 | `0x67f2c8` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c03126f, 4)` | P-code operation |
| 307 | `0x67f2c8` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 308 | `0x67f2d2` | **FLOAT_MULT** | `(unique, 0x1000019e, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 309 | `0x67f2de` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 310 | `0x67f2e0` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 311 | `0x67f2e4` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 312 | `0x67f2e6` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000019e, 4)` | P-code operation |
| | | | | | |
| 313 | `0x67f2ea` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 314 | `0x67f2ec` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 315 | `0x67f2f4` | **FLOAT_MULT** | `(unique, 0x10000487, 4)` | `(unique, 0xa900, 4), (ram, 0x8d2f3c, 4)` | Floating-point multiplication |
| | | | | | |
| 316 | `0x67f2fe` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8d2f3c, 4)` | P-code operation |
| 317 | `0x67f2fe` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 318 | `0x67f306` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 319 | `0x67f30a` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8d2f3c, 4)` | P-code operation |
| 320 | `0x67f30a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 321 | `0x67f310` | **INT_ADD** | `(unique, 0x100005dc, 4)` | `(stack, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 322 | `0x67f310` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 323 | `0x67f310` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 324 | `0x67f310` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x67f316` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000487, 4)` | P-code operation |
| | | | | | |
| 326 | `0x67f31a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 327 | `0x67f31c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 328 | `0x67f322` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 329 | `0x67f324` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 330 | `0x67f328` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 331 | `0x67f332` | **FLOAT_MULT** | `(unique, 0x10000493, 4)` | `(unique, 0xa900, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 332 | `0x67f346` | **FLOAT_MULT** | `(unique, 0x1000049f, 4)` | `(unique, 0xa900, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 333 | `0x67f354` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0xb7cb5c, 4)` | P-code operation |
| 334 | `0x67f354` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 335 | `0x67f35d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 336 | `0x67f36a` | **CALL** | `` | `(ram, 0x5429f0, 8), (unique, 0x10000493, 4), (unique, 0x1...` | Direct function call |
| 337 | `0x67f36a` | **INDIRECT** | `(ram, 0x8d2f38, 4)` | `(ram, 0x8d2f38, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x67f36a` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x67f36a` | **INDIRECT** | `(ram, 0x8d2f40, 4)` | `(ram, 0x8d2f40, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x67f36a` | **INDIRECT** | `(ram, 0x8d2f44, 4)` | `(ram, 0x8d2f44, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x67f36a` | **INDIRECT** | `(ram, 0x8d2f58, 4)` | `(ram, 0x8d2f58, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x67f36a` | **INDIRECT** | `(ram, 0x8d2f5c, 4)` | `(ram, 0x8d2f5c, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x67f36a` | **INDIRECT** | `(ram, 0x8d2f60, 4)` | `(ram, 0x8d2f60, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x67f36a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 345 | `0x67f36f` | **INT_ADD** | `(unique, 0x100005e0, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 346 | `0x67f36f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 347 | `0x67f36f` | **MULTIEQUAL** | `(ram, 0x8d2f38, 4)` | `(ram, 0x8d2f38, 4), (ram, 0x8d2f38, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x67f36f` | **MULTIEQUAL** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (ram, 0x8d2f3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x67f36f` | **MULTIEQUAL** | `(ram, 0x8d2f40, 4)` | `(ram, 0x8d2f40, 4), (ram, 0x8d2f40, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x67f36f` | **MULTIEQUAL** | `(ram, 0x8d2f44, 4)` | `(ram, 0x8d2f44, 4), (ram, 0x8d2f44, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x67f36f` | **MULTIEQUAL** | `(ram, 0x8d2f58, 4)` | `(ram, 0x8d2f58, 4), (ram, 0x8d2f58, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x67f36f` | **MULTIEQUAL** | `(ram, 0x8d2f5c, 4)` | `(ram, 0x8d2f5c, 4), (ram, 0x8d2f5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x67f36f` | **MULTIEQUAL** | `(ram, 0x8d2f60, 4)` | `(ram, 0x8d2f60, 4), (ram, 0x8d2f60, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x67f36f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x67f36f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x67f372` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 357 | `0x67f37d` | **CBRANCH** | `` | `(ram, 0x67f43d, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 358 | `0x67f383` | **INT_ADD** | `(unique, 0x100005e4, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 359 | `0x67f383` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 360 | `0x67f383` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x67f386` | **INT_ADD** | `(unique, 0x100005e8, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 362 | `0x67f386` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 363 | `0x67f386` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x67f38e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 365 | `0x67f38e` | **FLOAT_MULT** | `(unique, 0x100004ab, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 366 | `0x67f394` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 367 | `0x67f394` | **FLOAT_MULT** | `(unique, 0x100004af, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 368 | `0x67f394` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 369 | `0x67f39d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 370 | `0x67f39d` | **FLOAT_MULT** | `(unique, 0x100004b3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 371 | `0x67f39d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 372 | `0x67f3a4` | **FLOAT_MULT** | `(unique, 0x100004bf, 4)` | `(unique, 0x100004ab, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 373 | `0x67f3ae` | **FLOAT_MULT** | `(unique, 0x100004d7, 4)` | `(unique, 0x100004af, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 374 | `0x67f3b8` | **FLOAT_MULT** | `(unique, 0x100001ba, 4)` | `(unique, 0x100004b3, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 375 | `0x67f3c4` | **FLOAT_MULT** | `(unique, 0x100004c3, 4)` | `(unique, 0x100004bf, 4), (ram, 0x8d2f40, 4)` | Floating-point multiplication |
| | | | | | |
| 376 | `0x67f3ce` | **FLOAT_MULT** | `(unique, 0x100004db, 4)` | `(unique, 0x100004d7, 4), (ram, 0x8d2f40, 4)` | Floating-point multiplication |
| | | | | | |
| 377 | `0x67f3d8` | **FLOAT_MULT** | `(unique, 0x100004f7, 4)` | `(unique, 0x100001ba, 4), (ram, 0x8d2f40, 4)` | Floating-point multiplication |
| | | | | | |
| 378 | `0x67f3de` | **INT_ADD** | `(unique, 0x100005ec, 4)` | `(stack, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 379 | `0x67f3de` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 380 | `0x67f3de` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 381 | `0x67f3e8` | **FLOAT_MULT** | `(unique, 0x100004e7, 4)` | `(unique, 0x100004c3, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 382 | `0x67f3f0` | **FLOAT_MULT** | `(unique, 0x100004df, 4)` | `(unique, 0x100004db, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 383 | `0x67f3f6` | **FLOAT_MULT** | `(unique, 0x100004eb, 4)` | `(unique, 0x100004f7, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 384 | `0x67f400` | **FLOAT_MULT** | `(unique, 0x10000513, 4)` | `(unique, 0x100004e7, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 385 | `0x67f414` | **FLOAT_MULT** | `(unique, 0x1000051f, 4)` | `(unique, 0x100004df, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 386 | `0x67f422` | **FLOAT_MULT** | `(unique, 0x100004ef, 4)` | `(unique, 0x100004eb, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 387 | `0x67f436` | **MULTIEQUAL** | `(ram, 0x8d2f38, 4)` | `(ram, 0x8d2f38, 4), (ram, 0x8d2f38, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x67f436` | **MULTIEQUAL** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (ram, 0x8d2f3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x67f436` | **MULTIEQUAL** | `(ram, 0x8d2f40, 4)` | `(ram, 0x8d2f40, 4), (ram, 0x8d2f40, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x67f436` | **MULTIEQUAL** | `(ram, 0x8d2f44, 4)` | `(ram, 0x8d2f44, 4), (ram, 0x8d2f44, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x67f436` | **MULTIEQUAL** | `(ram, 0x8d2f58, 4)` | `(ram, 0x8d2f58, 4), (ram, 0x8d2f58, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x67f436` | **MULTIEQUAL** | `(ram, 0x8d2f5c, 4)` | `(ram, 0x8d2f5c, 4), (ram, 0x8d2f5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x67f436` | **MULTIEQUAL** | `(ram, 0x8d2f60, 4)` | `(ram, 0x8d2f60, 4), (ram, 0x8d2f60, 4)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x67f436` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x67f436` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100003e7, 4), (unique, 0x10000513, 4)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x67f436` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100003eb, 4), (unique, 0x1000051f, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x67f436` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100003df, 4), (unique, 0x100004ef, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 398 | `0x67f438` | **CALL** | `` | `(ram, 0x5429f0, 8), (stack, 0xffffffffffffffb4, 4), (stac...` | Direct function call |
| 399 | `0x67f438` | **INDIRECT** | `(ram, 0x8d2f38, 4)` | `(ram, 0x8d2f38, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x67f438` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x67f438` | **INDIRECT** | `(ram, 0x8d2f40, 4)` | `(ram, 0x8d2f40, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x67f438` | **INDIRECT** | `(ram, 0x8d2f44, 4)` | `(ram, 0x8d2f44, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x67f438` | **INDIRECT** | `(ram, 0x8d2f58, 4)` | `(ram, 0x8d2f58, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x67f438` | **INDIRECT** | `(ram, 0x8d2f5c, 4)` | `(ram, 0x8d2f5c, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x67f438` | **INDIRECT** | `(ram, 0x8d2f60, 4)` | `(ram, 0x8d2f60, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x67f438` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 407 | `0x67f43d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 408 | `0x67f43d` | **MULTIEQUAL** | `(ram, 0x8d2f38, 4)` | `(ram, 0x8d2f38, 4), (ram, 0x8d2f38, 4), (ram, 0x8d2f38, 4)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x67f43d` | **MULTIEQUAL** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (ram, 0x8d2f3c, 4), (ram, 0x8d2f3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x67f43d` | **MULTIEQUAL** | `(ram, 0x8d2f40, 4)` | `(ram, 0x8d2f40, 4), (ram, 0x8d2f40, 4), (ram, 0x8d2f40, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x67f43d` | **MULTIEQUAL** | `(ram, 0x8d2f44, 4)` | `(ram, 0x8d2f44, 4), (ram, 0x8d2f44, 4), (ram, 0x8d2f44, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x67f43d` | **MULTIEQUAL** | `(ram, 0x8d2f58, 4)` | `(ram, 0x8d2f58, 4), (ram, 0x8d2f58, 4), (ram, 0x8d2f58, 4)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x67f43d` | **MULTIEQUAL** | `(ram, 0x8d2f5c, 4)` | `(ram, 0x8d2f5c, 4), (ram, 0x8d2f5c, 4), (ram, 0x8d2f5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x67f43d` | **MULTIEQUAL** | `(ram, 0x8d2f60, 4)` | `(ram, 0x8d2f60, 4), (ram, 0x8d2f60, 4), (ram, 0x8d2f60, 4)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x67f43d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 416 | `0x67f43f` | **FLOAT_SUB** | `(unique, 0x100001ca, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 417 | `0x67f443` | **INT_ADD** | `(unique, 0x10000620, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 418 | `0x67f443` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 419 | `0x67f443` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000620, 4)` | Type cast without changing bit representation |
| | | | | | |
| 420 | `0x67f446` | **FLOAT_SUB** | `(unique, 0x10000216, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 421 | `0x67f44a` | **INT_ADD** | `(unique, 0x10000624, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 422 | `0x67f44a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 423 | `0x67f44a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000624, 4)` | Type cast without changing bit representation |
| | | | | | |
| 424 | `0x67f44d` | **FLOAT_SUB** | `(unique, 0x1000024e, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 425 | `0x67f455` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 426 | `0x67f457` | **INT_ADD** | `(unique, 0x10000628, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 427 | `0x67f457` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 428 | `0x67f457` | **FLOAT_SUB** | `(unique, 0x10000202, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 429 | `0x67f457` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000628, 4)` | Type cast without changing bit representation |
| | | | | | |
| 430 | `0x67f45a` | **INT_ADD** | `(unique, 0x1000062c, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 431 | `0x67f45a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 432 | `0x67f45a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000062c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x67f45d` | **INT_ADD** | `(unique, 0x10000630, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 434 | `0x67f45d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 435 | `0x67f45d` | **FLOAT_SUB** | `(unique, 0x1000025a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 436 | `0x67f45d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000630, 4)` | Type cast without changing bit representation |
| | | | | | |
| 437 | `0x67f464` | **INT_ADD** | `(unique, 0x10000634, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 438 | `0x67f464` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 439 | `0x67f464` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000634, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x67f467` | **INT_ADD** | `(unique, 0x10000638, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 441 | `0x67f467` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 442 | `0x67f467` | **FLOAT_SUB** | `(unique, 0x10000266, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 443 | `0x67f467` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000638, 4)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0x67f46e` | **FLOAT_ADD** | `(unique, 0x100001ee, 4)` | `(unique, 0x10000202, 4), (unique, 0x100001ca, 4)` | Floating-point addition |
| | | | | | |
| 445 | `0x67f478` | **FLOAT_ADD** | `(unique, 0x1000023e, 4)` | `(unique, 0x1000025a, 4), (unique, 0x10000216, 4)` | Floating-point addition |
| | | | | | |
| 446 | `0x67f486` | **FLOAT_ADD** | `(unique, 0x10000272, 4)` | `(unique, 0x10000266, 4), (unique, 0x1000024e, 4)` | Floating-point addition |
| | | | | | |
| 447 | `0x67f49a` | **CALL** | `(unique, 0x1000063c, 10)` | `(ram, 0x822130, 8)` | Direct function call |
| 448 | `0x67f49a` | **INDIRECT** | `(ram, 0x8d2f38, 4)` | `(ram, 0x8d2f38, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x67f49a` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x67f49a` | **INDIRECT** | `(ram, 0x8d2f40, 4)` | `(ram, 0x8d2f40, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x67f49a` | **INDIRECT** | `(ram, 0x8d2f44, 4)` | `(ram, 0x8d2f44, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x67f49a` | **INDIRECT** | `(ram, 0x8d2f58, 4)` | `(ram, 0x8d2f58, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x67f49a` | **INDIRECT** | `(ram, 0x8d2f5c, 4)` | `(ram, 0x8d2f5c, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x67f49a` | **INDIRECT** | `(ram, 0x8d2f60, 4)` | `(ram, 0x8d2f60, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x67f49a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x67f49a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000063c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 457 | `0x67f49f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000272, 4)` | P-code operation |
| | | | | | |
| 458 | `0x67f4a3` | **INT_ADD** | `(unique, 0x10000646, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 459 | `0x67f4a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 460 | `0x67f4a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000646, 4)` | Type cast without changing bit representation |
| | | | | | |
| 461 | `0x67f4a6` | **INT_ADD** | `(unique, 0x1000064a, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 462 | `0x67f4a6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 463 | `0x67f4a6` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 464 | `0x67f4a6` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 465 | `0x67f4a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000064a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 466 | `0x67f4a9` | **INT_ADD** | `(unique, 0x1000064e, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 467 | `0x67f4a9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000064e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 468 | `0x67f4ac` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000023e, 4)` | P-code operation |
| | | | | | |
| 469 | `0x67f4b2` | **INT_ADD** | `(unique, 0x10000652, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 470 | `0x67f4b2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 471 | `0x67f4b2` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 472 | `0x67f4b2` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 473 | `0x67f4b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000652, 4)` | Type cast without changing bit representation |
| | | | | | |
| 474 | `0x67f4b5` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 475 | `0x67f4b7` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100001ee, 4)` | P-code operation |
| | | | | | |
| 476 | `0x67f4bb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 477 | `0x67f4bb` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 478 | `0x67f4bb` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 479 | `0x67f4bd` | **INT_ADD** | `(unique, 0x10000656, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 480 | `0x67f4bd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 481 | `0x67f4bd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000656, 4)` | Type cast without changing bit representation |
| | | | | | |
| 482 | `0x67f4c3` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 483 | `0x67f4c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 484 | `0x67f4c5` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 485 | `0x67f4c7` | **CBRANCH** | `` | `(ram, 0x67f4d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 486 | `0x67f4c9` | **INT_ADD** | `(unique, 0x1000065a, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 487 | `0x67f4c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 488 | `0x67f4c9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000065a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 489 | `0x67f4cf` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 490 | `0x67f4d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000034d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 491 | `0x67f4d1` | **INT_AND** | `(unique, 0x1000034d, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 492 | `0x67f4d3` | **CBRANCH** | `` | `(ram, 0x67f4dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 493 | `0x67f4d7` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 494 | `0x67f4dd` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8d2f5c, 4)` | P-code operation |
| 495 | `0x67f4dd` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 496 | `0x67f4dd` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 497 | `0x67f4e3` | **INT_ADD** | `(unique, 0x1000065e, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 498 | `0x67f4e3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 499 | `0x67f4e3` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 500 | `0x67f4e3` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| 501 | `0x67f4e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 502 | `0x67f4e6` | **INT_ADD** | `(unique, 0x10000662, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 503 | `0x67f4e6` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 504 | `0x67f4e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 505 | `0x67f4e6` | **INDIRECT** | `(ram, 0x8d2f38, 4)` | `(ram, 0x8d2f38, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x67f4e6` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x67f4e6` | **INDIRECT** | `(ram, 0x8d2f40, 4)` | `(ram, 0x8d2f40, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x67f4e6` | **INDIRECT** | `(ram, 0x8d2f44, 4)` | `(ram, 0x8d2f44, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x67f4e6` | **INDIRECT** | `(ram, 0x8d2f58, 4)` | `(ram, 0x8d2f58, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x67f4e6` | **INDIRECT** | `(ram, 0x8d2f5c, 4)` | `(ram, 0x8d2f5c, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x67f4e6` | **INDIRECT** | `(ram, 0x8d2f60, 4)` | `(ram, 0x8d2f60, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x67f4e6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x67f4e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000662, 4)` | Type cast without changing bit representation |
| | | | | | |
| 514 | `0x67f4e9` | **INT_ADD** | `(unique, 0x10000666, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 515 | `0x67f4e9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 516 | `0x67f4e9` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 517 | `0x67f4e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000666, 4)` | Type cast without changing bit representation |
| | | | | | |
| 518 | `0x67f4ec` | **CALLOTHER** | `(unique, 0x1000066a, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 519 | `0x67f4ec` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000066a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 520 | `0x67f4ee` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0xb7cb5c, 4)` | P-code operation |
| 521 | `0x67f4ee` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 522 | `0x67f4f4` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8d2f60, 4)` | P-code operation |
| 523 | `0x67f4f4` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 524 | `0x67f4fa` | **FLOAT_SUB** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 525 | `0x67f4fc` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 526 | `0x67f4fe` | **INT_ADD** | `(unique, 0x10000674, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 527 | `0x67f4fe` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 528 | `0x67f4fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 529 | `0x67f4fe` | **INDIRECT** | `(ram, 0x8d2f38, 4)` | `(ram, 0x8d2f38, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x67f4fe` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x67f4fe` | **INDIRECT** | `(ram, 0x8d2f40, 4)` | `(ram, 0x8d2f40, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x67f4fe` | **INDIRECT** | `(ram, 0x8d2f44, 4)` | `(ram, 0x8d2f44, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x67f4fe` | **INDIRECT** | `(ram, 0x8d2f58, 4)` | `(ram, 0x8d2f58, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x67f4fe` | **INDIRECT** | `(ram, 0x8d2f5c, 4)` | `(ram, 0x8d2f5c, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x67f4fe` | **INDIRECT** | `(ram, 0x8d2f60, 4)` | `(ram, 0x8d2f60, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x67f4fe` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x67f4fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000674, 4)` | Type cast without changing bit representation |
| | | | | | |
| 538 | `0x67f501` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0xb7cb5c, 4)` | P-code operation |
| 539 | `0x67f501` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 540 | `0x67f507` | **INT_ADD** | `(unique, 0x10000678, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 541 | `0x67f507` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 542 | `0x67f507` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 543 | `0x67f507` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 544 | `0x67f507` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000678, 4)` | Type cast without changing bit representation |
| | | | | | |
| 545 | `0x67f50a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 546 | `0x67f50e` | **INT_ADD** | `(unique, 0x1000067c, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 547 | `0x67f50e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 548 | `0x67f50e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 549 | `0x67f50e` | **INDIRECT** | `(ram, 0x8d2f38, 4)` | `(ram, 0x8d2f38, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x67f50e` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x67f50e` | **INDIRECT** | `(ram, 0x8d2f40, 4)` | `(ram, 0x8d2f40, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x67f50e` | **INDIRECT** | `(ram, 0x8d2f44, 4)` | `(ram, 0x8d2f44, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x67f50e` | **INDIRECT** | `(ram, 0x8d2f58, 4)` | `(ram, 0x8d2f58, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x67f50e` | **INDIRECT** | `(ram, 0x8d2f5c, 4)` | `(ram, 0x8d2f5c, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x67f50e` | **INDIRECT** | `(ram, 0x8d2f60, 4)` | `(ram, 0x8d2f60, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x67f50e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x67f50e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000067c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 558 | `0x67f511` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(ram, 0x8d2f58, 4)` | P-code operation |
| | | | | | |
| 559 | `0x67f519` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 560 | `0x67f51c` | **CBRANCH** | `` | `(ram, 0x67f528, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 561 | `0x67f523` | **INT_ADD** | `(unique, 0x10000684, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 562 | `0x67f523` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0x8d2f58, 4)` | Store value to memory address |
| 563 | `0x67f523` | **INDIRECT** | `(ram, 0x8d2f38, 4)` | `(ram, 0x8d2f38, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x67f523` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x67f523` | **INDIRECT** | `(ram, 0x8d2f40, 4)` | `(ram, 0x8d2f40, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x67f523` | **INDIRECT** | `(ram, 0x8d2f44, 4)` | `(ram, 0x8d2f44, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x67f523` | **INDIRECT** | `(ram, 0x8d2f58, 4)` | `(ram, 0x8d2f58, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x67f523` | **INDIRECT** | `(ram, 0x8d2f5c, 4)` | `(ram, 0x8d2f5c, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x67f523` | **INDIRECT** | `(ram, 0x8d2f60, 4)` | `(ram, 0x8d2f60, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x67f523` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x67f523` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000684, 4)` | Type cast without changing bit representation |
| | | | | | |
| 572 | `0x67f526` | **BRANCH** | `` | `(ram, 0x67f544, 1)` | Unconditional jump to target address |
| | | | | | |
| 573 | `0x67f52e` | **FLOAT_NEG** | `(unique, 0x1000052c, 4)` | `(ram, 0x8d2f58, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 574 | `0x67f534` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x1000052c, 4)` | Floating-point less-than |
| | | | | | |
| 575 | `0x67f53b` | **CBRANCH** | `` | `(ram, 0x67f542, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 576 | `0x67f53d` | **INT_ADD** | `(unique, 0x10000680, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 577 | `0x67f53d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 578 | `0x67f53d` | **INDIRECT** | `(ram, 0x8d2f38, 4)` | `(ram, 0x8d2f38, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x67f53d` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x67f53d` | **INDIRECT** | `(ram, 0x8d2f40, 4)` | `(ram, 0x8d2f40, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x67f53d` | **INDIRECT** | `(ram, 0x8d2f44, 4)` | `(ram, 0x8d2f44, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x67f53d` | **INDIRECT** | `(ram, 0x8d2f58, 4)` | `(ram, 0x8d2f58, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x67f53d` | **INDIRECT** | `(ram, 0x8d2f5c, 4)` | `(ram, 0x8d2f5c, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x67f53d` | **INDIRECT** | `(ram, 0x8d2f60, 4)` | `(ram, 0x8d2f60, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x67f53d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x67f53d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000680, 4)` | Type cast without changing bit representation |
| | | | | | |
| 587 | `0x67f540` | **BRANCH** | `` | `(ram, 0x67f544, 1)` | Unconditional jump to target address |
| | | | | | |
| 588 | `0x67f544` | **INT_ADD** | `(unique, 0x10000688, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 589 | `0x67f544` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 590 | `0x67f544` | **MULTIEQUAL** | `(ram, 0x8d2f38, 4)` | `(ram, 0x8d2f38, 4), (ram, 0x8d2f38, 4), (ram, 0x8d2f38, 4)` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x67f544` | **MULTIEQUAL** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (ram, 0x8d2f3c, 4), (ram, 0x8d2f3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x67f544` | **MULTIEQUAL** | `(ram, 0x8d2f40, 4)` | `(ram, 0x8d2f40, 4), (ram, 0x8d2f40, 4), (ram, 0x8d2f40, 4)` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x67f544` | **MULTIEQUAL** | `(ram, 0x8d2f44, 4)` | `(ram, 0x8d2f44, 4), (ram, 0x8d2f44, 4), (ram, 0x8d2f44, 4)` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x67f544` | **MULTIEQUAL** | `(ram, 0x8d2f58, 4)` | `(ram, 0x8d2f58, 4), (ram, 0x8d2f58, 4), (ram, 0x8d2f58, 4)` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x67f544` | **MULTIEQUAL** | `(ram, 0x8d2f5c, 4)` | `(ram, 0x8d2f5c, 4), (ram, 0x8d2f5c, 4), (ram, 0x8d2f5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x67f544` | **MULTIEQUAL** | `(ram, 0x8d2f60, 4)` | `(ram, 0x8d2f60, 4), (ram, 0x8d2f60, 4), (ram, 0x8d2f60, 4)` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x67f544` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x67f544` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000688, 4)` | Type cast without changing bit representation |
| | | | | | |
| 599 | `0x67f547` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000272, 4)` | P-code operation |
| | | | | | |
| 600 | `0x67f54b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 601 | `0x67f54b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 602 | `0x67f54b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 603 | `0x67f54b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 604 | `0x67f54e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000023e, 4)` | P-code operation |
| | | | | | |
| 605 | `0x67f552` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 606 | `0x67f552` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 607 | `0x67f552` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 608 | `0x67f552` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 609 | `0x67f555` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 610 | `0x67f557` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100001ee, 4)` | P-code operation |
| | | | | | |
| 611 | `0x67f55b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 612 | `0x67f55b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 613 | `0x67f55b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 614 | `0x67f55d` | **INT_ADD** | `(unique, 0x1000068c, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 615 | `0x67f55d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 616 | `0x67f55d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000068c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 617 | `0x67f563` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 618 | `0x67f563` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 619 | `0x67f565` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 620 | `0x67f567` | **CBRANCH** | `` | `(ram, 0x67f575, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 621 | `0x67f569` | **INT_ADD** | `(unique, 0x10000690, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 622 | `0x67f569` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 623 | `0x67f569` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000690, 4)` | Type cast without changing bit representation |
| | | | | | |
| 624 | `0x67f56f` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 625 | `0x67f571` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000351, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 626 | `0x67f571` | **INT_AND** | `(unique, 0x10000351, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 627 | `0x67f573` | **CBRANCH** | `` | `(ram, 0x67f57d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 628 | `0x67f577` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 629 | `0x67f57d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8d2f5c, 4)` | P-code operation |
| 630 | `0x67f57d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 631 | `0x67f57d` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 632 | `0x67f583` | **INT_ADD** | `(unique, 0x10000694, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 633 | `0x67f583` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 634 | `0x67f583` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 635 | `0x67f583` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| 636 | `0x67f583` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000694, 4)` | Type cast without changing bit representation |
| | | | | | |
| 637 | `0x67f586` | **INT_ADD** | `(unique, 0x10000698, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 638 | `0x67f586` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 639 | `0x67f586` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 640 | `0x67f586` | **INDIRECT** | `(ram, 0x8d2f38, 4)` | `(ram, 0x8d2f38, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x67f586` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x67f586` | **INDIRECT** | `(ram, 0x8d2f40, 4)` | `(ram, 0x8d2f40, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x67f586` | **INDIRECT** | `(ram, 0x8d2f44, 4)` | `(ram, 0x8d2f44, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x67f586` | **INDIRECT** | `(ram, 0x8d2f58, 4)` | `(ram, 0x8d2f58, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x67f586` | **INDIRECT** | `(ram, 0x8d2f5c, 4)` | `(ram, 0x8d2f5c, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x67f586` | **INDIRECT** | `(ram, 0x8d2f60, 4)` | `(ram, 0x8d2f60, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x67f586` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x67f586` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000698, 4)` | Type cast without changing bit representation |
| | | | | | |
| 649 | `0x67f589` | **INT_ADD** | `(unique, 0x1000069c, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 650 | `0x67f589` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 651 | `0x67f589` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 652 | `0x67f589` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000069c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 653 | `0x67f58c` | **CALLOTHER** | `(unique, 0x100006a0, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 654 | `0x67f58c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100006a0, 10)` | Type cast without changing bit representation |
| | | | | | |
| 655 | `0x67f58e` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0xb7cb5c, 4)` | P-code operation |
| 656 | `0x67f58e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 657 | `0x67f594` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8d2f60, 4)` | P-code operation |
| 658 | `0x67f594` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 659 | `0x67f59a` | **FLOAT_SUB** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 660 | `0x67f59c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 661 | `0x67f59e` | **INT_ADD** | `(unique, 0x100006aa, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 662 | `0x67f59e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 663 | `0x67f59e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 664 | `0x67f59e` | **INDIRECT** | `(ram, 0x8d2f38, 4)` | `(ram, 0x8d2f38, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x67f59e` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x67f59e` | **INDIRECT** | `(ram, 0x8d2f40, 4)` | `(ram, 0x8d2f40, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x67f59e` | **INDIRECT** | `(ram, 0x8d2f44, 4)` | `(ram, 0x8d2f44, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x67f59e` | **INDIRECT** | `(ram, 0x8d2f58, 4)` | `(ram, 0x8d2f58, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x67f59e` | **INDIRECT** | `(ram, 0x8d2f5c, 4)` | `(ram, 0x8d2f5c, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x67f59e` | **INDIRECT** | `(ram, 0x8d2f60, 4)` | `(ram, 0x8d2f60, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x67f59e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x67f59e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 673 | `0x67f5a1` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0xb7cb5c, 4)` | P-code operation |
| 674 | `0x67f5a1` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 675 | `0x67f5a7` | **INT_ADD** | `(unique, 0x100006ae, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 676 | `0x67f5a7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 677 | `0x67f5a7` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 678 | `0x67f5a7` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 679 | `0x67f5a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 680 | `0x67f5aa` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 681 | `0x67f5ae` | **INT_ADD** | `(unique, 0x100006b2, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 682 | `0x67f5ae` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 683 | `0x67f5ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 684 | `0x67f5ae` | **INDIRECT** | `(ram, 0x8d2f38, 4)` | `(ram, 0x8d2f38, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x67f5ae` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x67f5ae` | **INDIRECT** | `(ram, 0x8d2f40, 4)` | `(ram, 0x8d2f40, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)