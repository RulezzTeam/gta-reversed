# P-code Listing: `__get_lc_time`

> **Function:** `__get_lc_time` | **Entry:** `0x82f880` | **Total ops:** 235

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00835996` | `0x835996` | — | [method.md](../FUN_00835996_0x835996/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined2 | undefined2 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82f880` | **COPY** | `(unique, 0x10000461, 2)` | `(ram, 0xc9af6a, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x82f885` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x82f88e` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xc9af6c, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 3 | `0x82f89b` | **CBRANCH** | `` | `(ram, 0x82f8a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x82f89d` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x82f8a1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 6 | `0x82f8a1` | **COPY** | `(ram, 0xc9af6a, 2)` | `(ram, 0xc9af6a, 2)` | Direct copy/assignment of a value |
| 7 | `0x82f8a1` | **COPY** | `(ram, 0xc9af6c, 2)` | `(ram, 0xc9af6c, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x82f8a4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 9 | `0x82f8af` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (ram, 0xc9af6a, 2), ...` | Direct function call |
| 10 | `0x82f8af` | **INDIRECT** | `(ram, 0xc9af6a, 2)` | `(ram, 0xc9af6a, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x82f8af` | **INDIRECT** | `(ram, 0xc9af6c, 2)` | `(ram, 0xc9af6c, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x82f8b6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 13 | `0x82f8c0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (unique, 0x10000461,...` | Direct function call |
| 14 | `0x82f8c0` | **INDIRECT** | `(ram, 0xc9af6a, 2)` | `(ram, 0xc9af6a, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x82f8c0` | **INDIRECT** | `(ram, 0xc9af6c, 2)` | `(ram, 0xc9af6c, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x82f8c5` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 17 | `0x82f8c7` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 18 | `0x82f8d1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (unique, 0x10000461,...` | Direct function call |
| 19 | `0x82f8d1` | **INDIRECT** | `(ram, 0xc9af6a, 2)` | `(ram, 0xc9af6a, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x82f8d1` | **INDIRECT** | `(ram, 0xc9af6c, 2)` | `(ram, 0xc9af6c, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x82f8d6` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 22 | `0x82f8d8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 23 | `0x82f8e2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (unique, 0x10000461,...` | Direct function call |
| 24 | `0x82f8e2` | **INDIRECT** | `(ram, 0xc9af6a, 2)` | `(ram, 0xc9af6a, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x82f8e2` | **INDIRECT** | `(ram, 0xc9af6c, 2)` | `(ram, 0xc9af6c, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x82f8ea` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 27 | `0x82f8ec` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| | | | | | |
| 28 | `0x82f8f6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (unique, 0x10000461,...` | Direct function call |
| 29 | `0x82f8f6` | **INDIRECT** | `(ram, 0xc9af6a, 2)` | `(ram, 0xc9af6a, 2), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x82f8f6` | **INDIRECT** | `(ram, 0xc9af6c, 2)` | `(ram, 0xc9af6c, 2), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x82f8fb` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 32 | `0x82f8fd` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| | | | | | |
| 33 | `0x82f907` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (unique, 0x10000461,...` | Direct function call |
| 34 | `0x82f907` | **INDIRECT** | `(ram, 0xc9af6a, 2)` | `(ram, 0xc9af6a, 2), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x82f907` | **INDIRECT** | `(ram, 0xc9af6c, 2)` | `(ram, 0xc9af6c, 2), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x82f912` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 37 | `0x82f915` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (unique, 0x10000461,...` | Direct function call |
| 38 | `0x82f915` | **INDIRECT** | `(ram, 0xc9af6a, 2)` | `(ram, 0xc9af6a, 2), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x82f915` | **INDIRECT** | `(ram, 0xc9af6c, 2)` | `(ram, 0xc9af6c, 2), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x82f91a` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 41 | `0x82f91c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 42 | `0x82f926` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (unique, 0x10000461,...` | Direct function call |
| 43 | `0x82f926` | **INDIRECT** | `(ram, 0xc9af6a, 2)` | `(ram, 0xc9af6a, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x82f926` | **INDIRECT** | `(ram, 0xc9af6c, 2)` | `(ram, 0xc9af6c, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x82f92e` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 46 | `0x82f930` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x24, 4)` | Integer addition |
| | | | | | |
| 47 | `0x82f93a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (unique, 0x10000461,...` | Direct function call |
| 48 | `0x82f93a` | **INDIRECT** | `(ram, 0xc9af6a, 2)` | `(ram, 0xc9af6a, 2), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x82f93a` | **INDIRECT** | `(ram, 0xc9af6c, 2)` | `(ram, 0xc9af6c, 2), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x82f93f` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 51 | `0x82f941` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x28, 4)` | Integer addition |
| | | | | | |
| 52 | `0x82f94b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (unique, 0x10000461,...` | Direct function call |
| 53 | `0x82f94b` | **INDIRECT** | `(ram, 0xc9af6a, 2)` | `(ram, 0xc9af6a, 2), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x82f94b` | **INDIRECT** | `(ram, 0xc9af6c, 2)` | `(ram, 0xc9af6c, 2), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x82f950` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 56 | `0x82f952` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2c, 4)` | Integer addition |
| | | | | | |
| 57 | `0x82f95c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (unique, 0x10000461,...` | Direct function call |
| 58 | `0x82f95c` | **INDIRECT** | `(ram, 0xc9af6a, 2)` | `(ram, 0xc9af6a, 2), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x82f95c` | **INDIRECT** | `(ram, 0xc9af6c, 2)` | `(ram, 0xc9af6c, 2), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x82f961` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 61 | `0x82f963` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 62 | `0x82f96d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (unique, 0x10000461,...` | Direct function call |
| 63 | `0x82f96d` | **INDIRECT** | `(ram, 0xc9af6a, 2)` | `(ram, 0xc9af6a, 2), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x82f96d` | **INDIRECT** | `(ram, 0xc9af6c, 2)` | `(ram, 0xc9af6c, 2), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x82f975` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 66 | `0x82f977` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x34, 4)` | Integer addition |
| | | | | | |
| 67 | `0x82f981` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (unique, 0x10000461,...` | Direct function call |
| 68 | `0x82f981` | **INDIRECT** | `(ram, 0xc9af6a, 2)` | `(ram, 0xc9af6a, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x82f981` | **INDIRECT** | `(ram, 0xc9af6c, 2)` | `(ram, 0xc9af6c, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x82f986` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 71 | `0x82f988` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| | | | | | |
| 72 | `0x82f992` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (unique, 0x10000461,...` | Direct function call |
| 73 | `0x82f992` | **INDIRECT** | `(ram, 0xc9af6a, 2)` | `(ram, 0xc9af6a, 2), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x82f992` | **INDIRECT** | `(ram, 0xc9af6c, 2)` | `(ram, 0xc9af6c, 2), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x82f997` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 76 | `0x82f999` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x38, 4)` | Integer addition |
| | | | | | |
| 77 | `0x82f9a3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (unique, 0x10000461,...` | Direct function call |
| 78 | `0x82f9a3` | **INDIRECT** | `(ram, 0xc9af6a, 2)` | `(ram, 0xc9af6a, 2), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x82f9a3` | **INDIRECT** | `(ram, 0xc9af6c, 2)` | `(ram, 0xc9af6c, 2), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x82f9a8` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 81 | `0x82f9aa` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3c, 4)` | Integer addition |
| | | | | | |
| 82 | `0x82f9b4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (unique, 0x10000461,...` | Direct function call |
| 83 | `0x82f9b4` | **INDIRECT** | `(ram, 0xc9af6a, 2)` | `(ram, 0xc9af6a, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x82f9b4` | **INDIRECT** | `(ram, 0xc9af6c, 2)` | `(ram, 0xc9af6c, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x82f9bc` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 86 | `0x82f9be` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x40, 4)` | Integer addition |
| | | | | | |
| 87 | `0x82f9c8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (unique, 0x10000461,...` | Direct function call |
| 88 | `0x82f9c8` | **INDIRECT** | `(ram, 0xc9af6a, 2)` | `(ram, 0xc9af6a, 2), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x82f9c8` | **INDIRECT** | `(ram, 0xc9af6c, 2)` | `(ram, 0xc9af6c, 2), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x82f9cd` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 91 | `0x82f9cf` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x44, 4)` | Integer addition |
| | | | | | |
| 92 | `0x82f9d9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (unique, 0x10000461,...` | Direct function call |
| 93 | `0x82f9d9` | **INDIRECT** | `(ram, 0xc9af6a, 2)` | `(ram, 0xc9af6a, 2), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x82f9d9` | **INDIRECT** | `(ram, 0xc9af6c, 2)` | `(ram, 0xc9af6c, 2), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x82f9de` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 96 | `0x82f9e0` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x48, 4)` | Integer addition |
| | | | | | |
| 97 | `0x82f9ea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (unique, 0x10000461,...` | Direct function call |
| 98 | `0x82f9ea` | **INDIRECT** | `(ram, 0xc9af6a, 2)` | `(ram, 0xc9af6a, 2), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x82f9ea` | **INDIRECT** | `(ram, 0xc9af6c, 2)` | `(ram, 0xc9af6c, 2), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x82f9ef` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 101 | `0x82f9f1` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4c, 4)` | Integer addition |
| | | | | | |
| 102 | `0x82f9fb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (unique, 0x10000461,...` | Direct function call |
| 103 | `0x82f9fb` | **INDIRECT** | `(ram, 0xc9af6a, 2)` | `(ram, 0xc9af6a, 2), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x82f9fb` | **INDIRECT** | `(ram, 0xc9af6c, 2)` | `(ram, 0xc9af6c, 2), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x82fa03` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 106 | `0x82fa05` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x50, 4)` | Integer addition |
| | | | | | |
| 107 | `0x82fa0f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (unique, 0x10000461,...` | Direct function call |
| 108 | `0x82fa0f` | **INDIRECT** | `(ram, 0xc9af6a, 2)` | `(ram, 0xc9af6a, 2), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x82fa0f` | **INDIRECT** | `(ram, 0xc9af6c, 2)` | `(ram, 0xc9af6c, 2), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x82fa14` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 111 | `0x82fa16` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x54, 4)` | Integer addition |
| | | | | | |
| 112 | `0x82fa20` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (unique, 0x10000461,...` | Direct function call |
| 113 | `0x82fa20` | **INDIRECT** | `(ram, 0xc9af6a, 2)` | `(ram, 0xc9af6a, 2), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x82fa20` | **INDIRECT** | `(ram, 0xc9af6c, 2)` | `(ram, 0xc9af6c, 2), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x82fa25` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 116 | `0x82fa27` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x58, 4)` | Integer addition |
| | | | | | |
| 117 | `0x82fa31` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (unique, 0x10000461,...` | Direct function call |
| 118 | `0x82fa31` | **INDIRECT** | `(ram, 0xc9af6a, 2)` | `(ram, 0xc9af6a, 2), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x82fa31` | **INDIRECT** | `(ram, 0xc9af6c, 2)` | `(ram, 0xc9af6c, 2), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x82fa36` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 121 | `0x82fa38` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5c, 4)` | Integer addition |
| | | | | | |
| 122 | `0x82fa42` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (unique, 0x10000461,...` | Direct function call |
| 123 | `0x82fa42` | **INDIRECT** | `(ram, 0xc9af6a, 2)` | `(ram, 0xc9af6a, 2), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x82fa42` | **INDIRECT** | `(ram, 0xc9af6c, 2)` | `(ram, 0xc9af6c, 2), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x82fa4a` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 126 | `0x82fa4c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x60, 4)` | Integer addition |
| | | | | | |
| 127 | `0x82fa56` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (unique, 0x10000461,...` | Direct function call |
| 128 | `0x82fa56` | **INDIRECT** | `(ram, 0xc9af6a, 2)` | `(ram, 0xc9af6a, 2), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x82fa56` | **INDIRECT** | `(ram, 0xc9af6c, 2)` | `(ram, 0xc9af6c, 2), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0x82fa5b` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 131 | `0x82fa5d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x64, 4)` | Integer addition |
| | | | | | |
| 132 | `0x82fa67` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (unique, 0x10000461,...` | Direct function call |
| 133 | `0x82fa67` | **INDIRECT** | `(ram, 0xc9af6a, 2)` | `(ram, 0xc9af6a, 2), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x82fa67` | **INDIRECT** | `(ram, 0xc9af6c, 2)` | `(ram, 0xc9af6c, 2), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x82fa6c` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 136 | `0x82fa6e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x68, 4)` | Integer addition |
| | | | | | |
| 137 | `0x82fa78` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (unique, 0x10000461,...` | Direct function call |
| 138 | `0x82fa78` | **INDIRECT** | `(ram, 0xc9af6a, 2)` | `(ram, 0xc9af6a, 2), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x82fa78` | **INDIRECT** | `(ram, 0xc9af6c, 2)` | `(ram, 0xc9af6c, 2), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x82fa7d` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 141 | `0x82fa7f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6c, 4)` | Integer addition |
| | | | | | |
| 142 | `0x82fa89` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (unique, 0x10000461,...` | Direct function call |
| 143 | `0x82fa89` | **INDIRECT** | `(ram, 0xc9af6a, 2)` | `(ram, 0xc9af6a, 2), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x82fa89` | **INDIRECT** | `(ram, 0xc9af6c, 2)` | `(ram, 0xc9af6c, 2), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x82fa91` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 146 | `0x82fa93` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x70, 4)` | Integer addition |
| | | | | | |
| 147 | `0x82fa9d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (unique, 0x10000461,...` | Direct function call |
| 148 | `0x82fa9d` | **INDIRECT** | `(ram, 0xc9af6a, 2)` | `(ram, 0xc9af6a, 2), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x82fa9d` | **INDIRECT** | `(ram, 0xc9af6c, 2)` | `(ram, 0xc9af6c, 2), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x82faa2` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 151 | `0x82faa4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x74, 4)` | Integer addition |
| | | | | | |
| 152 | `0x82faae` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (unique, 0x10000461,...` | Direct function call |
| 153 | `0x82faae` | **INDIRECT** | `(ram, 0xc9af6a, 2)` | `(ram, 0xc9af6a, 2), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x82faae` | **INDIRECT** | `(ram, 0xc9af6c, 2)` | `(ram, 0xc9af6c, 2), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x82fab3` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 156 | `0x82fab5` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x78, 4)` | Integer addition |
| | | | | | |
| 157 | `0x82fabf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (unique, 0x10000461,...` | Direct function call |
| 158 | `0x82fabf` | **INDIRECT** | `(ram, 0xc9af6a, 2)` | `(ram, 0xc9af6a, 2), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x82fabf` | **INDIRECT** | `(ram, 0xc9af6c, 2)` | `(ram, 0xc9af6c, 2), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x82fac4` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 161 | `0x82fac6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7c, 4)` | Integer addition |
| | | | | | |
| 162 | `0x82fad0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (unique, 0x10000461,...` | Direct function call |
| 163 | `0x82fad0` | **INDIRECT** | `(ram, 0xc9af6a, 2)` | `(ram, 0xc9af6a, 2), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x82fad0` | **INDIRECT** | `(ram, 0xc9af6c, 2)` | `(ram, 0xc9af6c, 2), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x82fad8` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 166 | `0x82fada` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x80, 4)` | Integer addition |
| | | | | | |
| 167 | `0x82fae7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (unique, 0x10000461,...` | Direct function call |
| 168 | `0x82fae7` | **INDIRECT** | `(ram, 0xc9af6a, 2)` | `(ram, 0xc9af6a, 2), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x82fae7` | **INDIRECT** | `(ram, 0xc9af6c, 2)` | `(ram, 0xc9af6c, 2), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 170 | `0x82faec` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 171 | `0x82faee` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x84, 4)` | Integer addition |
| | | | | | |
| 172 | `0x82fafb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (unique, 0x10000461,...` | Direct function call |
| 173 | `0x82fafb` | **INDIRECT** | `(ram, 0xc9af6a, 2)` | `(ram, 0xc9af6a, 2), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x82fafb` | **INDIRECT** | `(ram, 0xc9af6c, 2)` | `(ram, 0xc9af6c, 2), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 175 | `0x82fb00` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 176 | `0x82fb02` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x88, 4)` | Integer addition |
| | | | | | |
| 177 | `0x82fb0f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (unique, 0x10000461,...` | Direct function call |
| 178 | `0x82fb0f` | **INDIRECT** | `(ram, 0xc9af6a, 2)` | `(ram, 0xc9af6a, 2), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x82fb0f` | **INDIRECT** | `(ram, 0xc9af6c, 2)` | `(ram, 0xc9af6c, 2), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 180 | `0x82fb14` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 181 | `0x82fb16` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x8c, 4)` | Integer addition |
| | | | | | |
| 182 | `0x82fb23` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (unique, 0x10000461,...` | Direct function call |
| 183 | `0x82fb23` | **INDIRECT** | `(ram, 0xc9af6a, 2)` | `(ram, 0xc9af6a, 2), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x82fb23` | **INDIRECT** | `(ram, 0xc9af6c, 2)` | `(ram, 0xc9af6c, 2), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 185 | `0x82fb2b` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 186 | `0x82fb2d` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x90, 4)` | Integer addition |
| | | | | | |
| 187 | `0x82fb3a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (unique, 0x10000461,...` | Direct function call |
| 188 | `0x82fb3a` | **INDIRECT** | `(ram, 0xc9af6a, 2)` | `(ram, 0xc9af6a, 2), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x82fb3a` | **INDIRECT** | `(ram, 0xc9af6c, 2)` | `(ram, 0xc9af6c, 2), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 190 | `0x82fb3f` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 191 | `0x82fb41` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x94, 4)` | Integer addition |
| | | | | | |
| 192 | `0x82fb4e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (unique, 0x10000461,...` | Direct function call |
| 193 | `0x82fb4e` | **INDIRECT** | `(ram, 0xc9af6a, 2)` | `(ram, 0xc9af6a, 2), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x82fb4e` | **INDIRECT** | `(ram, 0xc9af6c, 2)` | `(ram, 0xc9af6c, 2), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 195 | `0x82fb53` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 196 | `0x82fb55` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x98, 4)` | Integer addition |
| | | | | | |
| 197 | `0x82fb62` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (unique, 0x10000461,...` | Direct function call |
| 198 | `0x82fb62` | **INDIRECT** | `(ram, 0xc9af6a, 2)` | `(ram, 0xc9af6a, 2), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x82fb62` | **INDIRECT** | `(ram, 0xc9af6c, 2)` | `(ram, 0xc9af6c, 2), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 200 | `0x82fb67` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 201 | `0x82fb69` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x9c, 4)` | Integer addition |
| | | | | | |
| 202 | `0x82fb76` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (unique, 0x10000461,...` | Direct function call |
| 203 | `0x82fb76` | **INDIRECT** | `(ram, 0xc9af6a, 2)` | `(ram, 0xc9af6a, 2), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x82fb76` | **INDIRECT** | `(ram, 0xc9af6c, 2)` | `(ram, 0xc9af6c, 2), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 205 | `0x82fb7e` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 206 | `0x82fb80` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xa0, 4)` | Integer addition |
| | | | | | |
| 207 | `0x82fb8d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (register, 0x4, 4), ...` | Direct function call |
| 208 | `0x82fb8d` | **INDIRECT** | `(ram, 0xc9af6a, 2)` | `(ram, 0xc9af6a, 2), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x82fb8d` | **INDIRECT** | `(ram, 0xc9af6c, 2)` | `(ram, 0xc9af6c, 2), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 210 | `0x82fb92` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 211 | `0x82fb94` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xa4, 4)` | Integer addition |
| | | | | | |
| 212 | `0x82fba1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (register, 0x4, 4), ...` | Direct function call |
| 213 | `0x82fba1` | **INDIRECT** | `(ram, 0xc9af6a, 2)` | `(ram, 0xc9af6a, 2), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x82fba1` | **INDIRECT** | `(ram, 0xc9af6c, 2)` | `(ram, 0xc9af6c, 2), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 215 | `0x82fba6` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 216 | `0x82fba8` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xa8, 4)` | Integer addition |
| | | | | | |
| 217 | `0x82fbb8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (register, 0x4, 4), ...` | Direct function call |
| 218 | `0x82fbb8` | **INDIRECT** | `(ram, 0xc9af6a, 2)` | `(ram, 0xc9af6a, 2), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x82fbb8` | **INDIRECT** | `(ram, 0xc9af6c, 2)` | `(ram, 0xc9af6c, 2), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 220 | `0x82fbc0` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 221 | `0x82fbc2` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xb0, 4)` | Integer addition |
| | | | | | |
| 222 | `0x82fbd1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x0, 4), (register, 0x4, 4), ...` | Direct function call |
| 223 | `0x82fbd1` | **INDIRECT** | `(ram, 0xc9af6a, 2)` | `(ram, 0xc9af6a, 2), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x82fbd1` | **INDIRECT** | `(ram, 0xc9af6c, 2)` | `(ram, 0xc9af6c, 2), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 225 | `0x82fbd9` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 226 | `0x82fbdb` | **INT_ADD** | `(unique, 0x10000463, 4)` | `(register, 0x18, 4), (const, 0xac, 4)` | Integer addition |
| 227 | `0x82fbdb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 228 | `0x82fbdb` | **INDIRECT** | `(ram, 0xc9af6a, 2)` | `(ram, 0xc9af6a, 2), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x82fbdb` | **INDIRECT** | `(ram, 0xc9af6c, 2)` | `(ram, 0xc9af6c, 2), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x82fbdb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000463, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x82fbe1` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 232 | `0x82fbe6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 233 | `0x82fbe6` | **COPY** | `(ram, 0xc9af6a, 2)` | `(ram, 0xc9af6a, 2)` | Direct copy/assignment of a value |
| 234 | `0x82fbe6` | **COPY** | `(ram, 0xc9af6c, 2)` | `(ram, 0xc9af6c, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |