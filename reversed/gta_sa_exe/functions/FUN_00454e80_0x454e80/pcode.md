# P-code Listing: `FUN_00454e80`

> **Function:** `FUN_00454e80` | **Entry:** `0x454e80` | **Total ops:** 199

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x454e88` | **INT_AND** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7ff, 4)` | Bitwise AND |
| | | | | | |
| 1 | `0x454e94` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 2 | `0x454ea1` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3b4851ec, 4)` | P-code operation |
| 3 | `0x454ea1` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 4 | `0x454eab` | **INT_ADD** | `(unique, 0x10000108, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 5 | `0x454eab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x454eab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x454eb0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x454eb4` | **CALLOTHER** | `(unique, 0x1000010c, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 9 | `0x454eb4` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000010c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x454eb6` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 11 | `0x454eba` | **CALLOTHER** | `(unique, 0x10000116, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 12 | `0x454eba` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000116, 10)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x454ebc` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 14 | `0x454ec0` | **CBRANCH** | `` | `(ram, 0x454ed5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x454ec4` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 16 | `0x454ec4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x454ec9` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 18 | `0x454ec9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x454ec9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x454ed0` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 21 | `0x454ed0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x454ed5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x454ed9` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 24 | `0x454ed9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x454ed9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x454edc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 27 | `0x454edc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x454ede` | **INT_ADD** | `(unique, 0x10000128, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 29 | `0x454ede` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x454ede` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 31 | `0x454ede` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x454ee1` | **CBRANCH** | `` | `(ram, 0x454ef6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x454ee5` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 34 | `0x454ee5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x454eea` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 36 | `0x454eea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x454eea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x454ef1` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 39 | `0x454ef1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x454ef6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x454efa` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 42 | `0x454efa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x454efa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x454efd` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 45 | `0x454efd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 46 | `0x454efd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x454efd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x454f00` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 49 | `0x454f00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x454f00` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 51 | `0x454f00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x454f03` | **CBRANCH** | `` | `(ram, 0x454f18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x454f07` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 54 | `0x454f07` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x454f0c` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 56 | `0x454f0c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x454f0c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x454f13` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 59 | `0x454f13` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x454f18` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 61 | `0x454f18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x454f18` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x454f18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x454f1b` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 65 | `0x454f1b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 66 | `0x454f1b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x454f1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x454f1e` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 69 | `0x454f1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x454f1e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 71 | `0x454f1e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x454f21` | **CBRANCH** | `` | `(ram, 0x454f36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x454f25` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 74 | `0x454f25` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x454f2a` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 76 | `0x454f2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x454f2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x454f31` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 79 | `0x454f31` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x454f36` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x454f3a` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 82 | `0x454f3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x454f3a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x454f3d` | **FLOAT_NEG** | `(unique, 0x100000aa, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 85 | `0x454f3f` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 86 | `0x454f3f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 87 | `0x454f3f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x454f3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x454f42` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 90 | `0x454f42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x454f42` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x454f45` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x454f47` | **CBRANCH** | `` | `(ram, 0x454f5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x454f4b` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 95 | `0x454f4b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x454f50` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 97 | `0x454f50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x454f50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x454f57` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 100 | `0x454f57` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x454f5c` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 102 | `0x454f5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x454f5c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x454f5c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x454f63` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 106 | `0x454f63` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 107 | `0x454f63` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x454f63` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x454f66` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 110 | `0x454f66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x454f66` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 112 | `0x454f66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x454f69` | **CBRANCH** | `` | `(ram, 0x454f7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x454f6d` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 115 | `0x454f6d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x454f72` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 117 | `0x454f72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x454f72` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x454f79` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 120 | `0x454f79` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x454f7e` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 122 | `0x454f7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x454f7e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x454f7e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x454f81` | **INT_ADD** | `(unique, 0x10000174, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 126 | `0x454f81` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 127 | `0x454f81` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x454f81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x454f84` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 130 | `0x454f84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x454f84` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 132 | `0x454f84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x454f87` | **CBRANCH** | `` | `(ram, 0x454f9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x454f8b` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 135 | `0x454f8b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 136 | `0x454f90` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 137 | `0x454f90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x454f90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x454f97` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 140 | `0x454f97` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x454f9c` | **INT_ADD** | `(unique, 0x10000180, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 142 | `0x454f9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x454f9c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x454f9c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x454f9f` | **INT_ADD** | `(unique, 0x10000184, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 146 | `0x454f9f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 147 | `0x454f9f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x454f9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x454fa2` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 150 | `0x454fa2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x454fa2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 152 | `0x454fa2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x454fa5` | **CBRANCH** | `` | `(ram, 0x454fba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x454fa9` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 155 | `0x454fa9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x454fae` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 157 | `0x454fae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x454fae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x454fb5` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 160 | `0x454fb5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 161 | `0x454fba` | **INT_ADD** | `(unique, 0x10000190, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 162 | `0x454fba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x454fba` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x454fba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x454fbd` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 166 | `0x454fbd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 167 | `0x454fbd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x454fbd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x454fc0` | **INT_ADD** | `(unique, 0x10000198, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 170 | `0x454fc0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x454fc0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 172 | `0x454fc0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x454fc3` | **CBRANCH** | `` | `(ram, 0x454fe8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x454fc7` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 175 | `0x454fc7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 176 | `0x454fcc` | **INT_ADD** | `(unique, 0x1000019c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 177 | `0x454fcc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x454fcc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x454fd3` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 180 | `0x454fd3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x454fd8` | **INT_ADD** | `(unique, 0x100001a0, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 182 | `0x454fd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 183 | `0x454fd8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x454fdc` | **INT_ADD** | `(unique, 0x100001a4, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 185 | `0x454fdc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 186 | `0x454fdc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x454fdc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x454fe7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 189 | `0x454fe7` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x454fe8` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 191 | `0x454fe8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x454fe8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x454fec` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 194 | `0x454fec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 195 | `0x454fec` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x454fec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x454ff7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 198 | `0x454ff7` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT2FLOAT** | P-code operation |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |