# P-code Listing: `FUN_0077196b`

> **Function:** `FUN_0077196b` | **Entry:** `0x77196b` | **Total ops:** 150

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0076e033` | `0x76e033` | — | [method.md](../FUN_0076e033_0x76e033/method.md) | No |
| `FUN_0076fc66` | `0x76fc66` | — | [method.md](../FUN_0076fc66_0x76fc66/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char * | char | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x771971` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1 | `0x771971` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x771974` | **BRANCH** | `` | `(ram, 0x771987, 1)` | Unconditional jump to target address |
| | | | | | |
| 3 | `0x771976` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x771979` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x77197c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 6 | `0x77197c` | **CBRANCH** | `` | `(ram, 0x7719af, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x77197e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x771981` | **CBRANCH** | `` | `(ram, 0x7719a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x771984` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x771985` | **CBRANCH** | `` | `(ram, 0x7719a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x77198b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76e033, 8), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 12 | `0x771990` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 13 | `0x771992` | **CBRANCH** | `` | `(ram, 0x771976, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x771997` | **INT_ADD** | `(unique, 0x100000c6, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 15 | `0x771997` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 16 | `0x771997` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x77199a` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 18 | `0x77199a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 19 | `0x77199a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x7719a2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xd, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x7719a3` | **CBRANCH** | `` | `(ram, 0x77199d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x7719aa` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x7719aa` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x7719aa` | **COPY** | `(register, 0x0, 4)` | `(const, 0x10e, 4)` | Direct copy/assignment of a value |
| 25 | `0x7719aa` | **COPY** | `(register, 0x0, 4)` | `(const, 0x10f, 4)` | Direct copy/assignment of a value |
| 26 | `0x7719aa` | **COPY** | `(register, 0x0, 4)` | `(const, 0x110, 4)` | Direct copy/assignment of a value |
| 27 | `0x7719aa` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 28 | `0x7719aa` | **COPY** | `(register, 0x0, 4)` | `(const, 0x110, 4)` | Direct copy/assignment of a value |
| 29 | `0x7719aa` | **COPY** | `(register, 0x0, 4)` | `(const, 0x110, 4)` | Direct copy/assignment of a value |
| 30 | `0x7719aa` | **COPY** | `(register, 0x0, 4)` | `(const, 0x110, 4)` | Direct copy/assignment of a value |
| 31 | `0x7719aa` | **COPY** | `(register, 0x0, 4)` | `(const, 0x110, 4)` | Direct copy/assignment of a value |
| 32 | `0x7719aa` | **COPY** | `(register, 0x0, 4)` | `(const, 0x110, 4)` | Direct copy/assignment of a value |
| 33 | `0x7719aa` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x7719ae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 35 | `0x7719ae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 36 | `0x7719ae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 37 | `0x7719ae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 38 | `0x7719ae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 39 | `0x7719ae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 40 | `0x7719ae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 41 | `0x7719ae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 42 | `0x7719ae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 43 | `0x7719ae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 44 | `0x7719ae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 45 | `0x7719ae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 46 | `0x7719af` | **CBRANCH** | `` | `(ram, 0x7719e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x7719b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x7719b3` | **CBRANCH** | `` | `(ram, 0x7719a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x7719b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x7719ba` | **CBRANCH** | `` | `(ram, 0x7719d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x7719bc` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 52 | `0x7719bc` | **CBRANCH** | `` | `(ram, 0x7719a5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x7719c1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x4, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 54 | `0x7719c1` | **CBRANCH** | `` | `(ram, 0x7719cf, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x7719c6` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x8, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 56 | `0x7719c6` | **CBRANCH** | `` | `(ram, 0x7719a5, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x7719d6` | **INT_ADD** | `(unique, 0x100000ce, 4)` | `(register, 0x4, 4), (const, 0x19, 4)` | Integer addition |
| 58 | `0x7719d6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x7719d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 60 | `0x7719d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x7719da` | **CBRANCH** | `` | `(ram, 0x7719a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x7719dc` | **INT_ADD** | `(unique, 0x100000d2, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 63 | `0x7719dc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x7719dc` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 65 | `0x7719dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x7719e2` | **INT_ADD** | `(unique, 0x100000d6, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 67 | `0x7719e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x7719e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x7719e5` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x87a430, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x7719ee` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x7719ef` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 72 | `0x7719ef` | **COPY** | `(unique, 0x100000a2, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 73 | `0x7719ef` | **COPY** | `(unique, 0x100000ba, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x7719f1` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 75 | `0x7719f1` | **CBRANCH** | `` | `(ram, 0x7719f3, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 76 | `0x7719f1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 77 | `0x7719f1` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 78 | `0x7719f1` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 79 | `0x7719f1` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 80 | `0x7719f1` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 81 | `0x7719f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 82 | `0x7719f1` | **CBRANCH** | `` | `(ram, 0x7719f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 83 | `0x7719f1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x7719f1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000a2, 4), (unique, 0x100000a6, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x7719f1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000ba, 4), (unique, 0x100000be, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x7719f1` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x7719f1` | **COPY** | `(unique, 0x100000a6, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 88 | `0x7719f1` | **COPY** | `(unique, 0x100000be, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x7719f3` | **CBRANCH** | `` | `(ram, 0x7719fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 90 | `0x7719f3` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x7719f5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x101, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x7719fa` | **BRANCH** | `` | `(ram, 0x7719aa, 1)` | Unconditional jump to target address |
| | | | | | |
| 93 | `0x7719fe` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x87a428, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x771a05` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x771a06` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 96 | `0x771a06` | **COPY** | `(unique, 0x1000009a, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 97 | `0x771a06` | **COPY** | `(unique, 0x100000b2, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x771a08` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 99 | `0x771a08` | **CBRANCH** | `` | `(ram, 0x771a0a, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 100 | `0x771a08` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 101 | `0x771a08` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 102 | `0x771a08` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 103 | `0x771a08` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 104 | `0x771a08` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 105 | `0x771a08` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 106 | `0x771a08` | **CBRANCH** | `` | `(ram, 0x771a08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 107 | `0x771a08` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x771a08` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000009a, 4), (unique, 0x1000009e, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x771a08` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000b2, 4), (unique, 0x100000b6, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x771a08` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x771a08` | **COPY** | `(unique, 0x1000009e, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 112 | `0x771a08` | **COPY** | `(unique, 0x100000b6, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x771a0a` | **CBRANCH** | `` | `(ram, 0x771a13, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 114 | `0x771a0a` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 115 | `0x771a0c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x111, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x771a11` | **BRANCH** | `` | `(ram, 0x7719aa, 1)` | Unconditional jump to target address |
| | | | | | |
| 117 | `0x771a17` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x87a420, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x771a1c` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x771a1d` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 120 | `0x771a1d` | **COPY** | `(unique, 0x10000092, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 121 | `0x771a1d` | **COPY** | `(unique, 0x100000aa, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x771a1f` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 123 | `0x771a1f` | **CBRANCH** | `` | `(ram, 0x771a21, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 124 | `0x771a1f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 125 | `0x771a1f` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 126 | `0x771a1f` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 127 | `0x771a1f` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 128 | `0x771a1f` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 129 | `0x771a1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 130 | `0x771a1f` | **CBRANCH** | `` | `(ram, 0x771a1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 131 | `0x771a1f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x771a1f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000092, 4), (unique, 0x10000096, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x771a1f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000aa, 4), (unique, 0x100000ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x771a1f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x771a1f` | **COPY** | `(unique, 0x10000096, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 136 | `0x771a1f` | **COPY** | `(unique, 0x100000ae, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x771a21` | **CBRANCH** | `` | `(ram, 0x771a2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 138 | `0x771a21` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 139 | `0x771a23` | **COPY** | `(register, 0x0, 4)` | `(const, 0x112, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x771a28` | **BRANCH** | `` | `(ram, 0x7719aa, 1)` | Unconditional jump to target address |
| | | | | | |
| 141 | `0x771a2a` | **INT_ADD** | `(unique, 0x100000da, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 142 | `0x771a2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x771a2a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 144 | `0x771a2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x771a2e` | **CBRANCH** | `` | `(ram, 0x771a3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x771a33` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76fc66, 8), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 147 | `0x771a38` | **BRANCH** | `` | `(ram, 0x7719aa, 1)` | Unconditional jump to target address |
| | | | | | |
| 148 | `0x771a3d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x10d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x771a42` | **BRANCH** | `` | `(ram, 0x7719aa, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |