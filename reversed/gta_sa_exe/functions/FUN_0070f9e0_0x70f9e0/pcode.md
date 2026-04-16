# P-code Listing: `FUN_0070f9e0`

> **Function:** `FUN_0070f9e0` | **Entry:** `0x70f9e0` | **Total ops:** 109

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f9d30` | `0x7f9d30` | — | [method.md](../FUN_007f9d30_0x7f9d30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70f9e4` | **CALL** | `` | `(ram, 0x7f9d30, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x70f9e4` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x70f9e4` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x70f9e4` | **INDIRECT** | `(ram, 0xc6a1b0, 4)` | `(ram, 0xc6a1b0, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x70f9e4` | **INDIRECT** | `(ram, 0xc6a890, 4)` | `(ram, 0xc6a890, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x70f9ec` | **PTRSUB** | `(ram, 0xc6a168, 4)` | `(const, 0x0, 4), (const, 0xc6a198, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x70f9f6` | **COPY** | `(ram, 0xc6a16c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x70f9fc` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x70fa00` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x70fa00` | **MULTIEQUAL** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (ram, 0xc6a168, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x70fa00` | **MULTIEQUAL** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (ram, 0xc6a16c, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x70fa00` | **MULTIEQUAL** | `(ram, 0xc6a1b0, 4)` | `(ram, 0xc6a1b0, 4), (ram, 0xc6a1b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x70fa00` | **MULTIEQUAL** | `(ram, 0xc6a890, 4)` | `(ram, 0xc6a890, 4), (ram, 0xc6a890, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x70fa02` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 14 | `0x70fa05` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x70fa07` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x70fa07` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x70fa07` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x70fa07` | **INDIRECT** | `(ram, 0xc6a1b0, 4)` | `(ram, 0xc6a1b0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x70fa07` | **INDIRECT** | `(ram, 0xc6a890, 4)` | `(ram, 0xc6a890, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x70fa07` | **PTRSUB** | `(unique, 0x1000002a, 4)` | `(const, 0x0, 4), (const, 0xc6a198, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x70fa07` | **INT_MULT** | `(unique, 0x1000004e, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer multiplication |
| 22 | `0x70fa07` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000002a, 4), (unique, 0x1000004e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x70fa0d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 24 | `0x70fa0d` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x70fa0d` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x70fa0d` | **INDIRECT** | `(ram, 0xc6a1b0, 4)` | `(ram, 0xc6a1b0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x70fa0d` | **INDIRECT** | `(ram, 0xc6a890, 4)` | `(ram, 0xc6a890, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x70fa0d` | **PTRSUB** | `(unique, 0x1000002e, 4)` | `(const, 0x0, 4), (const, 0xc6a19c, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x70fa0d` | **INT_MULT** | `(unique, 0x10000056, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer multiplication |
| 30 | `0x70fa0d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000002e, 4), (unique, 0x10000056, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x70fa14` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000032, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x70fa14` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 33 | `0x70fa14` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x70fa14` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x70fa14` | **INDIRECT** | `(ram, 0xc6a1b0, 4)` | `(ram, 0xc6a1b0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x70fa14` | **INDIRECT** | `(ram, 0xc6a890, 4)` | `(ram, 0xc6a890, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x70fa14` | **PTRSUB** | `(unique, 0x10000032, 4)` | `(const, 0x0, 4), (const, 0xc6a19e, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x70fa1a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 39 | `0x70fa1a` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x70fa1a` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x70fa1a` | **INDIRECT** | `(ram, 0xc6a1b0, 4)` | `(ram, 0xc6a1b0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x70fa1a` | **INDIRECT** | `(ram, 0xc6a890, 4)` | `(ram, 0xc6a890, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x70fa1a` | **PTRSUB** | `(unique, 0x1000003a, 4)` | `(const, 0x0, 4), (const, 0xc6a1a4, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x70fa1a` | **INT_MULT** | `(unique, 0x1000005e, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer multiplication |
| 45 | `0x70fa1a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003a, 4), (unique, 0x1000005e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x70fa20` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 47 | `0x70fa20` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x70fa20` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x70fa20` | **INDIRECT** | `(ram, 0xc6a1b0, 4)` | `(ram, 0xc6a1b0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x70fa20` | **INDIRECT** | `(ram, 0xc6a890, 4)` | `(ram, 0xc6a890, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x70fa20` | **PTRSUB** | `(unique, 0x10000036, 4)` | `(const, 0x0, 4), (const, 0xc6a1a0, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x70fa20` | **INT_MULT** | `(unique, 0x10000066, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer multiplication |
| 53 | `0x70fa20` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000036, 4), (unique, 0x10000066, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x70fa26` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 55 | `0x70fa26` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x70fa26` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x70fa26` | **INDIRECT** | `(ram, 0xc6a1b0, 4)` | `(ram, 0xc6a1b0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x70fa26` | **INDIRECT** | `(ram, 0xc6a890, 4)` | `(ram, 0xc6a890, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x70fa26` | **PTRSUB** | `(unique, 0x1000003e, 4)` | `(const, 0x0, 4), (const, 0xc6a1a8, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x70fa26` | **INT_MULT** | `(unique, 0x1000006e, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer multiplication |
| 61 | `0x70fa26` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003e, 4), (unique, 0x1000006e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x70fa2c` | **CBRANCH** | `` | `(ram, 0x70fa4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x70fa2e` | **COPY** | `(ram, 0xc6a1b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x70fa34` | **MULTIEQUAL** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (ram, 0xc6a168, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x70fa34` | **MULTIEQUAL** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (ram, 0xc6a16c, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x70fa34` | **MULTIEQUAL** | `(ram, 0xc6a1b0, 4)` | `(ram, 0xc6a1b0, 4), (ram, 0xc6a1b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x70fa34` | **MULTIEQUAL** | `(ram, 0xc6a890, 4)` | `(ram, 0xc6a890, 4), (ram, 0xc6a890, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x70fa34` | **PTRSUB** | `(unique, 0x1000004a, 4)` | `(const, 0x0, 4), (const, 0xc6a1b4, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x70fa34` | **INT_MULT** | `(unique, 0x10000076, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer multiplication |
| 70 | `0x70fa34` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000004a, 4), (unique, 0x10000076, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x70fa3a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x6800, 4)` | Store value to memory address |
| 72 | `0x70fa3a` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x70fa3a` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x70fa3a` | **INDIRECT** | `(ram, 0xc6a1b0, 4)` | `(ram, 0xc6a1b0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x70fa3a` | **INDIRECT** | `(ram, 0xc6a890, 4)` | `(ram, 0xc6a890, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x70fa3a` | **PTRSUB** | `(unique, 0x10000042, 4)` | `(const, 0x0, 4), (const, 0xc6a1ac, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x70fa3a` | **INT_MULT** | `(unique, 0x1000007e, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer multiplication |
| 78 | `0x70fa3a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000042, 4), (unique, 0x1000007e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x70fa40` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 80 | `0x70fa40` | **MULTIEQUAL** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (ram, 0xc6a168, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x70fa40` | **MULTIEQUAL** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (ram, 0xc6a16c, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x70fa40` | **MULTIEQUAL** | `(ram, 0xc6a1b0, 4)` | `(ram, 0xc6a1b0, 4), (ram, 0xc6a1b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x70fa40` | **MULTIEQUAL** | `(ram, 0xc6a890, 4)` | `(ram, 0xc6a890, 4), (ram, 0xc6a890, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x70fa44` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x3f, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 85 | `0x70fa44` | **CBRANCH** | `` | `(ram, 0x70fa00, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x70fa46` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000008e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 87 | `0x70fa46` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 88 | `0x70fa46` | **INT_RIGHT** | `(unique, 0x1000008e, 4)` | `(unique, 0x10000092, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 89 | `0x70fa46` | **CAST** | `(unique, 0x10000092, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x70fa49` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 91 | `0x70fa49` | **COPY** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4)` | Direct copy/assignment of a value |
| 92 | `0x70fa49` | **COPY** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4)` | Direct copy/assignment of a value |
| 93 | `0x70fa49` | **COPY** | `(ram, 0xc6a1b0, 4)` | `(ram, 0xc6a1b0, 4)` | Direct copy/assignment of a value |
| 94 | `0x70fa49` | **COPY** | `(ram, 0xc6a890, 4)` | `(ram, 0xc6a890, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x70fa4a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 96 | `0x70fa4d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000026, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 97 | `0x70fa4d` | **PTRSUB** | `(unique, 0x10000026, 4)` | `(const, 0x0, 4), (const, 0xc6a17c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 98 | `0x70fa53` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x6800, 4)` | Store value to memory address |
| 99 | `0x70fa53` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x70fa53` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x70fa53` | **INDIRECT** | `(ram, 0xc6a1b0, 4)` | `(ram, 0xc6a1b0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x70fa53` | **INDIRECT** | `(ram, 0xc6a890, 4)` | `(ram, 0xc6a890, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x70fa53` | **PTRSUB** | `(unique, 0x10000046, 4)` | `(const, 0x0, 4), (const, 0xc6a1b0, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x70fa53` | **INT_MULT** | `(unique, 0x10000086, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer multiplication |
| 105 | `0x70fa53` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000046, 4), (unique, 0x10000086, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x70fa59` | **CBRANCH** | `` | `(ram, 0x70fa34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x70fa5b` | **COPY** | `(ram, 0xc6a890, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x70fa61` | **BRANCH** | `` | `(ram, 0x70fa40, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |