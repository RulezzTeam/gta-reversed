# P-code Listing: `FUN_0050a4f0`

> **Function:** `FUN_0050a4f0` | **Entry:** `0x50a4f0` | **Total ops:** 393

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_0053fe70` | `0x53fe70` | — | [method.md](../FUN_0053fe70_0x53fe70/method.md) | No |
| `FUN_0053fec0` | `0x53fec0` | — | [method.md](../FUN_0053fec0_0x53fec0/method.md) | No |
| `FUN_0053fdd0` | `0x53fdd0` | — | [method.md](../FUN_0053fdd0_0x53fdd0/method.md) | No |
| `FUN_0053fe10` | `0x53fe10` | — | [method.md](../FUN_0053fe10_0x53fe10/method.md) | No |
| `FUN_00509ae0` | `0x509ae0` | — | [method.md](../FUN_00509ae0_0x509ae0/method.md) | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |
| char | char | — |
| bool | bool | — |
| uint | uint | — |
| uint3 | uint3 | — |
| float10 | float10 | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x50a4f8` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1 | `0x50a4f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000346, 4)` | Load value from memory address |
| 2 | `0x50a4f8` | **CAST** | `(unique, 0x10000346, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x50a4fe` | **INT_ADD** | `(unique, 0x1000034a, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 4 | `0x50a4fe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x50a4fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x50a501` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 7 | `0x50a505` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x50a507` | **CBRANCH** | `` | `(ram, 0x50a514, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x50a50b` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 10 | `0x50a511` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 11 | `0x50a511` | **COPY** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1)` | Direct copy/assignment of a value |
| 12 | `0x50a511` | **COPY** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1)` | Direct copy/assignment of a value |
| 13 | `0x50a511` | **COPY** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1)` | Direct copy/assignment of a value |
| 14 | `0x50a511` | **COPY** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1)` | Direct copy/assignment of a value |
| 15 | `0x50a511` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x50a514` | **INT_ADD** | `(unique, 0x1000034e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 17 | `0x50a514` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x50a514` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x50a517` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x50a519` | **CBRANCH** | `` | `(ram, 0x50a52e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x50a51d` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 22 | `0x50a51d` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x50a51d` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x50a51d` | **INDIRECT** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x50a51d` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x50a51d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x50a522` | **INT_ADD** | `(unique, 0x10000352, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 28 | `0x50a522` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x50a522` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000352, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x50a529` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 31 | `0x50a529` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x50a529` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x50a529` | **INDIRECT** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x50a529` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x50a529` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x50a52e` | **INT_ADD** | `(unique, 0x10000356, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 37 | `0x50a52e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x50a52e` | **MULTIEQUAL** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (ram, 0xb6f042, 1)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x50a52e` | **MULTIEQUAL** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (ram, 0xb6f043, 1)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x50a52e` | **MULTIEQUAL** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (ram, 0xb6f05f, 1)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x50a52e` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x50a52e` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x50a52e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000356, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x50a531` | **INT_ADD** | `(unique, 0x1000035a, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 45 | `0x50a531` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x50a531` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x50a534` | **INT_ADD** | `(unique, 0x1000035e, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 48 | `0x50a534` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000035e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x50a537` | **INT_ADD** | `(unique, 0x10000362, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 50 | `0x50a537` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x50a537` | **FLOAT_MULT** | `(unique, 0x10000064, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 52 | `0x50a537` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000362, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x50a53a` | **INT_ADD** | `(unique, 0x10000366, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 54 | `0x50a53a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000366, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x50a53d` | **INT_ADD** | `(unique, 0x1000036a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 56 | `0x50a53d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x50a53d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x50a540` | **INT_ADD** | `(unique, 0x1000036e, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 59 | `0x50a540` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x50a540` | **FLOAT_MULT** | `(unique, 0x10000090, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 61 | `0x50a540` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x50a543` | **FLOAT_ADD** | `(unique, 0x1000006c, 4)` | `(unique, 0x10000090, 4), (unique, 0x10000064, 4)` | Floating-point addition |
| | | | | | |
| 63 | `0x50a545` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 64 | `0x50a547` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x50a547` | **FLOAT_MULT** | `(unique, 0x10000084, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 66 | `0x50a549` | **FLOAT_ADD** | `(unique, 0x10000078, 4)` | `(unique, 0x10000084, 4), (unique, 0x1000006c, 4)` | Floating-point addition |
| | | | | | |
| 67 | `0x50a55d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 68 | `0x50a55f` | **INT_ADD** | `(unique, 0x10000372, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 69 | `0x50a55f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x50a55f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000372, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x50a56d` | **FLOAT_MULT** | `(unique, 0x100000a9, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 72 | `0x50a57d` | **FLOAT_MULT** | `(unique, 0x100000bd, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 73 | `0x50a581` | **FLOAT_ADD** | `(unique, 0x100000b1, 4)` | `(unique, 0x100000bd, 4), (unique, 0x100000a9, 4)` | Floating-point addition |
| | | | | | |
| 74 | `0x50a58b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3b6bedfa, 4), (unique, 0x100000b1, 4)` | Floating-point less-than |
| | | | | | |
| 75 | `0x50a58e` | **CBRANCH** | `` | `(ram, 0x50a5a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x50a590` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 77 | `0x50a594` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 78 | `0x50a596` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 79 | `0x50a59a` | **CALLOTHER** | `(unique, 0x10000376, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 80 | `0x50a59a` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x10000376, 10)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x50a59c` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3fc90fdb, 4)` | P-code operation |
| 82 | `0x50a59c` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 83 | `0x50a5a2` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 84 | `0x50a5a6` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x50a5aa` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x19c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 86 | `0x50a5aa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000380, 4)` | Load value from memory address |
| 87 | `0x50a5aa` | **CAST** | `(unique, 0x10000380, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x50a5b0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 89 | `0x50a5b0` | **FLOAT_SUB** | `(unique, 0x100000d5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 90 | `0x50a5b2` | **PTRADD** | `(unique, 0x10000384, 4)` | `(register, 0x4, 4), (const, 0xbc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 91 | `0x50a5b2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000384, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x50a5b8` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 93 | `0x50a5b8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000388, 4)` | Load value from memory address |
| 94 | `0x50a5b8` | **CAST** | `(unique, 0x10000388, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x50a5be` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x50a5be` | **FLOAT_SUB** | `(unique, 0x10000111, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 97 | `0x50a5be` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x50a5c3` | **FLOAT_MULT** | `(unique, 0x10000109, 4)` | `(unique, 0x10000111, 4), (unique, 0x10000111, 4)` | Floating-point multiplication |
| | | | | | |
| 99 | `0x50a5c7` | **FLOAT_MULT** | `(unique, 0x100000e9, 4)` | `(unique, 0x100000d5, 4), (unique, 0x100000d5, 4)` | Floating-point multiplication |
| | | | | | |
| 100 | `0x50a5c9` | **FLOAT_ADD** | `(unique, 0x100000ed, 4)` | `(unique, 0x100000e9, 4), (unique, 0x10000109, 4)` | Floating-point addition |
| | | | | | |
| 101 | `0x50a5cb` | **FLOAT_SQRT** | `(unique, 0x100000f5, 4)` | `(unique, 0x100000ed, 4)` | Floating-point square root |
| | | | | | |
| 102 | `0x50a5d9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 103 | `0x50a5d9` | **FLOAT_SUB** | `(unique, 0x10000131, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 104 | `0x50a5e3` | **FLOAT_LESS** | `(unique, 0x10000327, 1)` | `(const, 0x40490fdb, 4), (unique, 0x10000328, 4)` | Floating-point less-than |
| | | | | | |
| 105 | `0x50a5e6` | **CBRANCH** | `` | `(ram, 0x50a603, 1), (unique, 0x10000327, 1)` | Conditional branch based on boolean condition |
| 106 | `0x50a5e6` | **MULTIEQUAL** | `(unique, 0x10000328, 4)` | `(unique, 0x10000131, 4), (unique, 0x1000013d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 107 | `0x50a5f0` | **FLOAT_SUB** | `(unique, 0x1000013d, 4)` | `(unique, 0x10000328, 4), (const, 0x40c90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 108 | `0x50a603` | **FLOAT_LESS** | `(unique, 0x100002fc, 1)` | `(unique, 0x100002fd, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| | | | | | |
| 109 | `0x50a60e` | **CBRANCH** | `` | `(ram, 0x50a623, 1), (unique, 0x100002fc, 1)` | Conditional branch based on boolean condition |
| 110 | `0x50a60e` | **MULTIEQUAL** | `(unique, 0x100002fd, 4)` | `(unique, 0x10000159, 4), (unique, 0x10000328, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 111 | `0x50a610` | **FLOAT_ADD** | `(unique, 0x10000159, 4)` | `(unique, 0x100002fd, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| | | | | | |
| 112 | `0x50a623` | **FLOAT_ABS** | `(unique, 0x10000151, 4)` | `(unique, 0x100002fd, 4)` | Floating-point absolute value |
| | | | | | |
| 113 | `0x50a62d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3eb2b8c0, 4), (unique, 0x10000151, 4)` | Floating-point less-than |
| | | | | | |
| 114 | `0x50a630` | **CBRANCH** | `` | `(ram, 0x50a643, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x50a632` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3dcccccd, 4), (unique, 0x10000078, 4)` | Floating-point less-than |
| | | | | | |
| 116 | `0x50a634` | **CBRANCH** | `` | `(ram, 0x50a643, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x50a63b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f080, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 118 | `0x50a63d` | **CBRANCH** | `` | `(ram, 0x50a643, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x50a63f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 120 | `0x50a63f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 121 | `0x50a63f` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x50a63f` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x50a63f` | **INDIRECT** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x50a63f` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x50a63f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x50a643` | **MULTIEQUAL** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (ram, 0xb6f042, 1), (ram, 0xb6f042, 1...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x50a643` | **MULTIEQUAL** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (ram, 0xb6f043, 1), (ram, 0xb6f043, 1...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x50a643` | **MULTIEQUAL** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (ram, 0xb6f05f, 1), (ram, 0xb6f05f, 1...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x50a643` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1), (ram, 0xb6f080, 1...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x50a643` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 131 | `0x50a645` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 132 | `0x50a645` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x50a645` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x50a645` | **INDIRECT** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x50a645` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x50a645` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 137 | `0x50a64f` | **CALL** | `` | `(ram, 0x53fe70, 8)` | Direct function call |
| 138 | `0x50a64f` | **INDIRECT** | `(register, 0x0, 1)` | `(const, 0x0, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x50a64f` | **INDIRECT** | `(register, 0x1, 3)` | `(const, 0x0, 3), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x50a64f` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x50a64f` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x50a64f` | **INDIRECT** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x50a64f` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x50a64f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x50a654` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 146 | `0x50a656` | **CBRANCH** | `` | `(ram, 0x50a6a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 147 | `0x50a656` | **COPY** | `(unique, 0x10000337, 3)` | `(register, 0x1, 3)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x50a65a` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 149 | `0x50a65a` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x50a65a` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x50a65a` | **INDIRECT** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x50a65a` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x50a65a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x50a664` | **CALL** | `` | `(ram, 0x53fec0, 8)` | Direct function call |
| 155 | `0x50a664` | **INDIRECT** | `(register, 0x0, 1)` | `(const, 0x0, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x50a664` | **INDIRECT** | `(register, 0x1, 3)` | `(const, 0x0, 3), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x50a664` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x50a664` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x50a664` | **INDIRECT** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x50a664` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x50a664` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 162 | `0x50a669` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 163 | `0x50a66b` | **CBRANCH** | `` | `(ram, 0x50a6a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 164 | `0x50a66b` | **COPY** | `(unique, 0x1000033a, 3)` | `(register, 0x1, 3)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x50a66f` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 166 | `0x50a66f` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x50a66f` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x50a66f` | **INDIRECT** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x50a66f` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x50a66f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 171 | `0x50a679` | **CALL** | `` | `(ram, 0x53fdd0, 8)` | Direct function call |
| 172 | `0x50a679` | **INDIRECT** | `(register, 0x0, 1)` | `(const, 0x0, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x50a679` | **INDIRECT** | `(register, 0x1, 3)` | `(const, 0x0, 3), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x50a679` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x50a679` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x50a679` | **INDIRECT** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x50a679` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x50a679` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 179 | `0x50a67e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 180 | `0x50a680` | **CBRANCH** | `` | `(ram, 0x50a6a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 181 | `0x50a680` | **COPY** | `(unique, 0x1000033d, 3)` | `(register, 0x1, 3)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x50a684` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 183 | `0x50a684` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x50a684` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x50a684` | **INDIRECT** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x50a684` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x50a684` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 188 | `0x50a68e` | **CALL** | `` | `(ram, 0x53fe10, 8)` | Direct function call |
| 189 | `0x50a68e` | **INDIRECT** | `(register, 0x0, 1)` | `(const, 0x0, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x50a68e` | **INDIRECT** | `(register, 0x1, 3)` | `(const, 0x0, 3), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x50a68e` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x50a68e` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x50a68e` | **INDIRECT** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x50a68e` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x50a68e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 196 | `0x50a693` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 197 | `0x50a695` | **CBRANCH** | `` | `(ram, 0x50a6a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 198 | `0x50a695` | **COPY** | `(unique, 0x10000340, 3)` | `(register, 0x1, 3)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x50a697` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x28, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 200 | `0x50a697` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000038c, 4)` | Load value from memory address |
| 201 | `0x50a697` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 202 | `0x50a697` | **CAST** | `(unique, 0x1000038c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x50a69b` | **CBRANCH** | `` | `(ram, 0x50a6a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x50a69f` | **COPY** | `(ram, 0xb6f042, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 205 | `0x50a6a5` | **BRANCH** | `` | `(ram, 0x50a6ad, 1)` | Unconditional jump to target address |
| | | | | | |
| 206 | `0x50a6ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 207 | `0x50a6ad` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x50a6ad` | **MULTIEQUAL** | `(register, 0x1, 3)` | `(unique, 0x10000340, 3), (unique, 0x10000337, 3), (unique...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x50a6ad` | **MULTIEQUAL** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (ram, 0xb6f042, 1), (ram, 0xb6f042, 1...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x50a6ad` | **MULTIEQUAL** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (ram, 0xb6f043, 1), (ram, 0xb6f043, 1...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x50a6ad` | **MULTIEQUAL** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (ram, 0xb6f05f, 1), (ram, 0xb6f05f, 1...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x50a6ad` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1), (ram, 0xb6f080, 1...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x50a6ad` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 214 | `0x50a6b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 215 | `0x50a6b9` | **CBRANCH** | `` | `(ram, 0x50a6d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x50a6c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f05f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 217 | `0x50a6c2` | **CBRANCH** | `` | `(ram, 0x50a6d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x50a6c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f042, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 219 | `0x50a6c6` | **CBRANCH** | `` | `(ram, 0x50a6d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x50a6c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f043, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 221 | `0x50a6ca` | **CBRANCH** | `` | `(ram, 0x50a6d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x50a6cf` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x100002ae, 4), (const, 0x8, 4)` | Left bit shift |
| 223 | `0x50a6cf` | **INT_ZEXT** | `(unique, 0x100002ae, 4)` | `(register, 0x1, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 224 | `0x50a6d5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 225 | `0x50a6d5` | **COPY** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1)` | Direct copy/assignment of a value |
| 226 | `0x50a6d5` | **COPY** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1)` | Direct copy/assignment of a value |
| 227 | `0x50a6d5` | **COPY** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1)` | Direct copy/assignment of a value |
| 228 | `0x50a6d5` | **COPY** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1)` | Direct copy/assignment of a value |
| 229 | `0x50a6d5` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x50a6d8` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x10000298, 4), (const, 0x8, 4)` | Left bit shift |
| 231 | `0x50a6d8` | **INT_ZEXT** | `(unique, 0x10000298, 4)` | `(register, 0x1, 3)` | Zero-extend integer to a larger bit-width |
| 232 | `0x50a6d8` | **COPY** | `(unique, 0x100002f1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 233 | `0x50a6da` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f042, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 234 | `0x50a6dd` | **CBRANCH** | `` | `(ram, 0x50a6ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x50a6df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f043, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 236 | `0x50a6e2` | **CBRANCH** | `` | `(ram, 0x50a6ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x50a6e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f05f, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 238 | `0x50a6eb` | **CBRANCH** | `` | `(ram, 0x50a706, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 239 | `0x50a6ed` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 240 | `0x50a6f4` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 241 | `0x50a6fa` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x1000030f, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 242 | `0x50a6fa` | **PTRSUB** | `(unique, 0x1000030f, 4)` | `(const, 0x0, 4), (const, 0xb6f19c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 243 | `0x50a700` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 244 | `0x50a702` | **CBRANCH** | `` | `(ram, 0x50a706, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x50a704` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 246 | `0x50a704` | **COPY** | `(unique, 0x100002f0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x50a706` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 248 | `0x50a706` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x50a706` | **MULTIEQUAL** | `(unique, 0x100002e8, 1)` | `(unique, 0x100002f1, 1), (unique, 0x100002f1, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 250 | `0x50a708` | **CBRANCH** | `` | `(ram, 0x50a712, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x50a70c` | **CBRANCH** | `` | `(ram, 0x50a836, 1), (unique, 0x100002e8, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x50a722` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xc0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 253 | `0x50a72b` | **CALL** | `` | `(ram, 0x509ae0, 8), (stack, 0x8, 4), (unique, 0x6800, 4),...` | Direct function call |
| 254 | `0x50a72b` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x50a72b` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x50a72b` | **INDIRECT** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x50a72b` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x50a72b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 259 | `0x50a738` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f042, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 260 | `0x50a73a` | **CBRANCH** | `` | `(ram, 0x50a759, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x50a73c` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 262 | `0x50a743` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 263 | `0x50a749` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x10000313, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 264 | `0x50a749` | **PTRSUB** | `(unique, 0x10000313, 4)` | `(const, 0x0, 4), (const, 0xb6f19c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 265 | `0x50a74f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 266 | `0x50a751` | **CBRANCH** | `` | `(ram, 0x50a759, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x50a757` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 4)` | Store value to memory address |
| 268 | `0x50a757` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x50a757` | **INDIRECT** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x50a757` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x50a757` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 272 | `0x50a759` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f043, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 273 | `0x50a759` | **MULTIEQUAL** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (ram, 0xb6f043, 1), (ram, 0xb6f043, 1)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x50a759` | **MULTIEQUAL** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (ram, 0xb6f05f, 1), (ram, 0xb6f05f, 1)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x50a759` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1), (ram, 0xb6f080, 1)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x50a759` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 277 | `0x50a760` | **CBRANCH** | `` | `(ram, 0x50a784, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x50a762` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 279 | `0x50a769` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 280 | `0x50a76f` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000317, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 281 | `0x50a76f` | **PTRSUB** | `(unique, 0x10000317, 4)` | `(const, 0x0, 4), (const, 0xb6f19c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 282 | `0x50a774` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 283 | `0x50a776` | **CBRANCH** | `` | `(ram, 0x50a784, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 284 | `0x50a77c` | **FLOAT_ADD** | `(unique, 0x100001fe, 4)` | `(stack, 0x8, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| | | | | | |
| 285 | `0x50a782` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 286 | `0x50a782` | **INDIRECT** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x50a782` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x50a782` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 289 | `0x50a784` | **MULTIEQUAL** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (ram, 0xb6f05f, 1), (ram, 0xb6f05f, 1)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x50a784` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1), (ram, 0xb6f080, 1)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x50a784` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 292 | `0x50a789` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f05f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 293 | `0x50a78b` | **CBRANCH** | `` | `(ram, 0x50a7ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x50a78d` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 295 | `0x50a794` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 296 | `0x50a79a` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x1000031b, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 297 | `0x50a79a` | **PTRSUB** | `(unique, 0x1000031b, 4)` | `(const, 0x0, 4), (const, 0xb6f19c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 298 | `0x50a7a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 299 | `0x50a7a2` | **CBRANCH** | `` | `(ram, 0x50a7ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 300 | `0x50a7a4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x9c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 301 | `0x50a7a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000390, 4)` | Load value from memory address |
| 302 | `0x50a7a4` | **CAST** | `(unique, 0x10000390, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x50a7aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 304 | `0x50a7aa` | **INDIRECT** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x50a7aa` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x50a7aa` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 307 | `0x50a7ac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 308 | `0x50a7ac` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 309 | `0x50a7ac` | **MULTIEQUAL** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (ram, 0xb6f05f, 1), (ram, 0xb6f05f, 1)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x50a7ac` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1), (ram, 0xb6f080, 1)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x50a7ac` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 312 | `0x50a7b2` | **CALLOTHER** | `(unique, 0x10000394, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 313 | `0x50a7b2` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000394, 10)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x50a7b4` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x100000f5, 4)` | P-code operation |
| 315 | `0x50a7b4` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 316 | `0x50a7b8` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 317 | `0x50a7ba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 318 | `0x50a7ba` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 319 | `0x50a7bc` | **CALLOTHER** | `(unique, 0x1000039e, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 320 | `0x50a7bc` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000039e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x50a7be` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x100000f5, 4)` | P-code operation |
| 322 | `0x50a7be` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 323 | `0x50a7c2` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 324 | `0x50a7c4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 325 | `0x50a7c4` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 326 | `0x50a7c6` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 327 | `0x50a7c8` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x19c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 328 | `0x50a7c8` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 329 | `0x50a7c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003a8, 4), (unique, 0xa9...` | Store value to memory address |
| 330 | `0x50a7c8` | **INDIRECT** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x50a7c8` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x50a7c8` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x50a7c8` | **CAST** | `(unique, 0x100003a8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x50a7ce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 335 | `0x50a7ce` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 336 | `0x50a7ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 337 | `0x50a7d1` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 338 | `0x50a7d3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 339 | `0x50a7d3` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 340 | `0x50a7d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003ac, 4), (unique, 0xa9...` | Store value to memory address |
| 341 | `0x50a7d3` | **INDIRECT** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x50a7d3` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x50a7d3` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x50a7d3` | **CAST** | `(unique, 0x100003ac, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x50a7e1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 346 | `0x50a7e1` | **FLOAT_SUB** | `(unique, 0x10000216, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 347 | `0x50a7e9` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x1000032c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 348 | `0x50a7e9` | **INT_RIGHT** | `(unique, 0x1000032c, 4)` | `(unique, 0x100003b0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 349 | `0x50a7e9` | **CAST** | `(unique, 0x100003b0, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x50a7eb` | **FLOAT_LESS** | `(unique, 0x10000301, 1)` | `(const, 0x40490fdb, 4), (unique, 0x10000302, 4)` | Floating-point less-than |
| | | | | | |
| 351 | `0x50a7ee` | **CBRANCH** | `` | `(ram, 0x50a803, 1), (unique, 0x10000301, 1)` | Conditional branch based on boolean condition |
| 352 | `0x50a7ee` | **MULTIEQUAL** | `(unique, 0x10000302, 4)` | `(unique, 0x10000216, 4), (unique, 0x10000242, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 353 | `0x50a7f0` | **FLOAT_SUB** | `(unique, 0x10000242, 4)` | `(unique, 0x10000302, 4), (const, 0x40c90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 354 | `0x50a803` | **FLOAT_LESS** | `(unique, 0x10000306, 1)` | `(unique, 0x1000030b, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| | | | | | |
| 355 | `0x50a80e` | **CBRANCH** | `` | `(ram, 0x50a823, 1), (unique, 0x10000306, 1)` | Conditional branch based on boolean condition |
| 356 | `0x50a80e` | **MULTIEQUAL** | `(unique, 0x1000030b, 4)` | `(unique, 0x10000232, 4), (unique, 0x10000302, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 357 | `0x50a810` | **FLOAT_ADD** | `(unique, 0x10000232, 4)` | `(unique, 0x1000030b, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| | | | | | |
| 358 | `0x50a823` | **FLOAT_ABS** | `(unique, 0x1000022a, 4)` | `(unique, 0x1000030b, 4)` | Floating-point absolute value |
| | | | | | |
| 359 | `0x50a825` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x1000022a, 4)` | Test whether floating-point value is NaN |
| 360 | `0x50a825` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000022a, 4), (const, 0x3d0efa35, 4)` | Floating-point less-than |
| 361 | `0x50a825` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000022a, 4), (const, 0x3d0efa35, 4)` | Floating-point equality comparison |
| 362 | `0x50a825` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 363 | `0x50a825` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 364 | `0x50a825` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 365 | `0x50a825` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 366 | `0x50a825` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 367 | `0x50a825` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 368 | `0x50a825` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 369 | `0x50a825` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 370 | `0x50a82b` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 371 | `0x50a830` | **CBRANCH** | `` | `(ram, 0x50a836, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 372 | `0x50a832` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 373 | `0x50a832` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 374 | `0x50a832` | **INDIRECT** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x50a832` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x50a832` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 377 | `0x50a836` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x50a836` | **MULTIEQUAL** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (ram, 0xb6f05f, 1), (ram, 0xb6f05f, 1)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x50a836` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1), (ram, 0xb6f080, 1)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x50a836` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 381 | `0x50a839` | **COPY** | `(ram, 0xb6f042, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 382 | `0x50a840` | **COPY** | `(ram, 0xb6f043, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 383 | `0x50a847` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000330, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 384 | `0x50a847` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 385 | `0x50a847` | **INT_RIGHT** | `(unique, 0x10000330, 4)` | `(unique, 0x100003b4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 386 | `0x50a847` | **CAST** | `(unique, 0x100003b4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x50a84d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 388 | `0x50a84d` | **COPY** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1)` | Direct copy/assignment of a value |
| 389 | `0x50a84d` | **COPY** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1)` | Direct copy/assignment of a value |
| 390 | `0x50a84d` | **COPY** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1)` | Direct copy/assignment of a value |
| 391 | `0x50a84d` | **COPY** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1)` | Direct copy/assignment of a value |
| 392 | `0x50a84d` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_ABS** | Floating-point absolute value |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PIECE** | Concatenate two values into a larger one |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_OR** | Bitwise OR |