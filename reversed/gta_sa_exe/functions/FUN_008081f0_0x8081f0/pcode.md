# P-code Listing: `FUN_008081f0`

> **Function:** `FUN_008081f0` | **Entry:** `0x8081f0` | **Total ops:** 123

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00810040` | `0x810040` | — | [method.md](../FUN_00810040_0x810040/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8081fd` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9bc58, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x8081fd` | **INT_ADD** | `(unique, 0x1000006f, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 2 | `0x8081fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 3 | `0x8081fd` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x808201` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9bc58, 4), (const, 0x18, 4)` | Integer addition |
| 5 | `0x808201` | **INT_ADD** | `(unique, 0x10000073, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 6 | `0x808201` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 7 | `0x808201` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x808205` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| 9 | `0x808205` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x808205` | **INDIRECT** | `(ram, 0xc9bc58, 4)` | `(ram, 0xc9bc58, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x808212` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9bc58, 4), (const, 0x10, 4)` | Integer addition |
| 12 | `0x808212` | **INT_ADD** | `(unique, 0x10000077, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 13 | `0x808212` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 14 | `0x808212` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x808216` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9bc58, 4), (const, 0x18, 4)` | Integer addition |
| 16 | `0x808216` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 17 | `0x808216` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x80821a` | **INT_NOTEQUAL** | `(unique, 0x10000056, 1)` | `(unique, 0x10000052, 4), (unique, 0x7400, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x80821c` | **CBRANCH** | `` | `(ram, 0x808282, 1), (unique, 0x10000056, 1)` | Conditional branch based on boolean condition |
| 20 | `0x80821c` | **MULTIEQUAL** | `(unique, 0x10000052, 4)` | `(unique, 0x1000005f, 4), (unique, 0x10000063, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x80821c` | **MULTIEQUAL** | `(unique, 0x10000057, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x80821c` | **MULTIEQUAL** | `(unique, 0x1000005b, 4)` | `(ram, 0xc9bc58, 4), (ram, 0xc9bc58, 4), (ram, 0xc9bc58, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x80821c` | **COPY** | `(unique, 0x1000005f, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x808221` | **LOAD** | `(unique, 0x1000007f, 4)` | `(const, 0x1a1, 4), (unique, 0x10000052, 4)` | Load value from memory address |
| 25 | `0x808221` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x808223` | **LOAD** | `(unique, 0x10000083, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x808223` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000052, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x808223` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x808226` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x808228` | **CBRANCH** | `` | `(ram, 0x808230, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x80822b` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x10000052, 4)` | Indirect (virtual/computed) function call |
| 32 | `0x80822b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000057, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x80822b` | **INDIRECT** | `(ram, 0xc9bc58, 4)` | `(unique, 0x1000005b, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x808230` | **LOAD** | `(unique, 0x10000087, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x808230` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000057, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x808230` | **MULTIEQUAL** | `(ram, 0xc9bc58, 4)` | `(unique, 0x1000005b, 4), (ram, 0xc9bc58, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x808230` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000052, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x808230` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x808233` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x808235` | **CBRANCH** | `` | `(ram, 0x80823d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x808237` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x808237` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x808237` | **INDIRECT** | `(ram, 0xc9bc58, 4)` | `(ram, 0xc9bc58, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x80823d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000052, 4)` | Load value from memory address |
| 45 | `0x80823d` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x80823d` | **MULTIEQUAL** | `(ram, 0xc9bc58, 4)` | `(ram, 0xc9bc58, 4), (ram, 0xc9bc58, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x808240` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x808242` | **CBRANCH** | `` | `(ram, 0x80826a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x808244` | **LOAD** | `(unique, 0x1000008f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x808244` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000052, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x808244` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x808247` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| 53 | `0x808247` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x808247` | **INDIRECT** | `(ram, 0xc9bc58, 4)` | `(ram, 0xc9bc58, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x808249` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000052, 4)` | Load value from memory address |
| | | | | | |
| 56 | `0x80824b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x80824b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000052, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x80824e` | **INT_ADD** | `(unique, 0x10000093, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 59 | `0x80824e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 60 | `0x80824e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x80824e` | **INDIRECT** | `(ram, 0xc9bc58, 4)` | `(ram, 0xc9bc58, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x80824e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x80825c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x80825c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000052, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x80825f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9bc58, 4), (const, 0x4, 4)` | Integer addition |
| 66 | `0x80825f` | **INT_ADD** | `(unique, 0x10000097, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 67 | `0x80825f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 68 | `0x80825f` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 69 | `0x80825f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 70 | `0x80825f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x80825f` | **INDIRECT** | `(ram, 0xc9bc58, 4)` | `(ram, 0xc9bc58, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x80825f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x808263` | **CALL** | `` | `(ram, 0x810040, 8)` | Direct function call |
| 74 | `0x808263` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x808263` | **INDIRECT** | `(ram, 0xc9bc58, 4)` | `(ram, 0xc9bc58, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x808268` | **BRANCH** | `` | `(ram, 0x808275, 1)` | Unconditional jump to target address |
| 77 | `0x808268` | **COPY** | `(unique, 0x10000063, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x80826f` | **INT_ADD** | `(unique, 0x1000008b, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 79 | `0x80826f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 80 | `0x80826f` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x10000052, 4)` | Indirect (virtual/computed) function call |
| 81 | `0x80826f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x80826f` | **INDIRECT** | `(ram, 0xc9bc58, 4)` | `(ram, 0xc9bc58, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x80826f` | **COPY** | `(unique, 0x10000067, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 84 | `0x80826f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x80828a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x1000005b, 4), (const, 0x10, 4)` | Integer addition |
| 86 | `0x80828a` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x10000057, 4)` | Integer addition |
| | | | | | |
| 87 | `0x80828e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000009b, 4), (unique, 0x74...` | Store value to memory address |
| 88 | `0x80828e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000057, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x80828e` | **INDIRECT** | `(ram, 0xc9bc58, 4)` | `(unique, 0x1000005b, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x80828e` | **CAST** | `(unique, 0x1000009b, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x80829b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9bc58, 4), (const, 0x10, 4)` | Integer addition |
| 92 | `0x80829b` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| | | | | | |
| 93 | `0x80829f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9bc58, 4), (const, 0x14, 4)` | Integer addition |
| 94 | `0x80829f` | **INT_ADD** | `(unique, 0x1000009f, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 95 | `0x80829f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x7400, 4)` | Store value to memory address |
| 96 | `0x80829f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x80829f` | **INDIRECT** | `(ram, 0xc9bc58, 4)` | `(ram, 0xc9bc58, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x80829f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x8082ae` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9bc58, 4), (const, 0x18, 4)` | Integer addition |
| 100 | `0x8082ae` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| | | | | | |
| 101 | `0x8082b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a3, 4), (unique, 0x74...` | Store value to memory address |
| 102 | `0x8082b2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x8082b2` | **INDIRECT** | `(ram, 0xc9bc58, 4)` | `(ram, 0xc9bc58, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x8082b2` | **CAST** | `(unique, 0x100000a3, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x8082bf` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9bc58, 4), (const, 0x18, 4)` | Integer addition |
| 106 | `0x8082bf` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| | | | | | |
| 107 | `0x8082c3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9bc58, 4), (const, 0x1c, 4)` | Integer addition |
| 108 | `0x8082c3` | **INT_ADD** | `(unique, 0x100000a7, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 109 | `0x8082c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x7400, 4)` | Store value to memory address |
| 110 | `0x8082c3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x8082c3` | **INDIRECT** | `(ram, 0xc9bc58, 4)` | `(ram, 0xc9bc58, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x8082c3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x8082d2` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9bc58, 4), (const, 0x8, 4)` | Integer addition |
| 114 | `0x8082d2` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 115 | `0x8082d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 116 | `0x8082d2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x8082d2` | **INDIRECT** | `(ram, 0xc9bc58, 4)` | `(ram, 0xc9bc58, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x8082d2` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x8082da` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x8082df` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 121 | `0x8082df` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 122 | `0x8082df` | **COPY** | `(ram, 0xc9bc58, 4)` | `(ram, 0xc9bc58, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SUB** | Integer subtraction |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |