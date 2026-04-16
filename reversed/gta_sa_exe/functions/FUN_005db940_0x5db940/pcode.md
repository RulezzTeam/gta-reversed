# P-code Listing: `FUN_005db940`

> **Function:** `FUN_005db940` | **Entry:** `0x5db940` | **Total ops:** 221

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005db8a0` | `0x5db8a0` | — | [method.md](../FUN_005db8a0_0x5db8a0/method.md) | No |
| `FUN_0074bf20` | `0x74bf20` | — | [method.md](../FUN_0074bf20_0x74bf20/method.md) | No |
| `FUN_007f05a0` | `0x7f05a0` | — | [method.md](../FUN_007f05a0_0x7f05a0/method.md) | No |
| `FUN_00749dc0` | `0x749dc0` | — | [method.md](../FUN_00749dc0_0x749dc0/method.md) | No |
| `FUN_007f3820` | `0x7f3820` | — | [method.md](../FUN_007f3820_0x7f3820/method.md) | No |
| `FUN_00731850` | `0x731850` | — | [method.md](../FUN_00731850_0x731850/method.md) | No |
| `FUN_00731cd0` | `0x731cd0` | — | [method.md](../FUN_00731cd0_0x731cd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5db949` | **INT_NOTEQUAL** | `(unique, 0x100001b5, 1)` | `(unique, 0x100001b6, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x5db94c` | **CBRANCH** | `` | `(ram, 0x5db95e, 1), (unique, 0x100001b5, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5db94c` | **MULTIEQUAL** | `(unique, 0x100001b6, 4)` | `(unique, 0x100001be, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x5db94c` | **MULTIEQUAL** | `(unique, 0x100001ba, 4)` | `(ram, 0xc0399c, 4), (ram, 0xc0399c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x5db94c` | **COPY** | `(unique, 0x100001be, 4)` | `(ram, 0xc0399c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x5db950` | **INT_ADD** | `(unique, 0x100001c2, 4)` | `(unique, 0x100001b6, 4), (const, 0xc, 4)` | Integer addition |
| 6 | `0x5db950` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x5db950` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5db953` | **CALL** | `` | `(ram, 0x5db8a0, 8)` | Direct function call |
| 9 | `0x5db953` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(unique, 0x100001ba, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x5db95e` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x5db961` | **INT_ADD** | `(unique, 0x100001ca, 4)` | `(unique, 0x100001c6, 4), (register, 0x18, 4)` | Integer addition |
| 12 | `0x5db961` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x5db961` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x5db961` | **MULTIEQUAL** | `(ram, 0xc0399c, 4)` | `(unique, 0x100001ba, 4), (ram, 0xc0399c, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x5db961` | **PTRSUB** | `(unique, 0x10000185, 4)` | `(const, 0x0, 4), (const, 0xc039f0, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x5db961` | **CAST** | `(unique, 0x100001c6, 4)` | `(unique, 0x10000185, 4)` | Type cast without changing bit representation |
| 17 | `0x5db961` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5db967` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x5db969` | **CBRANCH** | `` | `(ram, 0x5db997, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x5db96b` | **INT_ADD** | `(unique, 0x100001ce, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 21 | `0x5db96b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x5db96b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x5db96e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x5db970` | **CBRANCH** | `` | `(ram, 0x5db982, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x5db974` | **CALL** | `` | `(ram, 0x74bf20, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| 26 | `0x5db974` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x5db97a` | **CALL** | `` | `(ram, 0x7f05a0, 8), (unique, 0x17200, 4)` | Direct function call |
| 28 | `0x5db97a` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x5db982` | **INT_ADD** | `(unique, 0x100001d6, 4)` | `(unique, 0x100001d2, 4), (register, 0x18, 4)` | Integer addition |
| 30 | `0x5db982` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x5db982` | **MULTIEQUAL** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (ram, 0xc0399c, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x5db982` | **PTRSUB** | `(unique, 0x10000189, 4)` | `(const, 0x0, 4), (const, 0xc039f0, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x5db982` | **CAST** | `(unique, 0x100001d2, 4)` | `(unique, 0x10000189, 4)` | Type cast without changing bit representation |
| 34 | `0x5db982` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x5db989` | **CALL** | `` | `(ram, 0x749dc0, 8), (unique, 0x17200, 4)` | Direct function call |
| 36 | `0x5db989` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x5db991` | **INT_ADD** | `(unique, 0x100001de, 4)` | `(unique, 0x100001da, 4), (register, 0x18, 4)` | Integer addition |
| 38 | `0x5db991` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 39 | `0x5db991` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5db991` | **PTRSUB** | `(unique, 0x1000018d, 4)` | `(const, 0x0, 4), (const, 0xc039f0, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x5db991` | **CAST** | `(unique, 0x100001da, 4)` | `(unique, 0x1000018d, 4)` | Type cast without changing bit representation |
| 42 | `0x5db991` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x5db997` | **INT_ADD** | `(unique, 0x100001e6, 4)` | `(unique, 0x100001e2, 4), (register, 0x18, 4)` | Integer addition |
| 44 | `0x5db997` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 45 | `0x5db997` | **MULTIEQUAL** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (ram, 0xc0399c, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x5db997` | **PTRSUB** | `(unique, 0x10000191, 4)` | `(const, 0x0, 4), (const, 0xc03a00, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x5db997` | **CAST** | `(unique, 0x100001e2, 4)` | `(unique, 0x10000191, 4)` | Type cast without changing bit representation |
| 48 | `0x5db997` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x5db99d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x5db99f` | **CBRANCH** | `` | `(ram, 0x5db9cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x5db9a1` | **INT_ADD** | `(unique, 0x100001ea, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 52 | `0x5db9a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x5db9a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x5db9a4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x5db9a6` | **CBRANCH** | `` | `(ram, 0x5db9b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x5db9aa` | **CALL** | `` | `(ram, 0x74bf20, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| 57 | `0x5db9aa` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x5db9b0` | **CALL** | `` | `(ram, 0x7f05a0, 8), (unique, 0x17200, 4)` | Direct function call |
| 59 | `0x5db9b0` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x5db9b8` | **INT_ADD** | `(unique, 0x100001f2, 4)` | `(unique, 0x100001ee, 4), (register, 0x18, 4)` | Integer addition |
| 61 | `0x5db9b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 62 | `0x5db9b8` | **MULTIEQUAL** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (ram, 0xc0399c, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x5db9b8` | **PTRSUB** | `(unique, 0x10000195, 4)` | `(const, 0x0, 4), (const, 0xc03a00, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x5db9b8` | **CAST** | `(unique, 0x100001ee, 4)` | `(unique, 0x10000195, 4)` | Type cast without changing bit representation |
| 65 | `0x5db9b8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x5db9bf` | **CALL** | `` | `(ram, 0x749dc0, 8), (unique, 0x17200, 4)` | Direct function call |
| 67 | `0x5db9bf` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x5db9c7` | **INT_ADD** | `(unique, 0x100001fa, 4)` | `(unique, 0x100001f6, 4), (register, 0x18, 4)` | Integer addition |
| 69 | `0x5db9c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 70 | `0x5db9c7` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5db9c7` | **PTRSUB** | `(unique, 0x10000199, 4)` | `(const, 0x0, 4), (const, 0xc03a00, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x5db9c7` | **CAST** | `(unique, 0x100001f6, 4)` | `(unique, 0x10000199, 4)` | Type cast without changing bit representation |
| 73 | `0x5db9c7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x5db9cd` | **INT_ADD** | `(unique, 0x10000202, 4)` | `(unique, 0x100001fe, 4), (register, 0x18, 4)` | Integer addition |
| 75 | `0x5db9cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 76 | `0x5db9cd` | **MULTIEQUAL** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (ram, 0xc0399c, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x5db9cd` | **PTRSUB** | `(unique, 0x1000019d, 4)` | `(const, 0x0, 4), (const, 0xc03a10, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x5db9cd` | **CAST** | `(unique, 0x100001fe, 4)` | `(unique, 0x1000019d, 4)` | Type cast without changing bit representation |
| 79 | `0x5db9cd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000202, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x5db9d3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 81 | `0x5db9d5` | **CBRANCH** | `` | `(ram, 0x5dba03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x5db9d7` | **INT_ADD** | `(unique, 0x10000206, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 83 | `0x5db9d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x5db9d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000206, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x5db9da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 86 | `0x5db9dc` | **CBRANCH** | `` | `(ram, 0x5db9ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x5db9e0` | **CALL** | `` | `(ram, 0x74bf20, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| 88 | `0x5db9e0` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x5db9e6` | **CALL** | `` | `(ram, 0x7f05a0, 8), (unique, 0x17200, 4)` | Direct function call |
| 90 | `0x5db9e6` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x5db9ee` | **INT_ADD** | `(unique, 0x1000020e, 4)` | `(unique, 0x1000020a, 4), (register, 0x18, 4)` | Integer addition |
| 92 | `0x5db9ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 93 | `0x5db9ee` | **MULTIEQUAL** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (ram, 0xc0399c, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x5db9ee` | **PTRSUB** | `(unique, 0x100001a1, 4)` | `(const, 0x0, 4), (const, 0xc03a10, 4)` | Pointer subtraction or struct field offset access |
| 95 | `0x5db9ee` | **CAST** | `(unique, 0x1000020a, 4)` | `(unique, 0x100001a1, 4)` | Type cast without changing bit representation |
| 96 | `0x5db9ee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000020e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x5db9f5` | **CALL** | `` | `(ram, 0x749dc0, 8), (unique, 0x17200, 4)` | Direct function call |
| 98 | `0x5db9f5` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x5db9fd` | **INT_ADD** | `(unique, 0x10000216, 4)` | `(unique, 0x10000212, 4), (register, 0x18, 4)` | Integer addition |
| 100 | `0x5db9fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 101 | `0x5db9fd` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5db9fd` | **PTRSUB** | `(unique, 0x100001a5, 4)` | `(const, 0x0, 4), (const, 0xc03a10, 4)` | Pointer subtraction or struct field offset access |
| 103 | `0x5db9fd` | **CAST** | `(unique, 0x10000212, 4)` | `(unique, 0x100001a5, 4)` | Type cast without changing bit representation |
| 104 | `0x5db9fd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000216, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x5dba03` | **INT_ADD** | `(unique, 0x1000021e, 4)` | `(unique, 0x1000021a, 4), (register, 0x18, 4)` | Integer addition |
| 106 | `0x5dba03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 107 | `0x5dba03` | **MULTIEQUAL** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (ram, 0xc0399c, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x5dba03` | **PTRSUB** | `(unique, 0x100001a9, 4)` | `(const, 0x0, 4), (const, 0xc03a20, 4)` | Pointer subtraction or struct field offset access |
| 109 | `0x5dba03` | **CAST** | `(unique, 0x1000021a, 4)` | `(unique, 0x100001a9, 4)` | Type cast without changing bit representation |
| 110 | `0x5dba03` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000021e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x5dba09` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 112 | `0x5dba0b` | **CBRANCH** | `` | `(ram, 0x5dba39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x5dba0d` | **INT_ADD** | `(unique, 0x10000222, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 114 | `0x5dba0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x5dba0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000222, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x5dba10` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 117 | `0x5dba12` | **CBRANCH** | `` | `(ram, 0x5dba24, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x5dba16` | **CALL** | `` | `(ram, 0x74bf20, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| 119 | `0x5dba16` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x5dba1c` | **CALL** | `` | `(ram, 0x7f05a0, 8), (unique, 0x17200, 4)` | Direct function call |
| 121 | `0x5dba1c` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x5dba24` | **INT_ADD** | `(unique, 0x1000022a, 4)` | `(unique, 0x10000226, 4), (register, 0x18, 4)` | Integer addition |
| 123 | `0x5dba24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 124 | `0x5dba24` | **MULTIEQUAL** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (ram, 0xc0399c, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x5dba24` | **PTRSUB** | `(unique, 0x100001ad, 4)` | `(const, 0x0, 4), (const, 0xc03a20, 4)` | Pointer subtraction or struct field offset access |
| 126 | `0x5dba24` | **CAST** | `(unique, 0x10000226, 4)` | `(unique, 0x100001ad, 4)` | Type cast without changing bit representation |
| 127 | `0x5dba24` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000022a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x5dba2b` | **CALL** | `` | `(ram, 0x749dc0, 8), (unique, 0x17200, 4)` | Direct function call |
| 129 | `0x5dba2b` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0x5dba33` | **INT_ADD** | `(unique, 0x10000232, 4)` | `(unique, 0x1000022e, 4), (register, 0x18, 4)` | Integer addition |
| 131 | `0x5dba33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 132 | `0x5dba33` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5dba33` | **PTRSUB** | `(unique, 0x100001b1, 4)` | `(const, 0x0, 4), (const, 0xc03a20, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x5dba33` | **CAST** | `(unique, 0x1000022e, 4)` | `(unique, 0x100001b1, 4)` | Type cast without changing bit representation |
| 135 | `0x5dba33` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000232, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x5dba39` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 137 | `0x5dba39` | **MULTIEQUAL** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (ram, 0xc0399c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 138 | `0x5dba3f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 139 | `0x5dba3f` | **CBRANCH** | `` | `(ram, 0x5db961, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x5dba45` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x5dba48` | **BRANCH** | `` | `(ram, 0x5dba50, 1)` | Unconditional jump to target address |
| | | | | | |
| 142 | `0x5dba50` | **INT_ADD** | `(unique, 0x1000023a, 4)` | `(unique, 0x10000236, 4), (register, 0x18, 4)` | Integer addition |
| 143 | `0x5dba50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 144 | `0x5dba50` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x5dba50` | **MULTIEQUAL** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (ram, 0xc0399c, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x5dba50` | **PTRSUB** | `(unique, 0x10000165, 4)` | `(const, 0x0, 4), (const, 0xc039a0, 4)` | Pointer subtraction or struct field offset access |
| 147 | `0x5dba50` | **CAST** | `(unique, 0x10000236, 4)` | `(unique, 0x10000165, 4)` | Type cast without changing bit representation |
| 148 | `0x5dba50` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x5dba56` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 150 | `0x5dba58` | **CBRANCH** | `` | `(ram, 0x5dba69, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x5dba5b` | **CALL** | `` | `(ram, 0x7f3820, 8), (unique, 0x17200, 4)` | Direct function call |
| 152 | `0x5dba5b` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x5dba63` | **INT_ADD** | `(unique, 0x10000242, 4)` | `(unique, 0x1000023e, 4), (register, 0x18, 4)` | Integer addition |
| 154 | `0x5dba63` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 155 | `0x5dba63` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5dba63` | **PTRSUB** | `(unique, 0x10000169, 4)` | `(const, 0x0, 4), (const, 0xc039a0, 4)` | Pointer subtraction or struct field offset access |
| 157 | `0x5dba63` | **CAST** | `(unique, 0x1000023e, 4)` | `(unique, 0x10000169, 4)` | Type cast without changing bit representation |
| 158 | `0x5dba63` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000242, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x5dba69` | **INT_ADD** | `(unique, 0x1000024a, 4)` | `(unique, 0x10000246, 4), (register, 0x18, 4)` | Integer addition |
| 160 | `0x5dba69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 161 | `0x5dba69` | **MULTIEQUAL** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (ram, 0xc0399c, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x5dba69` | **PTRSUB** | `(unique, 0x1000016d, 4)` | `(const, 0x0, 4), (const, 0xc039b0, 4)` | Pointer subtraction or struct field offset access |
| 163 | `0x5dba69` | **CAST** | `(unique, 0x10000246, 4)` | `(unique, 0x1000016d, 4)` | Type cast without changing bit representation |
| 164 | `0x5dba69` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000024a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x5dba6f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 166 | `0x5dba71` | **CBRANCH** | `` | `(ram, 0x5dba82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x5dba74` | **CALL** | `` | `(ram, 0x7f3820, 8), (unique, 0x17200, 4)` | Direct function call |
| 168 | `0x5dba74` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 169 | `0x5dba7c` | **INT_ADD** | `(unique, 0x10000252, 4)` | `(unique, 0x1000024e, 4), (register, 0x18, 4)` | Integer addition |
| 170 | `0x5dba7c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 171 | `0x5dba7c` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5dba7c` | **PTRSUB** | `(unique, 0x10000171, 4)` | `(const, 0x0, 4), (const, 0xc039b0, 4)` | Pointer subtraction or struct field offset access |
| 173 | `0x5dba7c` | **CAST** | `(unique, 0x1000024e, 4)` | `(unique, 0x10000171, 4)` | Type cast without changing bit representation |
| 174 | `0x5dba7c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000252, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x5dba82` | **INT_ADD** | `(unique, 0x1000025a, 4)` | `(unique, 0x10000256, 4), (register, 0x18, 4)` | Integer addition |
| 176 | `0x5dba82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 177 | `0x5dba82` | **MULTIEQUAL** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (ram, 0xc0399c, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x5dba82` | **PTRSUB** | `(unique, 0x10000175, 4)` | `(const, 0x0, 4), (const, 0xc039c0, 4)` | Pointer subtraction or struct field offset access |
| 179 | `0x5dba82` | **CAST** | `(unique, 0x10000256, 4)` | `(unique, 0x10000175, 4)` | Type cast without changing bit representation |
| 180 | `0x5dba82` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000025a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x5dba88` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 182 | `0x5dba8a` | **CBRANCH** | `` | `(ram, 0x5dba9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x5dba8d` | **CALL** | `` | `(ram, 0x7f3820, 8), (unique, 0x17200, 4)` | Direct function call |
| 184 | `0x5dba8d` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 185 | `0x5dba95` | **INT_ADD** | `(unique, 0x10000262, 4)` | `(unique, 0x1000025e, 4), (register, 0x18, 4)` | Integer addition |
| 186 | `0x5dba95` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 187 | `0x5dba95` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5dba95` | **PTRSUB** | `(unique, 0x10000179, 4)` | `(const, 0x0, 4), (const, 0xc039c0, 4)` | Pointer subtraction or struct field offset access |
| 189 | `0x5dba95` | **CAST** | `(unique, 0x1000025e, 4)` | `(unique, 0x10000179, 4)` | Type cast without changing bit representation |
| 190 | `0x5dba95` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000262, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x5dba9b` | **INT_ADD** | `(unique, 0x1000026a, 4)` | `(unique, 0x10000266, 4), (register, 0x18, 4)` | Integer addition |
| 192 | `0x5dba9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 193 | `0x5dba9b` | **MULTIEQUAL** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (ram, 0xc0399c, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x5dba9b` | **PTRSUB** | `(unique, 0x1000017d, 4)` | `(const, 0x0, 4), (const, 0xc039d0, 4)` | Pointer subtraction or struct field offset access |
| 195 | `0x5dba9b` | **CAST** | `(unique, 0x10000266, 4)` | `(unique, 0x1000017d, 4)` | Type cast without changing bit representation |
| 196 | `0x5dba9b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000026a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x5dbaa1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 198 | `0x5dbaa3` | **CBRANCH** | `` | `(ram, 0x5dbab4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x5dbaa6` | **CALL** | `` | `(ram, 0x7f3820, 8), (unique, 0x17200, 4)` | Direct function call |
| 200 | `0x5dbaa6` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 201 | `0x5dbaae` | **INT_ADD** | `(unique, 0x10000272, 4)` | `(unique, 0x1000026e, 4), (register, 0x18, 4)` | Integer addition |
| 202 | `0x5dbaae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 203 | `0x5dbaae` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5dbaae` | **PTRSUB** | `(unique, 0x10000181, 4)` | `(const, 0x0, 4), (const, 0xc039d0, 4)` | Pointer subtraction or struct field offset access |
| 205 | `0x5dbaae` | **CAST** | `(unique, 0x1000026e, 4)` | `(unique, 0x10000181, 4)` | Type cast without changing bit representation |
| 206 | `0x5dbaae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000272, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x5dbab4` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 208 | `0x5dbab4` | **MULTIEQUAL** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (ram, 0xc0399c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 209 | `0x5dbaba` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 210 | `0x5dbaba` | **CBRANCH** | `` | `(ram, 0x5dba50, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x5dbac1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731850, 8), (unique, 0x10000161, 4)` | Direct function call |
| 212 | `0x5dbac1` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5dbac1` | **COPY** | `(unique, 0x10000161, 4)` | `(const, 0x86bf14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x5dbac9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 215 | `0x5dbace` | **CBRANCH** | `` | `(ram, 0x5dbad7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x5dbad1` | **CALL** | `` | `(ram, 0x731cd0, 8), (register, 0x0, 4)` | Direct function call |
| 217 | `0x5dbad1` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 218 | `0x5dbad7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 219 | `0x5dbad7` | **COPY** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4)` | Direct copy/assignment of a value |
| 220 | `0x5dbad7` | **MULTIEQUAL** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (ram, 0xc0399c, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |