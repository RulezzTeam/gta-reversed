# P-code Listing: `FUN_00501c5a`

> **Function:** `FUN_00501c5a` | **Entry:** `0x501c5a` | **Total ops:** 125

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |
| `FUN_004ff320` | `0x4ff320` | — | [method.md](../FUN_004ff320_0x4ff320/method.md) | No |
| `FUN_004ff7c0` | `0x4ff7c0` | — | [method.md](../FUN_004ff7c0_0x4ff7c0/method.md) | No |
| `FUN_00501650` | `0x501650` | — | [method.md](../FUN_00501650_0x501650/method.md) | No |
| `FUN_004fd290` | `0x4fd290` | — | [method.md](../FUN_004fd290_0x4fd290/method.md) | No |
| `FUN_00501960` | `0x501960` | — | [method.md](../FUN_00501960_0x501960/method.md) | No |
| `FUN_004fd8f0` | `0x4fd8f0` | — | [method.md](../FUN_004fd8f0_0x4fd8f0/method.md) | No |
| `FUN_004fdfd0` | `0x4fdfd0` | — | [method.md](../FUN_004fdfd0_0x4fdfd0/method.md) | No |
| `FUN_004fe420` | `0x4fe420` | — | [method.md](../FUN_004fe420_0x4fe420/method.md) | No |
| `FUN_004fee20` | `0x4fee20` | — | [method.md](../FUN_004fee20_0x4fee20/method.md) | No |
| `FUN_004fe940` | `0x4fe940` | — | [method.md](../FUN_004fe940_0x4fe940/method.md) | No |
| `FUN_004fd0b0` | `0x4fd0b0` | — | [method.md](../FUN_004fd0b0_0x4fd0b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x501c5f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8)` | Direct function call |
| 1 | `0x501c5f` | **INDIRECT** | `(ram, 0xb6b994, 1)` | `(ram, 0xb6b994, 1), (const, 0x3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x501c64` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x501c66` | **CBRANCH** | `` | `(ram, 0x501dab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x501c70` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 5 | `0x501c70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x501c70` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x501c73` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 8 | `0x501c73` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x501c73` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x501c89` | **BRANCHIND** | `` | `(unique, 0x17100, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 11 | `0x501c90` | **COPY** | `(unique, 0x100000a6, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x501c92` | **BRANCH** | `` | `(ram, 0x501c96, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x501c94` | **COPY** | `(unique, 0x100000a7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x501c96` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(register, 0x18, 4), (const, 0x80, 4)` | Integer addition |
| 15 | `0x501c96` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x501c96` | **MULTIEQUAL** | `(unique, 0x100000a3, 1)` | `(unique, 0x100000a7, 1), (unique, 0x100000a6, 1)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x501c96` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x501c9d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x501ca0` | **CBRANCH** | `` | `(ram, 0x501d50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x501ca6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x501ca7` | **CBRANCH** | `` | `(ram, 0x501cdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x501ca9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x501caa` | **CBRANCH** | `` | `(ram, 0x501daa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x501cb0` | **INT_ADD** | `(unique, 0x100000e6, 4)` | `(register, 0x18, 4), (const, 0xa8, 4)` | Integer addition |
| 25 | `0x501cb0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x501cb0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x501cb6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x501cb8` | **CBRANCH** | `` | `(ram, 0x501daa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x501cbe` | **INT_ADD** | `(unique, 0x100000ea, 4)` | `(register, 0x18, 4), (const, 0xa5, 4)` | Integer addition |
| 30 | `0x501cbe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x501cbe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x501cc4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x501cc9` | **CBRANCH** | `` | `(ram, 0x501cd5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x501ccb` | **CALL** | `` | `(ram, 0x4ff320, 8), (stack, 0x8, 4)` | Direct function call |
| 35 | `0x501ccb` | **INDIRECT** | `(ram, 0xb6b994, 1)` | `(ram, 0xb6b994, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x501cd2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 37 | `0x501cd2` | **COPY** | `(ram, 0xb6b994, 1)` | `(ram, 0xb6b994, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x501cd5` | **CALL** | `` | `(ram, 0x4ff7c0, 8), (stack, 0x8, 4)` | Direct function call |
| 39 | `0x501cd5` | **INDIRECT** | `(ram, 0xb6b994, 1)` | `(ram, 0xb6b994, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x501cdc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 41 | `0x501cdc` | **COPY** | `(ram, 0xb6b994, 1)` | `(ram, 0xb6b994, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x501cdf` | **INT_ADD** | `(unique, 0x100000d6, 4)` | `(register, 0x18, 4), (const, 0xa8, 4)` | Integer addition |
| 43 | `0x501cdf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 44 | `0x501cdf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x501ce5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x501ce7` | **CBRANCH** | `` | `(ram, 0x501daa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x501ced` | **INT_ADD** | `(unique, 0x100000da, 4)` | `(register, 0x18, 4), (const, 0xa5, 4)` | Integer addition |
| 48 | `0x501ced` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 49 | `0x501ced` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x501cf3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x501cf5` | **CBRANCH** | `` | `(ram, 0x501d12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x501cfc` | **CBRANCH** | `` | `(ram, 0x501d08, 1), (unique, 0x100000a3, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x501cfe` | **CALL** | `` | `(ram, 0x501650, 8), (stack, 0x8, 4)` | Direct function call |
| 54 | `0x501cfe` | **INDIRECT** | `(ram, 0xb6b994, 1)` | `(ram, 0xb6b994, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x501d05` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 56 | `0x501d05` | **COPY** | `(ram, 0xb6b994, 1)` | `(ram, 0xb6b994, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x501d08` | **CALL** | `` | `(ram, 0x4fd290, 8), (stack, 0x8, 4)` | Direct function call |
| 58 | `0x501d08` | **INDIRECT** | `(ram, 0xb6b994, 1)` | `(ram, 0xb6b994, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x501d0f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 60 | `0x501d0f` | **COPY** | `(ram, 0xb6b994, 1)` | `(ram, 0xb6b994, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x501d14` | **CBRANCH** | `` | `(ram, 0x501d23, 1), (unique, 0x100000a3, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x501d19` | **CALL** | `` | `(ram, 0x501960, 8), (stack, 0x8, 4)` | Direct function call |
| 63 | `0x501d19` | **INDIRECT** | `(ram, 0xb6b994, 1)` | `(ram, 0xb6b994, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x501d20` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 65 | `0x501d20` | **COPY** | `(ram, 0xb6b994, 1)` | `(ram, 0xb6b994, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x501d23` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 67 | `0x501d23` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x501d23` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x501d26` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 70 | `0x501d28` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x18, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 71 | `0x501d2a` | **CBRANCH** | `` | `(ram, 0x501d43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x501d2c` | **INT_ADD** | `(unique, 0x100000e2, 4)` | `(unique, 0x17200, 4), (const, 0x424, 4)` | Integer addition |
| 73 | `0x501d2c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 74 | `0x501d2c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x501d32` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 76 | `0x501d34` | **CBRANCH** | `` | `(ram, 0x501d43, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x501d39` | **CALL** | `` | `(ram, 0x4fd8f0, 8), (stack, 0x8, 4)` | Direct function call |
| 78 | `0x501d39` | **INDIRECT** | `(ram, 0xb6b994, 1)` | `(ram, 0xb6b994, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x501d40` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 80 | `0x501d40` | **COPY** | `(ram, 0xb6b994, 1)` | `(ram, 0xb6b994, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x501d46` | **CALL** | `` | `(ram, 0x4fdfd0, 8), (stack, 0x8, 4)` | Direct function call |
| 82 | `0x501d46` | **INDIRECT** | `(ram, 0xb6b994, 1)` | `(ram, 0xb6b994, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x501d4d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 84 | `0x501d4d` | **COPY** | `(ram, 0xb6b994, 1)` | `(ram, 0xb6b994, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x501d50` | **INT_ADD** | `(unique, 0x100000c6, 4)` | `(register, 0x18, 4), (const, 0xa8, 4)` | Integer addition |
| 86 | `0x501d50` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 87 | `0x501d50` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x501d56` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x501d58` | **CBRANCH** | `` | `(ram, 0x501daa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x501d5f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6b994, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x501d61` | **CBRANCH** | `` | `(ram, 0x501da3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x501d63` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(register, 0x18, 4), (const, 0xbd, 4)` | Integer addition |
| 93 | `0x501d63` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 94 | `0x501d63` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x501d69` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 96 | `0x501d6b` | **CBRANCH** | `` | `(ram, 0x501da3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x501d6d` | **INT_ADD** | `(unique, 0x100000ce, 4)` | `(register, 0x18, 4), (const, 0xa5, 4)` | Integer addition |
| 98 | `0x501d6d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 99 | `0x501d6d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x501d73` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 101 | `0x501d78` | **CBRANCH** | `` | `(ram, 0x501d84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x501d7a` | **CALL** | `` | `(ram, 0x4fe420, 8), (stack, 0x8, 4)` | Direct function call |
| 103 | `0x501d7a` | **INDIRECT** | `(ram, 0xb6b994, 1)` | `(ram, 0xb6b994, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x501d81` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 105 | `0x501d81` | **COPY** | `(ram, 0xb6b994, 1)` | `(ram, 0xb6b994, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x501d84` | **INT_ADD** | `(unique, 0x100000d2, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 107 | `0x501d84` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x501d84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x501d87` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 110 | `0x501d8a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x18, 1)` | Integer equality comparison (==) |
| | | | | | |
| 111 | `0x501d8d` | **CBRANCH** | `` | `(ram, 0x501d99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x501d8f` | **CALL** | `` | `(ram, 0x4fee20, 8), (stack, 0x8, 4)` | Direct function call |
| 113 | `0x501d8f` | **INDIRECT** | `(ram, 0xb6b994, 1)` | `(ram, 0xb6b994, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x501d96` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 115 | `0x501d96` | **COPY** | `(ram, 0xb6b994, 1)` | `(ram, 0xb6b994, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x501d99` | **CALL** | `` | `(ram, 0x4fe940, 8), (stack, 0x8, 4)` | Direct function call |
| 117 | `0x501d99` | **INDIRECT** | `(ram, 0xb6b994, 1)` | `(ram, 0xb6b994, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x501da0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 119 | `0x501da0` | **COPY** | `(ram, 0xb6b994, 1)` | `(ram, 0xb6b994, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x501da5` | **CALL** | `` | `(ram, 0x4fd0b0, 8)` | Direct function call |
| 121 | `0x501da5` | **INDIRECT** | `(ram, 0xb6b994, 1)` | `(ram, 0xb6b994, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x501dab` | **MULTIEQUAL** | `(ram, 0xb6b994, 1)` | `(ram, 0xb6b994, 1), (ram, 0xb6b994, 1), (ram, 0xb6b994, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 123 | `0x501dac` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 124 | `0x501dac` | **COPY** | `(ram, 0xb6b994, 1)` | `(ram, 0xb6b994, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |
| **INT_AND** | Bitwise AND |
| **INT_SLESS** | Signed integer less-than (<) |